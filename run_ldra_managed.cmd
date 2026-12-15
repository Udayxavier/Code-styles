@echo off
setlocal EnableExtensions DisableDelayedExpansion
rem LDRA 10.6.0 Calculator - LDRA-managed build and execution experiment.
rem Usage: run_ldra_managed.cmd [project-root] [all or build-only]
rem Optional environment variables: LDRA_BUILD_TYPE, LDRA_SOURCE,
rem LDRA_HOME, MINGW_BIN, LDRA_WORK, LDRA_STARTDIR.
rem Use existing configured LDRA/MinGW CMD environment and GUI compiler setup.
rem No manual GCC compilation, no deletion of existing analysis files.

set "ROOT=%~dp0"
if not "%~1"=="" set "ROOT=%~1"
set "MODE=%~2"
if not defined MODE set "MODE=all"
if /i "%MODE%"=="all" goto :mode_ok
if /i "%MODE%"=="build-only" goto :mode_ok
echo Usage: %~nx0 [project-root] [all or build-only]
exit /b 64

:mode_ok
pushd "%ROOT%" || exit /b 66
set "ROOT=%CD%"
if defined LDRA_HOME set "PATH=%LDRA_HOME%;%PATH%"
if defined MINGW_BIN set "PATH=%MINGW_BIN%;%PATH%"
if not defined LDRA_BUILD_TYPE set "LDRA_BUILD_TYPE=compile"
set "TYPE_OK="
for %%T in (compile build ide host_target makefile project_makefile project_build) do if /i "%LDRA_BUILD_TYPE%"=="%%T" set "TYPE_OK=1"
if /i "%LDRA_BUILD_TYPE%"=="configured" set "TYPE_OK=1"
if not defined TYPE_OK (
  echo Invalid LDRA_BUILD_TYPE: "%LDRA_BUILD_TYPE%"
  popd
  exit /b 64
)
set "SRC=%ROOT%\calculator.c"
if not exist "%SRC%" set "SRC=%ROOT%\src\calculator.c"
if defined LDRA_SOURCE set "SRC=%LDRA_SOURCE%"
for %%F in ("%SRC%") do set "SRC=%%~fF"
set "STARTDIR=%ROOT%"
if defined LDRA_STARTDIR set "STARTDIR=%LDRA_STARTDIR%"
for %%F in ("%STARTDIR%") do set "STARTDIR=%%~fF"
set "BUILDOPT=-build_type=%LDRA_BUILD_TYPE%"
if /i "%LDRA_BUILD_TYPE%"=="configured" set "BUILDOPT="

:choose_log
set "LOG=%ROOT%\ldra_managed_%RANDOM%_%RANDOM%.log"
if exist "%LOG%" goto :choose_log
>"%LOG%" echo LDRA managed experiment: %DATE% %TIME%
if errorlevel 1 (
  echo Could not create log in "%ROOT%".
  popd
  exit /b 73
)
set "STAGE=Preflight"
>>"%LOG%" echo Source: "%SRC%"
>>"%LOG%" echo Start directory: "%STARTDIR%"
>>"%LOG%" echo Build type: %LDRA_BUILD_TYPE%
>>"%LOG%" echo Mode: %MODE%
>>"%LOG%" echo Work directory override: "%LDRA_WORK%"
echo Log: "%LOG%"
echo Source: "%SRC%"
echo Build type: %LDRA_BUILD_TYPE%
if not exist "%SRC%" (
  set "RC=66"
  >>"%LOG%" echo Source not found. Set LDRA_SOURCE to the actual calculator.c path.
  goto :failed
)
where contestbed.exe >>"%LOG%" 2>&1
if errorlevel 1 (
  set "RC=66"
  >>"%LOG%" echo contestbed.exe not on PATH. Configure LDRA_HOME or PATH.
  goto :failed
)
where gcc.exe >>"%LOG%" 2>&1
if errorlevel 1 (
  echo WARNING: gcc.exe not on PATH. LDRA may still use an absolute configured compiler path.
  >>"%LOG%" echo WARNING: gcc.exe not on PATH.
) else (
  gcc.exe --version >>"%LOG%" 2>&1
)
rem Preserve GUI workfile configuration unless explicitly overridden.
rem Same original source, start directory and optional work directory every phase.
call :snapshot BEFORE

set "STAGE=1 - Full static analysis"
call :ldra -112a34567q
if not "%RC%"=="0" goto :failed

set "STAGE=2 - Source instrumentation"
call :ldra -21q -no_coverage_inst=0 -instr_flush
if not "%RC%"=="0" goto :failed

set "STAGE=3 - Build instrumented program"
call :ldra -22q %BUILDOPT%
if not "%RC%"=="0" goto :failed
call :snapshot AFTER_BUILD
if /i "%MODE%"=="build-only" goto :build_done

set "STAGE=4 - Execute instrumented program"
call :ldra -31q %BUILDOPT%
if not "%RC%"=="0" goto :failed
call :snapshot AFTER_EXECUTION

set "STAGE=5 - Dynamic coverage analysis"
rem pang is the corrected candidate from our investigation, not yet validated.
rem No batch_mode_verify_results: we want new results, not skipped phases.
call :ldra -32pang
if not "%RC%"=="0" goto :failed
call :snapshot AFTER_DYNAMIC

echo.
echo All five LDRA phases returned zero.
echo Check the new executable, execution history and fresh coverage report in TBvision.
echo Zero alone does not establish fresh structural coverage or MC/DC.
>>"%LOG%" echo All five phases returned zero; verify report freshness and coverage manually.
goto :done

:build_done
echo.
echo Static analysis, instrumentation and build returned zero.
echo Build-only mode: execution and dynamic analysis were not run.
echo Verify the newly built instrumented executable before proceeding.
>>"%LOG%" echo Build-only mode finished; verify newly built executable.

:done
echo Log: "%LOG%"
popd
exit /b 0

:ldra
echo.
echo [%STAGE%]
>>"%LOG%" echo.
>>"%LOG%" echo [%STAGE%] %DATE% %TIME%
if defined LDRA_WORK goto :ldra_work
>>"%LOG%" echo start "" /wait /b contestbed.exe "%SRC%" %* -startindir="%STARTDIR%"
start "" /wait /b contestbed.exe "%SRC%" %* -startindir="%STARTDIR%" >>"%LOG%" 2>&1
set "RC=%ERRORLEVEL%"
goto :ldra_result

:ldra_work
>>"%LOG%" echo start "" /wait /b contestbed.exe "%SRC%" %* -startindir="%STARTDIR%" -tb_workfiledir="%LDRA_WORK%"
start "" /wait /b contestbed.exe "%SRC%" %* -startindir="%STARTDIR%" -tb_workfiledir="%LDRA_WORK%" >>"%LOG%" 2>&1
set "RC=%ERRORLEVEL%"

:ldra_result
>>"%LOG%" echo Exit code: %RC%
echo Exit code: %RC%
exit /b %RC%

:snapshot
rem Diagnostic inventory only; LDRA may store artifacts outside project root.
>>"%LOG%" echo.
>>"%LOG%" echo ==== Artifact inventory %~1: %DATE% %TIME% ====
dir /s /a:-d /t:w "%ROOT%\inszt_*" "%ROOT%\*.exe" "%ROOT%\*.exh" "%ROOT%\*.ldra" >>"%LOG%" 2>&1
if defined LDRA_WORK dir /s /a:-d /t:w "%LDRA_WORK%\*.exh" "%LDRA_WORK%\*.ldra" >>"%LOG%" 2>&1
exit /b 0

:failed
echo.
echo FAILED: %STAGE% (exit code %RC%)
>>"%LOG%" echo FAILED: %STAGE% (exit code %RC%)
if "%RC%"=="86" echo LDRA build command returned nonzero. Inspect actual compiler or linker diagnostics.
if "%RC%"=="84" echo LDRA could not execute the build command successfully.
if "%RC%"=="85" echo LDRA failed to execute the instrumented program.
if "%RC%"=="82" echo LDRA dynamic coverage analysis incomplete. Check execution history.
if "%RC%"=="103" echo LDRA licensing error.
call :snapshot ON_FAILURE
echo Remaining phases were not run.
echo Review "%LOG%" and LDRA's own build output if it is not in the log.
popd
exit /b %RC%
