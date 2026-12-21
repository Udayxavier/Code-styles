set "PATH=C:\Program Files\TASKING\TriCore v6.3r1\ctc\bin;%PATH%"

set "LDRA_WORK=C:\LDRA_Workarea_C_CPP_10.7.0"

set "LDRA_TLP=C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore"

mkdir C:\LDRA_Parasoft_PoC\mixed_probe\obj

cd /d "%LDRA_WORK%"


cctc --cpu=tc39xb --tasking-sfr --create=object -g -I"%LDRA_WORK%" -I"%LDRA_TLP%" -o "C:\LDRA_Parasoft_PoC\mixed_probe\obj\probe_logic.o" inszt_probe_logic.c

cctc --cpu=tc39xb --tasking-sfr --create=object -g -I"%LDRA_WORK%" -I"%LDRA_TLP%" -o "C:\LDRA_Parasoft_PoC\mixed_probe\obj\probe_main.o" inszt_probe_main.cpp

dir C:\LDRA_Parasoft_PoC\mixed_probe\obj
