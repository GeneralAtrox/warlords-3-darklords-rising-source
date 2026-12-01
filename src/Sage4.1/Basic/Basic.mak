# Microsoft Developer Studio Generated NMAKE File, Format Version 4.10
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

!IF "$(CFG)" == ""
CFG=Basic - Win32 Debug
!MESSAGE No configuration specified.  Defaulting to Basic - Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "Basic - Win32 Release" && "$(CFG)" != "Basic - Win32 Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "Basic.mak" CFG="Basic - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Basic - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "Basic - Win32 Debug" (based on "Win32 (x86) Application")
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
# PROP Target_Last_Scanned "Basic - Win32 Release"
RSC=rc.exe
MTL=mktyplib.exe
CPP=cl.exe

!IF  "$(CFG)" == "Basic - Win32 Release"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Target_Dir ""
OUTDIR=.\Release
INTDIR=.\Release

ALL : "$(OUTDIR)\Basic.exe"

CLEAN : 
	-@erase "$(INTDIR)\Basic.obj"
	-@erase "$(INTDIR)\Basic.pch"
	-@erase "$(INTDIR)\Basic.res"
	-@erase "$(INTDIR)\std_conn.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(OUTDIR)\Basic.exe"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/Basic.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/" /c 
CPP_OBJS=.\Release/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
MTL_PROJ=/nologo /D "NDEBUG" /win32 
# ADD BASE RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/Basic.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/Basic.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /machine:I386
# ADD LINK32 /nologo /subsystem:windows /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /incremental:no\
 /pdb:"$(OUTDIR)/Basic.pdb" /machine:I386 /out:"$(OUTDIR)/Basic.exe" 
LINK32_OBJS= \
	"$(INTDIR)\Basic.obj" \
	"$(INTDIR)\Basic.res" \
	"$(INTDIR)\std_conn.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"..\..\Dxsdk\sdk\lib\ddraw.lib" \
	"..\..\Dxsdk\sdk\lib\dplay.lib" \
	"..\..\Dxsdk\sdk\lib\dsound.lib" \
	"..\Release\sage4.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\Basic.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Target_Dir ""
OUTDIR=.\Debug
INTDIR=.\Debug

ALL : "$(OUTDIR)\Basic.exe"

CLEAN : 
	-@erase "$(INTDIR)\Basic.obj"
	-@erase "$(INTDIR)\Basic.pch"
	-@erase "$(INTDIR)\Basic.res"
	-@erase "$(INTDIR)\std_conn.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\vc40.idb"
	-@erase "$(INTDIR)\vc40.pdb"
	-@erase "$(OUTDIR)\Basic.exe"
	-@erase "$(OUTDIR)\Basic.ilk"
	-@erase "$(OUTDIR)\Basic.pdb"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/Basic.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c 
CPP_OBJS=.\Debug/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "_DEBUG" /win32
# ADD MTL /nologo /D "_DEBUG" /win32
MTL_PROJ=/nologo /D "_DEBUG" /win32 
# ADD BASE RSC /l 0xc09 /d "_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/Basic.res" /d "_DEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/Basic.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /debug /machine:I386
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /incremental:yes\
 /pdb:"$(OUTDIR)/Basic.pdb" /debug /machine:I386 /out:"$(OUTDIR)/Basic.exe" 
LINK32_OBJS= \
	"$(INTDIR)\Basic.obj" \
	"$(INTDIR)\Basic.res" \
	"$(INTDIR)\std_conn.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"..\..\Dxsdk\sdk\lib\ddraw.lib" \
	"..\..\Dxsdk\sdk\lib\dplay.lib" \
	"..\..\Dxsdk\sdk\lib\dsound.lib" \
	"..\Release\sage4.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\Basic.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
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

################################################################################
# Begin Target

# Name "Basic - Win32 Release"
# Name "Basic - Win32 Debug"

!IF  "$(CFG)" == "Basic - Win32 Release"

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\Basic.cpp
DEP_CPP_BASIC=\
	".\res.h"\
	".\std_conn.h"\
	{$(INCLUDE)}"\cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\myafx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\xfont.h"\
	{$(INCLUDE)}"\xhex.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\xmm.h"\
	{$(INCLUDE)}"\xpal.h"\
	{$(INCLUDE)}"\xpcx.h"\
	{$(INCLUDE)}"\xprim.h"\
	{$(INCLUDE)}"\xres.h"\
	{$(INCLUDE)}"\xsage3.h"\
	{$(INCLUDE)}"\xsbar.h"\
	{$(INCLUDE)}"\xscreen.h"\
	{$(INCLUDE)}"\xshade.h"\
	{$(INCLUDE)}"\xstring.h"\
	{$(INCLUDE)}"\xtext.h"\
	{$(INCLUDE)}"\xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	

"$(INTDIR)\Basic.obj" : $(SOURCE) $(DEP_CPP_BASIC) "$(INTDIR)"\
 "$(INTDIR)\Basic.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\StdAfx.cpp
DEP_CPP_STDAF=\
	".\StdAfx.h"\
	

!IF  "$(CFG)" == "Basic - Win32 Release"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/Basic.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/" /c\
 $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\Basic.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/Basic.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\Basic.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Basic.rc

!IF  "$(CFG)" == "Basic - Win32 Release"

DEP_RSC_BASIC_=\
	".\bitmap1.bmp"\
	".\res\Basic.rc2"\
	

"$(INTDIR)\Basic.res" : $(SOURCE) $(DEP_RSC_BASIC_) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

DEP_RSC_BASIC_=\
	".\res\Basic.ico"\
	".\res\Basic.rc2"\
	".\res\BasicDoc.ico"\
	

"$(INTDIR)\Basic.res" : $(SOURCE) $(DEP_RSC_BASIC_) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=\Sage4.1\Release\sage4.lib

!IF  "$(CFG)" == "Basic - Win32 Release"

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=\Dxsdk\sdk\lib\dsound.lib

!IF  "$(CFG)" == "Basic - Win32 Release"

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=\Dxsdk\sdk\lib\dplay.lib

!IF  "$(CFG)" == "Basic - Win32 Release"

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=\Dxsdk\sdk\lib\ddraw.lib

!IF  "$(CFG)" == "Basic - Win32 Release"

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Msdev\lib\Winmm.lib

!IF  "$(CFG)" == "Basic - Win32 Release"

!ELSEIF  "$(CFG)" == "Basic - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\std_conn.cpp
DEP_CPP_STD_C=\
	".\std_conn.h"\
	{$(INCLUDE)}"\cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\myafx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\xfont.h"\
	{$(INCLUDE)}"\xhex.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\xmm.h"\
	{$(INCLUDE)}"\xpal.h"\
	{$(INCLUDE)}"\xpcx.h"\
	{$(INCLUDE)}"\xprim.h"\
	{$(INCLUDE)}"\xres.h"\
	{$(INCLUDE)}"\xsage3.h"\
	{$(INCLUDE)}"\xsbar.h"\
	{$(INCLUDE)}"\xscreen.h"\
	{$(INCLUDE)}"\xshade.h"\
	{$(INCLUDE)}"\xstring.h"\
	{$(INCLUDE)}"\xtext.h"\
	{$(INCLUDE)}"\xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	

"$(INTDIR)\std_conn.obj" : $(SOURCE) $(DEP_CPP_STD_C) "$(INTDIR)"\
 "$(INTDIR)\Basic.pch"


# End Source File
# End Target
# End Project
################################################################################
