#!/usr/bin/env bash
set -euo pipefail

mode=${1:-}
[[ $# -gt 0 ]] && shift

case "$mode" in
  c)
    compiler=$QT_REAL_CC
    ;;
  cxx|link)
    compiler=$QT_REAL_CXX
    ;;
  *)
    echo '[QT-COVERAGE][FAIL][WRAPPER] Invalid compiler mode' >&2
    exit 2
    ;;
esac

# Record original compiler/linker arguments without executing them.
"$QT_SCAN" \
  --cpptestscanRunOrigCmd=no \
  --cpptestscanEnvInOutput=no \
  "--cpptestscanOutputFile=$QT_COV_PROJECT/cpptestscan.bdf" \
  --cpptestscanProjectName=TPOP \
  "$compiler" "$@"

# Link the test executable with the Parasoft coverage runtime.
if [[ $mode == link ]]; then
  exec "$compiler" "$@" "$QT_RUNTIME_LIB"
fi

# Identify the source file being compiled.
source_file=''
for arg in "$@"; do
  case "$arg" in
    *.cpp|*.cc|*.cxx|*.c)
      source_file=$(realpath -m "$arg")
      ;;
  esac
done

# Instrument only TPOP production compilation units.
case "$source_file" in
  "$QT_REPO"/app/backend.cpp|\
  "$QT_REPO"/app/caninterface.cpp|\
  "$QT_REPO"/app/sid.cpp|\
  "$QT_REPO"/app/signalhandler.cpp|\
  "$QT_REPO"/app/timer.cpp|\
  "$QT_REPO"/app/utils.cpp)

    echo "[QT-COVERAGE][INSTRUMENT] $source_file"
    printf '%s\n' "$source_file" \
      >> "$QT_COV_OUT/logs/instrumented.txt"

    exec "$QT_CC" \
      -compiler "$QT_COMPILER_ID" \
      -line-coverage \
      -statement-coverage \
      -block-coverage \
      -function-coverage \
      -path-coverage \
      -decision-coverage \
      -simple-condition-coverage \
      -mcdc-coverage \
      -call-coverage \
      -disable-auto-recovery-mode \
      -workspace "$QT_COV_PROJECT" \
      -exclude '*' \
      -include "$QT_REPO/app/*" \
      -- "$compiler" "$@"
    ;;

  *)
    # Compile test harnesses and generated sources normally.
    exec "$compiler" "$@"
    ;;
esac
