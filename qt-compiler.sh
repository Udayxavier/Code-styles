#!/usr/bin/env bash
set -euo pipefail
mode=$1; shift
case "$mode" in
  c) compiler=$QT_REAL_CC ;;
  cxx|link) compiler=$QT_REAL_CXX ;;
  *) echo '[QT-COVERAGE][FAIL][WRAPPER] Invalid compiler mode' >&2; exit 2 ;;
esac
# Record ORIGINAL arguments without executing them or capturing environment secrets.
"$QT_SCAN" --cpptestscanRunOrigCmd=no --cpptestscanEnvInOutput=no   "--cpptestscanOutputFile=$QT_COV_PROJECT/cpptestscan.bdf"   --cpptestscanProjectName=TPOP "$compiler" "$@"
if [[ $mode == link ]]; then
  exec "$compiler" "$@" "$QT_RUNTIME_LIB"
fi
source_file=''
for arg in "$@"; do
  case "$arg" in *.cpp|*.cc|*.cxx|*.c) source_file=$(realpath -m "$arg");; esac
done
case "$source_file" in
  "$QT_REPO"/app/backend.cpp|"$QT_REPO"/app/caninterface.cpp|"$QT_REPO"/app/sid.cpp|"$QT_REPO"/app/signalhandler.cpp|"$QT_REPO"/app/timer.cpp|"$QT_REPO"/app/utils.cpp)
    echo "[QT-COVERAGE][INSTRUMENT] $source_file"
    printf '%s\n' "$source_file" >> "$QT_COV_OUT/logs/instrumented.txt"
    exec "$QT_CC" -compiler "$QT_COMPILER_ID"       -line-coverage -function-coverage -decision-coverage       -disable-auto-recovery-mode -workspace "$QT_COV_PROJECT"       -exclude '*' -include "$QT_REPO/app/*" -- "$compiler" "$@"
    ;;
  *) exec "$compiler" "$@" ;;
esac
