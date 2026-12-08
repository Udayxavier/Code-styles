# Investigation – Running Parasoft Unit Tests under LDRA

**Jira:** ARVPPD-1323  
**Related Jira:** ARVPPD-1305 – Implement LDRA Tool in CI pipeline  
**Applicable CSCIs:** VCU, HPDM, Keypads  
**Investigation baseline:** LDRA Tool Suite 10.6.0; Parasoft C/C++test Professional (Eclipse); TASKING TriCore; Windows GitLab runner  
**Status:** Blocked on LDRA licensing; documentation investigation initiated  
**Public documentation reviewed (prior investigation):** 8 December 2026  
**Revision:** Independent safety coverage architecture and proposed pipeline execution policy

## 1. Objective and scope

Execute existing Parasoft unit tests with LDRA instrumentation to capture structural code coverage for software safety. Preserve all existing Parasoft functionality, including unit test execution, native coverage, DTP publishing, quality gates, test cases and stubs. Parasoft remains the routine quality assurance tool because of its lower licence cost; LDRA is reserved for safety-related structural coverage. Establish a separate, repeatable coverage workflow for subsequent implementation under ARVPPD-1305.

Start with one existing VCU test unit, then validate VCU, HPDM and Keypads. Importing unit test results into LDRA, migrating tests to TBrun and production CI rollout are not part of the initial proof of concept. Ceedling is a separate follow-on investigation at the bottom of this page.

## Architecture decision – Independent LDRA safety coverage job

**Decision status:** Selected by the investigation owner; technical feasibility pending.

| Area | Selected approach |
|---|---|
| Existing Parasoft jobs and test configurations | Unchanged; retain all existing functionality and execution policies |
| Parasoft coverage, DTP publishing and quality gates | Retained |
| LDRA | Dedicated GitLab CI job, independently rebuilding and executing existing tests for safety coverage |
| Test cases and stubs | Reuse existing assets; no migration or duplication of test definitions |
| Compiler and simulator | Retain existing TASKING TriCore environment wherever compatible |
| Licence usage | Restrict LDRA execution to justified safety runs and approved schedules |
| Coverage aggregation | Native LDRA accumulation, subject to proof of compatibility |
| Ceedling | Separate future LDRA job; existing Ceedling/gcovr workflow unchanged |
| Test result import into LDRA | Out of scope |

Only the duplicated Parasoft configuration invoked by the new LDRA job may disable Parasoft coverage instrumentation. The existing job continues to produce its normal coverage and reports. The new job must not overwrite existing Parasoft artifacts, publish duplicate results to DTP or change existing quality gates. Reuse test definitions, not previously compiled non-LDRA-instrumented binaries.

## 2. Documentation findings

| Finding | Evidence / status |
|---|---|
| LDRA instruments a copy of the source after structural analysis and supports structural coverage reporting. | Documented [R1, R2] |
| LDRA supports statement, branch/decision and MC/DC metrics. | Documented [R1]; confirm licensed metrics and applicable safety requirements. |
| LDRA supplies target-specific configurations/packages and lists Infineon TriCore. | Documented at product level [R3, R4]; exact TASKING compiler and standalone debugger/simulator pairing is unverified. |
| Parasoft can execute tests without its own coverage instrumentation while retaining harness functionality. | Documented instrumentation mode `Full runtime w/o coverage` [R5]. |
| Parasoft supports XML custom flows containing external process invocations. | Documented `CustomStep`; custom flow licensing required [R6]. |
| Parasoft supports TASKING standalone debugger execution and target configuration files. | Documented [R7, R8]. |
| LDRA supports continuous verification workflows. | Documented at product level [R9]; no verified 10.6.0 command recipe for this external harness was found in the public material reviewed. |
| Parasoft and LDRA source instrumentation coexistence, runtime linkage, simulator history extraction and cross-compiler aggregation. | Open technical questions; no confirmed direct vendor integration identified. |

## 3. Investigation breakdown

| ID | Problem | Dependency | Status |
|---|---|---|---|
| INV-01 | Environment and licensing | IT / licence administrator | Blocked |
| INV-02 | Standalone LDRA instrumentation | 01 | Pending |
| INV-03 | TASKING compilation and simulator coverage | 02 | Pending |
| INV-04 | Existing Parasoft execution flow | None | Ready for investigation |
| INV-05 | Instrumentation compatibility | 02, 04 | Pending |
| INV-06 | Compilation and runtime integration | 03, 05 | Pending |
| INV-07 | Structural coverage correctness | 06 | Pending |
| INV-08 | Coverage consolidation | 07 | Pending |
| INV-09 | Headless workflow and CI handoff | 02–08 | Pending |
| INV-10 | CSCI compatibility | 07, 09 | Pending |

## 4. Technical investigation

### INV-01 – Environment and licensing

- [x] Install LDRA 10.6.0 on the VM.
- [ ] Obtain valid vendor-issued control file through IT/licence administrator and verify network licensing [R10].
- [ ] Confirm dynamic analysis, selected coverage metrics and any required target package entitlements.
- [ ] Confirm LDRA availability under the account used by the Windows runner and within the repository-access environment.
- [ ] Obtain installed 10.6.0 dynamic analysis, command-line, target integration and reporting help. Consult employees who completed LDRA training for an external application example.

**Exit evidence:** Licensed tool opens and can run dynamic analysis. Do not install a separate licence server without IT direction.

### INV-02 – Standalone LDRA instrumentation

Reference: LDRA Testbed/TBvision and structural coverage documentation [R1, R2].

- [ ] Complete `LDRA_getting_started_tutorial.pdf` using MinGW.
- [ ] Create an analysis set with a small non-project example containing known statement, decision and compound-condition outcomes.
- [ ] Run the required source analysis and generate instrumented copies.
- [ ] Record source mappings, generated files, compiler inputs and runtime support files.
- [ ] Build and execute the instrumented example; retrieve execution history and generate a coverage report.
- [ ] Repeat with an externally controlled build/execution (outside TBrun) using the documented 10.6.0 procedure, if supported.
- [ ] Record exact commands, working directories, output files, return codes and configuration files for each action.

**Exit evidence:** Known coverage outcomes reproduced, including one externally executed instrumented executable, or documented vendor blocker.

### INV-03 – TASKING compilation and simulator coverage

Reference: LDRA target packages [R3, R4]; Parasoft TASKING runtime testing [R7, R8].

- [ ] Record actual TASKING compiler version, processor configuration, compiler/linker commands and debugger version from the existing job.
- [ ] Determine whether the LDRA target configuration supports that exact compiler and `dbgtc.exe` simulator, not merely TriCore hardware or winIDEA.
- [ ] Confirm target runtime and supported execution-history transport with LDRA support if not documented locally.
- [ ] Reproduce INV-02 with TASKING using the existing approved flags, defines, include paths and linker settings.
- [ ] Run the small instrumented example through the simulator; verify history retrieval before reset or termination.

**Exit evidence:** Successful target-compatible compilation, execution and valid coverage history. If the existing simulator is unsupported, record the limitation and investigate a vendor-supported simulator/target workflow before proceeding.

### INV-04 – Existing Parasoft execution flow (can start while LDRA is blocked)

Reference: Parasoft execution settings and custom flow documentation [R5, R6].

- [ ] Save the existing successful job YAML, CLI command, test configuration and baseline test counts/results.
- [ ] Duplicate the configuration; do not edit the working configuration.
- [ ] Inspect **Execution > General > Instrumentation Mode** and **Execution Details > Test Execution Flow**.
- [ ] Record existing test discovery, runner generation, stub preparation, harness instrumentation, compile/link, debugger invocation and result-reading operations.
- [ ] Identify actual source paths consumed by compilation, testware output location, generated source files, objects and executable(s).
- [ ] Retain diagnostic logs showing exact compiler/linker invocations, response files and simulator configuration. Verify which steps run per unit or executable.
- [ ] Confirm custom-flow entitlement; check whether the copied flow can call external scripts via `CustomStep`.

**Exit evidence:** Baseline execution-flow map and a separate editable test configuration. No project data needs to leave the approved company environment.

### INV-05 – Instrumentation compatibility

**Recommended first experiment:** duplicate the configuration and select `Full runtime w/o coverage`. Parasoft documents this mode as preserving runtime test functionality such as stubs and access mechanisms while omitting its coverage probes [R5]. Do not use a blanket instrumentation-off setting.

- [ ] Run the duplicate configuration without LDRA; compare discovered/executed test counts, results and stub behaviour to baseline.
- [ ] Verify the actual XML flow does not require a Parasoft coverage log when coverage is disabled; preserve test log collection.
- [ ] Evaluate LDRA instrumentation of original production sources in an isolated copy, before Parasoft harness preparation. Verify Parasoft does not regenerate or silently replace the instrumented sources.
- [ ] If unsuccessful, evaluate LDRA instrumentation after harness preparation and before compilation, only if original-code coverage mapping and exclusion of generated code can be demonstrated.
- [ ] Evaluate separate compilation of instrumented production sources if permitted by Parasoft's harness/stub architecture; check unresolved symbols and source-inclusion requirements.
- [ ] Select the approach based on observed compatibility, source fidelity and vendor guidance, not simply successful compilation.

**Exit evidence:** Test behaviour preserved and a verified compilation input path containing LDRA instrumentation. Neither instrumentation order is vendor-confirmed for this pairing.

### INV-06 – Compilation and runtime integration

- [ ] Identify actual LDRA runtime sources/libraries and build requirements from INV-03; do not assume a generic host runtime works on TriCore.
- [ ] Preserve Parasoft runtime, generated test runner and required stubs.
- [ ] Introduce LDRA runtime dependencies using the supported compiler/linker configuration or custom flow.
- [ ] Verify compiler input and link map; resolve duplicate symbols, initialization/termination conflicts and target memory issues.
- [ ] Confirm runtime coverage initialization, data flush/transfer and debugger shutdown order using supported documentation.
- [ ] Execute one existing VCU test unit; compare test counts and results with baseline, including a controlled failing test in a disposable fixture.
- [ ] Check that runtime evidence is collected per executable before simulator resets or workspace cleanup.

**Exit evidence:** Existing test execution succeeds with LDRA instrumentation and produces a valid execution history.

### INV-07 – Structural coverage correctness

- [ ] Generate LDRA reports from the matching analysis set and execution history.
- [ ] Verify statement, branch/decision and MC/DC on a controlled fixture with known outcomes; verify any additional required metrics with the safety team.
- [ ] Confirm coverage refers to original production source and original decisions, not inserted probes or harness control flow.
- [ ] Verify executable header code, conditional compilation and approved source scope; exclude generated test-only code without silently excluding production code.
- [ ] Compare repeated executions; use an unexecuted branch to confirm uncovered code is reported.
- [ ] Confirm missing or truncated history is detected, rather than reported as valid coverage.

**Exit evidence:** Reviewed structural coverage report, matching source revision and traceable raw evidence. This is a feasibility result, not a declaration of safety compliance.

### INV-08 – Coverage aggregation

- [ ] Identify the supported LDRA 10.6.0 accumulation operation, history format and matching analysis metadata from installed documentation/support.
- [ ] First validate multiple Parasoft executions for the same source revision, compiler configuration and coverage definition.
- [ ] Run A and B covering complementary outcomes of the same decision. Verify the combined report represents the union of outcomes, not added/averaged percentages.
- [ ] Repeat A to verify duplicate evidence does not inflate coverage. Verify cumulative MC/DC using valid independence pairs rather than arithmetic on percentages.
- [ ] Confirm whether separate instrumentation runs are merge-compatible; record source identity and coverage-point mapping requirements.
- [ ] Preserve separate reports and raw histories. Reject incompatible revisions, preprocessing variants or unverified merge formats.
- [ ] Record requirements for future system/integration coverage and Ceedling (section 10).

**Exit evidence:** Demonstrated compatible accumulation or documented limitation. No cross-compiler merging is assumed; no unsupported combined safety metric is published.

### INV-09 – Headless execution and CI handoff

- [ ] Record verified executable names, arguments, working directories, input/output contracts and exit codes for analysis, instrumentation, history retrieval, report generation and optional accumulation.
- [ ] Confirm the existing Parasoft CLI can select the duplicated configuration non-interactively.
- [ ] Run the workflow twice from a clean workspace with no GUI interaction.
- [ ] Verify runner-user licensing, PATH, permissions, resource isolation, timeouts and artifact access.
- [ ] Document proof-of-concept job design (section 6) and handoff requirements for ARVPPD-1305.

**Exit evidence:** Reproducible CLI recipe, or explicit vendor/technical blocker with an alternative.

### INV-10 – CSCI compatibility

- [ ] Prove the workflow on one VCU unit; extend to the VCU test suite.
- [ ] Repeat on HPDM and Keypads; verify actual compiler, language, target and test configuration independently.
- [ ] Identify shared configuration versus project-specific overrides.
- [ ] Record coverage artifacts and compatibility results per CSCI.

**Exit evidence:** Evidence against the Jira Definition of Done for each CSCI; unresolved projects must be explicitly marked.

## 5. Integration decision plan

| Candidate | Selection criterion |
|---|---|
| A. LDRA first, then Parasoft harness preparation | First experiment; original source coverage mapping preserved and probes retained. |
| B. LDRA after harness preparation | Only if original decision mapping remains correct and generated test-only code can be excluded. |
| C. Separate compilation/external test build | If harness architecture and vendor-supported interfaces allow reuse of generated tests/stubs and LDRA runtime. |
| D. Vendor-supported alternative | If runtime or simulator incompatibility prevents A–C, obtain supported adapter/target guidance. Trace-based coverage is a separate feasibility option, not assumed to work with this simulator or satisfy the instrumentation ticket. |

Do not modify the existing CI job, rewrite test cases or migrate to TBrun as the default solution. If no approach satisfies the acceptance criteria, document the blocker and retain the existing workflow pending a technical decision.

## 6. Proposed GitLab CI workflow (ARVPPD-1305 handoff)

The initial spike should prove the operations below before implementing a shared CI component. LDRA describes CI-based continuous verification [R9]; GitLab documents manual jobs and artifacts [R11].

```text
Existing Parasoft job (unchanged)

Separate LDRA coverage job (same source commit)
  -> Preflight: tools, versions, licence, isolated workspace
  -> Prepare analysis set / instrument production source
  -> Run duplicated Parasoft configuration with coverage disabled
     -> Preserve test discovery / harness / stubs
     -> Compile and link using TASKING + required runtimes
     -> Execute using existing simulator
     -> Retrieve test results and LDRA execution history
  -> Generate LDRA structural coverage report
  -> Validate evidence and publish artifacts
```

Instrumentation position in this diagram is provisional; the validated sequence from INV-05 governs the actual implementation.

### 6.1 Parasoft integration hook

Parasoft's custom XML flow supports external process invocation and testware location variables [R6]. The following is an illustrative hook, **not a complete or tested flow**; add it at the proven insertion point in the existing copied XML. `instrument.cmd` is a proposed internal wrapper, not an LDRA executable.

```xml
<CustomStep
    id="ldra_prepare"
    label="Prepare LDRA instrumentation"
    commandLine="cmd.exe /c &quot;${project_loc}/ci/ldra/instrument.cmd&quot;"
    workingDir="${cpptest:testware_loc}"
    runInBackground="false" />
```

The wrapper must use the verified LDRA command sequence and explicit source/context mapping. Confirm quoting, working directory, per-unit invocation and failure propagation in the actual Eclipse flow. Additional hooks may be required for runtime preparation and history retrieval. Preserve the existing test result reader.

### 6.2 Pipeline execution policy and licence management

**Proposed policy, pending safety and CI owner approval.** Existing Parasoft execution policies remain unchanged in every pipeline type. LDRA is a separate job, not a replacement or prerequisite for routine Parasoft execution.

| Pipeline type | Existing Parasoft | Dedicated LDRA safety coverage job |
|---|---|---|
| Feature branch push | Existing policy | Disabled by default |
| Merge request | Existing policy | Optional manual run for targeted investigation |
| Nightly scheduled pipeline | Existing policy | Automatic only for explicitly enabled safety coverage schedules |
| Safety verification pipeline | Existing policy | Required when designated by the approved safety process; failure blocks successful safety verification |
| Other schedules / smoke pipelines | Existing policy | Disabled unless explicitly designated for safety coverage |

During investigation, use a separate manual job only. Enable scheduled and required safety execution after technical validation, runner readiness and safety approval. Schedule frequency and licence concurrency limits must be agreed with the licence administrator; do not assume a nightly run is required by the safety standard.

- [ ] Confirm which pipeline sources, branches and schedule variables are already used by each CSCI.
- [ ] Confirm licence seat capacity and runner-user access; use approved shared licence coordination across projects.
- [ ] Avoid consuming LDRA licences during routine feature branch or unrelated smoke pipelines.
- [ ] Keep optional MR runs non-blocking; required safety runs must fail on unavailable licensing, failed execution or invalid/missing evidence.
- [ ] Configure bounded timeouts and diagnostic artifacts; distinguish licence unavailability from test failure and coverage failure.
- [ ] Retain per-run coverage evidence even if accumulation is performed in a later job.
- [ ] Verify that existing Parasoft jobs, gates, DTP publishing and schedules are unaffected.

### 6.3 GitLab job skeleton (proposed policy; not executable until validated scripts exist)

```yaml
ldra:parasoft:coverage:
  stage: test # align with existing stages
  tags:
    - windows-tasking-ldra # proposed runner tag
  rules:
    # Explicitly designated safety verification pipelines.
    - if: '$LDRA_SAFETY_REQUIRED == "true"'
      when: on_success
      allow_failure: false
    # Opt-in nightly/safety schedules only.
    - if: '$CI_PIPELINE_SOURCE == "schedule" && $LDRA_SCHEDULE_ENABLED == "true"'
      when: on_success
      allow_failure: false
    # Optional investigation on merge requests.
    - if: '$CI_PIPELINE_SOURCE == "merge_request_event"'
      when: manual
      allow_failure: true
    - when: never
  script:
    - powershell.exe -NoProfile -File ci/ldra/run-parasoft-coverage.ps1
  artifacts:
    when: always
    paths:
      - ldra-artifacts/
```

`LDRA_SAFETY_REQUIRED` and `LDRA_SCHEDULE_ENABLED` are proposed internal CI variables, not LDRA settings. Required safety designation must be controlled through approved pipeline configuration and permissions, not relied on as an unrestricted user-set flag for compliance. Existing `workflow: rules` must allow the intended pipeline sources. For the initial investigation, replace the proposed rules with a manual-only rule on an approved development pipeline. The optional MR job can fail without blocking the ordinary pipeline; its artifacts must still clearly record failure and must never be treated as valid safety evidence. GitLab rules are evaluated in order [R11].

The proposed PowerShell wrapper is responsible for preflight, isolated workspace creation, invocation of the copied Parasoft configuration, coverage collection/reporting and validation. No LDRA command flags are invented here. Use the existing verified `cpptestcli` invocation with the dedicated configuration rather than replacing its project/runner options. Check native process exit codes explicitly, preserve logs on failure, and fail on missing/invalid coverage or unexpected test results. Configure licence concurrency at runner level or with an approved locking scheme; GitLab resource groups serialize jobs within a project, not globally [R12]. The existing Parasoft job is not edited by this implementation.

### 6.4 Artifact contract

| Artifact | Contents |
|---|---|
| `ldra-artifacts/manifest` | Commit SHA, CSCI, pipeline/job ID, tool/compiler versions, analysis configuration, scope and instrumentation identity |
| `ldra-artifacts/history/` | Native LDRA runtime histories and matching analysis metadata required for reporting/merge |
| `ldra-artifacts/reports/` | Native structural coverage reports |
| `ldra-artifacts/logs/` | Instrumentation, compile/link, simulator and reporting diagnostics; existing Parasoft test results for comparison only |

Names are proposed internal conventions; native output formats must follow LDRA documentation. Keep artifacts within approved infrastructure, apply retention/access policies, exclude credentials and licence control files. Do not reuse stale output or introduce instrumented binaries into production deliverables.

### 6.5 Pipeline policy validation

| Scenario | Expected behaviour |
|---|---|
| Ordinary feature push | Existing Parasoft policy; no LDRA job |
| Ordinary merge request | Existing Parasoft policy; optional LDRA job |
| Unrelated schedule | Existing Parasoft policy; no LDRA job |
| Enabled safety schedule | LDRA executes automatically |
| Designated required safety pipeline | LDRA executes; missing or invalid evidence fails verification |
| LDRA licence unavailable | Clear diagnostic; no false successful safety evidence |
| Concurrent CSCI jobs | Approved licence allocation; isolated workspaces |
| LDRA execution completed | Existing Parasoft/DTP outputs remain unchanged; separate LDRA artifacts |

## 7. Proof-of-concept acceptance matrix

| ID | Verification | Required evidence |
|---|---|---|
| P01 | Baseline and coverage-disabled duplicate | Same test discovery, outcomes and stub behaviour |
| P02 | LDRA-only TASKING sample | Compiles, executes and yields valid history |
| P03 | Combined build | Instrumented source actually compiled; both runtimes link |
| P04 | Existing test execution | Expected pass/fail outcomes; no silently skipped tests |
| P05 | Coverage validity | Correct known covered/uncovered statements, decisions and MC/DC |
| P06 | Original source fidelity | Original decisions and approved scope, no harness inflation |
| P07 | Multiple executions | Correct compatible aggregation or documented limitation |
| P08 | Headless repeatability | Two clean runs, with failure handling tested |
| P09 | CSCI rollout feasibility | VCU, HPDM and Keypads evidence or explicit blocker |

**Definition of Done (Jira):** For CSCIs using Parasoft Unit Test (VCU, HPDM, Keypads), unit tests are executed under LDRA and structural code coverage data is captured. Importing test results into LDRA is not required. Confirm the applicable safety coverage requirements and tool qualification expectations before relying on reports for compliance.

## 8. Vendor questions and documentation gaps

1. What exact 10.6.0 CLI sequence instruments an analysis set for externally managed execution, without TBrun generating the test harness?
2. Which TCC/TLP supports the installed TASKING compiler and standalone TriCore simulator? How is native history exported from that simulator?
3. What runtime sources, initialization/flush procedure and compiler/linker settings are required for an external executable?
4. Is coexistence with Parasoft C/C++test harness/stub instrumentation supported? Which insertion order and source mapping are recommended?
5. What exact headless report and accumulation operations are supported? Can histories from independent instrumentation runs be merged? What compatibility checks are performed?
6. Which licences and qualification constraints apply to this workflow?

**Immediate action while blocked:** complete INV-04, obtain the installed help/tutorials and ask the trained team or vendor for an external-harness TASKING example and the command-line reference. Do not implement speculative instrumentation flags.

## 9. References and research limitations

Public vendor documentation consulted (8 December 2026):

- **R1:** [LDRA – Structural Code Coverage Analysis](https://ldra.com/capabilities/code-coverage-analysis/): source-copy instrumentation and structural metrics.
- **R2:** [LDRA – Testbed and TBvision](https://ldra.com/products/ldra-testbed-tbvision/): source analysis and coverage workflow.
- **R3:** [LDRA – Target Licence Packages](https://ldra.com/products/target-licence-packages-tlp/): supported target/toolchain combinations, target-specific configuration.
- **R4:** [TASKING – LDRA Tool Suite](https://www.tasking.com/products/ldra-tool-suite): toolchain configurations, continuous verification and coverage features.
- **R5:** [Parasoft C/C++test Professional 2026.1 – Execution Tab Settings (Visual Studio)](https://docs.parasoft.com/display/CPPTESTPROVS20261/Execution%2BTab%2BSettings%2BDefining%2BHow%2BTests%2Bare%2BExecuted): full runtime without coverage mode. [Eclipse 2025.2 execution settings](https://docs.parasoft.com/display/CPPTESTPROEC20252/Execution%2BTab%2BSettings%2BDefining%2BHow%2BTests%2Bare%2BExecuted); verify the installed Eclipse edition/version and available modes.
- **R6:** [Parasoft C/C++test Professional 2025.2 (Eclipse) – Customizing the Test Execution Flow](https://docs.parasoft.com/display/CPPTESTPROEC20252/Customizing%2Bthe%2BTest%2BExecution%2BFlow): XML flow, CustomStep, variables, testware, runtime logs and licensing. Match against installed version.
- **R7:** [Parasoft C/C++test Professional 2026.1 (Eclipse) – TASKING TriCore runtime testing](https://docs.parasoft.com/display/CPPTESTPROEC20261/Runtime%2BTesting%2Bwith%2BAltium%2BTASKING%2BVX%2Btoolset%2Bfor%2BTriCore%2BSupport): standalone debugger configuration and possible `.dcf` requirement (indexed vendor documentation; full page retrieval unavailable during review).
- **R8:** [Parasoft C/C++test Professional 2025.2 (Eclipse) – TASKING TriCore introduction](https://docs.parasoft.com/display/CPPTESTPROEC20252/Introduction%2Bto%2BAltium%2BTASKING%2BVX%2Btoolset%2Bfor%2BTriCore%2BSupport): compiler and debugger PATH requirements.
- **R9:** [LDRA – Continuous Integration](https://ldra.com/capabilities/continuous-integration/): continuous verification workflows and dynamic analysis.
- **R10:** [TASKING knowledge base – LDRA client machine setup](https://kb.tasking.com/KB/146/Article/756): licensing reference from prior setup investigation; follow internal IT instructions.
- **R11:** [GitLab – CI/CD YAML syntax](https://docs.gitlab.com/ci/yaml/) and [job artifacts](https://docs.gitlab.com/ci/jobs/job_artifacts/).
- **R12:** [GitLab – Resource groups](https://docs.gitlab.com/ci/resource_groups/).
- **R13:** [Ceedling – gcov plugin](https://docs.throwtheswitch.org/Ceedling/latest/reference/gcov-plugin/): existing GNU coverage workflow.

**Limitation:** Public documentation establishes individual capabilities, not a complete supported Parasoft–LDRA integration. The installed LDRA 10.6.0 manuals, internal project configuration and functioning licensed installation were not available for inspection/execution. Some Parasoft pages were available only as indexed excerpts. All integration hooks, scripts and job designs are proposals; exact CLI syntax, simulator support, runtime coexistence and aggregation must be verified. No project test or CI job has been executed as part of this research.

## 10. Follow-on implementation – Ceedling (outside ARVPPD-1323)

**Start only after the Parasoft proof of concept and coverage contract are established.** Retain existing Ceedling/Unity/CMock tests, Linux/GCC environment and gcov/gcovr job [R13]. Introduce a separate LDRA safety coverage job with the same proposed execution policy in section 6.2, subject to its own licence and compiler validation.

- [ ] Verify Linux LDRA availability, licence and actual GCC version support.
- [ ] Prove standalone LDRA instrumentation and history collection under GCC.
- [ ] Create a dedicated Ceedling coverage configuration; retain existing test cases, mocks and test runners.
- [ ] Determine how to substitute instrumented production sources in Ceedling's compilation flow and add LDRA runtime during linking. Preserve per-test compile flags, source discovery and generated mocks.
- [ ] Disable gcov instrumentation only in the dedicated LDRA job; align production coverage scope with approved source lists and existing gcovr exclusions where appropriate.
- [ ] Execute one test, then the suite; collect separate histories before each test executable terminates or resets. Verify baseline test equivalence and original source coverage mapping.
- [ ] Generate separate native LDRA coverage reports and adopt the same artifact/manifest contract as the Parasoft job.
- [ ] Validate same-GCC accumulation first. Then compare preprocessing, source revision, instrumentation identities and metric definitions between GCC and TASKING.
- [ ] Run a controlled cross-compiler merge experiment with complementary branch outcomes and MC/DC independence evidence. Use only a vendor-supported merge procedure.
- [ ] If GCC/TASKING merging is unsupported or invalid, retain separate coverage reports; investigate a common supported compiler/execution environment only if technically feasible and safety-approved. Never sum or average the percentages as cumulative coverage.
- [ ] Reuse shared CI orchestration where possible, but keep compiler-specific adapters separate. Do not block the Parasoft ticket on Ceedling.

**Expected outcome:** A separately validated Ceedling LDRA coverage job and an evidence-backed decision on whether its coverage can be consolidated with Parasoft and future integration/system coverage.
