setlocal

rem Get the arguments
set BTF_FILE=%1
set BTF_RETURNLIST=%2
set TESTBED_INI=%3

set TLP_DIR=C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore\
set TBED=C:\LDRA_Toolsuite_C_CPP_10.7.0
set PYTHON_EXE=%TBED%\Utils\Python\python.exe

set PATH=%TBED%;%PATH%
"%PYTHON_EXE%" "%TLP_DIR%Vx_tricore_merge_settings.py" "%BTF_FILE%"
