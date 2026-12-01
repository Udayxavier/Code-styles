#!/usr/bin/env bash
set -euo pipefail
mode=${1:-}
[[ $# -gt 0 ]] && shift
case "$mode" in
  c) compiler=$QT_REAL_CC ;;
  cxx|link) compiler=$QT_REAL_CXX ;;
  *) echo '[QT-COVERAGE][FAIL][WRAPPER] Invalid compiler mode' >&2; exit 2 ;;
esac
"$QT_SCAN" \
  --cpptestscanRunOrigCmd=no \
  --cpptestscanEnvInOutput=no \
  "--cpptestscanOutputFile=$QT_COV_PROJECT/cpptestscan.bdf" \
  "--cpptestscanProjectName=$QT_COVERAGE_PROJECT_NAME" \
  "$compiler" "$@"
if [[ $mode == link ]]; then
  exec "$compiler" "$@" "$QT_RUNTIME_LIB"
fi
source_file=''
source_count=0
for arg in "$@"; do
  case "$arg" in
    @*) echo '[QT-COVERAGE][FAIL][WRAPPER] Compiler response files require explicit support' >&2; exit 2 ;;
    -*) ;;
    *.cpp|*.cc|*.cxx|*.c)
      source_file=$(realpath -m -- "$arg")
      source_count=$((source_count + 1)) ;;
  esac
done
if (( source_count > 1 )); then
  echo '[QT-COVERAGE][FAIL][WRAPPER] Expected one source per compiler invocation' >&2
  exit 2
fi
if [[ -n $source_file ]] && grep -Fxq -- "$source_file" "$QT_COVERAGE_SOURCE_MANIFEST"; then
  echo "[QT-COVERAGE][INSTRUMENT] $source_file"
  printf '%s\n' "$source_file" >> "$QT_COV_OUT/logs/instrumented.txt"
  exec "$QT_CC" \
    -compiler "$QT_COMPILER_ID" \
    -line-coverage -statement-coverage -block-coverage -function-coverage \
    -path-coverage -decision-coverage -simple-condition-coverage \
    -mcdc-coverage -call-coverage -disable-auto-recovery-mode \
    -workspace "$QT_COV_PROJECT" \
    -exclude '*' -include "$QT_COVERAGE_INCLUDE_ROOT/*" \
    -- "$compiler" "$@"
fi
exec "$compiler" "$@"
