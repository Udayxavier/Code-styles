# TPOP Qt/Parasoft coverage — reusable-script preparation

This package is the first TPOP change, before publishing the shared component.
It was reconstructed from the supplied screenshots and refactored; it is not an
export of the repository. Review the diff before committing.

## Copy into TPOP

Replace:
- `coverage.yml`
- `ci/scripts/qt-coverage.sh`
- `ci/scripts/qt-compiler.sh`

Add:
- `ci/scripts/qt-coverage-scope.py`
- `ci/qt-coverage-sources.txt`

The scripts run through Bash/Python; executable permission is not required.
Keep the existing Parasoft settings and other CI jobs. No Docker rebuild is needed
for this TPOP stage. The root `.gitlab-ci.yml` must include the job exactly once:

```yaml
include:
  # Keep your existing includes here.
  - local: '/coverage.yml'
```

Add that entry to the existing top-level include list; do not replace the full
pipeline or add a second `include:` key. If it already exists, leave it alone.
This README is implementation guidance; copy it into your repo only if wanted.

## Preserved behavior

- Qt 5.15.19 image and explicit desktop qmake path.
- Linux/Docker runner tags; native x86_64 GCC only.
- Manual non-default-branch job; `allow_failure: true` remains enabled.
- Optional artifact dependency on `prepare-dtp-build-id`.
- Uses `BUILD_ID_BASE` if available; otherwise the original style of fallback:
  `<DTP-project>-<pipeline-id>-qt-coverage` (`local` outside CI).
- Clean isolated output, serial `make -j1`, debug build, gcov flag rejection.
- The same six TPOP production compilation units and `app/*` instrumentation scope.
- All nine coverage flags from the supplied working wrapper.
- Load Application Coverage import, existing license properties, runtime discovery.
- Test failures are reported after coverage processing; the job is marked failed
  even though the current manual-job policy allows the overall pipeline to pass.
- Reports coverage only to DTP, not QtTest pass/fail results.

## Publishing

`coverage.yml` explicitly keeps `QT_COVERAGE_PUBLISH: "true"`, matching the latest
approved screenshot. To run an artifact-only comparison, change it to `"false"`.
The runner writes an explicit `report.dtp.publish` override into its private
settings file, so false also overrides a true value in the base properties file.
The standalone runner defaults to false if the variable is absent.

Credentials remain in existing CI variables `PARASOFT_DTP_USR` and
`PARASOFT_DTP_PWD`. Base license configuration remains in
`parasoft/Settings.properties`. Do not put credentials in the scope file/YAML.
Temporary credential settings are outside artifact directories and deleted on exit.

## Project-specific variables

| Variable | TPOP value / behavior |
|---|---|
| `QT_COVERAGE_PROJECT_NAME` | `TPOP`; project name recorded in BDF |
| `QT_COVERAGE_DTP_PROJECT` | `ARVPPD-TPOP`; explicit reporting project |
| `QT_COVERAGE_TEST_PROJECT` | `tests/tests.pro` |
| `QT_COVERAGE_SOURCES_FILE` | `ci/qt-coverage-sources.txt` |
| `QT_COVERAGE_INCLUDE_ROOT` | `app` |
| `QT_COVERAGE_SETTINGS` | `parasoft/Settings.properties` |
| `QT_COVERAGE_SESSION_TAG` | `QtTest-Coverage` |
| `QT_COVERAGE_QMAKE` | `/opt/qt/5.15.19/gcc_64/bin/qmake` |
| `QT_COVERAGE_TIMEOUT` | `300`, in seconds |
| `QT_COVERAGE_COMPILER_ID` | Empty: match GCC major to installed compiler ID |
| `QT_COVERAGE_RUNTIME_LIB` | Optional explicit runtime path; otherwise discovered |
| `QT_COVERAGE_PUBLISH` | true/false |
| `BUILD_ID_BASE` | Existing shared build ID from your pipeline |

Explicit `QT_COVERAGE_DTP_PROJECT` wins over the legacy `DTP_PROJECT_NAME` fallback.
Remove/change the explicit TPOP value when onboarding another repository.

## Source selection contract

The list contains exact, repository-relative `.c`, `.cc`, `.cpp` or `.cxx` paths,
one per line. Blank lines and full-line `#` comments are allowed. Duplicate entries
are deduplicated. This initial version deliberately does not interpret directory
entries or globs. All sources must exist inside both the repository and configured
include root. Use a narrower root where possible; a wider root may include more
inline/header code in selected compilation units.

The wrapper instruments only listed compilation units. Tests and generated sources
are compiled normally. The `cpptestcc` include root separately controls allowed
instrumentation locations within selected units, preserving TPOP's `app/*` behavior.
A listed file never compiled by the tests causes a visible failure. The script does
not invent zero-coverage data for files never built by the test target.

The earlier fixed count of six is replaced with exact set comparison. The first
TPOP run still expects six because its manifest contains six entries.

## Limitations retained or made explicit

This package targets one qmake QtTest executable built using `linux-g++`, with
`TARGET=qt-coverage-tests` and an empty DESTDIR. It does not yet support CMake,
cross-target execution, multiple test executables, whitespace in checkout/script
paths, or compiler response files. Response files and multiple source arguments
fail explicitly instead of silently bypassing instrumentation. Python 3.9+ is
required for source-path validation. Do not cache/reuse instrumented objects or maps.

## Validation before component release

1. Review the diff; confirm project/settings/image values and CI variable access.
2. Run GitLab CI Lint for the full merged pipeline.
3. Run the manual `qt-coverage` job on a clean TPOP branch checkout.
4. Search for `[QT-COVERAGE][PASS][SCOPE] Matched all 6 production sources`.
5. Compare `logs/expected-sources.txt` and `logs/instrumented.txt` (unique entries).
6. Confirm QtTests exit 0; maps and `.clog` are nonempty; report.xml is generated.
7. Compare per-file and overall coverage with the approved job on the same commit,
   image and configuration. No scope/count changes are expected.
8. When publish=true, verify the printed project/build and DTP ingestion separately;
   existence of report.xml alone is not proof of successful upload.
9. Use this verified version for the shared component and then trial project two.

Local checks completed while preparing this package: Bash syntax for both scripts;
YAML parsing (not GitLab server lint); manifest validation/deduplication, rejection
of paths outside scope, exact source-set comparison; mocked compiler routing for
production versus tests; BDF project-name substitution; runtime link forwarding;
invalid compiler mode and response-file rejection.

Qt, qmake, Parasoft licensing, report import and DTP publishing have NOT been
executed in this workspace. Existing CLI flags were retained from the supplied
working screenshots.

## Artifact contents

The existing logs/report/BDF/clog artifacts remain. Coverage maps are additionally
retained under `qt-coverage-output/project/.cpptest/cpptestcc/`. Logs now include an
expected source manifest. Artifact paths are fixed for this single-job TPOP stage.

## Next: qt-ci-components repository

Your screenshots show the repository name `qt-ci-components` (plural). Match its
existing flat template/README convention:

- `templates/qt-test-coverage.yml`
- `templates/qt-test-coverage-README.md`

The future component will expose the variables above as inputs plus image,
job-name, stage, runner tags, needs and rules. Include it using the component name
`qt-test-coverage` without `.yml` and a pinned release/ref.

GitLab component inclusion imports YAML, not sibling scripts. For the agreed
image-based packaging approach, place these three generic scripts together under
`/opt/qt-coverage/` in a lightweight, versioned image derived from docker-qt-build.
The runner resolves the compiler wrapper and Python helper beside itself.
Each consumer then retains only its source manifest/settings and component include.
Do not remove the local scripts until the shared component/image is available.
Do not include both the local job and shared component simultaneously.

This archive intentionally supplies TPOP stage-one files, not a component that
references an image or release that does not exist yet.

Suggested commit: `refactor(ci): parameterize Qt coverage source scope for reuse`
