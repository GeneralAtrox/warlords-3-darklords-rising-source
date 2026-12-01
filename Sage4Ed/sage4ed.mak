# Microsoft Developer Studio Generated NMAKE File, Format Version 4.10
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

!IF "$(CFG)" == ""
CFG=sage4ed - Win32 Debug
!MESSAGE No configuration specified.  Defaulting to sage4ed - Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "sage4ed - Win32 Debug" && "$(CFG)" !=\
 "sage4ed - Win32 Release"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "sage4ed.mak" CFG="sage4ed - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "sage4ed - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE "sage4ed - Win32 Release" (based on "Win32 (x86) Application")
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
# PROP Target_Last_Scanned "sage4ed - Win32 Debug"
CPP=cl.exe
RSC=rc.exe
MTL=mktyplib.exe

!IF  "$(CFG)" == "sage4ed - Win32 Debug"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "WinDebug"
# PROP BASE Intermediate_Dir "WinDebug"
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "WinDebug"
# PROP Intermediate_Dir "WinDebug"
OUTDIR=.\WinDebug
INTDIR=.\WinDebug

ALL : "$(OUTDIR)\sage4ed.exe"

CLEAN : 
	-@erase "$(INTDIR)\addbugt.obj"
	-@erase "$(INTDIR)\addbutt.obj"
	-@erase "$(INTDIR)\addimag.obj"
	-@erase "$(INTDIR)\addlist.obj"
	-@erase "$(INTDIR)\addstr.obj"
	-@erase "$(INTDIR)\BMP.OBJ"
	-@erase "$(INTDIR)\dnewproj.obj"
	-@erase "$(INTDIR)\editbmap.obj"
	-@erase "$(INTDIR)\EditBugt.obj"
	-@erase "$(INTDIR)\editbutc.obj"
	-@erase "$(INTDIR)\editbute.obj"
	-@erase "$(INTDIR)\editbutg.obj"
	-@erase "$(INTDIR)\editbutp.obj"
	-@erase "$(INTDIR)\editbutr.obj"
	-@erase "$(INTDIR)\editbutt.obj"
	-@erase "$(INTDIR)\editcons.obj"
	-@erase "$(INTDIR)\editdlog.obj"
	-@erase "$(INTDIR)\editdoc.obj"
	-@erase "$(INTDIR)\editfont.obj"
	-@erase "$(INTDIR)\edithsb.obj"
	-@erase "$(INTDIR)\editicon.obj"
	-@erase "$(INTDIR)\editimag.obj"
	-@erase "$(INTDIR)\editlbg.obj"
	-@erase "$(INTDIR)\editlbox.obj"
	-@erase "$(INTDIR)\editline.obj"
	-@erase "$(INTDIR)\editmm.obj"
	-@erase "$(INTDIR)\editpath.obj"
	-@erase "$(INTDIR)\editrect.obj"
	-@erase "$(INTDIR)\editscrn.obj"
	-@erase "$(INTDIR)\editshad.obj"
	-@erase "$(INTDIR)\editstr.obj"
	-@erase "$(INTDIR)\editstrc.obj"
	-@erase "$(INTDIR)\editstrv.obj"
	-@erase "$(INTDIR)\editview.obj"
	-@erase "$(INTDIR)\ExtractStrings.obj"
	-@erase "$(INTDIR)\GIF.OBJ"
	-@erase "$(INTDIR)\ICO.OBJ"
	-@erase "$(INTDIR)\newview.obj"
	-@erase "$(INTDIR)\PCX.OBJ"
	-@erase "$(INTDIR)\pics32.obj"
	-@erase "$(INTDIR)\project.obj"
	-@erase "$(INTDIR)\resfile.obj"
	-@erase "$(INTDIR)\sage4dlg.obj"
	-@erase "$(INTDIR)\sage4ed.obj"
	-@erase "$(INTDIR)\sage4ed.pch"
	-@erase "$(INTDIR)\sage4ed.res"
	-@erase "$(INTDIR)\setdef.obj"
	-@erase "$(INTDIR)\stdafx.obj"
	-@erase "$(INTDIR)\vc40.idb"
	-@erase "$(INTDIR)\vc40.pdb"
	-@erase "$(INTDIR)\viewobj.obj"
	-@erase "$(INTDIR)\viewtool.obj"
	-@erase "$(OUTDIR)\sage4ed.exe"
	-@erase "$(OUTDIR)\sage4ed.ilk"
	-@erase "$(OUTDIR)\sage4ed.pdb"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /MD /W3 /GX /Zi /Od /D "_DEBUG" /D "WIN32" /D "_WINDOWS" /D "_MBCS" /D "_AFXDLL" /FR /Yu"stdafx.h" /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /Zi /O2 /D "_DEBUG" /D "WIN32" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# SUBTRACT CPP /Fr
CPP_PROJ=/nologo /MDd /W3 /Gm /GX /Zi /O2 /D "_DEBUG" /D "WIN32" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/sage4ed.pch" /Yu"stdafx.h"\
 /Fo"$(INTDIR)/" /Fd"$(INTDIR)/" /c 
CPP_OBJS=.\WinDebug/
CPP_SBRS=.\.
# ADD BASE RSC /l 0x409 /d "_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/sage4ed.res" /d "_DEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/sage4ed.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /debug /machine:I386
# SUBTRACT BASE LINK32 /pdb:none
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386
# SUBTRACT LINK32 /pdb:none
LINK32_FLAGS=/nologo /subsystem:windows /incremental:yes\
 /pdb:"$(OUTDIR)/sage4ed.pdb" /debug /machine:I386 /out:"$(OUTDIR)/sage4ed.exe" 
LINK32_OBJS= \
	"$(INTDIR)\addbugt.obj" \
	"$(INTDIR)\addbutt.obj" \
	"$(INTDIR)\addimag.obj" \
	"$(INTDIR)\addlist.obj" \
	"$(INTDIR)\addstr.obj" \
	"$(INTDIR)\BMP.OBJ" \
	"$(INTDIR)\dnewproj.obj" \
	"$(INTDIR)\editbmap.obj" \
	"$(INTDIR)\EditBugt.obj" \
	"$(INTDIR)\editbutc.obj" \
	"$(INTDIR)\editbute.obj" \
	"$(INTDIR)\editbutg.obj" \
	"$(INTDIR)\editbutp.obj" \
	"$(INTDIR)\editbutr.obj" \
	"$(INTDIR)\editbutt.obj" \
	"$(INTDIR)\editcons.obj" \
	"$(INTDIR)\editdlog.obj" \
	"$(INTDIR)\editdoc.obj" \
	"$(INTDIR)\editfont.obj" \
	"$(INTDIR)\edithsb.obj" \
	"$(INTDIR)\editicon.obj" \
	"$(INTDIR)\editimag.obj" \
	"$(INTDIR)\editlbg.obj" \
	"$(INTDIR)\editlbox.obj" \
	"$(INTDIR)\editline.obj" \
	"$(INTDIR)\editmm.obj" \
	"$(INTDIR)\editpath.obj" \
	"$(INTDIR)\editrect.obj" \
	"$(INTDIR)\editscrn.obj" \
	"$(INTDIR)\editshad.obj" \
	"$(INTDIR)\editstr.obj" \
	"$(INTDIR)\editstrc.obj" \
	"$(INTDIR)\editstrv.obj" \
	"$(INTDIR)\editview.obj" \
	"$(INTDIR)\ExtractStrings.obj" \
	"$(INTDIR)\GIF.OBJ" \
	"$(INTDIR)\ICO.OBJ" \
	"$(INTDIR)\newview.obj" \
	"$(INTDIR)\PCX.OBJ" \
	"$(INTDIR)\pics32.obj" \
	"$(INTDIR)\project.obj" \
	"$(INTDIR)\resfile.obj" \
	"$(INTDIR)\sage4dlg.obj" \
	"$(INTDIR)\sage4ed.obj" \
	"$(INTDIR)\sage4ed.res" \
	"$(INTDIR)\setdef.obj" \
	"$(INTDIR)\stdafx.obj" \
	"$(INTDIR)\viewobj.obj" \
	"$(INTDIR)\viewtool.obj"

"$(OUTDIR)\sage4ed.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ELSEIF  "$(CFG)" == "sage4ed - Win32 Release"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "WinRel"
# PROP BASE Intermediate_Dir "WinRel"
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "WinRel"
# PROP Intermediate_Dir "WinRel"
OUTDIR=.\WinRel
INTDIR=.\WinRel

ALL : "$(OUTDIR)\sage4ed.exe"

CLEAN : 
	-@erase "$(INTDIR)\addbugt.obj"
	-@erase "$(INTDIR)\addbutt.obj"
	-@erase "$(INTDIR)\addimag.obj"
	-@erase "$(INTDIR)\addlist.obj"
	-@erase "$(INTDIR)\addstr.obj"
	-@erase "$(INTDIR)\BMP.OBJ"
	-@erase "$(INTDIR)\dnewproj.obj"
	-@erase "$(INTDIR)\editbmap.obj"
	-@erase "$(INTDIR)\EditBugt.obj"
	-@erase "$(INTDIR)\editbutc.obj"
	-@erase "$(INTDIR)\editbute.obj"
	-@erase "$(INTDIR)\editbutg.obj"
	-@erase "$(INTDIR)\editbutp.obj"
	-@erase "$(INTDIR)\editbutr.obj"
	-@erase "$(INTDIR)\editbutt.obj"
	-@erase "$(INTDIR)\editcons.obj"
	-@erase "$(INTDIR)\editdlog.obj"
	-@erase "$(INTDIR)\editdoc.obj"
	-@erase "$(INTDIR)\editfont.obj"
	-@erase "$(INTDIR)\edithsb.obj"
	-@erase "$(INTDIR)\editicon.obj"
	-@erase "$(INTDIR)\editimag.obj"
	-@erase "$(INTDIR)\editlbg.obj"
	-@erase "$(INTDIR)\editlbox.obj"
	-@erase "$(INTDIR)\editline.obj"
	-@erase "$(INTDIR)\editmm.obj"
	-@erase "$(INTDIR)\editpath.obj"
	-@erase "$(INTDIR)\editrect.obj"
	-@erase "$(INTDIR)\editscrn.obj"
	-@erase "$(INTDIR)\editshad.obj"
	-@erase "$(INTDIR)\editstr.obj"
	-@erase "$(INTDIR)\editstrc.obj"
	-@erase "$(INTDIR)\editstrv.obj"
	-@erase "$(INTDIR)\editview.obj"
	-@erase "$(INTDIR)\ExtractStrings.obj"
	-@erase "$(INTDIR)\GIF.OBJ"
	-@erase "$(INTDIR)\ICO.OBJ"
	-@erase "$(INTDIR)\newview.obj"
	-@erase "$(INTDIR)\PCX.OBJ"
	-@erase "$(INTDIR)\pics32.obj"
	-@erase "$(INTDIR)\project.obj"
	-@erase "$(INTDIR)\resfile.obj"
	-@erase "$(INTDIR)\sage4dlg.obj"
	-@erase "$(INTDIR)\sage4ed.obj"
	-@erase "$(INTDIR)\sage4ed.pch"
	-@erase "$(INTDIR)\sage4ed.res"
	-@erase "$(INTDIR)\setdef.obj"
	-@erase "$(INTDIR)\stdafx.obj"
	-@erase "$(INTDIR)\viewobj.obj"
	-@erase "$(INTDIR)\viewtool.obj"
	-@erase "$(OUTDIR)\sage4ed.exe"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "NDEBUG" /D "WIN32" /D "_WINDOWS" /D "_MBCS" /D "_AFXDLL" /FR /Yu"stdafx.h" /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "NDEBUG" /D "WIN32" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# SUBTRACT CPP /Fr
CPP_PROJ=/nologo /MD /W3 /GX /O2 /D "NDEBUG" /D "WIN32" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/sage4ed.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/"\
 /c 
CPP_OBJS=.\WinRel/
CPP_SBRS=.\.
# ADD BASE RSC /l 0x409 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/sage4ed.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/sage4ed.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /machine:I386
# SUBTRACT BASE LINK32 /pdb:none
# ADD LINK32 /nologo /subsystem:windows /machine:I386
# SUBTRACT LINK32 /pdb:none
LINK32_FLAGS=/nologo /subsystem:windows /incremental:no\
 /pdb:"$(OUTDIR)/sage4ed.pdb" /machine:I386 /out:"$(OUTDIR)/sage4ed.exe" 
LINK32_OBJS= \
	"$(INTDIR)\addbugt.obj" \
	"$(INTDIR)\addbutt.obj" \
	"$(INTDIR)\addimag.obj" \
	"$(INTDIR)\addlist.obj" \
	"$(INTDIR)\addstr.obj" \
	"$(INTDIR)\BMP.OBJ" \
	"$(INTDIR)\dnewproj.obj" \
	"$(INTDIR)\editbmap.obj" \
	"$(INTDIR)\EditBugt.obj" \
	"$(INTDIR)\editbutc.obj" \
	"$(INTDIR)\editbute.obj" \
	"$(INTDIR)\editbutg.obj" \
	"$(INTDIR)\editbutp.obj" \
	"$(INTDIR)\editbutr.obj" \
	"$(INTDIR)\editbutt.obj" \
	"$(INTDIR)\editcons.obj" \
	"$(INTDIR)\editdlog.obj" \
	"$(INTDIR)\editdoc.obj" \
	"$(INTDIR)\editfont.obj" \
	"$(INTDIR)\edithsb.obj" \
	"$(INTDIR)\editicon.obj" \
	"$(INTDIR)\editimag.obj" \
	"$(INTDIR)\editlbg.obj" \
	"$(INTDIR)\editlbox.obj" \
	"$(INTDIR)\editline.obj" \
	"$(INTDIR)\editmm.obj" \
	"$(INTDIR)\editpath.obj" \
	"$(INTDIR)\editrect.obj" \
	"$(INTDIR)\editscrn.obj" \
	"$(INTDIR)\editshad.obj" \
	"$(INTDIR)\editstr.obj" \
	"$(INTDIR)\editstrc.obj" \
	"$(INTDIR)\editstrv.obj" \
	"$(INTDIR)\editview.obj" \
	"$(INTDIR)\ExtractStrings.obj" \
	"$(INTDIR)\GIF.OBJ" \
	"$(INTDIR)\ICO.OBJ" \
	"$(INTDIR)\newview.obj" \
	"$(INTDIR)\PCX.OBJ" \
	"$(INTDIR)\pics32.obj" \
	"$(INTDIR)\project.obj" \
	"$(INTDIR)\resfile.obj" \
	"$(INTDIR)\sage4dlg.obj" \
	"$(INTDIR)\sage4ed.obj" \
	"$(INTDIR)\sage4ed.res" \
	"$(INTDIR)\setdef.obj" \
	"$(INTDIR)\stdafx.obj" \
	"$(INTDIR)\viewobj.obj" \
	"$(INTDIR)\viewtool.obj"

"$(OUTDIR)\sage4ed.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ENDIF 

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

MTL_PROJ=
################################################################################
# Begin Target

# Name "sage4ed - Win32 Debug"
# Name "sage4ed - Win32 Release"

!IF  "$(CFG)" == "sage4ed - Win32 Debug"

!ELSEIF  "$(CFG)" == "sage4ed - Win32 Release"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\stdafx.cpp
DEP_CPP_STDAF=\
	".\stdafx.h"\
	

!IF  "$(CFG)" == "sage4ed - Win32 Debug"

# ADD BASE CPP /Yc"stdafx.h"
# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MDd /W3 /Gm /GX /Zi /O2 /D "_DEBUG" /D "WIN32" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/sage4ed.pch" /Yc"stdafx.h"\
 /Fo"$(INTDIR)/" /Fd"$(INTDIR)/" /c $(SOURCE) \
	

"$(INTDIR)\stdafx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\sage4ed.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ELSEIF  "$(CFG)" == "sage4ed - Win32 Release"

# ADD BASE CPP /Yc"stdafx.h"
# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MD /W3 /GX /O2 /D "NDEBUG" /D "WIN32" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/sage4ed.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/"\
 /c $(SOURCE) \
	

"$(INTDIR)\stdafx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\sage4ed.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\sage4ed.cpp
DEP_CPP_SAGE4=\
	".\sage4dlg.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\sage4ed.obj" : $(SOURCE) $(DEP_CPP_SAGE4) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\sage4dlg.cpp
DEP_CPP_SAGE4D=\
	".\dnewproj.h"\
	".\editbmap.h"\
	".\editcons.h"\
	".\editdlog.h"\
	".\editfont.h"\
	".\editimag.h"\
	".\editmm.h"\
	".\editpath.h"\
	".\editscrn.h"\
	".\editstr.h"\
	".\editview.h"\
	".\ExtractStrings.h"\
	".\project.h"\
	".\sage4dlg.h"\
	".\sage4ed.h"\
	".\setdef.h"\
	".\stdafx.h"\
	

"$(INTDIR)\sage4dlg.obj" : $(SOURCE) $(DEP_CPP_SAGE4D) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\sage4ed.rc
DEP_RSC_SAGE4E=\
	".\DOC.bmp"\
	".\HSBAR.bmp"\
	".\LBOX.bmp"\
	".\LBOXGFX.bmp"\
	".\res\sage4ed.ico"\
	".\res\sage4ed.rc2"\
	".\UDI.bmp"\
	".\VSBAR.bmp"\
	

"$(INTDIR)\sage4ed.res" : $(SOURCE) $(DEP_RSC_SAGE4E) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


# End Source File
################################################################################
# Begin Source File

SOURCE=.\readme.txt

!IF  "$(CFG)" == "sage4ed - Win32 Debug"

!ELSEIF  "$(CFG)" == "sage4ed - Win32 Release"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\editpath.cpp
DEP_CPP_EDITP=\
	".\editpath.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editpath.obj" : $(SOURCE) $(DEP_CPP_EDITP) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\project.cpp
DEP_CPP_PROJE=\
	".\addbugt.h"\
	".\addbutt.h"\
	".\addimag.h"\
	".\addlist.h"\
	".\addstr.h"\
	".\dnewproj.h"\
	".\PICS32.H"\
	".\project.h"\
	".\resfile.h"\
	".\sage4ed.h"\
	".\setdef.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\project.obj" : $(SOURCE) $(DEP_CPP_PROJE) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\dnewproj.cpp
DEP_CPP_DNEWP=\
	".\dnewproj.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\dnewproj.obj" : $(SOURCE) $(DEP_CPP_DNEWP) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editcons.cpp
DEP_CPP_EDITC=\
	".\editcons.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editcons.obj" : $(SOURCE) $(DEP_CPP_EDITC) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editfont.cpp
DEP_CPP_EDITF=\
	".\editfont.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editfont.obj" : $(SOURCE) $(DEP_CPP_EDITF) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editbmap.cpp
DEP_CPP_EDITB=\
	".\editbmap.h"\
	".\editpath.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editbmap.obj" : $(SOURCE) $(DEP_CPP_EDITB) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\resfile.cpp
DEP_CPP_RESFI=\
	".\project.h"\
	".\resfile.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\resfile.obj" : $(SOURCE) $(DEP_CPP_RESFI) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editmm.cpp
DEP_CPP_EDITM=\
	".\editmm.h"\
	".\editpath.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editmm.obj" : $(SOURCE) $(DEP_CPP_EDITM) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editimag.cpp
DEP_CPP_EDITI=\
	".\editbmap.h"\
	".\editimag.h"\
	".\editpath.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editimag.obj" : $(SOURCE) $(DEP_CPP_EDITI) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editscrn.cpp
DEP_CPP_EDITS=\
	".\editbmap.h"\
	".\editscrn.h"\
	".\editview.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editscrn.obj" : $(SOURCE) $(DEP_CPP_EDITS) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editdlog.cpp
DEP_CPP_EDITD=\
	".\editbmap.h"\
	".\editdlog.h"\
	".\editview.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editdlog.obj" : $(SOURCE) $(DEP_CPP_EDITD) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editview.cpp
DEP_CPP_EDITV=\
	".\editdlog.h"\
	".\editscrn.h"\
	".\editview.h"\
	".\newview.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewtool.h"\
	

"$(INTDIR)\editview.obj" : $(SOURCE) $(DEP_CPP_EDITV) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\newview.cpp
DEP_CPP_NEWVI=\
	".\editview.h"\
	".\newview.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\newview.obj" : $(SOURCE) $(DEP_CPP_NEWVI) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\viewtool.cpp
DEP_CPP_VIEWT=\
	".\addbugt.h"\
	".\addbutt.h"\
	".\addimag.h"\
	".\addlist.h"\
	".\addstr.h"\
	".\editbmap.h"\
	".\editbugt.h"\
	".\editbutc.h"\
	".\editbute.h"\
	".\editbutg.h"\
	".\editbutp.h"\
	".\editbutr.h"\
	".\editbutt.h"\
	".\editdlog.h"\
	".\editdoc.h"\
	".\edithsb.h"\
	".\editicon.h"\
	".\editlbg.h"\
	".\editlbox.h"\
	".\editline.h"\
	".\editrect.h"\
	".\editscrn.h"\
	".\editshad.h"\
	".\editstrc.h"\
	".\editstrv.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\viewtool.obj" : $(SOURCE) $(DEP_CPP_VIEWT) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\viewobj.cpp
DEP_CPP_VIEWO=\
	".\editview.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\viewobj.obj" : $(SOURCE) $(DEP_CPP_VIEWO) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editline.cpp
DEP_CPP_EDITL=\
	".\editcons.h"\
	".\editline.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editline.obj" : $(SOURCE) $(DEP_CPP_EDITL) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editrect.cpp
DEP_CPP_EDITR=\
	".\editcons.h"\
	".\editrect.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editrect.obj" : $(SOURCE) $(DEP_CPP_EDITR) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editshad.cpp
DEP_CPP_EDITSH=\
	".\editcons.h"\
	".\editshad.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editshad.obj" : $(SOURCE) $(DEP_CPP_EDITSH) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\addimag.cpp
DEP_CPP_ADDIM=\
	".\addimag.h"\
	".\editimag.h"\
	".\editview.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\addimag.obj" : $(SOURCE) $(DEP_CPP_ADDIM) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editicon.cpp
DEP_CPP_EDITIC=\
	".\addimag.h"\
	".\editicon.h"\
	".\editimag.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editicon.obj" : $(SOURCE) $(DEP_CPP_EDITIC) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\addstr.cpp
DEP_CPP_ADDST=\
	".\addstr.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editimag.h"\
	".\editview.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\addstr.obj" : $(SOURCE) $(DEP_CPP_ADDST) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editstrc.cpp
DEP_CPP_EDITST=\
	".\addstr.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editstrc.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editstrc.obj" : $(SOURCE) $(DEP_CPP_EDITST) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editstrv.cpp
DEP_CPP_EDITSTR=\
	".\addstr.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editstrv.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editstrv.obj" : $(SOURCE) $(DEP_CPP_EDITSTR) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\addbutt.cpp
DEP_CPP_ADDBU=\
	".\addbutt.h"\
	".\editbmap.h"\
	".\editfont.h"\
	".\editimag.h"\
	".\editview.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\addbutt.obj" : $(SOURCE) $(DEP_CPP_ADDBU) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editbutg.cpp
DEP_CPP_EDITBU=\
	".\addbutt.h"\
	".\editbmap.h"\
	".\editbutg.h"\
	".\editcons.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editbutg.obj" : $(SOURCE) $(DEP_CPP_EDITBU) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editbutt.cpp
DEP_CPP_EDITBUT=\
	".\addbutt.h"\
	".\editbutt.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editbutt.obj" : $(SOURCE) $(DEP_CPP_EDITBUT) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editbutc.cpp
DEP_CPP_EDITBUTC=\
	".\addbutt.h"\
	".\editbmap.h"\
	".\editbutc.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editbutc.obj" : $(SOURCE) $(DEP_CPP_EDITBUTC) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editbutr.cpp
DEP_CPP_EDITBUTR=\
	".\addbutt.h"\
	".\editbmap.h"\
	".\editbutr.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editbutr.obj" : $(SOURCE) $(DEP_CPP_EDITBUTR) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editbutp.cpp
DEP_CPP_EDITBUTP=\
	".\addbutt.h"\
	".\editbmap.h"\
	".\editbutp.h"\
	".\editcons.h"\
	".\editimag.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editbutp.obj" : $(SOURCE) $(DEP_CPP_EDITBUTP) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editbute.cpp
DEP_CPP_EDITBUTE=\
	".\addbutt.h"\
	".\editbute.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editbute.obj" : $(SOURCE) $(DEP_CPP_EDITBUTE) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\addlist.cpp
DEP_CPP_ADDLI=\
	".\addlist.h"\
	".\editbmap.h"\
	".\editfont.h"\
	".\edithsb.h"\
	".\editimag.h"\
	".\editview.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\addlist.obj" : $(SOURCE) $(DEP_CPP_ADDLI) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\edithsb.cpp
DEP_CPP_EDITH=\
	".\addlist.h"\
	".\editbmap.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\edithsb.h"\
	".\editimag.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\edithsb.obj" : $(SOURCE) $(DEP_CPP_EDITH) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editlbox.cpp
DEP_CPP_EDITLB=\
	".\addlist.h"\
	".\editbmap.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editimag.h"\
	".\editlbox.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editlbox.obj" : $(SOURCE) $(DEP_CPP_EDITLB) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editlbg.cpp
DEP_CPP_EDITLBG=\
	".\addlist.h"\
	".\editbmap.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\editimag.h"\
	".\editlbg.h"\
	".\editrect.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editlbg.obj" : $(SOURCE) $(DEP_CPP_EDITLBG) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editdoc.cpp
DEP_CPP_EDITDO=\
	".\addstr.h"\
	".\editcons.h"\
	".\editdoc.h"\
	".\editfont.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\editdoc.obj" : $(SOURCE) $(DEP_CPP_EDITDO) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\setdef.cpp
DEP_CPP_SETDE=\
	".\editcons.h"\
	".\editfont.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\setdef.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\setdef.obj" : $(SOURCE) $(DEP_CPP_SETDE) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\editstr.cpp
DEP_CPP_EDITSTR_=\
	".\editstr.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	

"$(INTDIR)\editstr.obj" : $(SOURCE) $(DEP_CPP_EDITSTR_) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\BMP.CPP
DEP_CPP_BMP_C=\
	".\BMP.H"\
	".\PICS32.H"\
	".\stdafx.h"\
	

"$(INTDIR)\BMP.OBJ" : $(SOURCE) $(DEP_CPP_BMP_C) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\GIF.CPP
DEP_CPP_GIF_C=\
	".\BUFFFILE.H"\
	".\GIF.H"\
	".\PICS32.H"\
	".\stdafx.h"\
	

"$(INTDIR)\GIF.OBJ" : $(SOURCE) $(DEP_CPP_GIF_C) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\pics32.cpp
DEP_CPP_PICS3=\
	".\BMP.H"\
	".\BUFFFILE.H"\
	".\GIF.H"\
	".\ICO.H"\
	".\PCX.H"\
	".\PICS32.H"\
	".\stdafx.h"\
	

"$(INTDIR)\pics32.obj" : $(SOURCE) $(DEP_CPP_PICS3) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\PCX.CPP
DEP_CPP_PCX_C=\
	".\BUFFFILE.H"\
	".\PCX.H"\
	".\PICS32.H"\
	".\stdafx.h"\
	

"$(INTDIR)\PCX.OBJ" : $(SOURCE) $(DEP_CPP_PCX_C) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\ICO.CPP
DEP_CPP_ICO_C=\
	".\ICO.H"\
	".\PICS32.H"\
	".\stdafx.h"\
	

"$(INTDIR)\ICO.OBJ" : $(SOURCE) $(DEP_CPP_ICO_C) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\addbugt.cpp
DEP_CPP_ADDBUG=\
	".\addbugt.h"\
	".\editbmap.h"\
	".\editfont.h"\
	".\editimag.h"\
	".\editview.h"\
	".\PICS32.H"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\addbugt.obj" : $(SOURCE) $(DEP_CPP_ADDBUG) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\EditBugt.cpp
DEP_CPP_EDITBUG=\
	".\addbugt.h"\
	".\editbmap.h"\
	".\editbugt.h"\
	".\editcons.h"\
	".\editfont.h"\
	".\project.h"\
	".\sage4ed.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	

"$(INTDIR)\EditBugt.obj" : $(SOURCE) $(DEP_CPP_EDITBUG) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\ExtractStrings.cpp
DEP_CPP_EXTRA=\
	".\addbugt.h"\
	".\addbutt.h"\
	".\addimag.h"\
	".\addlist.h"\
	".\addstr.h"\
	".\dnewproj.h"\
	".\PICS32.H"\
	".\project.h"\
	".\resfile.h"\
	".\sage4ed.h"\
	".\setdef.h"\
	".\stdafx.h"\
	".\viewobj.h"\
	".\viewtool.h"\
	

"$(INTDIR)\ExtractStrings.obj" : $(SOURCE) $(DEP_CPP_EXTRA) "$(INTDIR)"\
 "$(INTDIR)\sage4ed.pch"


# End Source File
# End Target
# End Project
################################################################################
