#!/bin/sh
set -eu

: "${CPPTEST_COMPILER_ID:?Set CPPTEST_COMPILER_ID in the CI job}"
: "${CPPTEST_COVERAGE_WORKSPACE:?Ceedling before_script did not provide the coverage workspace}"
: "${CEEDLING_BDF:?Ceedling before_script did not provide CEEDLING_BDF}"
: "${PROJECT_NAME:?Set PROJECT_NAME in the CI job}"
: "${CI_PROJECT_DIR:?Missing GitLab checkout directory}"

mkdir -p "$CPPTEST_COVERAGE_WORKSPACE"

# Record the original compiler command. cpptestcc performs the actual compilation below.
cpptestscan \
    --cpptestscanOutputFile="$CEEDLING_BDF" \
    --cpptestscanProjectName="$PROJECT_NAME" \
    --cpptestscanRunOrigCmd=no \
    gcc "$@"

# Instrument the production directories listed in the repository's gcovr.cfg.
exec cpptestcc \
    -exclude 'regex:*' \
    -include "regex:${CI_PROJECT_DIR}/src/*" \
    -include "regex:${CI_PROJECT_DIR}/shared_tc399/src/*" \
    -include "regex:${CI_PROJECT_DIR}/apm_tsn_shared/fcio_interface/src/*" \
    -include "regex:${CI_PROJECT_DIR}/apm_tsn_shared/hdlc_encoder_decoder/src/*" \
    -include "regex:${CI_PROJECT_DIR}/apm_tsn_shared/uart_message_type/src/*" \
    -include "regex:${CI_PROJECT_DIR}/Addons/auth2/auth/src/*" \
    -include "regex:${CI_PROJECT_DIR}/Addons/auth2/crypto/src/*" \
    -include "regex:${CI_PROJECT_DIR}/Addons/auth2/kc/src/*" \
    -include "regex:${CI_PROJECT_DIR}/Addons/auth2/rand/src/*" \
    -include "regex:${CI_PROJECT_DIR}/Addons/common/cksum/src/*" \
    -include "regex:${CI_PROJECT_DIR}/Addons/secure_program/src/*" \
    -compiler "$CPPTEST_COMPILER_ID" \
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
    -workspace "$CPPTEST_COVERAGE_WORKSPACE" \
    -- gcc "$@"
