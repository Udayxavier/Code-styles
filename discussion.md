# LDRA–Parasoft integration: Technical discussion with LDRA Support

**Prepared by:** Uday Tyagi  
**Date:** December 21, 2026  
**Purpose:** Technical discussion and live troubleshooting session with LDRA Support following its offer of a Teams call. Proposed meeting: December 22, 2026; time to be confirmed.

## 1. Objectives and current status

We have two distinct objectives for VCU:

1. Establish a reliable LDRA project setup through TASKING build import (TBbuildimport) for application-level static analysis, including coding standards, complexity, control/data flow and cross-reference analysis.
2. Re-execute our existing Parasoft C/C++test unit tests with LDRA instrumentation to obtain structural coverage, particularly MC/DC, without recreating tests or stubs in TBrun. Parasoft must continue to own the test harness, test runner, assertions, stubs and pass/fail reporting. LDRA should supply coverage independently.

**Primary blocker:** We cannot currently generate a valid, populated LDRA execution history (.exh) using the TASKING TC399 simulator. The problem was reproduced both with a standalone LDRA-instrumented mixed C/C++ application and with LDRA's own TC399 QuickBrownFox example, independently of Parasoft.

**Progress summary:** The existing four VCU unit tests pass with Parasoft native coverage switched off. We demonstrated that Parasoft can invoke LDRA source instrumentation within its custom execution flow and generate an instrumented harness preview. Separately, we demonstrated TASKING compilation, linking and execution reaching the LDRA upload breakpoint. However, the supplied history upload mechanism reads zero bytes. No valid TASKING MC/DC result has been produced.

The end-to-end VCU run using the LDRA-instrumented harness is not yet validated. The standalone proof of concept and the four-test baseline are separate successful milestones.

### Environment

| Component | Configuration |
|---|---|
| LDRA Tool Suite | 10.7.0, TBvision, TBbuildimport, TASKING TriCore TLP |
| Parasoft | C/C++test Professional 2026.1.3 |
| TASKING compiler/debugger | TriCore v6.3r1 Patch 10, cctc.exe and dbgtc.exe |
| Target | TC399 / TC39xB, TriCore 1.6.2 instruction set simulator (TSIM1) |
| Host | Windows 11 x64 VM |
| LDRA instrumentation mode | Structure (Bitmap MC/DC), single execution history for the set |
| Initial VCU integration scope | One tested C source, one existing suite of four unit tests |

The TASKING TLP documentation (Getting Started Tutorial, p. 3) identifies v6.4r1 as the version tested by the vendor. We use v6.3r1 Patch 10 to match the application toolchain and our current Parasoft configuration; our understanding is that the applicable Parasoft support extends only through v6.3r1. Upgrading to v6.4r1 may therefore be unsuitable for the integration without confirmation of Parasoft support. We would like LDRA to confirm 6.3r1 compatibility rather than assume the compiler version must change.

## 2. Chronology — from external harness to Parasoft

### 2.1 Initial proof of concept: Calculator (MinGW)

Before modifying the Parasoft workflow, we created an independent Calculator application and a small external test harness. LDRA source instrumentation, compilation, execution-history generation and dynamic coverage processing were demonstrated with MinGW. MC/DC was displayed in TBvision.

This established that LDRA can consume execution history from externally driven tests. It did not establish that the same transfer mechanism works with TASKING TriCore or a Parasoft-generated runner. The objective was to preserve the existing software test investment, not create a second suite of tests.

### 2.2 VCU project and Parasoft baseline

We inspected the VCU repository's application build and nested Parasoft test project, including its Eclipse metadata, linked source resources, BDF generation and simulator settings.

Our latest direction is to retain one common physical repository location and the existing outer TASKING Release configuration; the nested Parasoft test project retains its own build and runtime configuration. We do not intend to restructure the repository or replace either project's .cproject.

A duplicate test configuration, **Unit Test - TC399 Simulator (LDRA)**, was created. We configured Custom Instrumentation rather than selecting No Instrumentation, because Parasoft still needs to construct and execute the harness.

| Configuration area | Observed setting |
|---|---|
| C/C++ code coverage | Disabled for tested, additional and test case sources |
| Assembly code coverage | Disabled in all three source categories |
| Native coverage metrics | All disabled, including MC/DC |
| Stack tracing | Enabled |
| Private member access | Enabled |
| Function stubbing | Enabled; instrument function calls, project-only scope |
| Rename main() | Enabled |
| C++ template stubs and enum data autogeneration | Enabled |
| Memory monitoring | Disabled |

We selected the existing unit test suite for channel_init_vcu.c in Test Case Explorer, limiting the proof of concept to four tests. All four completed with Status: OK. No native Parasoft coverage report was generated.

Initially Parasoft compiled and linked the test executable but could not start dbgtc.exe. We resolved the executable lookup by adding the TASKING main bin and ctc\bin directories to PATH and re-running. The normal simulator test execution was then successful. The simulator configuration used is parasoft/tc39xb_sim.dcf; the test executable was ARVPPD-VCUTest.elf.

**Confirmed result:** Parasoft's coverage instrumentation can be disabled independently of its test harness and stubs. The existing tests still execute successfully; there is no demonstrated blocker in this baseline configuration.

## 3. Parasoft Custom Test Execution Flow — what we did

### 3.1 Reviewed the XML flow end to end

We inspected the existing built-in flow, **Build and Run Test Executable on Altium TSIM + debugger**, rather than replacing it with a standalone test framework.

~~~text
Parasoft test preparation / harness instrumentation / stubs
    |
    v
TestRunnerGenerationStep
    |
    v
Experimental LDRA CustomStep
    -> LDRA main static analysis of generated C harness
    -> LDRA source instrumentation
    -> ldra_inszt_preview.c
    |
    v
CompileStep
    |
    v
BuildRuntimeLibStep (ignoreDbgOpts=true)
    |
    v
LinkStep -> <project>Test.elf
    |
    v
Copy MConfig, DConfig, OConfig
    |
    v
Generate tsim.dscr (gen_dscr)
    |
    v
ExecuteTestsExecution -> dbgtc.exe / TC399
    |
    v
ReadTestLogStep -> cpptest_results.tlog
    [Future: LDRA .exh collection and independent dynamic analysis]
~~~

The experimental step generated a preview before compilation; it did **not** yet prove that the preview replaced the normal compile input or was linked into the resulting VCU test executable.

| Flow point | Work performed and observations |
|---|---|
| Preparation and native instrumentation | Kept harness generation and required Parasoft runtime/stubs; disabled Parasoft coverage only. |
| TestRunnerGenerationStep | Identified the generated C harness (harness_<unit>.c) and shared C++ test runner (cpptest_testrunner.cpp). Generated workspace paths may vary between runs. |
| LDRA CustomStep | Invoked LDRA between test runner generation and CompileStep, while the generated source was available. This established that external LDRA commands can be integrated into the Parasoft flow at a controlled point. |
| Main static analysis | Invoked contestbed.exe on the generated harness using -11q; TBvision displayed test functions and stub callbacks. |
| Instrumentation | Invoked -21q -no_coverage_inst=0 and inspected the generated source preview (ldra_inszt_preview.c). |
| Runtime/compile/link steps | Identified CompileStep, BuildRuntimeLibStep and LinkStep. BuildRuntimeLibStep builds Parasoft runtime support; the test ELF is generated by LinkStep. The actual LDRA-instrumented VCU object and runtime linkage are still to be verified. |
| Debugger preparation | Reviewed simulator config copying and the gen_dscr custom step which generates the debugger script. |
| Test execution/readback | Identified the TASKING debugger invocation, test log handling and existing references to the native coverage log. |

### 3.2 Instrumented source and artifacts already available

The generated C harness was accepted by LDRA and we obtained an actual instrumented C file preview. We inspected the generated macros:

- QQQBITMAPMCDC — present in the generated instrumentation for the selected strategy.
- QQQSINGLEFILE — present in the single-file instrumentation output.
- QQQMAINFL — undefined in the tested C harness; we did not manually force a different value.

The generated C++ test runner supplies the entry point. We need guidance on whether the original tested application units, the generated harness, the runner, or a coordinated LDRA system set should own the LDRA runtime and source mapping. The preview is evidence of successful generation, not of successful runtime integration or valid coverage mapped to the original source.

| Artifact | Role |
|---|---|
| harness_<unit>.c | Generated C harness/tested unit input inspected and analyzed by LDRA. |
| cpptest_testrunner.cpp | C++ runner/driver supplying the test executable entry point. |
| ldra_inszt_preview.c | Instrumented source preview generated by LDRA before compilation. |
| Parasoft BDF and build logs | Identify original compiler options, include paths, macros and actual compilation inputs. |
| LDRA analysis and definition files | Must remain consistent with the instrumented source and associated execution history. |
| <project>Test.elf | Existing simulator test executable; future instrumented object/runtime link must be verified. |
| MConfig, DConfig, OConfig | TASKING simulator configuration files copied after linking. |
| tsim.dscr and DCF | Debugger execution logic and simulator configuration. |
| cpptest_results.tlog | Parasoft test result log. |
| cpptest_results.clog | Referenced by Parasoft's native coverage flow; not an LDRA execution history. |
| .exh | Required LDRA execution history; not yet successfully collected on TASKING. |

### 3.3 Simulator integration point and finalization experiment

The existing gen_dscr CustomStep uses the TJA processor and a debugger-script template. Observed elements:

~~~text
Template:     ${cpptest:cfg_dir}/templates/for_recipes/tsim_dscr.tja
Processor:    ${cpptest:cfg_dir}/../bin/tja
TEST_EXECUTABLE=${project_name}Test.elf
Working dir:  ${cpptest:testware_loc}
Output:       ${cpptest:testware_loc}/tsim.dscr
~~~

The flow supports a DCF configuration property and --sim-config-dir; the latter points at the simulator configuration directory (a dot in the template for TASKING 6.3 or later). The actual debugger invocation receives the ELF and test start index. The flow removes stale test logs at the beginning of execution and later reads the test log.

We investigated whether LDRA history can be uploaded at the end of the existing Parasoft test run. A small separate adapter declared a C-linkage CppTest_Finalize(void) callback with a volatile marker. We confirmed that the generated harness contained the marker assignment and that execution reached the callback breakpoint. The debugger still reported zero after six instruction steps; this demonstrated entry into the callback only, not completion of the assignment or a valid upload. We have not confirmed that CppTest_Finalize is the supported location for LDRA finalization.

The supplied LDRA upload script can clear breakpoints and download the ELF. Invoking it separately after Parasoft execution could restart the program and lose the history of that run. We need a supported approach for extracting LDRA history during the same simulator/debugger session, including the final partial buffer and normal completion.

### 3.4 Questions about the Parasoft custom-flow integration

- Which source should be instrumented: original tested source, generated C harness, or both application and C++ runner as an appropriately configured set? How do we preserve original-source and MC/DC decision mapping rather than report harness-only coverage?
- Which LDRA-generated source files, headers, definition files and runtime modules are required to build the instrumented tested unit? How should we substitute the instrumented file while retaining the original compile flags and test functionality?
- Which source defines QQQMAINFL, how should LDRA runtime ownership be arranged, and how do we avoid duplicate entry points/runtime definitions?
- How should the LDRA runtime initialize and flush its execution history when Parasoft owns main()? Is CppTest_Finalize a supported hook, or is a different termination strategy required?
- Can a supported LDRA debugger-script fragment be incorporated into the generated tsim.dscr so that upload breakpoints can be handled without restarting the target?
- How should the LDRA analysis set and artifact paths be preserved across regenerated testware and multiple test batches so TBvision processes the correct history and application source?

## 4. Standalone TASKING–LDRA project — isolating the upload problem

### 4.1 Why we moved outside Parasoft

We reached the point where the Parasoft custom test flow could supply source to LDRA and generate instrumentation. Instead of immediately adding LDRA runtime linkage and modifying the existing simulator script, we isolated the compiler/runtime/upload dependency in a separate project containing only a C source and C++ entry point. This removed VCU, Parasoft, nested project configuration and TBbuildimport from the reproduction.

The C function returns one when both integer arguments are positive and zero otherwise. The C++ entry point calls it with (1,1), (0,1), and (1,0), saves each result in a volatile variable, and returns normally. This is a minimal MC/DC-oriented exercise of both decision outcomes; no coverage percentage has been measured on TASKING.

The LDRA system set was created, both original units added, main static analysis completed, and both units instrumented using Structure (Bitmap MC/DC). LDRA generated instrumented source and corresponding definition/analysis data.

### 4.2 Reproduction commands

The following is a cleaned reconstruction of the working build sequence, with local paths parameterized. Use a separate sample workspace with the two probe sources and a matching simulator DCF. The commands assume the TASKING and LDRA executables are on PATH and a new LDRA set name is available. The set creation commands are for the first run only.

```bat
set "PROBE=C:\LDRA_Parasoft_PoC\mixed_probe"
set "LDRA_WORK=C:\LDRA_Workarea_C_CPP_10.7.0"
set "TLP=C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore"
set "SETNAME=LDRA_Mixed_Probe_01"
cd /d "%PROBE%"
if not exist obj mkdir obj
start /wait "" contestbed.exe %SETNAME% -create_set=system -1q
start /wait "" contestbed.exe %SETNAME% -add_set_file="%PROBE%\probe_logic.c" -1q
start /wait "" contestbed.exe %SETNAME% -add_set_file="%PROBE%\probe_main.cpp" -1q
start /wait "" contestbed.exe %SETNAME% -11q
start /wait "" contestbed.exe %SETNAME% -21q -no_coverage_inst=0
```

In our installation, LDRA wrote the instrumented sources and corresponding definition files to the workarea. The C source had `QQQMAINFL` undefined. The C++ source defined it and included the port runtime. Check timestamps and retain the matching set data.

```bat
cd /d "%LDRA_WORK%"
cctc --cpu=tc39xb --tasking-sfr --create=object -g -I"%LDRA_WORK%" -I"%TLP%" -o "%PROBE%\obj\probe_logic.o" inszt_probe_logic.c
cctc --cpu=tc39xb --tasking-sfr --create=object -g -I"%LDRA_WORK%" -I"%TLP%" -o "%PROBE%\obj\probe_main.o" inszt_probe_main.cpp
cd /d "%PROBE%\obj"
cctc --cpu=tc39xb --force-c++ -g --verbose -o mixed_probe.elf probe_logic.o probe_main.o
```

Both objects compiled. Warnings included C++ W1097 for an unknown `used` attribute in LDRA code. Linking originally failed with unresolved `_main` (E106). Adding `--force-c++` to the link command resolved that failure. The map contained `upload_execution_history()`, `ldra_upload`, `iter_ldra_message`, `ldra_message` and `ldra_exit_reached`.

Place the TC399 simulator configuration beside the ELF as `mixed_probe.dcf`. The test ran from the object directory without an LDRA subdirectory. Save earlier history and debugger scripts first, since the supplied batch file regenerates the script and removes the previous output.

```bat
call "%TLP%\Vx_tricore_run.bat" mixed_probe mixed_probe.exh
```

**Expected** — The debugger reads one or more blocks, completes the upload and leaves a fresh history that LDRA can process against the matching set.

**Observed** — The script reported downloading the ELF and creating the history file, then printed `ERROR: Read 0 bytes!` and exited. No usable history was collected. Changing the directory where LDRA subsequently looks for history would not explain the zero count at this breakpoint.

### 4.3 Debugger diagnostics

We first reproduced the error with the supplied batch file. We then used diagnostic copies of its generated script. Adding explicit simulator configuration files to the working directory gave the same result.

```bat
dbgtc.exe -c=mixed_probe.dcf --sim-config-dir="." ldra_diag.dscr
hldumptc --disassembly-intermix mixed_probe.elf > mixed_probe_disassembly.txt
dbgtc.exe -c=mixed_probe.dcf --sim-config-dir="." ldra_callsite.dscr
```

The diagnostic scripts are local additions. The first verified that breakpoint 2 was expected and hit. The corrected second script stopped at the full-buffer call site and then at function entry. Addresses below apply only to this exact ELF and must be recalculated after a rebuild.

| Observation | Full-buffer call, 0x80002D70 | Entry to ldra_upload, 0x80002D8E |
|---|---:|---:|
| D0, computed count | 255 | 255 |
| D15, comparison threshold at call | 255 | 255 |
| Debugger evaluation of iter_ldra_message | 0 | 0 |
| First two bytes of ldra_message | 0, 0 | 0, 0 |
| ldra_exit_reached | 0 | 0 |

The port uses a 256-byte buffer and calls `ldra_upload()` when the count reaches 255. The disassembly shows the increment at `0x80002D64` and a store to the counter at `0x80002D66`. The first store resetting the counter inside the upload function appears at `0x80002D90`, after both stops. The zero exit flag is consistent with an intermediate block.

In a separate diagnostic run, reads at `0x90000028` (mapped counter) and `0xB0000028` (tested as an alternate address) both returned zero. The map places the message buffer at `0x90040240`. We have not verified the simulator's address aliasing. A register value alone cannot establish what the debugger should see in memory.

**Request for support** — Please confirm the expected memory mapping, debugger access method, breakpoint placement and optimization settings for this configuration. Is W1097 relevant? Can you provide a reference linker layout or a supported way to verify the count and payload independently? We have not established a cache, optimizer, debugger or instrumentation defect.


## 5. Vendor reference — TC399 QuickBrownFox

After reproducing the zero-byte history failure in our standalone mixed C/C++ project, we tested LDRA's supplied TC399 QuickBrownFox example as a control. Its purpose was to determine whether the failure was specific to our custom source, compiler command, runtime integration, or the independently managed Parasoft flow.

**Result reported from the latest run:** The vendor-provided TC399 example also failed to generate a validated, populated .exh. The history read reported zero bytes and the resulting execution-history file was empty. This was not a VCU or Parasoft run.

| Test | Environment | Result |
|---|---|---|
| Calculator / independent external harness | MinGW | Valid execution history and MC/DC displayed in TBvision |
| Baseline VCU four-test suite | Parasoft + TASKING 6.3r1p10 | All four tests pass without native coverage; not an LDRA-instrumented coverage run |
| Standalone LDRA mixed C/C++ probe | TASKING 6.3r1p10, TC399 simulator | Instrumented source generated, compiled, linked; upload breakpoint reached; history read fails |
| LDRA TC399 QuickBrownFox | TASKING 6.3r1p10, TC399 simulator | Same zero-byte history failure; no validated .exh |

The exact QuickBrownFox command lines, script output and file path should be displayed or supplied during the call. The earlier standalone diagnostic values in section 4 are from the mixed C/C++ probe, not a separate measurement of the QuickBrownFox run.

### Working hypothesis

We suspect an issue in the LDRA TASKING TLP's simulator history-upload implementation or a version-specific compatibility problem. The vendor reference tutorial states that v6.4r1 was tested, whereas we must currently use v6.3r1 Patch 10 to remain compatible with the application and Parasoft's supported toolchain. This is a suspected cause, not a confirmed defect. Simulator configuration, debugger memory-access semantics, linker placement and compiler behavior also need to be ruled out.

A zero-byte history does not establish that a physical target or hardware debug probe is required. The TLP documentation explicitly permits simulator use, and the standalone run reaches the LDRA upload breakpoint.

**Immediate request:** Please help us reproduce a working simulator-only TC399 .exh using TASKING v6.3r1 Patch 10 and confirm that its history is accepted by LDRA Dynamic Coverage Analysis. If the TLP requires a fix, version-specific scripts, linker configuration, runtime updates or alternative supported settings, please identify the required changes.

## 6. Separate workstream — native VCU build import and static analysis

We still require a reliable LDRA application project setup even if instrumentation and test execution will be initiated from Parasoft. TBbuildimport is the intended way to capture the outer TASKING Release build commands, compiler context and source set for application-level static analysis. The nested Parasoft project is a separate test build; the captured Release BTF does not automatically represent the generated Parasoft test executable.

The following import observations are independent of the standalone history failure:

- TBbuildimport imported the application scope into TBvision. The intended ELF target showed 1,318 files and 38 include paths.
- We encountered two BTF targets, with the second apparently derived from compiler arguments. Ignoring -Otxycl caused the extra target name to become -mCRFIklSmNODUQ; ignoring both caused it to become --error-limit=42. The flags are consecutive in the captured arguments. A proper parser configuration is needed; indefinitely excluding flags is not a reliable solution.
- The Vx_tricore merge script attempted to resolve .cproject relative to the BTF output location instead of the application's actual root. A local parent-directory fallback was tested, and TBvision reported an internal software issue with merging enabled after the edit. With merging disabled, loading progressed. Causality has not been established; we should compare with the original vendor script.
- The outer project and nested parasoft/.cproject represent different purposes and build configurations. We need the supported way for LDRA to resolve the outer metadata without changing the repository layout.
- Single-file LDRA static analysis succeeded, including discovery of functions within the tested source. For the larger set, preprocessing took multiple iterations and TBvision displayed one flat source set. Logs reported system dataflow above 100 files and Qualsys above 500 files not being performed, and an eight-core analysis limit. Some individual analyses also failed.

**Questions for LDRA:** Why are two BTFs parsed for one intended ELF target? Which parser configuration should we use for the observed TASKING command-line token sequence? How should the merge script resolve the actual outer Eclipse project? Can LDRA organize source files by component and support meaningful static analysis on a large set without manually duplicating project metadata? Which size limits are configurable, and what analysis partitioning is recommended?

This work can continue in parallel with the .exh troubleshooting. Static analysis of the application does not depend on successfully transferring a runtime execution history.

## 7. Proposed live support-call agenda

| Priority | Live demonstration / question | Desired outcome |
|---|---|---|
| 1 | Show local TC399 QuickBrownFox run and its zero-byte history. Reproduce with vendor assistance. | Determine if the TLP and simulator support TASKING v6.3r1p10; establish a working reference or receive a confirmed support action. |
| 2 | Show the standalone mixed C/C++ probe, instrumented source, map and breakpoint diagnostics. | Resolve or isolate the difference between CPU-computed count and debugger-read zero. |
| 3 | Review Parasoft XML CustomStep and the generated LDRA instrumentation preview. | Identify the supported instrumented compilation input, LDRA runtime owner and debugger history-collection approach for external tests. |
| 4 | Review the VCU Release build import, dual BTFs and .cproject resolution. | Establish a supported application analysis setup independent of Parasoft. |

### Acceptance criteria and next steps

1. Run the vendor-supplied TC399 example on a supported TASKING configuration and produce a fresh, valid, nonempty .exh.
2. Process a matching LDRA-instrumented program's history with Dynamic Coverage Analysis (e.g., the appropriate vendor Dice example or mixed probe). Validate coverage against known executed decisions; a nonempty file alone is insufficient.
3. Return to the Parasoft custom flow. Confirm the correct generated or original source selection, actual instrumented compiler input, exact runtime ownership and link-map symbols.
4. Collect LDRA history within the same Parasoft simulator session while preserving test completion, log handling and final upload. Rerun the four baseline tests; require all four to pass and a fresh history to be accepted by LDRA.
5. Verify that the resulting structural coverage (including MC/DC) maps to the original application source and its decisions, not merely the generated harness. Do not accept cached results or incomplete histories.
6. Independently validate native VCU Release build import, one intended analysis target, correct per-file build context and applicable static analysis phases.
7. Only after local repeatability is proven, move toward a dedicated LDRA GitLab CI job that preserves the existing Parasoft jobs and archives the matching analysis artifacts, test results and coverage. Ceedling aggregation is not part of this first TASKING proof of concept.

## 8. Evidence to have ready for the discussion

- Parasoft duplicated test configuration, disabled native coverage screenshots and four passing baseline tests.
- Custom execution flow XML, generated C harness/runner and the LDRA instrumented source preview; show the experimental insertion point and the downstream compile/link setup.
- Standalone mixed C/C++ probe sources, clean commands, compiler/linker output, instrumented sources, LDRA definition files, matching ELF/map/disassembly, DCF and generated LDRA debugger script.
- Diagnostic debugger scripts and recorded upload breakpoint values, plus the zero-byte output.
- Vendor QuickBrownFox build/run logs, exact command and timestamp/size of the generated history file.
- TBbuildimport target list, sanitized command excerpts, BTF outputs and merge log showing project-path resolution.

Only supply approved artifacts. Preserve matched build files and remove unnecessary proprietary application sources, credentials and unrelated internal paths before external distribution. This is a discussion document based on our investigation notes, not a replacement for the raw experimental logs.

### Technical references

- LDRA Getting Started Tutorial (TASKING VX-toolset TriCore), pp. 3–4 (tested version and supported modes), 10–18 (simulator transfer examples), 20–21 (build settings), 42–47 (dynamic analysis and forced upload).
- LDRA Build Import Guide, pp. 14, 17, 20, 26 (targets, parser options, reparsing and merge invocation).
- LDRA Command Line Guide (independent instrumentation and execution-history management).
- Engineering handoff notes, December 19 and December 21, 2026; latest reported QuickBrownFox reproduction.

