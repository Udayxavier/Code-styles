# TPOP Qt coverage — first pipeline trial

Copy coverage.yml and ci/scripts/ into TPOP's feature branch, preserving the directories. Add this entry to the existing top-level include list in .gitlab-ci.yml:

```yaml
include:
  - local: '/coverage.yml'
  # Keep all existing component includes here.
```

Do not nest include:local inside a job. coverage.yml defines qt-coverage. Existing test and SAST jobs remain in place. The new job is manual on feature branches, uses the existing test stage, and can start after prepare-dtp-build-id. Click Play on qt-coverage. It is allowed to fail during this trial; inspect the job itself rather than relying on the overall pipeline badge.

## What it does

Uses docker-qt-build:5.15.19, desktop Qt5 qmake and native x86_64 GCC. Builds tests/tests.pro in a fresh qt-coverage-output/build directory. Instruments the six production .cpp files currently listed in app/sources.pri, allowing production headers inside app/. Test harness and generated compilation units compile normally. Adds the installed 64-bit coverage runtime at link time. Captures original compiler/linker arguments using cpptestscan without re-executing them. Runs QtTests, imports the BDF and coverage through Professional's Load Application Coverage configuration, then requests DTP publishing.

The BDF, maps and copied runtime log share qt-coverage-output/project; BDF_LOC makes that the imported project's location. Original source paths stay unchanged. This import layout must be verified in the real installed Professional version. Source code is not rewritten or copied into a synthetic source tree.

Metrics initially requested: line, function and decision. MC/DC can be added after this baseline works. This measures C++ executed by QtTests; it is not QML coverage or a dynamic security scan. No unit-test result conversion/import is performed.

## Existing settings and overrides

- Reuses parasoft/Settings.properties, including its DTP URL, EULA and license settings. It must already be valid for this image. A private temporary copy adds DTP project, build ID, session tag and credentials; it is removed on exit.
- Credentials: PARASOFT_DTP_USR and PARASOFT_DTP_PWD. Protected variables may be unavailable on a feature branch. Script reports presence errors without printing values.
- Project: DTP_PROJECT_NAME, falling back to ARVPPD-TPOP.
- Build: BUILD_ID_BASE from prepare-dtp-build-id. If missing, uses project-pipelineID-qt-coverage and prints the fallback. To align SAST and coverage, confirm BUILD_ID_BASE is populated.
- QT_COVERAGE_COMPILER_ID: empty means gcc_<detected-major>-64, but only if that exact ID is listed by installed cpptestcc. Unsupported versions fail with the available list. An explicit override still must exist; compatibility remains your responsibility.
- QT_COVERAGE_QMAKE: /opt/qt/5.15.19/gcc_64/bin/qmake.
- QT_COVERAGE_RUNTIME_LIB: optional absolute path if default libcpptest64.so discovery fails.
- QT_COVERAGE_TIMEOUT: seconds, default 300. Tests killed before normal shutdown may not flush usable coverage.
- QT_COVERAGE_PUBLISH: true; use false to generate only a local report while troubleshooting.

The image tag refers to the previously published image, not the failed rebuild. The job prints cpptestcc and compiler versions. A successful older image build alone does not prove instrumentation is licensed or compatible.

## Ctrl+F diagnostics

| Search | Meaning / action |
|---|---|
| [QT-COVERAGE][FAIL] | First actionable failure; identify its stage. |
| [PREFLIGHT] | Missing commands, qmake, files or wrong host architecture. |
| [COMPILER] | Actual compiler and supported ID mismatch; compilers.txt contains choices. |
| [RUNTIME] | Missing installed runtime path. |
| [SETTINGS] | Settings path or unavailable branch credentials. |
| [QMAKE] | qmake dependencies or leftover gcov flags; inspect Makefile.txt. |
| [BUILD] | Compiler, license, instrumentation or linker failure; inspect build.log. |
| [INSTRUMENT] | Production source reaching the instrumentation wrapper. |
| [EXECUTE] | Qt loader, runtime, test failure, timeout, or missing coverage log. |
| [REPORT] | BDF import, source mapping, coverage import or publishing. |
| [QT-COVERAGE][DONE] | Commands completed; still inspect report metrics and DTP. |

Artifacts always retain logs, report, BDF and .clog for one week. Full preprocessing workspace is deliberately not packaged. Treat job artifacts as internal: BDF/logs/reports may contain paths and source excerpts. No support upload is performed. Do not use CI_DEBUG_TRACE with credentials.

Success requires nonempty .clog/maps, expected production files and nonzero executable coverage in the local report, plus the matching project/build in DTP. The script verifies files and command status; it does not claim that an exit code proves server ingestion or correct coverage percentages. Check publish.log and the DTP build after the first run.

A nonzero test exit still fails the job after processing available coverage. Instrumentation auto-recovery is disabled to prevent silently falling back to uninstrumented production code. Qt/gcov configuration is removed only for this isolated build; leftover gcov flags cause a diagnostic failure.

## Validation performed

Bash syntax and YAML parsing pass. Mocked command tests exercised successful orchestration, missing .clog, failed QtTests, unsupported compiler ID, production-versus-harness routing and runtime link arguments. A test exposed an ERR-trap interaction with failed QtTests; that was fixed and the checks passed again. These mocks do not validate proprietary instrumentation, qmake generation, licensing, Eclipse import or DTP publishing. Those require your first real pipeline run. No changes have been pushed to your private GitLab repository.

## Official references

- Parasoft Professional 2026.1 coverage workflow and compiler options: https://docs.parasoft.com/display/CPPTESTPROVS20261/Collecting+Application+Coverage+with+cpptestcc
- Professional Eclipse coverage runtime and BDF_LOC import example (2025.1): https://docs.parasoft.com/display/CPPTESTPROEC20251/Collecting+Application+Coverage+with+cpptestcc
- Professional build scanner integration: https://docs.parasoft.com/display/CPPTESTPROEC20261/Creating+a+Project+Using+an+Existing+Build+System
- GitLab include:local: https://docs.gitlab.com/ci/yaml/#includelocal

The 2026.1 Eclipse coverage page was unavailable during research; Eclipse-specific paths/import behavior above use the accessible Professional Eclipse documentation and runtime checks. This is a first-trial integration, not a verified vendor-provided Qt recipe.
