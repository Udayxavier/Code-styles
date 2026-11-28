#!/usr/bin/env bash
set -Eeuo pipefail
# Deliberately no set -x: credentials are supplied through a private settings file.
export QT_REPO=${CI_PROJECT_DIR:-$PWD}
export QT_COV_OUT="$QT_REPO/qt-coverage-output"
export QT_COV_PROJECT="$QT_COV_OUT/project"
stage=INIT
secret=''
fail() { echo "[QT-COVERAGE][FAIL][$stage] $*" >&2; exit 1; }
trap 'rc=$?; echo "[QT-COVERAGE][FAIL][$stage] line=$LINENO exit=$rc" >&2; exit "$rc"' ERR
trap '[[ -z "$secret" ]] || rm -f -- "$secret"' EXIT
[[ $QT_REPO != *[[:space:]]* ]] || fail 'First-trial qmake wrappers require a checkout path without whitespace.'
# Do not delete a directory whose provenance is unknown.
[[ ! -e $QT_COV_OUT ]] || fail 'Output directory already exists. Use a clean checkout; do not reuse old maps.'
mkdir -p "$QT_COV_OUT/logs" "$QT_COV_PROJECT" "$QT_COV_OUT/build"
exec > >(tee "$QT_COV_OUT/logs/job.log") 2>&1
step() { stage=$1; echo "[QT-COVERAGE][STEP][$stage] ${2:-}"; }
step PREFLIGHT
export PATH="${PARASOFT_DIR:-/opt/parasoft/cpptest}:${PARASOFT_DIR:-/opt/parasoft/cpptest}/bin:$PATH"
for tool in python3 realpath make timeout gcc g++ cpptestcc cpptestscan cpptestcli; do
  command -v "$tool" || fail "Missing executable: $tool (check image/PATH)."
done
export QT_CC=$(command -v cpptestcc) QT_SCAN=$(command -v cpptestscan)
export QT_REAL_CC=$(command -v gcc) QT_REAL_CXX=$(command -v g++)
qmake=${QT_COVERAGE_QMAKE:-/opt/qt/5.15.19/gcc_64/bin/qmake}
[[ -x $qmake ]] || fail "Missing qmake: $qmake"
"$qmake" -v
"$QT_CC" -version
"$QT_REAL_CXX" --version
machine=$("$QT_REAL_CXX" -dumpmachine)
echo "[QT-COVERAGE][INFO] image=${CI_JOB_IMAGE:-unknown} compiler_target=$machine"
[[ $machine == x86_64* && $(uname -m) == x86_64 ]] || fail 'This trial requires native Linux x86_64, not the ARM64 cross compiler.'
for f in tests/tests.pro app/sources.pri app/backend.cpp app/caninterface.cpp app/sid.cpp app/signalhandler.cpp app/timer.cpp app/utils.cpp; do
  [[ -f $QT_REPO/$f ]] || fail "Missing source/build file: $f"
done
step COMPILER
"$QT_CC" -list-compilers > "$QT_COV_OUT/logs/compilers.txt" 2>&1
major=$("$QT_REAL_CXX" -dumpversion); major=${major%%.*}
export QT_COMPILER_ID=${QT_COVERAGE_COMPILER_ID:-gcc_${major}-64}
if ! python3 - "$QT_COV_OUT/logs/compilers.txt" "$QT_COMPILER_ID" <<'CHECK'
import re,sys
text=open(sys.argv[1]).read()
sys.exit(0 if re.search(r'(?<![\w-])'+re.escape(sys.argv[2])+r'(?![\w-])',text) else 1)
CHECK
then
  cat "$QT_COV_OUT/logs/compilers.txt"
  fail "Compiler ID $QT_COMPILER_ID not listed. Select a supported compiler/ID; do not silently substitute an older ID."
fi
echo "[QT-COVERAGE][PASS][COMPILER] $QT_COMPILER_ID"
step RUNTIME
export QT_RUNTIME_LIB=${QT_COVERAGE_RUNTIME_LIB:-}
if [[ -z $QT_RUNTIME_LIB ]]; then
  for base in "${PARASOFT_DIR:-/opt/parasoft/cpptest}/bin/engine" "${PARASOFT_DIR:-/opt/parasoft/cpptest}/engine"; do
    if [[ -f $base/coverage/runtime/lib/libcpptest64.so ]]; then
      QT_RUNTIME_LIB=$base/coverage/runtime/lib/libcpptest64.so; break
    fi
  done
fi
[[ -f $QT_RUNTIME_LIB ]] || fail 'libcpptest64.so missing. Set QT_COVERAGE_RUNTIME_LIB to the matching installed coverage runtime.'
echo "[QT-COVERAGE][INFO] runtime=$QT_RUNTIME_LIB"
export LD_LIBRARY_PATH="$(dirname "$QT_RUNTIME_LIB"):$(dirname "$(dirname "$qmake")")/lib:${LD_LIBRARY_PATH:-}"
step SETTINGS
settings=${QT_COVERAGE_SETTINGS:-parasoft/Settings.properties}
[[ $settings = /* ]] || settings="$QT_REPO/$settings"
[[ -f $settings ]] || fail "Settings file missing: $settings"
export QT_DTP_PROJECT=${DTP_PROJECT_NAME:-ARVPPD-TPOP}
export QT_BUILD_ID=${BUILD_ID_BASE:-${QT_DTP_PROJECT}-${CI_PIPELINE_ID:-local}-qt-coverage}
export QT_BASE_SETTINGS=$settings
publish=${QT_COVERAGE_PUBLISH:-true}
[[ $publish == true || $publish == false ]] || fail 'QT_COVERAGE_PUBLISH must be true or false.'
if [[ $publish == true ]]; then
  [[ -n ${PARASOFT_DTP_USR:-} && -n ${PARASOFT_DTP_PWD:-} ]] || fail 'Publishing credentials unavailable. Check protected-variable access on this branch.'
fi
secret=$(mktemp /tmp/qt-coverage-settings.XXXXXX)
chmod 600 "$secret"
python3 - "$secret" <<'SETTINGS'
import os,sys
from pathlib import Path
def esc(v):
    return v.replace('\\','\\\\').replace('\n',r'\n').replace('\r',r'\r').replace('\t',r'\t').replace(' ',r'\ ')
base=Path(os.environ['QT_BASE_SETTINGS']).read_text()
props={'dtp.project':os.environ['QT_DTP_PROJECT'],'build.id':os.environ['QT_BUILD_ID'],'session.tag':'QtTest-Coverage'}
for var, keys in [('PARASOFT_DTP_USR',['dtp.user','cpptest.license.network.user']),('PARASOFT_DTP_PWD',['dtp.password','cpptest.license.network.password'])]:
    if os.environ.get(var):
        for key in keys: props[key]=os.environ[var]
Path(sys.argv[1]).write_text(base+'\n'+''.join(k+'='+esc(v)+'\n' for k,v in props.items()))
SETTINGS
echo "[QT-COVERAGE][INFO] project=$QT_DTP_PROJECT build=$QT_BUILD_ID publish=$publish"
step QMAKE
chmod +x "$QT_REPO/ci/scripts/qt-compiler.sh"
cd "$QT_COV_OUT/build"
"$qmake" "$QT_REPO/tests/tests.pro" -spec linux-g++ -after \
  'CONFIG-=gcov' 'CONFIG-=release' 'CONFIG+=debug' \
  "QMAKE_CC=$QT_REPO/ci/scripts/qt-compiler.sh c" \
  "QMAKE_CXX=$QT_REPO/ci/scripts/qt-compiler.sh cxx" \
  "QMAKE_LINK=$QT_REPO/ci/scripts/qt-compiler.sh link" \
  'TARGET=qt-coverage-tests' 'DESTDIR=.'
cp Makefile "$QT_COV_OUT/logs/Makefile.txt"
if grep -Eq -- '(^|[[:space:]])(--coverage|-fprofile-arcs|-ftest-coverage)([[:space:]]|$)' Makefile; then
  fail 'gcov flags remain in generated Makefile; inspect logs/Makefile.txt before mixing instrumentation.'
fi
step BUILD
make -j1 2>&1 | tee "$QT_COV_OUT/logs/build.log"
[[ -x ./qt-coverage-tests ]] || fail 'Expected test executable missing; inspect qmake TARGET/DESTDIR.'
[[ -s $QT_COV_PROJECT/cpptestscan.bdf ]] || fail 'No BDF recorded.'
[[ -f $QT_COV_OUT/logs/instrumented.txt ]] || fail 'No production compilation reached cpptestcc.'
count=$(sort -u "$QT_COV_OUT/logs/instrumented.txt" | wc -l)
[[ $count == 6 ]] || fail "Expected six production sources; instrumented $count. Inspect instrumented.txt."
[[ -d $QT_COV_PROJECT/.cpptest/cpptestcc ]] || fail 'Default coverage map directory not found.'
[[ -n $(find "$QT_COV_PROJECT/.cpptest/cpptestcc" -type f -print -quit) ]] || fail 'Coverage map directory empty.'
"$QT_CC" -workspace "$QT_COV_PROJECT" -status-verbose > "$QT_COV_OUT/logs/instrumentation-status.txt" 2>&1
step EXECUTE
# Preserve tests' normal resource working directory: the isolated tests build.
if timeout --signal=TERM --kill-after=15s "${QT_COVERAGE_TIMEOUT:-300}" ./qt-coverage-tests 2>&1 | tee "$QT_COV_OUT/logs/tests.log"; then
  test_rc=0
else
  test_rc=${PIPESTATUS[0]}
fi
echo "[QT-COVERAGE][INFO] test_exit=$test_rc"
[[ -s cpptest_results.clog ]] || fail "No nonempty cpptest_results.clog (test exit=$test_rc). Check loader errors, crash, permissions, or runtime output configuration."
cp cpptest_results.clog "$QT_COV_PROJECT/"
step REPORT
args=(-data "$QT_COV_OUT/eclipse-workspace" -bdf "$QT_COV_PROJECT/cpptestscan.bdf"
  -property bdf.import.location=BDF_LOC -property "bdf.import.compiler.family=$QT_COMPILER_ID"
  -config 'builtin://Load Application Coverage' -settings "$secret" -report "$QT_COV_OUT/report")
[[ $publish != true ]] || args+=(-publish)
# Credential values are in the private settings file, never echoed in the command.
cpptestcli "${args[@]}" 2>&1 | tee "$QT_COV_OUT/logs/publish.log"
[[ -s $QT_COV_OUT/report/report.xml ]] || fail 'cpptestcli returned but report/report.xml is missing.'
echo '[QT-COVERAGE][PASS][REPORT] Local report generated. Verify nonzero coverage in the report and DTP ingestion in publish.log/dashboard.'
if [[ $test_rc != 0 ]]; then
  stage=EXECUTE
  fail "Coverage processed, but QtTests returned $test_rc. This job is not a passing test run."
fi
echo '[QT-COVERAGE][DONE] Instrumentation, execution, and reporting commands completed.'
