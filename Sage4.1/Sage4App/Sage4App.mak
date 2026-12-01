# Microsoft Developer Studio Generated NMAKE File, Format Version 4.10
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Dynamic-Link Library" 0x0102

!IF "$(CFG)" == ""
CFG=Sage4App - Win32 Pseudo-Debug
!MESSAGE No configuration specified.  Defaulting to Sage4App - Win32\
 Pseudo-Debug.
!ENDIF 

!IF "$(CFG)" != "Sage4App - Win32 Release" && "$(CFG)" !=\
 "Sage4App - Win32 Pseudo-Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "Sage4App.mak" CFG="Sage4App - Win32 Pseudo-Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Sage4App - Win32 Release" (based on\
 "Win32 (x86) Dynamic-Link Library")
!MESSAGE "Sage4App - Win32 Pseudo-Debug" (based on\
 "Win32 (x86) Dynamic-Link Library")
!MESSAGE 
!ERROR An invalid configuration is specified.
!ENDIF 

!IF "$(OS)" == "Windows_NT"
NULL=
!ELSE 
NULL=nul
!ENDIF 
################################################################################
# Begin Project
# PROP Target_Last_Scanned "Sage4App - Win32 Pseudo-Debug"
RSC=rc.exe
MTL=mktyplib.exe
CPP=cl.exe

!IF  "$(CFG)" == "Sage4App - Win32 Release"

# PROP BASE Use_MFC 2
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP BASE Target_Ext "awx"
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Target_Dir ""
# PROP Target_Ext "awx"
OUTDIR=.\Release
INTDIR=.\Release
# Begin Custom Macros
TargetName=Sage4App
# End Custom Macros

ALL : "$(OUTDIR)\Sage4App.awx" "$(MSDEVDIR)\Template\$(TargetName).awx,"

CLEAN : 
	-@erase "$(INTDIR)\Debug.obj"
	-@erase "$(INTDIR)\Sage4App.obj"
	-@erase "$(INTDIR)\Sage4App.pch"
	-@erase "$(INTDIR)\Sage4App.res"
	-@erase "$(INTDIR)\Sage4AppAw.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(OUTDIR)\Sage4App.awx"
	-@erase "$(OUTDIR)\Sage4App.exp"
	-@erase "$(OUTDIR)\Sage4App.lib"
	-@erase  "$(MSDEVDIR)\Template\$(TargetName).awx,"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_WINDLL" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_WINDLL" /D "_AFXDLL" /D "_MBCS" /D "_AFXEXT" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_WINDLL" /D "_AFXDLL" /D "_MBCS" /D "_AFXEXT" /Fp"$(INTDIR)/Sage4App.pch"\
 /Yu"stdafx.h" /Fo"$(INTDIR)/" /c 
CPP_OBJS=.\Release/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
# ADD BASE RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/Sage4App.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/Sage4App.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /dll /machine:I386
# ADD LINK32 /nologo /subsystem:windows /dll /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /dll /incremental:no\
 /pdb:"$(OUTDIR)/Sage4App.pdb" /machine:I386 /out:"$(OUTDIR)/Sage4App.awx"\
 /implib:"$(OUTDIR)/Sage4App.lib" 
LINK32_OBJS= \
	"$(INTDIR)\Debug.obj" \
	"$(INTDIR)\Sage4App.obj" \
	"$(INTDIR)\Sage4App.res" \
	"$(INTDIR)\Sage4AppAw.obj" \
	"$(INTDIR)\StdAfx.obj"

"$(OUTDIR)\Sage4App.awx" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

# Begin Custom Build - Copying custom AppWizard to Template directory...
OutDir=.\Release
TargetPath=.\Release\Sage4App.awx
TargetName=Sage4App
InputPath=.\Release\Sage4App.awx
SOURCE=$(InputPath)

"$(MSDEVDIR)\Template\$(TargetName).awx" : $(SOURCE) "$(INTDIR)" "$(OUTDIR)"
   if not exist $(MSDEVDIR)\Template\nul md $(MSDEVDIR)\Template
   copy "$(TargetPath)" "$(MSDEVDIR)\Template"
   if exist "$(OutDir)\$(TargetName).pdb" copy "$(OutDir)\$(TargetName).pdb"\
  "$(MSDEVDIR)\Template"

# End Custom Build

!ELSEIF  "$(CFG)" == "Sage4App - Win32 Pseudo-Debug"

# PROP BASE Use_MFC 2
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP BASE Target_Ext "awx"
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Target_Dir ""
# PROP Target_Ext "awx"
OUTDIR=.\Debug
INTDIR=.\Debug
# Begin Custom Macros
TargetName=Sage4App
# End Custom Macros

ALL : "$(OUTDIR)\Sage4App.awx" "$(MSDEVDIR)\Template\$(TargetName).awx,"

CLEAN : 
	-@erase "$(INTDIR)\Debug.obj"
	-@erase "$(INTDIR)\Sage4App.obj"
	-@erase "$(INTDIR)\Sage4App.pch"
	-@erase "$(INTDIR)\Sage4App.res"
	-@erase "$(INTDIR)\Sage4AppAw.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\vc40.idb"
	-@erase "$(INTDIR)\vc40.pdb"
	-@erase "$(OUTDIR)\Sage4App.awx"
	-@erase "$(OUTDIR)\Sage4App.exp"
	-@erase "$(OUTDIR)\Sage4App.ilk"
	-@erase "$(OUTDIR)\Sage4App.lib"
	-@erase "$(OUTDIR)\Sage4App.pdb"
	-@erase  "$(MSDEVDIR)\Template\$(TargetName).awx,"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /MD /W3 /Gm /GX /Zi /Od /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_PSEUDO_DEBUG" /D "_WINDLL" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MD /W3 /Gm /GX /Zi /Od /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_PSEUDO_DEBUG" /D "_WINDLL" /D "_AFXDLL" /D "_MBCS" /D "_AFXEXT" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MD /W3 /Gm /GX /Zi /Od /D "WIN32" /D "NDEBUG" /D "_WINDOWS"\
 /D "_PSEUDO_DEBUG" /D "_WINDLL" /D "_AFXDLL" /D "_MBCS" /D "_AFXEXT"\
 /Fp"$(INTDIR)/Sage4App.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/" /Fd"$(INTDIR)/" /c 
CPP_OBJS=.\Debug/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
# ADD BASE RSC /l 0xc09 /d "NDEBUG" /d "_PSEUDO_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "NDEBUG" /d "_PSEUDO_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/Sage4App.res" /d "NDEBUG" /d "_PSEUDO_DEBUG" /d\
 "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/Sage4App.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /dll /incremental:yes /debug /machine:I386
# ADD LINK32 /nologo /subsystem:windows /dll /incremental:yes /debug /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /dll /incremental:yes\
 /pdb:"$(OUTDIR)/Sage4App.pdb" /debug /machine:I386\
 /out:"$(OUTDIR)/Sage4App.awx" /implib:"$(OUTDIR)/Sage4App.lib" 
LINK32_OBJS= \
	"$(INTDIR)\Debug.obj" \
	"$(INTDIR)\Sage4App.obj" \
	"$(INTDIR)\Sage4App.res" \
	"$(INTDIR)\Sage4AppAw.obj" \
	"$(INTDIR)\StdAfx.obj"

"$(OUTDIR)\Sage4App.awx" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

# Begin Custom Build - Copying custom AppWizard to Template directory...
OutDir=.\Debug
TargetPath=.\Debug\Sage4App.awx
TargetName=Sage4App
InputPath=.\Debug\Sage4App.awx
SOURCE=$(InputPath)

"$(MSDEVDIR)\Template\$(TargetName).awx" : $(SOURCE) "$(INTDIR)" "$(OUTDIR)"
   if not exist $(MSDEVDIR)\Template\nul md $(MSDEVDIR)\Template
   copy "$(TargetPath)" "$(MSDEVDIR)\Template"
   if exist "$(OutDir)\$(TargetName).pdb" copy "$(OutDir)\$(TargetName).pdb"\
  "$(MSDEVDIR)\Template"

# End Custom Build

!ENDIF 

MTL_PROJ=/nologo /D "NDEBUG" /win32 

.c{$(CPP_OBJS)}.obj:
   $(CPP) $(CPP_PROJ) $<  

.cpp{$(CPP_OBJS)}.obj:
   $(CPP) $(CPP_PROJ) $<  

.cxx{$(CPP_OBJS)}.obj:
   $(CPP) $(CPP_PROJ) $<  

.c{$(CPP_SBRS)}.sbr:
   $(CPP) $(CPP_PROJ) $<  

.cpp{$(CPP_SBRS)}.sbr:
   $(CPP) $(CPP_PROJ) $<  

.cxx{$(CPP_SBRS)}.sbr:
   $(CPP) $(CPP_PROJ) $<  

################################################################################
# Begin Target

# Name "Sage4App - Win32 Release"
# Name "Sage4App - Win32 Pseudo-Debug"

!IF  "$(CFG)" == "Sage4App - Win32 Release"

!ELSEIF  "$(CFG)" == "Sage4App - Win32 Pseudo-Debug"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\Sage4App.cpp
DEP_CPP_SAGE4=\
	".\Debug.h"\
	".\Sage4App.h"\
	".\Sage4AppAw.h"\
	".\StdAfx.h"\
	

"$(INTDIR)\Sage4App.obj" : $(SOURCE) $(DEP_CPP_SAGE4) "$(INTDIR)"\
 "$(INTDIR)\Sage4App.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\StdAfx.cpp
DEP_CPP_STDAF=\
	".\Debug.h"\
	".\StdAfx.h"\
	

!IF  "$(CFG)" == "Sage4App - Win32 Release"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_WINDLL" /D "_AFXDLL" /D "_MBCS" /D "_AFXEXT" /Fp"$(INTDIR)/Sage4App.pch"\
 /Yc"stdafx.h" /Fo"$(INTDIR)/" /c $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\Sage4App.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ELSEIF  "$(CFG)" == "Sage4App - Win32 Pseudo-Debug"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MD /W3 /Gm /GX /Zi /Od /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_PSEUDO_DEBUG" /D "_WINDLL" /D "_AFXDLL" /D "_MBCS" /D "_AFXEXT"\
 /Fp"$(INTDIR)/Sage4App.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/" /Fd"$(INTDIR)/" /c\
 $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\Sage4App.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sage4AppAw.cpp
DEP_CPP_SAGE4A=\
	".\Debug.h"\
	".\Sage4App.h"\
	".\Sage4AppAw.h"\
	".\StdAfx.h"\
	

"$(INTDIR)\Sage4AppAw.obj" : $(SOURCE) $(DEP_CPP_SAGE4A) "$(INTDIR)"\
 "$(INTDIR)\Sage4App.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Debug.cpp
DEP_CPP_DEBUG=\
	".\Debug.h"\
	".\StdAfx.h"\
	

"$(INTDIR)\Debug.obj" : $(SOURCE) $(DEP_CPP_DEBUG) "$(INTDIR)"\
 "$(INTDIR)\Sage4App.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sage4App.rc
DEP_RSC_SAGE4AP=\
	".\res\Sage4App.ico"\
	".\res\template.bin"\
	".\template\Basic.pal"\
	".\template\bitmap1.bmp"\
	".\template\confirm.inf"\
	".\template\demo.cpp"\
	".\template\Doc.cpp"\
	".\template\Doc.h"\
	".\template\MainFrm.cpp"\
	".\template\MainFrm.h"\
	".\template\newproj.inf"\
	".\template\ReadMe.txt"\
	".\template\res.h"\
	".\template\res\Doc.ico"\
	".\template\res\root.ico"\
	".\template\res\root.rc2"\
	".\template\resource.h"\
	".\template\root.clw"\
	".\template\root.cpp"\
	".\template\root.h"\
	".\template\root.rc"\
	".\template\std_conn.cpp"\
	".\template\std_conn.h"\
	".\template\StdAfx.cpp"\
	".\template\StdAfx.h"\
	".\template\View.cpp"\
	".\template\View.h"\
	

"$(INTDIR)\Sage4App.res" : $(SOURCE) $(DEP_RSC_SAGE4AP) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


# End Source File
################################################################################
# Begin Source File

SOURCE=.\ReadMe.txt

!IF  "$(CFG)" == "Sage4App - Win32 Release"

!ELSEIF  "$(CFG)" == "Sage4App - Win32 Pseudo-Debug"

!ENDIF 

# End Source File
# End Target
# End Project
################################################################################
