@echo off
setlocal
set DEBUGGER=Simulator
set path=C:\winIDEA\Python;C:\Program Files\TASKING\TriCore v6.3r1\bin;%PATH%
set tlp=C:\LDRA_Toolsuite_C_CPP_10.7.0\Compiler_spec\TASKING\Vx_tricore\
set PYTHONPATH=
set proj=%1
if exist LDRA (
  set txt=LDRA\\%2
  set exe=LDRA\\%proj%.elf
) else (
  set txt=%2
  set exe=%proj%.elf
)
set exit_function=%3
set exit_count=%4
set script="%cd%\ldra.dscr"

if exist %txt% del /F %txt%

echo $elf_file = "%exe%"; > %script%
echo. >> %script%
echo $printnl("Removing any existing breakpoints"); >> %script%
echo $err = $bp_remove(0); >> %script%
echo. >> %script%
echo # Start by ensuring the target is halted >> %script%
echo # ====================================== >> %script%
echo $failed = $halt(); >> %script%
echo if ($failed ^!= "") { >> %script%
echo   $printnl("ERROR: Failed to halt"); >> %script%
echo   goto $DONE; >> %script%
echo } >> %script%
echo. >> %script%
echo # Download the executable with symbols >> %script%
echo # ==================================== >> %script%
echo $printnl("Downloading file: ", $elf_file); >> %script%
echo $failed = $download($elf_file, {"flash" : 1}); >> %script%
echo if ($failed ^!= "") { >> %script%
echo   $printnl("ERROR: Failed to download ", $elf_file); >> %script%
echo   goto $DONE; >> %script%
echo } >> %script%
echo. >> %script%
echo # Open output file >> %script%
echo # ================ >> %script%
echo try { >> %script%
echo   $exh = $stream("%txt%", $stream.$W_FILE); >> %script%
echo   $printnl("Creating file %txt%"); >> %script%
echo } catch ($e, "#IO_ERROR") { >> %script%
echo   $printnl("ERROR Can't create file %txt%"); >> %script%
echo   goto $DONE; >> %script%
echo } >> %script%
echo. >> %script%

echo # Set breakpoint on ldra_upload >> %script%
echo # ============================= >> %script%
echo $ldra_upload_address = $evaluate("ldra_upload", {}, $failed); >> %script%
echo if ($failed ^!= "") { >> %script%
echo   $printnl("failed to get address of ldra_upload"); >> %script%
echo   goto $DONE; >> %script%
echo } >> %script%
echo $ldra_upload = $number($ldra_upload_address); >> %script%
echo $bp = $bp_code_add ($addr("", $ldra_upload), {"enabled" : 1, "method" : "any"}, $failed); >> %script%
echo. >> %script%
echo $ldra_exit_reached = $evaluate("ldra_exit_reached", {}, $failed); >> %script%
echo if ($failed ^!= "") { >> %script%
echo   $printnl("failed to get address of ldra_exit_reached"); >> %script%
echo   goto $DONE; >> %script%
echo } >> %script%
echo. >> %script%

echo # Run until a breakpoint is hit >> %script%
echo # ============================= >> %script%
echo while ( $ldra_exit_reached == "0" ) { >> %script%
echo   $continue(); >> %script%
echo   $iter = $evaluate("iter_ldra_message", {}, $failed); >> %script%
echo   if ($failed ^!= "") { >> %script%
echo     $printnl("failed to read iter_ldra_message"); >> %script%
echo     goto $DONE; >> %script%
echo   } >> %script%
echo   if ($iter ^!= "0") { >> %script%
echo     $printnl("Reading ", $iter, " bytes"); >> %script%
echo     for ($i=0; $i^<$number($iter); $i++) { >> %script%
echo       $ad = "ldra_message[" + $string($i,"u") + "]"; >> %script%
echo       $msg = $chr($number($evaluate($ad, {}, $failed))); >> %script%
echo       $exh.$puts($msg); >> %script%
echo     } >> %script%
echo   } else { >> %script%
echo     $printnl("ERROR: Read 0 bytes!"); >> %script%
echo     goto $DONE; >> %script%
echo   } >> %script%
echo   $ldra_exit_reached = $evaluate("ldra_exit_reached", {}, $failed); >> %script%
echo } >> %script%
echo. >> %script%
echo $printnl("Writing to file ", "%txt%"); >> %script%
echo $exh.$close(); >> %script%
echo. >> %script%
echo $DONE: >> %script%
echo $printnl("Exiting"); >> %script%


if "%DEBUGGER%"=="BlueBox" (
  @echo on
  if exist %proj%.xjrf python %TLP%BlueBox_run_repeat.py %proj% %txt% %exit_function% %exit_count%
  @echo off
) else (
  @echo on
  if exist %proj%.dcf dbgtc.exe -c=%proj%.dcf %script%
  @echo off
)
