# Microsoft Developer Studio Generated NMAKE File, Format Version 4.10
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

!IF "$(CFG)" == ""
CFG=war3ed - Win32 Debug
!MESSAGE No configuration specified.  Defaulting to war3ed - Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "war3ed - Win32 Release" && "$(CFG)" != "war3ed - Win32 Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "war3ed.mak" CFG="war3ed - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "war3ed - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "war3ed - Win32 Debug" (based on "Win32 (x86) Application")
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
# PROP Target_Last_Scanned "war3ed - Win32 Debug"
CPP=cl.exe
RSC=rc.exe
MTL=mktyplib.exe
F90=fl32.exe

!IF  "$(CFG)" == "war3ed - Win32 Release"

# PROP BASE Use_MFC 2
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Target_Dir ""
OUTDIR=.\Release
INTDIR=.\Release

ALL : "$(OUTDIR)\war3ed.exe"

CLEAN : 
	-@erase "$(INTDIR)\addterr.obj"
	-@erase "$(INTDIR)\Armyinf.obj"
	-@erase "$(INTDIR)\Clear.obj"
	-@erase "$(INTDIR)\Credits.obj"
	-@erase "$(INTDIR)\Diplom.obj"
	-@erase "$(INTDIR)\Dipset.obj"
	-@erase "$(INTDIR)\Edarmy.obj"
	-@erase "$(INTDIR)\Edcity.obj"
	-@erase "$(INTDIR)\Edhero.obj"
	-@erase "$(INTDIR)\Editem.obj"
	-@erase "$(INTDIR)\Edmap.obj"
	-@erase "$(INTDIR)\Edruin.obj"
	-@erase "$(INTDIR)\Edsite.obj"
	-@erase "$(INTDIR)\frame.obj"
	-@erase "$(INTDIR)\Help.obj"
	-@erase "$(INTDIR)\Import.obj"
	-@erase "$(INTDIR)\Intro.obj"
	-@erase "$(INTDIR)\Itemchn.obj"
	-@erase "$(INTDIR)\Itemed.obj"
	-@erase "$(INTDIR)\Itmlist.obj"
	-@erase "$(INTDIR)\load.obj"
	-@erase "$(INTDIR)\Loadscn.obj"
	-@erase "$(INTDIR)\Mainmnu.obj"
	-@erase "$(INTDIR)\Mainscr.obj"
	-@erase "$(INTDIR)\mapdisp.obj"
	-@erase "$(INTDIR)\Message.obj"
	-@erase "$(INTDIR)\Miscdat.obj"
	-@erase "$(INTDIR)\names.obj"
	-@erase "$(INTDIR)\Newscen.obj"
	-@erase "$(INTDIR)\Owncity.obj"
	-@erase "$(INTDIR)\pack.obj"
	-@erase "$(INTDIR)\Packscn.obj"
	-@erase "$(INTDIR)\Popmenu.obj"
	-@erase "$(INTDIR)\power.obj"
	-@erase "$(INTDIR)\Progres.obj"
	-@erase "$(INTDIR)\Pwrlist.obj"
	-@erase "$(INTDIR)\Random.obj"
	-@erase "$(INTDIR)\remap.obj"
	-@erase "$(INTDIR)\Scenitm.obj"
	-@erase "$(INTDIR)\Scenmnu.obj"
	-@erase "$(INTDIR)\Selist.obj"
	-@erase "$(INTDIR)\Seltile.obj"
	-@erase "$(INTDIR)\Setlist.obj"
	-@erase "$(INTDIR)\Shlddes.obj"
	-@erase "$(INTDIR)\Sidedit.obj"
	-@erase "$(INTDIR)\Sides.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\strdisp.obj"
	-@erase "$(INTDIR)\String.obj"
	-@erase "$(INTDIR)\Unpkscn.obj"
	-@erase "$(INTDIR)\war3curs.obj"
	-@erase "$(INTDIR)\war3ed.obj"
	-@erase "$(INTDIR)\war3ed.pch"
	-@erase "$(INTDIR)\war3ed.res"
	-@erase "$(INTDIR)\Yesno.obj"
	-@erase "$(OUTDIR)\war3ed.exe"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /Ox /I "Release/" /c /nologo
# ADD F90 /Ox /I "Release/" /c /nologo
F90_PROJ=/Ox /I "Release/" /c /nologo /Fo"Release/" 
F90_OBJS=.\Release/
# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3ed.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/" /c\
 
CPP_OBJS=.\Release/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
MTL_PROJ=/nologo /D "NDEBUG" /win32 
# ADD BASE RSC /l 0x409 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0x409 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0x409 /fo"$(INTDIR)/war3ed.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/war3ed.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /machine:I386
# ADD LINK32 /nologo /subsystem:windows /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /incremental:no\
 /pdb:"$(OUTDIR)/war3ed.pdb" /machine:I386 /out:"$(OUTDIR)/war3ed.exe" 
LINK32_OBJS= \
	"$(INTDIR)\addterr.obj" \
	"$(INTDIR)\Armyinf.obj" \
	"$(INTDIR)\Clear.obj" \
	"$(INTDIR)\Credits.obj" \
	"$(INTDIR)\Diplom.obj" \
	"$(INTDIR)\Dipset.obj" \
	"$(INTDIR)\Edarmy.obj" \
	"$(INTDIR)\Edcity.obj" \
	"$(INTDIR)\Edhero.obj" \
	"$(INTDIR)\Editem.obj" \
	"$(INTDIR)\Edmap.obj" \
	"$(INTDIR)\Edruin.obj" \
	"$(INTDIR)\Edsite.obj" \
	"$(INTDIR)\frame.obj" \
	"$(INTDIR)\Help.obj" \
	"$(INTDIR)\Import.obj" \
	"$(INTDIR)\Intro.obj" \
	"$(INTDIR)\Itemchn.obj" \
	"$(INTDIR)\Itemed.obj" \
	"$(INTDIR)\Itmlist.obj" \
	"$(INTDIR)\load.obj" \
	"$(INTDIR)\Loadscn.obj" \
	"$(INTDIR)\Mainmnu.obj" \
	"$(INTDIR)\Mainscr.obj" \
	"$(INTDIR)\mapdisp.obj" \
	"$(INTDIR)\Message.obj" \
	"$(INTDIR)\Miscdat.obj" \
	"$(INTDIR)\names.obj" \
	"$(INTDIR)\Newscen.obj" \
	"$(INTDIR)\Owncity.obj" \
	"$(INTDIR)\pack.obj" \
	"$(INTDIR)\Packscn.obj" \
	"$(INTDIR)\Popmenu.obj" \
	"$(INTDIR)\power.obj" \
	"$(INTDIR)\Progres.obj" \
	"$(INTDIR)\Pwrlist.obj" \
	"$(INTDIR)\Random.obj" \
	"$(INTDIR)\remap.obj" \
	"$(INTDIR)\Scenitm.obj" \
	"$(INTDIR)\Scenmnu.obj" \
	"$(INTDIR)\Selist.obj" \
	"$(INTDIR)\Seltile.obj" \
	"$(INTDIR)\Setlist.obj" \
	"$(INTDIR)\Shlddes.obj" \
	"$(INTDIR)\Sidedit.obj" \
	"$(INTDIR)\Sides.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"$(INTDIR)\strdisp.obj" \
	"$(INTDIR)\String.obj" \
	"$(INTDIR)\Unpkscn.obj" \
	"$(INTDIR)\war3curs.obj" \
	"$(INTDIR)\war3ed.obj" \
	"$(INTDIR)\war3ed.res" \
	"$(INTDIR)\Yesno.obj" \
	"..\Sage4.1\Release\sage4.lib" \
	"C:\Dxsdk4\sdk\lib\ddraw.lib" \
	"C:\Dxsdk4\sdk\lib\dplayx.lib" \
	"C:\Dxsdk4\sdk\lib\dsound.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\war3ed.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

# PROP BASE Use_MFC 2
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Target_Dir ""
OUTDIR=.\Debug
INTDIR=.\Debug

ALL : "$(OUTDIR)\war3ed.exe"

CLEAN : 
	-@erase "$(INTDIR)\addterr.obj"
	-@erase "$(INTDIR)\Armyinf.obj"
	-@erase "$(INTDIR)\Clear.obj"
	-@erase "$(INTDIR)\Credits.obj"
	-@erase "$(INTDIR)\Diplom.obj"
	-@erase "$(INTDIR)\Dipset.obj"
	-@erase "$(INTDIR)\Edarmy.obj"
	-@erase "$(INTDIR)\Edcity.obj"
	-@erase "$(INTDIR)\Edhero.obj"
	-@erase "$(INTDIR)\Editem.obj"
	-@erase "$(INTDIR)\Edmap.obj"
	-@erase "$(INTDIR)\Edruin.obj"
	-@erase "$(INTDIR)\Edsite.obj"
	-@erase "$(INTDIR)\frame.obj"
	-@erase "$(INTDIR)\Help.obj"
	-@erase "$(INTDIR)\Import.obj"
	-@erase "$(INTDIR)\Intro.obj"
	-@erase "$(INTDIR)\Itemchn.obj"
	-@erase "$(INTDIR)\Itemed.obj"
	-@erase "$(INTDIR)\Itmlist.obj"
	-@erase "$(INTDIR)\load.obj"
	-@erase "$(INTDIR)\Loadscn.obj"
	-@erase "$(INTDIR)\Mainmnu.obj"
	-@erase "$(INTDIR)\Mainscr.obj"
	-@erase "$(INTDIR)\mapdisp.obj"
	-@erase "$(INTDIR)\Message.obj"
	-@erase "$(INTDIR)\Miscdat.obj"
	-@erase "$(INTDIR)\names.obj"
	-@erase "$(INTDIR)\Newscen.obj"
	-@erase "$(INTDIR)\Owncity.obj"
	-@erase "$(INTDIR)\pack.obj"
	-@erase "$(INTDIR)\Packscn.obj"
	-@erase "$(INTDIR)\Popmenu.obj"
	-@erase "$(INTDIR)\power.obj"
	-@erase "$(INTDIR)\Progres.obj"
	-@erase "$(INTDIR)\Pwrlist.obj"
	-@erase "$(INTDIR)\Random.obj"
	-@erase "$(INTDIR)\remap.obj"
	-@erase "$(INTDIR)\Scenitm.obj"
	-@erase "$(INTDIR)\Scenmnu.obj"
	-@erase "$(INTDIR)\Selist.obj"
	-@erase "$(INTDIR)\Seltile.obj"
	-@erase "$(INTDIR)\Setlist.obj"
	-@erase "$(INTDIR)\Shlddes.obj"
	-@erase "$(INTDIR)\Sidedit.obj"
	-@erase "$(INTDIR)\Sides.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\strdisp.obj"
	-@erase "$(INTDIR)\String.obj"
	-@erase "$(INTDIR)\Unpkscn.obj"
	-@erase "$(INTDIR)\vc40.idb"
	-@erase "$(INTDIR)\vc40.pdb"
	-@erase "$(INTDIR)\war3curs.obj"
	-@erase "$(INTDIR)\war3ed.obj"
	-@erase "$(INTDIR)\war3ed.pch"
	-@erase "$(INTDIR)\war3ed.res"
	-@erase "$(INTDIR)\Yesno.obj"
	-@erase "$(OUTDIR)\war3ed.exe"
	-@erase "$(OUTDIR)\war3ed.ilk"
	-@erase "$(OUTDIR)\war3ed.pdb"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /Zi /I "Debug/" /c /nologo
# ADD F90 /Zi /I "Debug/" /c /nologo
F90_PROJ=/Zi /I "Debug/" /c /nologo /Fo"Debug/" /Fd"Debug/war3ed.pdb" 
F90_OBJS=.\Debug/
# ADD BASE CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3ed.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c 
CPP_OBJS=.\Debug/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "_DEBUG" /win32
# ADD MTL /nologo /D "_DEBUG" /win32
MTL_PROJ=/nologo /D "_DEBUG" /win32 
# ADD BASE RSC /l 0x409 /d "_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0x409 /d "_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0x409 /fo"$(INTDIR)/war3ed.res" /d "_DEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/war3ed.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /debug /machine:I386
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /incremental:yes\
 /pdb:"$(OUTDIR)/war3ed.pdb" /debug /machine:I386 /out:"$(OUTDIR)/war3ed.exe" 
LINK32_OBJS= \
	"$(INTDIR)\addterr.obj" \
	"$(INTDIR)\Armyinf.obj" \
	"$(INTDIR)\Clear.obj" \
	"$(INTDIR)\Credits.obj" \
	"$(INTDIR)\Diplom.obj" \
	"$(INTDIR)\Dipset.obj" \
	"$(INTDIR)\Edarmy.obj" \
	"$(INTDIR)\Edcity.obj" \
	"$(INTDIR)\Edhero.obj" \
	"$(INTDIR)\Editem.obj" \
	"$(INTDIR)\Edmap.obj" \
	"$(INTDIR)\Edruin.obj" \
	"$(INTDIR)\Edsite.obj" \
	"$(INTDIR)\frame.obj" \
	"$(INTDIR)\Help.obj" \
	"$(INTDIR)\Import.obj" \
	"$(INTDIR)\Intro.obj" \
	"$(INTDIR)\Itemchn.obj" \
	"$(INTDIR)\Itemed.obj" \
	"$(INTDIR)\Itmlist.obj" \
	"$(INTDIR)\load.obj" \
	"$(INTDIR)\Loadscn.obj" \
	"$(INTDIR)\Mainmnu.obj" \
	"$(INTDIR)\Mainscr.obj" \
	"$(INTDIR)\mapdisp.obj" \
	"$(INTDIR)\Message.obj" \
	"$(INTDIR)\Miscdat.obj" \
	"$(INTDIR)\names.obj" \
	"$(INTDIR)\Newscen.obj" \
	"$(INTDIR)\Owncity.obj" \
	"$(INTDIR)\pack.obj" \
	"$(INTDIR)\Packscn.obj" \
	"$(INTDIR)\Popmenu.obj" \
	"$(INTDIR)\power.obj" \
	"$(INTDIR)\Progres.obj" \
	"$(INTDIR)\Pwrlist.obj" \
	"$(INTDIR)\Random.obj" \
	"$(INTDIR)\remap.obj" \
	"$(INTDIR)\Scenitm.obj" \
	"$(INTDIR)\Scenmnu.obj" \
	"$(INTDIR)\Selist.obj" \
	"$(INTDIR)\Seltile.obj" \
	"$(INTDIR)\Setlist.obj" \
	"$(INTDIR)\Shlddes.obj" \
	"$(INTDIR)\Sidedit.obj" \
	"$(INTDIR)\Sides.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"$(INTDIR)\strdisp.obj" \
	"$(INTDIR)\String.obj" \
	"$(INTDIR)\Unpkscn.obj" \
	"$(INTDIR)\war3curs.obj" \
	"$(INTDIR)\war3ed.obj" \
	"$(INTDIR)\war3ed.res" \
	"$(INTDIR)\Yesno.obj" \
	"..\Sage4.1\Release\sage4.lib" \
	"C:\Dxsdk4\sdk\lib\ddraw.lib" \
	"C:\Dxsdk4\sdk\lib\dplayx.lib" \
	"C:\Dxsdk4\sdk\lib\dsound.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\war3ed.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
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

.for{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f90{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

################################################################################
# Begin Target

# Name "war3ed - Win32 Release"
# Name "war3ed - Win32 Debug"

!IF  "$(CFG)" == "war3ed - Win32 Release"

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\war3ed.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_WAR3E=\
	".\extern.h"\
	".\Mainmnu.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\war3ed.obj" : $(SOURCE) $(DEP_CPP_WAR3E) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_WAR3E=\
	".\extern.h"\
	".\Mainmnu.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_WAR3E=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\war3ed.obj" : $(SOURCE) $(DEP_CPP_WAR3E) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\StdAfx.cpp
DEP_CPP_STDAF=\
	".\StdAfx.h"\
	

!IF  "$(CFG)" == "war3ed - Win32 Release"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3ed.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/" /c\
 $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\war3ed.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3ed.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\war3ed.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\war3ed.rc
DEP_RSC_WAR3ED=\
	".\bitmap1.bmp"\
	".\cur00001.cur"\
	".\cur00002.cur"\
	".\cur00003.cur"\
	".\cur00004.cur"\
	".\cur00005.cur"\
	".\cur00006.cur"\
	".\cursor1.cur"\
	".\cursor2.cur"\
	".\fight1.cur"\
	".\pointer.cur"\
	".\res\war3ed.ico"\
	".\res\war3ed.rc2"\
	".\select.cur"\
	

"$(INTDIR)\war3ed.res" : $(SOURCE) $(DEP_RSC_WAR3ED) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


# End Source File
################################################################################
# Begin Source File

SOURCE=\Sage4.1\Release\sage4.lib

!IF  "$(CFG)" == "war3ed - Win32 Release"

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\dsound.lib

!IF  "$(CFG)" == "war3ed - Win32 Release"

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\dplayx.lib

!IF  "$(CFG)" == "war3ed - Win32 Release"

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\ddraw.lib

!IF  "$(CFG)" == "war3ed - Win32 Release"

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Msdev\lib\Winmm.lib

!IF  "$(CFG)" == "war3ed - Win32 Release"

!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\war3curs.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_WAR3C=\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\war3curs.obj" : $(SOURCE) $(DEP_CPP_WAR3C) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_WAR3C=\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_WAR3C=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\war3curs.obj" : $(SOURCE) $(DEP_CPP_WAR3C) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Mainmnu.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_MAINM=\
	".\credits.h"\
	".\extern.h"\
	".\Help.h"\
	".\Itemed.h"\
	".\Loadscn.h"\
	".\Mainmnu.h"\
	".\Newscen.h"\
	".\Packscn.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Unpkscn.h"\
	".\Vmainmnu.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Mainmnu.obj" : $(SOURCE) $(DEP_CPP_MAINM) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_MAINM=\
	".\credits.h"\
	".\extern.h"\
	".\Help.h"\
	".\Itemed.h"\
	".\Loadscn.h"\
	".\Mainmnu.h"\
	".\Newscen.h"\
	".\Packscn.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Unpkscn.h"\
	".\Vmainmnu.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_MAINM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Mainmnu.obj" : $(SOURCE) $(DEP_CPP_MAINM) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Help.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_HELP_=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vhelp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Help.obj" : $(SOURCE) $(DEP_CPP_HELP_) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_HELP_=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vhelp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_HELP_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Help.obj" : $(SOURCE) $(DEP_CPP_HELP_) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Itemed.cpp
DEP_CPP_ITEME=\
	".\extern.h"\
	".\Help.h"\
	".\Itemed.h"\
	".\Itmlist.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\Pwrlist.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\String.h"\
	".\Vitemed.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_ITEME=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Itemed.obj" : $(SOURCE) $(DEP_CPP_ITEME) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\String.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_STRIN=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\String.h"\
	".\Vstring.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\String.obj" : $(SOURCE) $(DEP_CPP_STRIN) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_STRIN=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\String.h"\
	".\Vstring.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_STRIN=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\String.obj" : $(SOURCE) $(DEP_CPP_STRIN) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Message.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_MESSA=\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vmessage.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Message.obj" : $(SOURCE) $(DEP_CPP_MESSA) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_MESSA=\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vmessage.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_MESSA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Message.obj" : $(SOURCE) $(DEP_CPP_MESSA) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Yesno.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_YESNO=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vyesno.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Yesno.obj" : $(SOURCE) $(DEP_CPP_YESNO) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_YESNO=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vyesno.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_YESNO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Yesno.obj" : $(SOURCE) $(DEP_CPP_YESNO) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Itmlist.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_ITMLI=\
	".\extern.h"\
	".\Help.h"\
	".\Itmlist.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\String.h"\
	".\Vitmlist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Itmlist.obj" : $(SOURCE) $(DEP_CPP_ITMLI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_ITMLI=\
	".\extern.h"\
	".\Help.h"\
	".\Itmlist.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\String.h"\
	".\Vitmlist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_ITMLI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Itmlist.obj" : $(SOURCE) $(DEP_CPP_ITMLI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\power.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_POWER=\
	".\extern.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\power.obj" : $(SOURCE) $(DEP_CPP_POWER) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_POWER=\
	".\extern.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_POWER=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\power.obj" : $(SOURCE) $(DEP_CPP_POWER) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Pwrlist.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_PWRLI=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\Pwrlist.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\String.h"\
	".\Vpwrlist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Pwrlist.obj" : $(SOURCE) $(DEP_CPP_PWRLI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_PWRLI=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\Pwrlist.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\String.h"\
	".\Vpwrlist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_PWRLI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Pwrlist.obj" : $(SOURCE) $(DEP_CPP_PWRLI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Newscen.cpp
DEP_CPP_NEWSC=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\Newscen.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vnewscen.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_NEWSC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Newscen.obj" : $(SOURCE) $(DEP_CPP_NEWSC) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Loadscn.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_LOADS=\
	".\extern.h"\
	".\Help.h"\
	".\Loadscn.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vloadscn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Loadscn.obj" : $(SOURCE) $(DEP_CPP_LOADS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_LOADS=\
	".\extern.h"\
	".\Help.h"\
	".\Loadscn.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vloadscn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_LOADS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Loadscn.obj" : $(SOURCE) $(DEP_CPP_LOADS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Scenmnu.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_SCENM=\
	".\Diplom.h"\
	".\extern.h"\
	".\Help.h"\
	".\Intro.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\Message.h"\
	".\Miscdat.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenitm.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vscenmnu.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Scenmnu.obj" : $(SOURCE) $(DEP_CPP_SCENM) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_SCENM=\
	".\Diplom.h"\
	".\extern.h"\
	".\Help.h"\
	".\Intro.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\Message.h"\
	".\Miscdat.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenitm.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vscenmnu.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SCENM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Scenmnu.obj" : $(SOURCE) $(DEP_CPP_SCENM) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Miscdat.cpp
DEP_CPP_MISCD=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\Miscdat.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Setlist.h"\
	".\String.h"\
	".\Vmiscdat.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_MISCD=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Miscdat.obj" : $(SOURCE) $(DEP_CPP_MISCD) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Setlist.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_SETLI=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Setlist.h"\
	".\String.h"\
	".\Vsetlist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Setlist.obj" : $(SOURCE) $(DEP_CPP_SETLI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_SETLI=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Setlist.h"\
	".\String.h"\
	".\Vsetlist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SETLI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Setlist.obj" : $(SOURCE) $(DEP_CPP_SETLI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Scenitm.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_SCENI=\
	".\extern.h"\
	".\Help.h"\
	".\Itmlist.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenitm.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vscenitm.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Scenitm.obj" : $(SOURCE) $(DEP_CPP_SCENI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_SCENI=\
	".\extern.h"\
	".\Help.h"\
	".\Itmlist.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenitm.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vscenitm.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SCENI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Scenitm.obj" : $(SOURCE) $(DEP_CPP_SCENI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Intro.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_INTRO=\
	".\extern.h"\
	".\Help.h"\
	".\Intro.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vintro.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Intro.obj" : $(SOURCE) $(DEP_CPP_INTRO) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_INTRO=\
	".\extern.h"\
	".\Help.h"\
	".\Intro.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vintro.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_INTRO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Intro.obj" : $(SOURCE) $(DEP_CPP_INTRO) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sides.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_SIDES=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Shlddes.h"\
	".\Sidedit.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vsides.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Sides.obj" : $(SOURCE) $(DEP_CPP_SIDES) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_SIDES=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Shlddes.h"\
	".\Sidedit.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vsides.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SIDES=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Sides.obj" : $(SOURCE) $(DEP_CPP_SIDES) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Shlddes.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_SHLDD=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Shlddes.h"\
	".\Vshlddes.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	
NODEP_CPP_SHLDD=\
	".\comms.h"\
	".\shield.h"\
	".\war3.h"\
	

"$(INTDIR)\Shlddes.obj" : $(SOURCE) $(DEP_CPP_SHLDD) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_SHLDD=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Shlddes.h"\
	".\Vshlddes.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SHLDD=\
	".\comms.h"\
	".\shield.h"\
	".\war3.h"\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Shlddes.obj" : $(SOURCE) $(DEP_CPP_SHLDD) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sidedit.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_SIDED=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Selist.h"\
	".\Sidedit.h"\
	".\Vsidedit.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Sidedit.obj" : $(SOURCE) $(DEP_CPP_SIDED) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_SIDED=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Selist.h"\
	".\Sidedit.h"\
	".\Vsidedit.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SIDED=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Sidedit.obj" : $(SOURCE) $(DEP_CPP_SIDED) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Selist.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_SELIS=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Selist.h"\
	".\Sidedit.h"\
	".\Vselist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Selist.obj" : $(SOURCE) $(DEP_CPP_SELIS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_SELIS=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Selist.h"\
	".\Sidedit.h"\
	".\Vselist.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SELIS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Selist.obj" : $(SOURCE) $(DEP_CPP_SELIS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Diplom.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_DIPLO=\
	".\Diplom.h"\
	".\Dipset.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vdiplom.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Diplom.obj" : $(SOURCE) $(DEP_CPP_DIPLO) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_DIPLO=\
	".\Diplom.h"\
	".\Dipset.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vdiplom.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_DIPLO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Diplom.obj" : $(SOURCE) $(DEP_CPP_DIPLO) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Dipset.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_DIPSE=\
	".\Dipset.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vdipset.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Dipset.obj" : $(SOURCE) $(DEP_CPP_DIPSE) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_DIPSE=\
	".\Dipset.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\String.h"\
	".\Vdipset.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_DIPSE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Dipset.obj" : $(SOURCE) $(DEP_CPP_DIPSE) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\load.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_LOAD_=\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\strdisp.h"\
	".\String.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\load.obj" : $(SOURCE) $(DEP_CPP_LOAD_) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_LOAD_=\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\strdisp.h"\
	".\String.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_LOAD_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\load.obj" : $(SOURCE) $(DEP_CPP_LOAD_) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Progres.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_PROGR=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vprogres.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Progres.obj" : $(SOURCE) $(DEP_CPP_PROGR) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_PROGR=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Message.h"\
	".\power.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\String.h"\
	".\Vprogres.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_PROGR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Progres.obj" : $(SOURCE) $(DEP_CPP_PROGR) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Mainscr.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_MAINS=\
	".\addterr.h"\
	".\Edarmy.h"\
	".\Edcity.h"\
	".\Edhero.h"\
	".\Editem.h"\
	".\Edruin.h"\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Popmenu.h"\
	".\power.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Seltile.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vmainscr.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Mainscr.obj" : $(SOURCE) $(DEP_CPP_MAINS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_MAINS=\
	".\addterr.h"\
	".\Edarmy.h"\
	".\Edcity.h"\
	".\Edhero.h"\
	".\Editem.h"\
	".\Edruin.h"\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Popmenu.h"\
	".\power.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Seltile.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vmainscr.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_MAINS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Mainscr.obj" : $(SOURCE) $(DEP_CPP_MAINS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\mapdisp.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_MAPDI=\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_MAPDI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\mapdisp.obj" : $(SOURCE) $(DEP_CPP_MAPDI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_MAPDI=\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_MAPDI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\mapdisp.obj" : $(SOURCE) $(DEP_CPP_MAPDI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\strdisp.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_STRDI=\
	".\Edsite.h"\
	".\extern.h"\
	".\frame.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\strdisp.obj" : $(SOURCE) $(DEP_CPP_STRDI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_STRDI=\
	".\Edsite.h"\
	".\extern.h"\
	".\frame.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_STRDI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\strdisp.obj" : $(SOURCE) $(DEP_CPP_STRDI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Seltile.cpp
DEP_CPP_SELTI=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Seltile.h"\
	".\String.h"\
	".\Vseltile.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SELTI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Seltile.obj" : $(SOURCE) $(DEP_CPP_SELTI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\addterr.cpp
DEP_CPP_ADDTE=\
	".\addterr.h"\
	".\extern.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_ADDTE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\addterr.obj" : $(SOURCE) $(DEP_CPP_ADDTE) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\remap.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_REMAP=\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\remap.obj" : $(SOURCE) $(DEP_CPP_REMAP) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_REMAP=\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_REMAP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\remap.obj" : $(SOURCE) $(DEP_CPP_REMAP) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popmenu.cpp
DEP_CPP_POPME=\
	".\addterr.h"\
	".\Clear.h"\
	".\Edmap.h"\
	".\extern.h"\
	".\Help.h"\
	".\Import.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Popmenu.h"\
	".\power.h"\
	".\Random.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vpopmenu.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_POPME=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popmenu.obj" : $(SOURCE) $(DEP_CPP_POPME) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Edsite.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_EDSIT=\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedsite.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Edsite.obj" : $(SOURCE) $(DEP_CPP_EDSIT) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_EDSIT=\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedsite.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_EDSIT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Edsite.obj" : $(SOURCE) $(DEP_CPP_EDSIT) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\frame.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_FRAME=\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\frame.obj" : $(SOURCE) $(DEP_CPP_FRAME) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_FRAME=\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_FRAME=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\frame.obj" : $(SOURCE) $(DEP_CPP_FRAME) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Edruin.cpp
DEP_CPP_EDRUI=\
	".\Edruin.h"\
	".\extern.h"\
	".\Help.h"\
	".\Intro.h"\
	".\Itemchn.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\Pwrlist.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedruin.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_EDRUI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Edruin.obj" : $(SOURCE) $(DEP_CPP_EDRUI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Itemchn.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_ITEMC=\
	".\extern.h"\
	".\Help.h"\
	".\Itemchn.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vitemchn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Itemchn.obj" : $(SOURCE) $(DEP_CPP_ITEMC) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_ITEMC=\
	".\extern.h"\
	".\Help.h"\
	".\Itemchn.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vitemchn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_ITEMC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Itemchn.obj" : $(SOURCE) $(DEP_CPP_ITEMC) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Edcity.cpp
DEP_CPP_EDCIT=\
	".\Armyinf.h"\
	".\Edcity.h"\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Owncity.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedcity.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_EDCIT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Edcity.obj" : $(SOURCE) $(DEP_CPP_EDCIT) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Owncity.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_OWNCI=\
	".\Armyinf.h"\
	".\Edcity.h"\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Owncity.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vowncity.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Owncity.obj" : $(SOURCE) $(DEP_CPP_OWNCI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_OWNCI=\
	".\Armyinf.h"\
	".\Edcity.h"\
	".\Edsite.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Owncity.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vowncity.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_OWNCI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Owncity.obj" : $(SOURCE) $(DEP_CPP_OWNCI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Clear.cpp
DEP_CPP_CLEAR=\
	".\addterr.h"\
	".\Clear.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vclear.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_CLEAR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Clear.obj" : $(SOURCE) $(DEP_CPP_CLEAR) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Edarmy.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_EDARM=\
	".\Armyinf.h"\
	".\Edarmy.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedarmy.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Edarmy.obj" : $(SOURCE) $(DEP_CPP_EDARM) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_EDARM=\
	".\Armyinf.h"\
	".\Edarmy.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedarmy.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_EDARM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Edarmy.obj" : $(SOURCE) $(DEP_CPP_EDARM) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Editem.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_EDITE=\
	".\Editem.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Veditem.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Editem.obj" : $(SOURCE) $(DEP_CPP_EDITE) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_EDITE=\
	".\Editem.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Veditem.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_EDITE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Editem.obj" : $(SOURCE) $(DEP_CPP_EDITE) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Edhero.cpp
DEP_CPP_EDHER=\
	".\Armyinf.h"\
	".\Edhero.h"\
	".\extern.h"\
	".\Help.h"\
	".\Itemchn.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\Pwrlist.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedhero.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_EDHER=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Edhero.obj" : $(SOURCE) $(DEP_CPP_EDHER) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\pack.cpp
DEP_CPP_PACK_=\
	".\extern.h"\
	".\Help.h"\
	".\Itemed.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\pack.h"\
	".\power.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\Sides.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Unpkscn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_PACK_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\pack.obj" : $(SOURCE) $(DEP_CPP_PACK_) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Packscn.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_PACKS=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\pack.h"\
	".\Packscn.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vpackscn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Packscn.obj" : $(SOURCE) $(DEP_CPP_PACKS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_PACKS=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\pack.h"\
	".\Packscn.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vpackscn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_PACKS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Packscn.obj" : $(SOURCE) $(DEP_CPP_PACKS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Unpkscn.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_UNPKS=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\pack.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Unpkscn.h"\
	".\Vunpkscn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Unpkscn.obj" : $(SOURCE) $(DEP_CPP_UNPKS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_UNPKS=\
	".\extern.h"\
	".\Help.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\pack.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Unpkscn.h"\
	".\Vunpkscn.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_UNPKS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Unpkscn.obj" : $(SOURCE) $(DEP_CPP_UNPKS) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Credits.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_CREDI=\
	".\credits.h"\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Credits.obj" : $(SOURCE) $(DEP_CPP_CREDI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_CREDI=\
	".\credits.h"\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_CREDI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Credits.obj" : $(SOURCE) $(DEP_CPP_CREDI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Import.cpp
DEP_CPP_IMPOR=\
	".\addterr.h"\
	".\extern.h"\
	".\Help.h"\
	".\Import.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vimport.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_IMPOR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Import.obj" : $(SOURCE) $(DEP_CPP_IMPOR) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Edmap.cpp
DEP_CPP_EDMAP=\
	".\addterr.h"\
	".\Edmap.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\power.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vedmap.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_EDMAP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Edmap.obj" : $(SOURCE) $(DEP_CPP_EDMAP) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Random.cpp
DEP_CPP_RANDO=\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainmnu.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\names.h"\
	".\power.h"\
	".\Random.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scenmnu.h"\
	".\strdisp.h"\
	".\String.h"\
	".\Vrandom.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_RANDO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Random.obj" : $(SOURCE) $(DEP_CPP_RANDO) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\names.cpp

!IF  "$(CFG)" == "war3ed - Win32 Release"

DEP_CPP_NAMES=\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\names.obj" : $(SOURCE) $(DEP_CPP_NAMES) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ELSEIF  "$(CFG)" == "war3ed - Win32 Debug"

DEP_CPP_NAMES=\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_NAMES=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\names.obj" : $(SOURCE) $(DEP_CPP_NAMES) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Armyinf.cpp
DEP_CPP_ARMYI=\
	".\Armyinf.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\Varmyinf.h"\
	".\war3curs.h"\
	".\war3ed.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xbutton.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xcurs.h"\
	{$(INCLUDE)}"\Xcursor.h"\
	{$(INCLUDE)}"\xdialog.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xdisplay.h"\
	{$(INCLUDE)}"\xdoc.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xicon.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xlbox.h"\
	{$(INCLUDE)}"\xlobby.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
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
	{$(INCLUDE)}"\Xtimer.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_ARMYI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Armyinf.obj" : $(SOURCE) $(DEP_CPP_ARMYI) "$(INTDIR)"\
 "$(INTDIR)\war3ed.pch"


# End Source File
# End Target
# End Project
################################################################################
