# Microsoft Developer Studio Generated NMAKE File, Format Version 4.10
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

!IF "$(CFG)" == ""
CFG=demo - Win32 Debug
!MESSAGE No configuration specified.  Defaulting to demo - Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "demo - Win32 Release" && "$(CFG)" != "demo - Win32 Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "demo.mak" CFG="demo - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "demo - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "demo - Win32 Debug" (based on "Win32 (x86) Application")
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
# PROP Target_Last_Scanned "demo - Win32 Release"
MTL=mktyplib.exe
F90=fl32.exe
CPP=cl.exe
RSC=rc.exe

!IF  "$(CFG)" == "demo - Win32 Release"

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

ALL : "$(OUTDIR)\demo.exe"

CLEAN : 
	-@erase "$(INTDIR)\demo.obj"
	-@erase "$(INTDIR)\demo.res"
	-@erase "$(INTDIR)\MyConnect.obj"
	-@erase "$(INTDIR)\Plain.obj"
	-@erase "$(INTDIR)\Startup.obj"
	-@erase "$(INTDIR)\Trans.obj"
	-@erase "$(OUTDIR)\demo.exe"
	-@erase "$(OUTDIR)\demo.ilk"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /I "Release/"
# ADD F90 /I "Release/"
F90_OBJS=.\Release/
# ADD BASE CPP /nologo /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /YX /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /YX /c
CPP_PROJ=/nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/demo.pch" /YX /Fo"$(INTDIR)/" /c 
CPP_OBJS=.\Release/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
MTL_PROJ=/nologo /D "NDEBUG" /win32 
# ADD BASE RSC /l 0xc09 /d "NDEBUG"
# ADD RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/demo.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/demo.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib /nologo /subsystem:windows /machine:I386
# ADD LINK32 D:\War3\BIC.LIB /nologo /subsystem:windows /incremental:yes /machine:I386 /nodefaultlib:"libcd"
# SUBTRACT LINK32 /nodefaultlib
LINK32_FLAGS=D:\War3\BIC.LIB /nologo /subsystem:windows /incremental:yes\
 /pdb:"$(OUTDIR)/demo.pdb" /machine:I386 /nodefaultlib:"libcd"\
 /out:"$(OUTDIR)/demo.exe" 
LINK32_OBJS= \
	"$(INTDIR)\demo.obj" \
	"$(INTDIR)\demo.res" \
	"$(INTDIR)\MyConnect.obj" \
	"$(INTDIR)\Plain.obj" \
	"$(INTDIR)\Startup.obj" \
	"$(INTDIR)\Trans.obj" \
	"..\Release\sage4.lib" \
	"C:\Dxsdk4\sdk\lib\ddraw.lib" \
	"C:\Dxsdk4\sdk\lib\dplayx.lib" \
	"C:\Dxsdk4\sdk\lib\dsound.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\demo.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ELSEIF  "$(CFG)" == "demo - Win32 Debug"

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

ALL : "$(OUTDIR)\demo.exe"

CLEAN : 
	-@erase "$(INTDIR)\demo.obj"
	-@erase "$(INTDIR)\demo.res"
	-@erase "$(INTDIR)\MyConnect.obj"
	-@erase "$(INTDIR)\Plain.obj"
	-@erase "$(INTDIR)\Startup.obj"
	-@erase "$(INTDIR)\Trans.obj"
	-@erase "$(INTDIR)\vc40.idb"
	-@erase "$(INTDIR)\vc40.pdb"
	-@erase "$(OUTDIR)\demo.exe"
	-@erase "$(OUTDIR)\demo.ilk"
	-@erase "$(OUTDIR)\demo.pdb"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /I "Debug/"
# ADD F90 /I "Debug/"
F90_OBJS=.\Debug/
# ADD BASE CPP /nologo /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /YX /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /YX /c
CPP_PROJ=/nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/demo.pch" /YX /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c 
CPP_OBJS=.\Debug/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "_DEBUG" /win32
# ADD MTL /nologo /D "_DEBUG" /win32
MTL_PROJ=/nologo /D "_DEBUG" /win32 
# ADD BASE RSC /l 0xc09 /d "_DEBUG"
# ADD RSC /l 0xc09 /d "_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/demo.res" /d "_DEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/demo.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib /nologo /subsystem:windows /debug /machine:I386
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386 /nodefaultlib:"mfc40.lib" /nodefaultlib:"mfcs40.lib" /nodefaultlib:"msvcrt.lib" /nodefaultlib:"libcd.lib"
LINK32_FLAGS=/nologo /subsystem:windows /incremental:yes\
 /pdb:"$(OUTDIR)/demo.pdb" /debug /machine:I386 /nodefaultlib:"mfc40.lib"\
 /nodefaultlib:"mfcs40.lib" /nodefaultlib:"msvcrt.lib" /nodefaultlib:"libcd.lib"\
 /out:"$(OUTDIR)/demo.exe" 
LINK32_OBJS= \
	"$(INTDIR)\demo.obj" \
	"$(INTDIR)\demo.res" \
	"$(INTDIR)\MyConnect.obj" \
	"$(INTDIR)\Plain.obj" \
	"$(INTDIR)\Startup.obj" \
	"$(INTDIR)\Trans.obj" \
	"..\Release\sage4.lib" \
	"C:\Dxsdk4\sdk\lib\ddraw.lib" \
	"C:\Dxsdk4\sdk\lib\dplayx.lib" \
	"C:\Dxsdk4\sdk\lib\dsound.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\demo.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ENDIF 

F90_PROJ=/I "Release/" /Fo"Release/" 

.for{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f90{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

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

# Name "demo - Win32 Release"
# Name "demo - Win32 Debug"

!IF  "$(CFG)" == "demo - Win32 Release"

!ELSEIF  "$(CFG)" == "demo - Win32 Debug"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\demo.cpp
DEP_CPP_DEMO_=\
	".\MyConnect.h"\
	".\Res.h"\
	".\Startup.h"\
	".\std_conn.h"\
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
	
NODEP_CPP_DEMO_=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\demo.obj" : $(SOURCE) $(DEP_CPP_DEMO_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=\Sage4.1\Release\sage4.lib

!IF  "$(CFG)" == "demo - Win32 Release"

!ELSEIF  "$(CFG)" == "demo - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Msdev\lib\Winmm.lib

!IF  "$(CFG)" == "demo - Win32 Release"

!ELSEIF  "$(CFG)" == "demo - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\demo.rc
DEP_RSC_DEMO_R=\
	".\Bigcross.CUR"\
	".\bitmap1.bmp"\
	".\connbg2.bmp"\
	".\demoarro.cur"\
	".\icon1.ico"\
	

"$(INTDIR)\demo.res" : $(SOURCE) $(DEP_RSC_DEMO_R) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Plain.cpp
DEP_CPP_PLAIN=\
	".\Plain.h"\
	".\Res.h"\
	".\Vplain.h"\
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
	
NODEP_CPP_PLAIN=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Plain.obj" : $(SOURCE) $(DEP_CPP_PLAIN) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Trans.cpp
DEP_CPP_TRANS=\
	".\Res.h"\
	".\Sagetext.h"\
	".\Trans.h"\
	".\Vtrans.h"\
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
	
NODEP_CPP_TRANS=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Trans.obj" : $(SOURCE) $(DEP_CPP_TRANS) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Startup.cpp
DEP_CPP_START=\
	".\Plain.h"\
	".\Res.h"\
	".\Startup.h"\
	".\Trans.h"\
	".\Vstartup.h"\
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
	
NODEP_CPP_START=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Startup.obj" : $(SOURCE) $(DEP_CPP_START) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\MyConnect.cpp
DEP_CPP_MYCON=\
	".\MyConnect.h"\
	{$(INCLUDE)}"\APP00100.h"\
	{$(INCLUDE)}"\BIC.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\d3dtypes.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dplobby.h"\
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
	
NODEP_CPP_MYCON=\
	"C:\Dxsdk4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\MyConnect.obj" : $(SOURCE) $(DEP_CPP_MYCON) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\ddraw.lib

!IF  "$(CFG)" == "demo - Win32 Release"

!ELSEIF  "$(CFG)" == "demo - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\dplayx.lib

!IF  "$(CFG)" == "demo - Win32 Release"

!ELSEIF  "$(CFG)" == "demo - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\dsound.lib

!IF  "$(CFG)" == "demo - Win32 Release"

!ELSEIF  "$(CFG)" == "demo - Win32 Debug"

!ENDIF 

# End Source File
# End Target
# End Project
################################################################################
