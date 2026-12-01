#!/usr/bin/env bash
set -Eeuo pipefail
# Never enable set -x: authentication belongs in a private temporary file.
export QT_REPO
QT_REPO=$(realpath -e -- "${CI_PROJECT_DIR:-$PWD}")
export QT_COV_OUT="$QT_REPO/qt-coverage-output"
export QT_COV_PROJECT="$QT_COV_OUT/project"
stage=INIT
secret=''
fail() { echo "[QT-COVERAGE][FAIL][$stage] $*" >&2; exit 1; }
trap 'rc=$?; echo "[QT-COVERAGE][FAIL][$stage] line=$LINENO exit=$rc" >&2; exit "$rc"' ERR
trap 'if [[ -n "$secret" ]]; then rm -f -- "$secret"; fi' EXIT
step() { stage=$1; echo "[QT-COVERAGE][STEP][$stage]"; }
[[ $QT_REPO != *[[:space:]]* ]] || fail 'qmake wrappers require paths without whitespace'
[[ ! -e $QT_COV_OUT ]] || fail 'Output directory exists. Use a clean checkout; do not reuse old maps.'
mkdir -p "$QT_COV_OUT/logs" "$QT_COV_PROJECT" "$QT_COV_OUT/build"
exec > >(tee "$QT_COV_OUT/logs/job.log") 2>&1
step PREFLIGHT
export PATH="${PARASOFT_DIR:-/opt/parasoft/cpptest}:${PARASOFT_DIR:-/opt/parasoft/cpptest}/bin:$PATH"
for tool in python3 realpath make timeout gcc g++ cpptestcc cpptestscan cpptestcli grep find tee; do
  command -v "$tool" >/dev/null || fail "Missing executable: $tool"
done
export QT_CC QT_SCAN QT_REAL_CC QT_REAL_CXX
QT_CC=$(command -v cpptestcc)
QT_SCAN=$(command -v cpptestscan)
QT_REAL_CC=$(command -v gcc)
QT_REAL_CXX=$(command -v g++)
qmake=${QT_COVERAGE_QMAKE:-/opt/qt/5.15.19/gcc_64/bin/qmake}
[[ -x $qmake ]] || fail "Missing qmake: $qmake"
script_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
wrapper="$script_dir/qt-compiler.sh"
scope_helper="$script_dir/qt-coverage-scope.py"
[[ $script_dir != *[[:space:]]* ]] || fail 'Wrapper directory contains whitespace'
[[ -f $wrapper && -f $scope_helper ]] || fail 'Wrapper or scope helper missing beside runner'
"$qmake" -v
"$QT_CC" -version
"$QT_REAL_CXX" --version
machine=$("$QT_REAL_CXX" -dumpmachine)
echo "[QT-COVERAGE][INFO] image=${CI_JOB_IMAGE:-unknown} compiler_target=$machine"
[[ $machine == x86_64* && $(uname -m) == x86_64 ]] || fail 'Requires native Linux x86_64, not ARM64 cross-compilation'
export QT_COVERAGE_PROJECT_NAME=${QT_COVERAGE_PROJECT_NAME:?Set QT_COVERAGE_PROJECT_NAME}
[[ $QT_COVERAGE_PROJECT_NAME =~ ^[A-Za-z0-9_.-]+$ ]] || fail 'Project name must contain only letters, numbers, dots, underscores or hyphens'
test_project=${QT_COVERAGE_TEST_PROJECT:-tests/tests.pro}
scope_file=${QT_COVERAGE_SOURCES_FILE:-ci/qt-coverage-sources.txt}
include_root=${QT_COVERAGE_INCLUDE_ROOT:-app}
[[ $test_project == /* ]] || test_project="$QT_REPO/$test_project"
[[ $scope_file == /* ]] || scope_file="$QT_REPO/$scope_file"
[[ $include_root == /* ]] || include_root="$QT_REPO/$include_root"
[[ -f $test_project ]] || fail "Test project missing: $test_project"
[[ -f $scope_file ]] || fail "Source list missing: $scope_file"
[[ -d $include_root ]] || fail "Include root missing: $include_root"
export QT_COVERAGE_INCLUDE_ROOT
QT_COVERAGE_INCLUDE_ROOT=$(realpath -e -- "$include_root")
export QT_COVERAGE_SOURCE_MANIFEST="$QT_COV_OUT/logs/expected-sources.txt"
step SCOPE
python3 "$scope_helper" prepare "$QT_REPO" "$scope_file" "$QT_COVERAGE_INCLUDE_ROOT" "$QT_COVERAGE_SOURCE_MANIFEST"
step COMPILER
"$QT_CC" -list-compilers > "$QT_COV_OUT/logs/compilers.txt" 2>&1
major=$("$QT_REAL_CXX" -dumpversion); major=${major%%.*}
export QT_COMPILER_ID=${QT_COVERAGE_COMPILER_ID:-gcc_${major}-64}
if ! python3 - "$QT_COV_OUT/logs/compilers.txt" "$QT_COMPILER_ID" <<'PY'
import re, sys
text = open(sys.argv[1]).read()
sys.exit(0 if re.search(r'(?<![\w-])' + re.escape(sys.argv[2]) + r'(?![\w-])', text) else 1)
PY
then
  cat "$QT_COV_OUT/logs/compilers.txt"
  fail "Compiler ID $QT_COMPILER_ID not listed; select a supported compiler/ID"
fi
echo "[QT-COVERAGE][PASS][COMPILER] $QT_COMPILER_ID"
step RUNTIME
export QT_RUNTIME_LIB=${QT_COVERAGE_RUNTIME_LIB:-}
if [[ -z $QT_RUNTIME_LIB ]]; then
  for base in "${PARASOFT_DIR:-/opt/parasoft/cpptest}/bin/engine" "${PARASOFT_DIR:-/opt/parasoft/cpptest}/engine"; do
    if [[ -f $base/coverage/runtime/lib/libcpptest64.so ]]; then
      QT_RUNTIME_LIB="$base/coverage/runtime/lib/libcpptest64.so"; break
    fi
  done
fi
[[ -f $QT_RUNTIME_LIB ]] || fail 'Missing runtime; set QT_COVERAGE_RUNTIME_LIB to matching libcpptest64.so'
QT_RUNTIME_LIB=$(realpath -e -- "$QT_RUNTIME_LIB")
echo "[QT-COVERAGE][INFO] runtime=$QT_RUNTIME_LIB"
export LD_LIBRARY_PATH="$(dirname "$QT_RUNTIME_LIB"):$(dirname "$(dirname "$qmake")")/lib:${LD_LIBRARY_PATH:-}"
step SETTINGS
settings=${QT_COVERAGE_SETTINGS:-parasoft/Settings.properties}
[[ $settings == /* ]] || settings="$QT_REPO/$settings"
[[ -f $settings ]] || fail "Settings file missing: $settings"
export QT_DTP_PROJECT=${QT_COVERAGE_DTP_PROJECT:-${DTP_PROJECT_NAME:-}}
[[ -n $QT_DTP_PROJECT ]] || fail 'Set QT_COVERAGE_DTP_PROJECT or DTP_PROJECT_NAME'
export QT_BUILD_ID=${BUILD_ID_BASE:-${QT_DTP_PROJECT}-${CI_PIPELINE_ID:-local}-qt-coverage}
export QT_BASE_SETTINGS=$settings
export QT_COVERAGE_SESSION_TAG=${QT_COVERAGE_SESSION_TAG:-QtTest-Coverage}
export QT_COVERAGE_PUBLISH=${QT_COVERAGE_PUBLISH:-false}
publish=$QT_COVERAGE_PUBLISH
[[ $publish == true || $publish == false ]] || fail 'QT_COVERAGE_PUBLISH must be true or false'
if [[ $publish == true ]]; then
  [[ -n ${PARASOFT_DTP_USR:-} && -n ${PARASOFT_DTP_PWD:-} ]] || fail 'Publishing credentials unavailable; check CI variable access'
fi
secret=$(mktemp /tmp/qt-coverage-settings.XXXXXX)
chmod 600 "$secret"
python3 - "$secret" <<'PY'
import os, sys
from pathlib import Path

def esc(value):
    return (value.replace('\\', '\\\\').replace('\n', r'\n').replace('\r', r'\r')
            .replace('\t', r'\t').replace(':', r'\:').replace(' ', r'\ '))
base = Path(os.environ['QT_BASE_SETTINGS']).read_text()
props = {'dtp.project': os.environ['QT_DTP_PROJECT'],
         'build.id': os.environ['QT_BUILD_ID'],
         'session.tag': os.environ['QT_COVERAGE_SESSION_TAG'],
         'report.dtp.publish': os.environ['QT_COVERAGE_PUBLISH']}
for var, keys in [('PARASOFT_DTP_USR', ['dtp.user', 'license.network.user']),
                  ('PARASOFT_DTP_PWD', ['dtp.password', 'license.network.password'])]:
    if os.environ.get(var):
        for key in keys:
            props[key] = os.environ[var]
Path(sys.argv[1]).write_text(base + '\n' + ''.join(k + '=' + esc(v) + '\n' for k,v in props.items()))
PY
echo "[QT-COVERAGE][INFO] project=$QT_DTP_PROJECT build=$QT_BUILD_ID publish=$publish"
step QMAKE
cd "$QT_COV_OUT/build"
"$qmake" "$test_project" -spec linux-g++ -after \
  'CONFIG-=gcov' 'CONFIG-=release' 'CONFIG+=debug' \
  "QMAKE_CC=bash $wrapper c" "QMAKE_CXX=bash $wrapper cxx" \
  "QMAKE_LINK=bash $wrapper link" 'TARGET=qt-coverage-tests' 'DESTDIR=.'
cp Makefile "$QT_COV_OUT/logs/Makefile.txt"
if grep -Eq -- '(^|[[:space:]])(--coverage|-fprofile-arcs|-ftest-coverage)([[:space:]]|$)' Makefile; then
  fail 'gcov flags remain; inspect logs/Makefile.txt before mixing instrumentation'
fi
step BUILD
# Keep serial compilation: the BDF and source log are shared by compiler calls.
make -j1 2>&1 | tee "$QT_COV_OUT/logs/build.log"
[[ -x ./qt-coverage-tests ]] || fail 'Expected test executable missing; inspect TARGET/DESTDIR'
[[ -s $QT_COV_PROJECT/cpptestscan.bdf ]] || fail 'No BDF recorded'
[[ -f $QT_COV_OUT/logs/instrumented.txt ]] || fail 'No production compilation reached cpptestcc'
python3 "$scope_helper" verify "$QT_COVERAGE_SOURCE_MANIFEST" "$QT_COV_OUT/logs/instrumented.txt"
[[ -d $QT_COV_PROJECT/.cpptest/cpptestcc ]] || fail 'Default coverage map directory missing'
[[ -n $(find "$QT_COV_PROJECT/.cpptest/cpptestcc" -type f -print -quit) ]] || fail 'Coverage map directory empty'
"$QT_CC" -workspace "$QT_COV_PROJECT" -status-verbose > "$QT_COV_OUT/logs/instrumentation-status.txt" 2>&1
step EXECUTE
if timeout --signal=TERM --kill-after=15s "${QT_COVERAGE_TIMEOUT:-300}s" ./qt-coverage-tests 2>&1 | tee "$QT_COV_OUT/logs/tests.log"; then
  test_rc=0
else
  test_rc=${PIPESTATUS[0]}
fi
echo "[QT-COVERAGE][INFO] QtTests exit=$test_rc"
[[ -s cpptest_results.clog ]] || fail "No nonempty cpptest_results.clog (test exit $test_rc)"
cp cpptest_results.clog "$QT_COV_PROJECT/"
step REPORT
args=(-data "$QT_COV_OUT/eclipse-workspace" -bdf "$QT_COV_PROJECT/cpptestscan.bdf"
  -property bdf.import.location=BDF_LOC -property "bdf.import.compiler.family=$QT_COMPILER_ID"
  -config 'builtin://Load Application Coverage' -settings "$secret" -report "$QT_COV_OUT/report")
[[ $publish != true ]] || args+=(-publish)
cpptestcli "${args[@]}" 2>&1 | tee "$QT_COV_OUT/logs/publish.log"
[[ -s $QT_COV_OUT/report/report.xml ]] || fail 'cpptestcli returned but report/report.xml is missing'
echo '[QT-COVERAGE][PASS][REPORT] Report generated; verify coverage and, when enabled, DTP ingestion'
if [[ $test_rc != 0 ]]; then
  stage=EXECUTE
  fail "Coverage processed, but QtTests returned $test_rc; this is not a passing test run"
fi
echo '[QT-COVERAGE][DONE] Instrumentation, execution and reporting completed'
