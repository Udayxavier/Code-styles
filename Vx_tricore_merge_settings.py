#-----------------------------------------------------------------------------------
# Called from TBbuildImport, passing btf_file as argument 
# Trims the btf file and adds necessary build options
# 
# Author : M.W.Richardson   
# Date   : 21/03/2026
# 
# Copyright (C) 2026 Liverpool Data Research Associates
#-----------------------------------------------------------------------------------

import sys
import os
import fnmatch


# ----------------------------------------------------------------------------------
# Function to remove a section
#
# Removes the entire section including the # Begin and # End
# ----------------------------------------------------------------------------------
def remove_section(btf_file,section,log):
  log.write ( 'removing section ' + section + ' \n' )
  
  lines = ''
  bSearchSection = True
  with open(btf_file,'r') as btf:
    for line in btf:
      if bSearchSection == True:
        # Searching for the start of the section
        if ('# Begin ' + section) in line:
          bSearchSection = False
        else:
          lines = lines + line
      else:
        # Ignore everything until the end of the section
        if ('# End ' + section) in line:
          bSearchSection = True
  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to remove relative files
#
# Remove all lines that contain RelativeFile =
# ----------------------------------------------------------------------------------
def remove_relative_files(btf_file,log):
  log.write ( 'removing relative files\n' )
  lines = ''
  with open(btf_file,'r') as btf:
    for line in btf:
      if not 'RelativeFile = ' in line:
        lines = lines + line
  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to set GENERATED_BY
#
# Sets GENERATED_BY = Vx_tricore_merge_settings
# ----------------------------------------------------------------------------------
def set_generated_by(btf_file,log):
  log.write ( 'setting GENERATED_BY\n' )
  lines = ''
  bFound = False
  with open(btf_file,'r') as btf:
    for line in btf:
      if bFound == False:
        if 'GENERATED_BY = ' in line:
          pos = line.find('GENERATED_BY = ')
          line = line[:pos+15] + 'Vx_tricore_merge_settings\n'
          bFound = True
      lines = lines + line
  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to remove comments
#
# Remove all lines that start with $
# ----------------------------------------------------------------------------------
def remove_comments(btf_file,log):
  log.write ( 'removing comments\n' )
  lines = ''
  with open(btf_file,'r') as btf:
    for line in btf:
      if not line.startswith('$'):
        lines = lines + line
  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to pretty format the file
#
# Remove redundant empty lines and correct any missing spaces in "# Begin" & "# End"
# Remove crlf after # End Declarations
# ----------------------------------------------------------------------------------
def pretty_format(btf_file,log):
  log.write ( 'pretty format\n' )
  lines = ''
  with open(btf_file,'r') as btf:
    for line in btf:
      line = line.replace('#Begin','# Begin')
      line = line.replace('#End','# End')
      if not(line == '\n'):
        if ('# Begin Testbed Set' in line):
          lines = lines + '\n'
        else:
          if ('# End Declarations\n' in line):
            line = line[:-1]
        lines = lines + line
        if ('# End ' in line) or ('GENERATED_BY = ' in line):
          lines = lines + '\n'
  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to remove lines
#
# Removes all lines that contain a string in the filter
# ----------------------------------------------------------------------------------
def remove_lines(btf_file,filter,log):
  log.write ( 'removing lines\n' )
  lines = ''
  with open(btf_file,'r') as btf:
    for line in btf:
      bFound = False
      for item in filter:
        if item in line:
          bFound = True
      if bFound == False:
        lines = lines + line
  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to update the Options section
#
# Add options for the project
# ----------------------------------------------------------------------------------
def update_options_section(btf_file, proj_dir, proj_name, log):
  log.write ( 'updating options section\n' )
  lines = ''
  with open(btf_file,'r') as btf:
    for line in btf:
      if 'exe_dir =' in line:
        exe_dir = line[13:-1]
      # Ignore any lines that were added previously by this script
      if not ('project' in line): 
        if ('# End Options') in line:
          # Insert additional options
          #Project file only exists if the project is made via VX-Tricore IDE, this is not required to use the compiler and the TLP
          if os.path.exists ( proj_dir + '.cproject'): 
            lines = lines + '     project_name = ' + proj_dir + '.cproject\n'
          lines = lines + '     project = T\n'
          if os.path.exists ( proj_dir + '.cproject'):
            lines = lines + '     dot_net_project_macro = $PROJ_DIR$:' + proj_dir + '\n'
          lines = lines + '     dot_net_project_macro = $PROJ_FNAME$:' + '.cproject\n'
          lines = lines + '     dot_net_project_macro = $PROJ_PATH$:' + proj_dir + '.cproject\n'
          lines = lines + '     project_macro = $(ProjectDir):' + proj_dir + '\n'
          lines = lines + '     project_macro = $(ProjectName):' + proj_name + '\n'
          lines = lines + '     unexpanded_inc_action = 2\n'
        lines = lines + line

  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to update the Includes section
#
# Searches for all nested *memmap.h files and adds them as type 300
# ----------------------------------------------------------------------------------
def update_includes_section(btf_file, proj_dir, log):
  log.write ( 'updating includes section\n' )
  
  # Find all nested *memmap.h files in the project directory
  memmaps = []
  log.write ('  looking for *memmap.h in : ' + proj_dir + '\n')
  for root, dirnames, filenames in os.walk(proj_dir):
    for filename in fnmatch.filter(filenames, '*memmap.h'):
      memmaps.append(filename)
      log.write ('  file : ' + filename + '\n')

  # Also look in the source files directory
  acc = ''
  with open(btf_file,'r') as btf:
    for line in btf:
      if ' File = ' in line:
        beg_pos = line.find('File = ')
        end_pos = line.find('\\Components')
        if ((beg_pos != 0) and (end_pos != 0)):
          acc = line[beg_pos+7:end_pos]
          break
  btf.close()
  
  log.write ('  looking for *memmap.h in : ' + acc + '\n')
  for root, dirnames, filenames in os.walk(acc):
    for filename in fnmatch.filter(filenames, '*memmap.h'):
      memmaps.append(filename)
      log.write ('  file : ' + filename + '\n')

  # Remove any duplicates
  memmaps = list( dict.fromkeys(memmaps) )

  lines = ''
  with open(btf_file,'r') as btf:
    for line in btf:
      if '# End Sysearch Include File Entries' in line:
        log.write ('  Found # End Sysearch\n')
        lines = lines + '$ Ignore all MemMap.h files\n'
        for memmap in memmaps:
          lines = lines + '     IgnoreInclude_300 = ' + memmap + '\n'
      lines = lines + line
  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to update the Common Preprocessor Macros section
#
# Ensure that the options for the TASKING compiler are present
# ----------------------------------------------------------------------------------
def update_macros_section(btf_file, log):
  log.write ( 'updating macros section\n' )
  lines = ''
  bExists = False
  with open(btf_file,'r') as btf:
    for line in btf:
      if '#define __TASKING__' in line:
        bExists = True
        log.write ( 'macro: __TASKING__ exists\n' )
      else:
        if bExists == False:
          if '# End Common Preprocessor Macros' in line:
            log.write ( 'Common Preprocessor Macros exist\n' )
            # macro doesn't exist, but the section does
            lines = lines + '       MacroEntryGSppv = #define __TASKING__ 1\n'
            lines = lines + '       MacroEntryGSppv = #define __CTC__ 1\n'
            lines = lines + '       MacroEntryGSppv = #define __STDC_VERSION__ 199901L\n'
            bExists = True
          if '# End Sysppvar Preprocessor Macros' in line:
            if bExists == False:
              log.write ( 'adding Common Preprocessor Macros\n' )
              lines = lines + '     # Begin Common Preprocessor Macros\n'
              lines = lines + '       MacroEntryGSppv = #define __TASKING__ 1\n'
              lines = lines + '       MacroEntryGSppv = #define __CTC__ 1\n'
              lines = lines + '       MacroEntryGSppv = #define __STDC_VERSION__ 199901L\n'
              lines = lines + '     # End Common Preprocessor Macros\n'
              bExists = True
        if '# Begin Options' in line:
          if bExists == False:
            log.write ( 'no Macros exist\n' )
            # There are no macros at all, so add the macro section
            lines = lines + '   # Begin Preprocessor Macros\n'
            lines = lines + '     # Begin Common Preprocessor Macros\n'
            lines = lines + '       MacroEntryGSppv = #define __TASKING__ 1\n'
            lines = lines + '       MacroEntryGSppv = #define __CTC_ 1\n'
            lines = lines + '       MacroEntryGSppv = #define __STDC_VERSION__ 199901L\n'
            lines = lines + '     # End Common Preprocessor Macros\n'
            lines = lines + '   # End Preprocessor Macros\n'
            bExists = True
          
      lines = lines + line

  btf.close()

  # Update the file
  with open(btf_file,'w') as btf:
    btf.write( lines )
  btf.close()
  return
# ----------------------------------------------------------------------------------


# ----------------------------------------------------------------------------------
# Function to trim a btf file
# ----------------------------------------------------------------------------------
def trim_btf(btf_file, project_dir, project_name, cproj, log):
  log.write ( "file: " + btf_file + '\n')
  
  remove_comments        (btf_file, log)
  set_generated_by       (btf_file, log)
  remove_section         (btf_file, 'Build Commands', log)
  update_includes_section(btf_file, project_dir, log)
  update_macros_section  (btf_file, log)
  if (os.path.isfile(cproj)):
    update_options_section (btf_file, project_dir, project_name, log)
  remove_relative_files  (btf_file, log)
  remove_lines           (btf_file, ['TARGET_TYPE','compiler_','gensysppvar_run','gensysppvar_retcode','nb_object_extension','tbbuildimport_data_zip','exe_append'], log)
  pretty_format          (btf_file, log)
  
  log.write ('\n')
  return
# ----------------------------------------------------------------------------------


# Create a log file
# -----------------
log = open('Vx_tricore_merge_settings.log','w')

# Get all the passed arguments
# ----------------------------
if not len(sys.argv) == 2:
  log.write('*** Error: Incorrect number of arguments! Usage: ' + sys.argv[0] + ' btf_file\n' )
  sys.exit(1)

btf_file = sys.argv[1]

log.write ('btf file = ' + btf_file + '\n\n')

# Get project name and project directory
btf_file = btf_file.replace('/','\\')
beg_pos = btf_file.rfind('\\')
if ('.elf.btf' in btf_file):
  end_pos = btf_file.rfind('.elf.btf')
else:
  end_pos = btf_file.rfind('.a.btf')

project_name = btf_file[beg_pos+1:end_pos]
project_dir = btf_file[:beg_pos]

log.write ('project_name = ' + project_name + '\n')
log.write ('project_dir = ' + project_dir + '\n\n')

cproj = project_dir + os.sep + '.cproject'
log.write ('cproj = ' + cproj + '\n\n')
if (os.path.isfile(cproj)):
  log.write ('Found the file: ' + cproj + '\n')
else:
  log.write ('Unable to find the file: ' + cproj + '\n')
  # Try adding the project directory
  project_dir = project_dir + os.sep + project_name + os.sep
  cproj = project_dir + '.cproject'
  if (os.path.isfile(cproj)):
    log.write ('Found the file: ' + cproj + '\n')
  else:
    log.write ('Unable to find the file: ' + cproj + '\n')
    project_dir = btf_file[:beg_pos]

log.write ('\nproject_name = ' + project_name + '\n')
log.write ('project_dir = ' + project_dir + '\n\n')

trim_btf(btf_file, project_dir, project_name, cproj, log)
