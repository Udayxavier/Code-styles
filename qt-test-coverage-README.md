# QtTest coverage with Parasoft

`qt-test-coverage` builds one QtTest executable with qmake, instruments selected production units with Parasoft, runs the executable, and generates coverage reports. DTP publishing is optional. It does not import QtTest test results into DTP.

The component embeds its runner, compiler wrapper and scope validator. GitLab includes the component YAML; consumers do not need copies of these scripts or a new Docker image. The embedded scripts are the same scripts used in the validated TPOP setup.

## Requirements

- Linux x86_64 Docker runner with Bash, Python 3.9+, GNU realpath, make, timeout, GCC/G++, desktop Qt and Parasoft tools/runtime. The default image is the existing TPOP image.
- A valid Parasoft runtime-analysis license and settings file. Publishing requires `PARASOFT_DTP_USR` and `PARASOFT_DTP_PWD` CI variables accessible to the job. Do not place credentials in component inputs or artifacts.
- One qmake test project producing one executable. Cross-compilation, response-file compiler arguments, and checkout paths containing whitespace are not supported by this implementation.
- The chosen stage must exist in the consuming pipeline. Access to the private component repository must be permitted.

## Include

Keep project-specific configuration in a local `coverage.yml` and include it from the root pipeline. Replace the component SHA below before use.

```yaml
include:
  - component: $CI_SERVER_FQDN/devsecops/devsecops/ci-components/qt-ci-components/qt-test-coverage@COMPONENT_COMMIT_SHA
    inputs:
      project-name: TPOP
      dtp-project: ARVPPD-TPOP
      sources-file: ci/qt-coverage-sources.txt
      test-project: tests/tests.pro
      include-root: app
      settings-file: parasoft/Settings.properties
      publish: "true"
      needs:
        - job: prepare-dtp-build-id
          artifacts: true
          optional: true
```

Pin a commit SHA for initial validation; use the repository's release process for a versioned release afterward. The `publish` input is a string: quote `"true"` or `"false"`.

## Source selection

The manifest contains exact repository-relative production source paths, one per line. Blank lines and lines beginning with `#` are allowed. For TPOP:

```text
app/backend.cpp
app/caninterface.cpp
app/sid.cpp
app/signalhandler.cpp
app/timer.cpp
app/utils.cpp
```

Use forward slashes, not `app.caninterface.cpp`. Entries must exist and be beneath `include-root`. The manifest selects compilation units; the include root also controls which associated headers are eligible for instrumentation. Tests and generated source units compile normally. Every selected source must actually compile during this test build; the validator compares expected and instrumented sets. Adding a manifest entry does not add it to the qmake build.

For another project, keep the component unchanged and supply its own manifest, qmake test project, include root, project name and DTP project. This reports coverage for the explicitly selected scope, not automatically every production source in the repository.

## Inputs

| Input | Default | Meaning |
|---|---|---|
| `job-name` | qt-coverage | Unique GitLab job name |
| `stage` | test | An existing stage in the consuming pipeline |
| `image` | sonarepo-ca.cdn.gdls.com:8846/docker-qt-build:5.15.19 | Qt and Parasoft image; pin a trusted tag or digest |
| `runner-tags` | ['Linux', 'Docker'] | Runner selection |
| `needs` | [] | Dependencies, including any dotenv build-ID artifact producer |
| `rules` | Manual feature-branch rules | Job scheduling policy |
| `allow-failure` | false | Job-level failure policy; matching rules may override |
| `project-name` | **Required** | BDF/Eclipse project name, e.g. TPOP |
| `dtp-project` | **Required** | DTP reporting project, e.g. ARVPPD-TPOP |
| `test-project` | tests/tests.pro | Repository-relative qmake .pro file for one QtTest executable |
| `sources-file` | ci/qt-coverage-sources.txt | Exact production compilation-unit list |
| `include-root` | app | Repository-relative instrumentation root, including allowed headers |
| `qmake` | /opt/qt/5.15.19/gcc_64/bin/qmake | Absolute desktop qmake executable |
| `settings-file` | parasoft/Settings.properties | Parasoft local settings path |
| `session-tag` | QtTest-Coverage | DTP session label |
| `publish` | false | Whether to publish to DTP; string true/false |
| `build-id` | Empty | Optional override; empty preserves BUILD_ID_BASE and runner fallback |
| `timeout-seconds` | 300 | QtTest execution timeout in seconds |
| `compiler-id` | Empty | Empty selects installed compiler ID matching host GCC major |
| `runtime-library` | Empty | Optional absolute matching coverage runtime library |
| `parasoft-dir` | /opt/parasoft/cpptest | Parasoft installation root |
| `artifact-expire-in` | 1 week | GitLab artifact retention |

## Build ID and execution policy

Build ID precedence is: nonempty `build-id` input, existing `BUILD_ID_BASE` environment variable (including a downloaded dotenv artifact), then `<DTP-project>-<CI_PIPELINE_ID or local>-qt-coverage`. The TPOP include preserves its optional `prepare-dtp-build-id` dependency. If that job is absent, the fallback is used. If exact shared IDs are mandatory, make the dependency required in the consumer.

By default the job is manual on non-default branch pipelines and absent elsewhere. The default matching rule sets `allow_failure: true`; setting only the job-level input to false does not override that rule. To run automatically and fail the pipeline on errors, replace the rules explicitly, for example:

```yaml
      rules:
        - if: '$CI_COMMIT_BRANCH'
          when: on_success
          allow_failure: false
```

Choose rules appropriate to your team's publishing policy before enabling automatic DTP uploads. Publishing defaults to false; the supplied TPOP migration explicitly retains true.

## Execution and artifacts

The component uses an isolated `qt-coverage-output` directory and rejects a pre-existing directory. It disables inherited cache, before_script and after_script. Use one coverage component job per project pipeline initially.

The build is serial (`make -j1`) to preserve the established shared BDF/instrumentation workflow. It enables line, statement, block, function, path, decision, simple-condition, MC/DC and call instrumentation. Actual report availability depends on the supported compiler and licensed product.

QtTest runs with the configured timeout. If tests fail but produce coverage, reporting is attempted before the job exits unsuccessfully. A successful DTP upload does not prove that tests passed; default optional-job rules may also allow a failing job without failing the pipeline.

Artifacts are retained for one week by default, including on failure:

- `qt-coverage-output/logs/`
- `qt-coverage-output/report/`
- `qt-coverage-output/project/cpptestscan.bdf`
- `qt-coverage-output/project/*.clog`
- `qt-coverage-output/project/.cpptest/cpptestcc/`

Private temporary settings and credentials are not included. Search logs for `[QT-COVERAGE][FAIL]`, `[SCOPE]`, `[INSTRUMENT]`, `[BUILD]`, `[EXECUTE]`, and `[REPORT]`. Early failures may legitimately leave some artifact paths absent.

## Maintenance and validation

All three scripts live as literal heredocs inside this template; update them here for future component releases. Consumers retain only their scope manifest, settings and include. Do not assume sibling repository files are downloaded when GitLab includes a component.

Packaging checks verified YAML structure, input references, Bash/Python syntax, exact script equality against the passing TPOP package, and real heredoc extraction. Run GitLab CI Lint and the TPOP component job before release: this package has not yet run through your GitLab server. Compare scope, coverage totals, build ID, DTP destination and artifacts with the successful local-job baseline.
