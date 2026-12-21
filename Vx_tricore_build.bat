@echo off
setlocal

set conf=%1
if not exist %conf%\ (
  echo =======================================================================
  echo In order to generate the required directories and Makefile this project
  echo must first be built using the TASKING VX-toolset TriCore IDE.
  echo =======================================================================
  ping 127.0.0.1 -n 6 > nul
  goto end
)

cd %conf%
amk clean all
cd ..

:end
