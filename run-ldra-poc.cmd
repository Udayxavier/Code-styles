@echo off
setlocal EnableExtensions DisableDelayedExpansion
pushd "%~dp0" || exit /b 1
set "ROOT=%CD%"
set "LOG=%ROOT%\ldra_analysis.log"
set "PATH=C:\MinGW\bin;C:\MinGW\lib\gcc-lib\mingw32\3.2;%PATH%"
set "SOURCE=src\calculator.c"
set "HARNESS=tests\test_calculator.c"
set "INS="
set "RC=1"
>"%LOG%" echo LDRA external harness PoC - %DATE% %TIME%
echo Running LDRA workflow. Log: "%LOG%"
call :workflow >>"%LOG%" 2>&1
set "RC=%ERRORLEVEL%"
>>"%LOG%" echo Final workflow exit code: %RC% - %DATE% %TIME%
type "%LOG%"
echo Log saved to "%LOG%"
popd
exit /b %RC%

:workflow
@echo on
where gcc || exit /b 1
where cc1 || exit /b 1
where Contestbed || exit /b 1
gcc --version
if not exist "%SOURCE%" exit /b 1
if not exist "%HARNESS%" exit /b 1
if not exist build mkdir build
rem Refuse stale instrumentation or history; do not silently delete evidence.
if exist "src\inszt_calculator.c" goto :stale
if exist "inszt_calculator.c" goto :stale
if exist "instrumented_cli\inszt_calculator.c" goto :stale
if exist "tests\inszt_test_calculator.c" goto :stale
if exist "*.exh" goto :stale
if exist "src\*.exh" goto :stale
if exist "execution_history\*.exh" goto :stale
if exist "instrumented_cli\*.exh" goto :stale
if exist "build\*.exh" goto :stale
if exist "tests\*.exh" goto :stale
call build-baseline.cmd
if errorlevel 1 exit /b %ERRORLEVEL%
if not exist build\test.exe exit /b 1
build\test.exe
if errorlevel 1 exit /b %ERRORLEVEL%
echo STATIC ANALYSIS %DATE% %TIME%
start "" /b /wait Contestbed "%SOURCE%" -112a34567q
set "STEP_RC=%ERRORLEVEL%"
echo Static analysis exit code: %STEP_RC%
if not "%STEP_RC%"=="0" exit /b %STEP_RC%
echo INSTRUMENTATION %DATE% %TIME%
start "" /b /wait Contestbed "%SOURCE%" -212q -thisdir
set "STEP_RC=%ERRORLEVEL%"
echo Instrumentation exit code: %STEP_RC%
if not "%STEP_RC%"=="0" exit /b %STEP_RC%
dir /s /b inszt*.c
if exist "inszt_calculator.c" set "INS=inszt_calculator.c"
if exist "src\inszt_calculator.c" if not defined INS set "INS=src\inszt_calculator.c"
if exist "instrumented_cli\inszt_calculator.c" if not defined INS set "INS=instrumented_cli\inszt_calculator.c"
if not defined INS goto :noins
gcc -B C:/MinGW/lib/gcc-lib/mingw32/3.2/ -O0 -Wall -I src "%INS%" "%HARNESS%" -o build\test_instrumented.exe
if errorlevel 1 exit /b %ERRORLEVEL%
build\test_instrumented.exe
if errorlevel 1 exit /b %ERRORLEVEL%
dir /s /t:w *.exh
rem Require fresh nonempty history in project root, as selected by -thisdir.
set "HISTORY="
for %%F in (calculator*.exh) do if exist "%%F" if %%~zF GTR 0 set "HISTORY=%%F"
if not defined HISTORY goto :nohistory
echo DYNAMIC ANALYSIS %DATE% %TIME%
rem Use command reference's complete -312panq and manual's -exhdir.
start "" /b /wait Contestbed "%SOURCE%" -312panq -dyninit -exhdir="%ROOT%"
set "STEP_RC=%ERRORLEVEL%"
echo Dynamic analysis exit code: %STEP_RC%
if not "%STEP_RC%"=="0" exit /b %STEP_RC%
echo CLI returned zero. Verify actual dynamic report in TBvision; zero alone is insufficient.
powershell -NoProfile -Command "Get-ChildItem -LiteralPath . -Recurse -File | Sort-Object LastWriteTime -Descending | Select-Object -First 25 LastWriteTime,Length,FullName | Format-Table -AutoSize"
@echo off
exit /b 0

:stale
@echo off
echo ERROR: Old instrumentation or execution history detected. Archive or clean generated files before rerunning.
exit /b 2
:noins
@echo off
echo ERROR: Expected inszt_calculator.c not found. Inspect generated source names and LDRA settings.
exit /b 3
:nohistory
@echo off
echo ERROR: No nonempty calculator execution history in project root. Inspect the listed paths and LDRA instrumentation configuration.
exit /b 4
