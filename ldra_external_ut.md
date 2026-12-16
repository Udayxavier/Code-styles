# LDRA External Unit Testing — Windows CLI

**Validated:** December 15, 2026 | LDRA 10.6.0 | MinGW GCC 3.2

Calculator PoC: all 3 instrumented tests passed; 100% across all reported structural coverage metrics, including MC/DC. All build, execution and analysis phases ran through CLI; TBvision was used only to verify results.

## 1. Environment and baseline

Run from Windows CMD with the existing LDRA license and MinGW configuration.

```cmd
set "LDRA_HOME=C:\LDRA_Toolsuite_C_CPP_10.6.0"
set "PATH=%LDRA_HOME%;C:\MinGW\bin;%SystemRoot%\System32;%PATH%"
where Contestbed.exe
where gcc.exe
gcc --version
cd /d "%USERPROFILE%\Desktop\LDRA-External-Harness-PoC"
call build-baseline.cmd
call run-baseline.cmd
```

## 2. Static analysis and instrumentation

```cmd
start /wait Contestbed src\calculator.c -112a34567q
echo %ERRORLEVEL%
start /wait Contestbed src\calculator.c -21q
echo %ERRORLEVEL%
```

## 3. External compilation and unit test execution

```cmd
gcc -O0 -Wall -I src "C:\LDRA_Workarea_C_CPP_10.6.0\inszt_calculator.c" tests\test_calculator.c -o build\test_ldra.exe
if exist calculator_1.exh ren calculator_1.exh calculator_1_%RANDOM%.bak
build\test_ldra.exe
echo %ERRORLEVEL%
dir /s /t:w *.exh
type calculator_1.exh
```

Expected: 3 tests, 0 failures; a fresh, nonempty `calculator_1.exh` in the project root (136 bytes in the validated run).

## 4. Transfer execution history and run dynamic analysis

```cmd
copy /-Y calculator_1.exh "C:\LDRA_Workarea_C_CPP_10.6.0\"
start "" /b /wait Contestbed src\calculator.c -32pang > dynamic_analysis.log 2>&1
echo %ERRORLEVEL%
type dynamic_analysis.log
```

If prompted, overwrite only the previous history belonging to this Calculator run. Confirm the log shows execution-history validation, Dynamic Coverage Analysis and Dynamic Coverage Report generation. Open the existing results in TBvision without running analysis again.

## 5. Required file locations

| File | Location |
|---|---|
| `calculator.c` | Project `src\` |
| `test.exe`, `test_ldra.exe` | Project `build\` |
| `inszt_calculator.c` | `C:\LDRA_Workarea_C_CPP_10.6.0\` |
| `calculator_1.exh` | Generated in project root; copy to LDRA work area root before dynamic analysis |
| `calculator_1.ldra` | LDRA work area `Tbwrkfls\` |
| Coverage reports | LDRA work area `Tbwrkfls\calculator_1_reports\` |

## 6. Watch-outs for Parasoft integration

- **EXH placement:** Contestbed switches to its configured work area. Leaving the `.exh` in the project root caused the missing execution-phase dependency error. Copy the matching fresh history to the work area root, not `Tbwrkfls`. Preserve the original.
- **External build:** Compile LDRA-generated source in place of the original production source. Skip LDRA native build (`-22q`) and execution (`-31q`); native build failed with exit 86 due to an object-file path mismatch. Parasoft should remain responsible for compilation, linking and simulator execution.
- **Parasoft test flow:** Disable native Parasoft coverage in a duplicated configuration, retaining harness and stubs. Candidate instrumentation point: after `TestRunnerGenerationStep`, before `CompileStep`. Validate actual compile inputs, TASKING compatibility, LDRA runtime linkage and simulator EXH extraction.
- **Verification:** Use `-32pang` (not `panq`). Exit code 0 alone is insufficient: check the log and fresh coverage results. Run project-relative commands from the project root and stop on failures.
- **Version control / CI:** Version-control the commands and approved configurations; retain generated histories, reports and logs as artifacts. Isolate work areas for concurrent runs. This CLI PoC provides a foundation while awaiting the LDRA Automation Toolkit.

Calculator workflow validated on the existing installation; clean-environment reproduction and Parasoft/TASKING integration remain pending.
