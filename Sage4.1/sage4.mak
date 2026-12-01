# Microsoft Developer Studio Generated NMAKE File, Format Version 4.10
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Static Library" 0x0104

!IF "$(CFG)" == ""
CFG=sage4 - Win32 Debug
!MESSAGE No configuration specified.  Defaulting to sage4 - Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "sage4 - Win32 Release" && "$(CFG)" != "sage4 - Win32 Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "sage4.mak" CFG="sage4 - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "sage4 - Win32 Release" (based on "Win32 (x86) Static Library")
!MESSAGE "sage4 - Win32 Debug" (based on "Win32 (x86) Static Library")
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
# PROP Target_Last_Scanned "sage4 - Win32 Release"
CPP=cl.exe
F90=fl32.exe

!IF  "$(CFG)" == "sage4 - Win32 Release"

# PROP BASE Use_MFC 0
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

ALL : "$(OUTDIR)\sage4.lib"

CLEAN : 
	-@erase "$(INTDIR)\audiocd.obj"
	-@erase "$(INTDIR)\avi.obj"
	-@erase "$(INTDIR)\bmap.obj"
	-@erase "$(INTDIR)\button.obj"
	-@erase "$(INTDIR)\Cdirdraw.obj"
	-@erase "$(INTDIR)\comm.obj"
	-@erase "$(INTDIR)\curs.obj"
	-@erase "$(INTDIR)\Cursor.obj"
	-@erase "$(INTDIR)\Debug.obj"
	-@erase "$(INTDIR)\dialog.obj"
	-@erase "$(INTDIR)\digi.obj"
	-@erase "$(INTDIR)\display.obj"
	-@erase "$(INTDIR)\doc.obj"
	-@erase "$(INTDIR)\event.obj"
	-@erase "$(INTDIR)\file.obj"
	-@erase "$(INTDIR)\flic.obj"
	-@erase "$(INTDIR)\Font.obj"
	-@erase "$(INTDIR)\icon.obj"
	-@erase "$(INTDIR)\imag.obj"
	-@erase "$(INTDIR)\key.obj"
	-@erase "$(INTDIR)\lbox.obj"
	-@erase "$(INTDIR)\lobby.obj"
	-@erase "$(INTDIR)\MainFrm.obj"
	-@erase "$(INTDIR)\memory.obj"
	-@erase "$(INTDIR)\mfcdemo.obj"
	-@erase "$(INTDIR)\mfcdemoDoc.obj"
	-@erase "$(INTDIR)\mfcdemoView.obj"
	-@erase "$(INTDIR)\midi.obj"
	-@erase "$(INTDIR)\mm.obj"
	-@erase "$(INTDIR)\MyAfx.obj"
	-@erase "$(INTDIR)\pal.obj"
	-@erase "$(INTDIR)\pcx.obj"
	-@erase "$(INTDIR)\prim.obj"
	-@erase "$(INTDIR)\relcom.obj"
	-@erase "$(INTDIR)\res.obj"
	-@erase "$(INTDIR)\sage3.obj"
	-@erase "$(INTDIR)\sage4.obj"
	-@erase "$(INTDIR)\sbar.obj"
	-@erase "$(INTDIR)\screen.obj"
	-@erase "$(INTDIR)\shade.obj"
	-@erase "$(INTDIR)\Stdutil.obj"
	-@erase "$(INTDIR)\string.obj"
	-@erase "$(INTDIR)\text.obj"
	-@erase "$(INTDIR)\timer.obj"
	-@erase "$(INTDIR)\Video32.obj"
	-@erase "$(INTDIR)\view.obj"
	-@erase "$(INTDIR)\window.obj"
	-@erase "$(INTDIR)\xclist.obj"
	-@erase "$(INTDIR)\xcstring.obj"
	-@erase "$(OUTDIR)\sage4.lib"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /I "Release/"
# ADD F90 /I "Release/"
F90_OBJS=.\Release/
# ADD BASE CPP /nologo /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /YX /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /YX /c
CPP_PROJ=/nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/sage4.pch" /YX /Fo"$(INTDIR)/" /c 
CPP_OBJS=.\Release/
CPP_SBRS=.\.
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/sage4.bsc" 
BSC32_SBRS= \
	
LIB32=link.exe -lib
# ADD BASE LIB32 /nologo
# ADD LIB32 /nologo
LIB32_FLAGS=/nologo /out:"$(OUTDIR)/sage4.lib" 
LIB32_OBJS= \
	"$(INTDIR)\audiocd.obj" \
	"$(INTDIR)\avi.obj" \
	"$(INTDIR)\bmap.obj" \
	"$(INTDIR)\button.obj" \
	"$(INTDIR)\Cdirdraw.obj" \
	"$(INTDIR)\comm.obj" \
	"$(INTDIR)\curs.obj" \
	"$(INTDIR)\Cursor.obj" \
	"$(INTDIR)\Debug.obj" \
	"$(INTDIR)\dialog.obj" \
	"$(INTDIR)\digi.obj" \
	"$(INTDIR)\display.obj" \
	"$(INTDIR)\doc.obj" \
	"$(INTDIR)\event.obj" \
	"$(INTDIR)\file.obj" \
	"$(INTDIR)\flic.obj" \
	"$(INTDIR)\Font.obj" \
	"$(INTDIR)\icon.obj" \
	"$(INTDIR)\imag.obj" \
	"$(INTDIR)\key.obj" \
	"$(INTDIR)\lbox.obj" \
	"$(INTDIR)\lobby.obj" \
	"$(INTDIR)\MainFrm.obj" \
	"$(INTDIR)\memory.obj" \
	"$(INTDIR)\mfcdemo.obj" \
	"$(INTDIR)\mfcdemoDoc.obj" \
	"$(INTDIR)\mfcdemoView.obj" \
	"$(INTDIR)\midi.obj" \
	"$(INTDIR)\mm.obj" \
	"$(INTDIR)\MyAfx.obj" \
	"$(INTDIR)\pal.obj" \
	"$(INTDIR)\pcx.obj" \
	"$(INTDIR)\prim.obj" \
	"$(INTDIR)\relcom.obj" \
	"$(INTDIR)\res.obj" \
	"$(INTDIR)\sage3.obj" \
	"$(INTDIR)\sage4.obj" \
	"$(INTDIR)\sbar.obj" \
	"$(INTDIR)\screen.obj" \
	"$(INTDIR)\shade.obj" \
	"$(INTDIR)\Stdutil.obj" \
	"$(INTDIR)\string.obj" \
	"$(INTDIR)\text.obj" \
	"$(INTDIR)\timer.obj" \
	"$(INTDIR)\Video32.obj" \
	"$(INTDIR)\view.obj" \
	"$(INTDIR)\window.obj" \
	"$(INTDIR)\xclist.obj" \
	"$(INTDIR)\xcstring.obj"

"$(OUTDIR)\sage4.lib" : "$(OUTDIR)" $(DEF_FILE) $(LIB32_OBJS)
    $(LIB32) @<<
  $(LIB32_FLAGS) $(DEF_FLAGS) $(LIB32_OBJS)
<<

!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

# PROP BASE Use_MFC 0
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

ALL : "$(OUTDIR)\sage4.lib"

CLEAN : 
	-@erase "$(INTDIR)\audiocd.obj"
	-@erase "$(INTDIR)\avi.obj"
	-@erase "$(INTDIR)\bmap.obj"
	-@erase "$(INTDIR)\button.obj"
	-@erase "$(INTDIR)\Cdirdraw.obj"
	-@erase "$(INTDIR)\comm.obj"
	-@erase "$(INTDIR)\curs.obj"
	-@erase "$(INTDIR)\Cursor.obj"
	-@erase "$(INTDIR)\Debug.obj"
	-@erase "$(INTDIR)\dialog.obj"
	-@erase "$(INTDIR)\digi.obj"
	-@erase "$(INTDIR)\display.obj"
	-@erase "$(INTDIR)\doc.obj"
	-@erase "$(INTDIR)\event.obj"
	-@erase "$(INTDIR)\file.obj"
	-@erase "$(INTDIR)\flic.obj"
	-@erase "$(INTDIR)\Font.obj"
	-@erase "$(INTDIR)\icon.obj"
	-@erase "$(INTDIR)\imag.obj"
	-@erase "$(INTDIR)\key.obj"
	-@erase "$(INTDIR)\lbox.obj"
	-@erase "$(INTDIR)\lobby.obj"
	-@erase "$(INTDIR)\MainFrm.obj"
	-@erase "$(INTDIR)\memory.obj"
	-@erase "$(INTDIR)\mfcdemo.obj"
	-@erase "$(INTDIR)\mfcdemoDoc.obj"
	-@erase "$(INTDIR)\mfcdemoView.obj"
	-@erase "$(INTDIR)\midi.obj"
	-@erase "$(INTDIR)\mm.obj"
	-@erase "$(INTDIR)\MyAfx.obj"
	-@erase "$(INTDIR)\pal.obj"
	-@erase "$(INTDIR)\pcx.obj"
	-@erase "$(INTDIR)\prim.obj"
	-@erase "$(INTDIR)\relcom.obj"
	-@erase "$(INTDIR)\res.obj"
	-@erase "$(INTDIR)\sage3.obj"
	-@erase "$(INTDIR)\sage4.obj"
	-@erase "$(INTDIR)\sbar.obj"
	-@erase "$(INTDIR)\screen.obj"
	-@erase "$(INTDIR)\shade.obj"
	-@erase "$(INTDIR)\Stdutil.obj"
	-@erase "$(INTDIR)\string.obj"
	-@erase "$(INTDIR)\text.obj"
	-@erase "$(INTDIR)\timer.obj"
	-@erase "$(INTDIR)\Video32.obj"
	-@erase "$(INTDIR)\view.obj"
	-@erase "$(INTDIR)\window.obj"
	-@erase "$(INTDIR)\xclist.obj"
	-@erase "$(INTDIR)\xcstring.obj"
	-@erase "$(OUTDIR)\sage4.lib"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /I "Debug/"
# ADD F90 /I "Debug/"
F90_OBJS=.\Debug/
# ADD BASE CPP /nologo /W3 /GX /Z7 /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /YX /c
# ADD CPP /nologo /MDd /W3 /GX /Z7 /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /YX /c
CPP_PROJ=/nologo /MDd /W3 /GX /Z7 /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/sage4.pch" /YX /Fo"$(INTDIR)/" /c 
CPP_OBJS=.\Debug/
CPP_SBRS=.\.
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/sage4.bsc" 
BSC32_SBRS= \
	
LIB32=link.exe -lib
# ADD BASE LIB32 /nologo
# ADD LIB32 /nologo
LIB32_FLAGS=/nologo /out:"$(OUTDIR)/sage4.lib" 
LIB32_OBJS= \
	"$(INTDIR)\audiocd.obj" \
	"$(INTDIR)\avi.obj" \
	"$(INTDIR)\bmap.obj" \
	"$(INTDIR)\button.obj" \
	"$(INTDIR)\Cdirdraw.obj" \
	"$(INTDIR)\comm.obj" \
	"$(INTDIR)\curs.obj" \
	"$(INTDIR)\Cursor.obj" \
	"$(INTDIR)\Debug.obj" \
	"$(INTDIR)\dialog.obj" \
	"$(INTDIR)\digi.obj" \
	"$(INTDIR)\display.obj" \
	"$(INTDIR)\doc.obj" \
	"$(INTDIR)\event.obj" \
	"$(INTDIR)\file.obj" \
	"$(INTDIR)\flic.obj" \
	"$(INTDIR)\Font.obj" \
	"$(INTDIR)\icon.obj" \
	"$(INTDIR)\imag.obj" \
	"$(INTDIR)\key.obj" \
	"$(INTDIR)\lbox.obj" \
	"$(INTDIR)\lobby.obj" \
	"$(INTDIR)\MainFrm.obj" \
	"$(INTDIR)\memory.obj" \
	"$(INTDIR)\mfcdemo.obj" \
	"$(INTDIR)\mfcdemoDoc.obj" \
	"$(INTDIR)\mfcdemoView.obj" \
	"$(INTDIR)\midi.obj" \
	"$(INTDIR)\mm.obj" \
	"$(INTDIR)\MyAfx.obj" \
	"$(INTDIR)\pal.obj" \
	"$(INTDIR)\pcx.obj" \
	"$(INTDIR)\prim.obj" \
	"$(INTDIR)\relcom.obj" \
	"$(INTDIR)\res.obj" \
	"$(INTDIR)\sage3.obj" \
	"$(INTDIR)\sage4.obj" \
	"$(INTDIR)\sbar.obj" \
	"$(INTDIR)\screen.obj" \
	"$(INTDIR)\shade.obj" \
	"$(INTDIR)\Stdutil.obj" \
	"$(INTDIR)\string.obj" \
	"$(INTDIR)\text.obj" \
	"$(INTDIR)\timer.obj" \
	"$(INTDIR)\Video32.obj" \
	"$(INTDIR)\view.obj" \
	"$(INTDIR)\window.obj" \
	"$(INTDIR)\xclist.obj" \
	"$(INTDIR)\xcstring.obj"

"$(OUTDIR)\sage4.lib" : "$(OUTDIR)" $(DEF_FILE) $(LIB32_OBJS)
    $(LIB32) @<<
  $(LIB32_FLAGS) $(DEF_FLAGS) $(LIB32_OBJS)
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

F90_PROJ=/I "Release/" /Fo"Release/" 

.for{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f90{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

################################################################################
# Begin Target

# Name "sage4 - Win32 Release"
# Name "sage4 - Win32 Debug"

!IF  "$(CFG)" == "sage4 - Win32 Release"

!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\MainFrm.cpp
DEP_CPP_MAINF=\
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
	
NODEP_CPP_MAINF=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\MainFrm.obj" : $(SOURCE) $(DEP_CPP_MAINF) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\mfcdemo.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_MFCDE=\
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
	
NODEP_CPP_MFCDE=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\mfcdemo.obj" : $(SOURCE) $(DEP_CPP_MFCDE) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_MFCDE=\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\mfcdemo.obj" : $(SOURCE) $(DEP_CPP_MFCDE) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\mfcdemoDoc.cpp
DEP_CPP_MFCDEM=\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	

"$(INTDIR)\mfcdemoDoc.obj" : $(SOURCE) $(DEP_CPP_MFCDEM) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\mfcdemoView.cpp
DEP_CPP_MFCDEMO=\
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
	
NODEP_CPP_MFCDEMO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\mfcdemoView.obj" : $(SOURCE) $(DEP_CPP_MFCDEMO) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Cdirdraw.cpp
DEP_CPP_CDIRD=\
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
	
NODEP_CPP_CDIRD=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Cdirdraw.obj" : $(SOURCE) $(DEP_CPP_CDIRD) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\MyAfx.cpp
DEP_CPP_MYAFX=\
	{$(INCLUDE)}"\MyAfx.h"\
	

"$(INTDIR)\MyAfx.obj" : $(SOURCE) $(DEP_CPP_MYAFX) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\sage4.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_SAGE4=\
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
	
NODEP_CPP_SAGE4=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\sage4.obj" : $(SOURCE) $(DEP_CPP_SAGE4) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_SAGE4=\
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
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xaudiocd.h"\
	{$(INCLUDE)}"\xavi.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xdigi.h"\
	{$(INCLUDE)}"\xevent.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\xflic.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\ximag.h"\
	{$(INCLUDE)}"\xkey.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
	{$(INCLUDE)}"\xpal.h"\
	{$(INCLUDE)}"\xpcx.h"\
	{$(INCLUDE)}"\xprim.h"\
	{$(INCLUDE)}"\xres.h"\
	{$(INCLUDE)}"\xview.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_SAGE4=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\sage4.obj" : $(SOURCE) $(DEP_CPP_SAGE4) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\window.cpp
DEP_CPP_WINDO=\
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
	
NODEP_CPP_WINDO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\window.obj" : $(SOURCE) $(DEP_CPP_WINDO) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\file.cpp
DEP_CPP_FILE_=\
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
	
NODEP_CPP_FILE_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\file.obj" : $(SOURCE) $(DEP_CPP_FILE_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\pal.cpp
DEP_CPP_PAL_C=\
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
	
NODEP_CPP_PAL_C=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\pal.obj" : $(SOURCE) $(DEP_CPP_PAL_C) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\xclist.cpp
DEP_CPP_XCLIS=\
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
	
NODEP_CPP_XCLIS=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\xclist.obj" : $(SOURCE) $(DEP_CPP_XCLIS) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\memory.cpp
DEP_CPP_MEMOR=\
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
	
NODEP_CPP_MEMOR=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\memory.obj" : $(SOURCE) $(DEP_CPP_MEMOR) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\xcstring.cpp
DEP_CPP_XCSTR=\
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
	
NODEP_CPP_XCSTR=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\xcstring.obj" : $(SOURCE) $(DEP_CPP_XCSTR) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\res.cpp
DEP_CPP_RES_C=\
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
	
NODEP_CPP_RES_C=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\res.obj" : $(SOURCE) $(DEP_CPP_RES_C) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\bmap.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_BMAP_=\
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
	
NODEP_CPP_BMAP_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\bmap.obj" : $(SOURCE) $(DEP_CPP_BMAP_) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_BMAP_=\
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
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xbmap.h"\
	{$(INCLUDE)}"\xclist.h"\
	{$(INCLUDE)}"\xcomm.h"\
	{$(INCLUDE)}"\xcstring.h"\
	{$(INCLUDE)}"\xfile.h"\
	{$(INCLUDE)}"\Xfont.h"\
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xpal.h"\
	{$(INCLUDE)}"\xpcx.h"\
	{$(INCLUDE)}"\xwindow.h"\
	
NODEP_CPP_BMAP_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\bmap.obj" : $(SOURCE) $(DEP_CPP_BMAP_) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\pcx.cpp
DEP_CPP_PCX_C=\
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
	
NODEP_CPP_PCX_C=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\pcx.obj" : $(SOURCE) $(DEP_CPP_PCX_C) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\prim.cpp
DEP_CPP_PRIM_=\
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
	
NODEP_CPP_PRIM_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\prim.obj" : $(SOURCE) $(DEP_CPP_PRIM_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\timer.cpp
DEP_CPP_TIMER=\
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
	
NODEP_CPP_TIMER=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\timer.obj" : $(SOURCE) $(DEP_CPP_TIMER) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\event.cpp
DEP_CPP_EVENT=\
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
	
NODEP_CPP_EVENT=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\event.obj" : $(SOURCE) $(DEP_CPP_EVENT) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Font.cpp
DEP_CPP_FONT_=\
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
	
NODEP_CPP_FONT_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Font.obj" : $(SOURCE) $(DEP_CPP_FONT_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\comm.cpp
DEP_CPP_COMM_=\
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
	{$(INCLUDE)}"\xmemory.h"\
	{$(INCLUDE)}"\xmidi.h"\
	{$(INCLUDE)}"\Xmm.h"\
	{$(INCLUDE)}"\xpal.h"\
	{$(INCLUDE)}"\xpcx.h"\
	{$(INCLUDE)}"\xprim.h"\
	{$(INCLUDE)}"\xrelcom.h"\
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
	
NODEP_CPP_COMM_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\comm.obj" : $(SOURCE) $(DEP_CPP_COMM_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\curs.cpp
DEP_CPP_CURS_=\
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
	
NODEP_CPP_CURS_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\curs.obj" : $(SOURCE) $(DEP_CPP_CURS_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\shade.cpp
DEP_CPP_SHADE=\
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
	
NODEP_CPP_SHADE=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\shade.obj" : $(SOURCE) $(DEP_CPP_SHADE) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\key.cpp
DEP_CPP_KEY_C=\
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
	
NODEP_CPP_KEY_C=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\key.obj" : $(SOURCE) $(DEP_CPP_KEY_C) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\text.cpp
DEP_CPP_TEXT_=\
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
	
NODEP_CPP_TEXT_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\text.obj" : $(SOURCE) $(DEP_CPP_TEXT_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\mm.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_MM_CP=\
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
	
NODEP_CPP_MM_CP=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\mm.obj" : $(SOURCE) $(DEP_CPP_MM_CP) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_MM_CP=\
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
	

"$(INTDIR)\mm.obj" : $(SOURCE) $(DEP_CPP_MM_CP) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\avi.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_AVI_C=\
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
	
NODEP_CPP_AVI_C=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\avi.obj" : $(SOURCE) $(DEP_CPP_AVI_C) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_AVI_C=\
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
	

"$(INTDIR)\avi.obj" : $(SOURCE) $(DEP_CPP_AVI_C) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\digi.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_DIGI_=\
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
	
NODEP_CPP_DIGI_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\digi.obj" : $(SOURCE) $(DEP_CPP_DIGI_) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_DIGI_=\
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
	

"$(INTDIR)\digi.obj" : $(SOURCE) $(DEP_CPP_DIGI_) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\flic.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_FLIC_=\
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
	
NODEP_CPP_FLIC_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\flic.obj" : $(SOURCE) $(DEP_CPP_FLIC_) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_FLIC_=\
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
	

"$(INTDIR)\flic.obj" : $(SOURCE) $(DEP_CPP_FLIC_) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\midi.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_MIDI_=\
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
	
NODEP_CPP_MIDI_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\midi.obj" : $(SOURCE) $(DEP_CPP_MIDI_) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_MIDI_=\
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
	

"$(INTDIR)\midi.obj" : $(SOURCE) $(DEP_CPP_MIDI_) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\audiocd.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_AUDIO=\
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
	
NODEP_CPP_AUDIO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\audiocd.obj" : $(SOURCE) $(DEP_CPP_AUDIO) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_AUDIO=\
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
	

"$(INTDIR)\audiocd.obj" : $(SOURCE) $(DEP_CPP_AUDIO) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Video32.cpp
DEP_CPP_VIDEO=\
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
	
NODEP_CPP_VIDEO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Video32.obj" : $(SOURCE) $(DEP_CPP_VIDEO) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\view.cpp
DEP_CPP_VIEW_=\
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
	
NODEP_CPP_VIEW_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\view.obj" : $(SOURCE) $(DEP_CPP_VIEW_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\dialog.cpp
DEP_CPP_DIALO=\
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
	
NODEP_CPP_DIALO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\dialog.obj" : $(SOURCE) $(DEP_CPP_DIALO) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\display.cpp
DEP_CPP_DISPL=\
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
	
NODEP_CPP_DISPL=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\display.obj" : $(SOURCE) $(DEP_CPP_DISPL) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\doc.cpp
DEP_CPP_DOC_C=\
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
	
NODEP_CPP_DOC_C=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\doc.obj" : $(SOURCE) $(DEP_CPP_DOC_C) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\icon.cpp
DEP_CPP_ICON_=\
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
	
NODEP_CPP_ICON_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\icon.obj" : $(SOURCE) $(DEP_CPP_ICON_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\imag.cpp
DEP_CPP_IMAG_=\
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
	
NODEP_CPP_IMAG_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\imag.obj" : $(SOURCE) $(DEP_CPP_IMAG_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\lbox.cpp
DEP_CPP_LBOX_=\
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
	
NODEP_CPP_LBOX_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\lbox.obj" : $(SOURCE) $(DEP_CPP_LBOX_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\sage3.cpp
DEP_CPP_SAGE3=\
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
	
NODEP_CPP_SAGE3=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\sage3.obj" : $(SOURCE) $(DEP_CPP_SAGE3) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\sbar.cpp
DEP_CPP_SBAR_=\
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
	
NODEP_CPP_SBAR_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\sbar.obj" : $(SOURCE) $(DEP_CPP_SBAR_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\screen.cpp
DEP_CPP_SCREE=\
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
	
NODEP_CPP_SCREE=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\screen.obj" : $(SOURCE) $(DEP_CPP_SCREE) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\string.cpp
DEP_CPP_STRIN=\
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
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\string.obj" : $(SOURCE) $(DEP_CPP_STRIN) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\button.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_BUTTO=\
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
	
NODEP_CPP_BUTTO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\button.obj" : $(SOURCE) $(DEP_CPP_BUTTO) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_BUTTO=\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\button.obj" : $(SOURCE) $(DEP_CPP_BUTTO) "$(INTDIR)"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Cursor.cpp
DEP_CPP_CURSO=\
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
	
NODEP_CPP_CURSO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Cursor.obj" : $(SOURCE) $(DEP_CPP_CURSO) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Stdutil.c
DEP_CPP_STDUT=\
	".\stdutil.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Stdutil.obj" : $(SOURCE) $(DEP_CPP_STDUT) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Debug.c
DEP_CPP_DEBUG=\
	".\stdutil.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Debug.obj" : $(SOURCE) $(DEP_CPP_DEBUG) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\relcom.cpp
DEP_CPP_RELCO=\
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
	{$(INCLUDE)}"\xrelcom.h"\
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
	
NODEP_CPP_RELCO=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\relcom.obj" : $(SOURCE) $(DEP_CPP_RELCO) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\lobby.cpp

!IF  "$(CFG)" == "sage4 - Win32 Release"

DEP_CPP_LOBBY=\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dplobby.h"\
	{$(INCLUDE)}"\dsound.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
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
	
NODEP_CPP_LOBBY=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\lobby.obj" : $(SOURCE) $(DEP_CPP_LOBBY) "$(INTDIR)"


!ELSEIF  "$(CFG)" == "sage4 - Win32 Debug"

DEP_CPP_LOBBY=\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dplobby.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\lobby.obj" : $(SOURCE) $(DEP_CPP_LOBBY) "$(INTDIR)"


!ENDIF 

# End Source File
# End Target
# End Project
################################################################################
