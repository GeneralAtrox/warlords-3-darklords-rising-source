# Microsoft Developer Studio Generated NMAKE File, Format Version 4.10
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

!IF "$(CFG)" == ""
CFG=war3 - Win32 Debug
!MESSAGE No configuration specified.  Defaulting to war3 - Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "war3 - Win32 Release" && "$(CFG)" != "war3 - Win32 Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "war3.mak" CFG="war3 - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "war3 - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "war3 - Win32 Debug" (based on "Win32 (x86) Application")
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
# PROP Target_Last_Scanned "war3 - Win32 Release"
CPP=cl.exe
RSC=rc.exe
MTL=mktyplib.exe
F90=fl32.exe

!IF  "$(CFG)" == "war3 - Win32 Release"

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

ALL : "$(OUTDIR)\war3.exe"

CLEAN : 
	-@erase "$(INTDIR)\Abilpts.obj"
	-@erase "$(INTDIR)\About.obj"
	-@erase "$(INTDIR)\action.obj"
	-@erase "$(INTDIR)\Advisor.obj"
	-@erase "$(INTDIR)\Ai.obj"
	-@erase "$(INTDIR)\Aiattack.obj"
	-@erase "$(INTDIR)\Aiclean.obj"
	-@erase "$(INTDIR)\Aicom.obj"
	-@erase "$(INTDIR)\Aidip.obj"
	-@erase "$(INTDIR)\Aieval.obj"
	-@erase "$(INTDIR)\aiexplore.obj"
	-@erase "$(INTDIR)\aifire.obj"
	-@erase "$(INTDIR)\aigrade.obj"
	-@erase "$(INTDIR)\aigrade1.obj"
	-@erase "$(INTDIR)\aihire.obj"
	-@erase "$(INTDIR)\Aimatrix.obj"
	-@erase "$(INTDIR)\Aimove.obj"
	-@erase "$(INTDIR)\Aineut.obj"
	-@erase "$(INTDIR)\Aiprod.obj"
	-@erase "$(INTDIR)\Aiprt.obj"
	-@erase "$(INTDIR)\aiquest.obj"
	-@erase "$(INTDIR)\Airescue.obj"
	-@erase "$(INTDIR)\airuin.obj"
	-@erase "$(INTDIR)\aiscan.obj"
	-@erase "$(INTDIR)\Aisearch.obj"
	-@erase "$(INTDIR)\aistack.obj"
	-@erase "$(INTDIR)\Aistatus.obj"
	-@erase "$(INTDIR)\Aiutil.obj"
	-@erase "$(INTDIR)\Aivector.obj"
	-@erase "$(INTDIR)\army.obj"
	-@erase "$(INTDIR)\Armyimp.obj"
	-@erase "$(INTDIR)\Armyinf.obj"
	-@erase "$(INTDIR)\Armypos.obj"
	-@erase "$(INTDIR)\Bankrpt.obj"
	-@erase "$(INTDIR)\Bldsite.obj"
	-@erase "$(INTDIR)\Break.obj"
	-@erase "$(INTDIR)\Bribe.obj"
	-@erase "$(INTDIR)\Bribrpt.obj"
	-@erase "$(INTDIR)\Build.obj"
	-@erase "$(INTDIR)\Buyprod.obj"
	-@erase "$(INTDIR)\Campint.obj"
	-@erase "$(INTDIR)\Campn.obj"
	-@erase "$(INTDIR)\Camptxt.obj"
	-@erase "$(INTDIR)\Castspl.obj"
	-@erase "$(INTDIR)\Cdcheck.obj"
	-@erase "$(INTDIR)\Chat.obj"
	-@erase "$(INTDIR)\Chatbar.obj"
	-@erase "$(INTDIR)\Chgtime.obj"
	-@erase "$(INTDIR)\Chkraze.obj"
	-@erase "$(INTDIR)\Chscaps.obj"
	-@erase "$(INTDIR)\Chsqst.obj"
	-@erase "$(INTDIR)\Combat.obj"
	-@erase "$(INTDIR)\Combopt.obj"
	-@erase "$(INTDIR)\comms.obj"
	-@erase "$(INTDIR)\computer.obj"
	-@erase "$(INTDIR)\Credits.obj"
	-@erase "$(INTDIR)\Custarm.obj"
	-@erase "$(INTDIR)\Custcit.obj"
	-@erase "$(INTDIR)\Death.obj"
	-@erase "$(INTDIR)\Dipact.obj"
	-@erase "$(INTDIR)\Diprpt.obj"
	-@erase "$(INTDIR)\Dipside.obj"
	-@erase "$(INTDIR)\disk.obj"
	-@erase "$(INTDIR)\ds.obj"
	-@erase "$(INTDIR)\Email.obj"
	-@erase "$(INTDIR)\Emlmsg.obj"
	-@erase "$(INTDIR)\Emlpwd.obj"
	-@erase "$(INTDIR)\Emlstat.obj"
	-@erase "$(INTDIR)\Eog.obj"
	-@erase "$(INTDIR)\Expmap.obj"
	-@erase "$(INTDIR)\Expruin.obj"
	-@erase "$(INTDIR)\Fight.obj"
	-@erase "$(INTDIR)\frame.obj"
	-@erase "$(INTDIR)\Frpt.obj"
	-@erase "$(INTDIR)\Ftorder.obj"
	-@erase "$(INTDIR)\GenerateRandomMap.obj"
	-@erase "$(INTDIR)\Getqst.obj"
	-@erase "$(INTDIR)\Gtsetup.obj"
	-@erase "$(INTDIR)\Help.obj"
	-@erase "$(INTDIR)\Herolst.obj"
	-@erase "$(INTDIR)\Herornk.obj"
	-@erase "$(INTDIR)\history.obj"
	-@erase "$(INTDIR)\Hstkinf.obj"
	-@erase "$(INTDIR)\Incomng.obj"
	-@erase "$(INTDIR)\infodisp.obj"
	-@erase "$(INTDIR)\Iteminf.obj"
	-@erase "$(INTDIR)\Kick.obj"
	-@erase "$(INTDIR)\load.obj"
	-@erase "$(INTDIR)\Loadgm.obj"
	-@erase "$(INTDIR)\Mainscr.obj"
	-@erase "$(INTDIR)\mapdisp.obj"
	-@erase "$(INTDIR)\Medal.obj"
	-@erase "$(INTDIR)\Merchnt.obj"
	-@erase "$(INTDIR)\Message.obj"
	-@erase "$(INTDIR)\move.obj"
	-@erase "$(INTDIR)\msgarea.obj"
	-@erase "$(INTDIR)\MyConnect.obj"
	-@erase "$(INTDIR)\names.obj"
	-@erase "$(INTDIR)\Netchos.obj"
	-@erase "$(INTDIR)\Netsave.obj"
	-@erase "$(INTDIR)\Netstat.obj"
	-@erase "$(INTDIR)\Newcamp.obj"
	-@erase "$(INTDIR)\Newhero.obj"
	-@erase "$(INTDIR)\Newlvl.obj"
	-@erase "$(INTDIR)\Newmerc.obj"
	-@erase "$(INTDIR)\Newscen.obj"
	-@erase "$(INTDIR)\Newturn.obj"
	-@erase "$(INTDIR)\Options.obj"
	-@erase "$(INTDIR)\Optmsg.obj"
	-@erase "$(INTDIR)\Optstrt.obj"
	-@erase "$(INTDIR)\Poparmy.obj"
	-@erase "$(INTDIR)\Popbon.obj"
	-@erase "$(INTDIR)\Popgame.obj"
	-@erase "$(INTDIR)\Popgold.obj"
	-@erase "$(INTDIR)\Pophero.obj"
	-@erase "$(INTDIR)\Popmana.obj"
	-@erase "$(INTDIR)\Popmap.obj"
	-@erase "$(INTDIR)\Popnstk.obj"
	-@erase "$(INTDIR)\Poprpt.obj"
	-@erase "$(INTDIR)\Popscen.obj"
	-@erase "$(INTDIR)\Popstak.obj"
	-@erase "$(INTDIR)\Popstru.obj"
	-@erase "$(INTDIR)\Popvid.obj"
	-@erase "$(INTDIR)\power.obj"
	-@erase "$(INTDIR)\Prefs.obj"
	-@erase "$(INTDIR)\prod.obj"
	-@erase "$(INTDIR)\Prodcty.obj"
	-@erase "$(INTDIR)\Progres.obj"
	-@erase "$(INTDIR)\quest.obj"
	-@erase "$(INTDIR)\Randmap.obj"
	-@erase "$(INTDIR)\remap.obj"
	-@erase "$(INTDIR)\resign.obj"
	-@erase "$(INTDIR)\Resoffr.obj"
	-@erase "$(INTDIR)\rm_grass.obj"
	-@erase "$(INTDIR)\rm_struc.obj"
	-@erase "$(INTDIR)\Rptarmy.obj"
	-@erase "$(INTDIR)\Rptcity.obj"
	-@erase "$(INTDIR)\Rptdeed.obj"
	-@erase "$(INTDIR)\Rptevt.obj"
	-@erase "$(INTDIR)\Rptgold.obj"
	-@erase "$(INTDIR)\Rptkill.obj"
	-@erase "$(INTDIR)\Rptmana.obj"
	-@erase "$(INTDIR)\Rptprod.obj"
	-@erase "$(INTDIR)\Rptruin.obj"
	-@erase "$(INTDIR)\Rptsite.obj"
	-@erase "$(INTDIR)\Rptwin.obj"
	-@erase "$(INTDIR)\ruininit.obj"
	-@erase "$(INTDIR)\Rwdqst.obj"
	-@erase "$(INTDIR)\Sack.obj"
	-@erase "$(INTDIR)\Saveas.obj"
	-@erase "$(INTDIR)\Sceninf.obj"
	-@erase "$(INTDIR)\Scnarmy.obj"
	-@erase "$(INTDIR)\Scnhero.obj"
	-@erase "$(INTDIR)\Scnitem.obj"
	-@erase "$(INTDIR)\Search.obj"
	-@erase "$(INTDIR)\select.obj"
	-@erase "$(INTDIR)\Selist.obj"
	-@erase "$(INTDIR)\Sellitm.obj"
	-@erase "$(INTDIR)\Setup.obj"
	-@erase "$(INTDIR)\shield.obj"
	-@erase "$(INTDIR)\Shlddes.obj"
	-@erase "$(INTDIR)\shortcut.obj"
	-@erase "$(INTDIR)\Showqst.obj"
	-@erase "$(INTDIR)\Sidchos.obj"
	-@erase "$(INTDIR)\Sidedit.obj"
	-@erase "$(INTDIR)\Sides.obj"
	-@erase "$(INTDIR)\smooth.obj"
	-@erase "$(INTDIR)\sound.obj"
	-@erase "$(INTDIR)\Stack.obj"
	-@erase "$(INTDIR)\Stakinf.obj"
	-@erase "$(INTDIR)\Startup.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\strdisp.obj"
	-@erase "$(INTDIR)\String.obj"
	-@erase "$(INTDIR)\Sync.obj"
	-@erase "$(INTDIR)\Syncdat.obj"
	-@erase "$(INTDIR)\Syncmov.obj"
	-@erase "$(INTDIR)\Syschat.obj"
	-@erase "$(INTDIR)\talkhead.obj"
	-@erase "$(INTDIR)\Teleprt.obj"
	-@erase "$(INTDIR)\Text.obj"
	-@erase "$(INTDIR)\Textinf.obj"
	-@erase "$(INTDIR)\Thesage.obj"
	-@erase "$(INTDIR)\turn.obj"
	-@erase "$(INTDIR)\Tute.obj"
	-@erase "$(INTDIR)\undo.obj"
	-@erase "$(INTDIR)\Vectmap.obj"
	-@erase "$(INTDIR)\Vector.obj"
	-@erase "$(INTDIR)\Verify.obj"
	-@erase "$(INTDIR)\Verscen.obj"
	-@erase "$(INTDIR)\Victory.obj"
	-@erase "$(INTDIR)\video.obj"
	-@erase "$(INTDIR)\Viewopt.obj"
	-@erase "$(INTDIR)\Viewspl.obj"
	-@erase "$(INTDIR)\war3.obj"
	-@erase "$(INTDIR)\war3.pch"
	-@erase "$(INTDIR)\war3.res"
	-@erase "$(INTDIR)\war3curs.obj"
	-@erase "$(INTDIR)\War3move.obj"
	-@erase "$(INTDIR)\Yesno.obj"
	-@erase "$(OUTDIR)\war3.exe"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /I "Release/"
# ADD F90 /I "Release/"
F90_OBJS=.\Release/
# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/" /c 
CPP_OBJS=.\Release/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
MTL_PROJ=/nologo /D "NDEBUG" /win32 
# ADD BASE RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/war3.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/war3.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /machine:I386
# ADD LINK32 /nologo /subsystem:windows /machine:I386 /nodefaultlib:"libcd"
# SUBTRACT LINK32 /nodefaultlib
LINK32_FLAGS=/nologo /subsystem:windows /incremental:no\
 /pdb:"$(OUTDIR)/war3.pdb" /machine:I386 /nodefaultlib:"libcd"\
 /out:"$(OUTDIR)/war3.exe" 
LINK32_OBJS= \
	"$(INTDIR)\Abilpts.obj" \
	"$(INTDIR)\About.obj" \
	"$(INTDIR)\action.obj" \
	"$(INTDIR)\Advisor.obj" \
	"$(INTDIR)\Ai.obj" \
	"$(INTDIR)\Aiattack.obj" \
	"$(INTDIR)\Aiclean.obj" \
	"$(INTDIR)\Aicom.obj" \
	"$(INTDIR)\Aidip.obj" \
	"$(INTDIR)\Aieval.obj" \
	"$(INTDIR)\aiexplore.obj" \
	"$(INTDIR)\aifire.obj" \
	"$(INTDIR)\aigrade.obj" \
	"$(INTDIR)\aigrade1.obj" \
	"$(INTDIR)\aihire.obj" \
	"$(INTDIR)\Aimatrix.obj" \
	"$(INTDIR)\Aimove.obj" \
	"$(INTDIR)\Aineut.obj" \
	"$(INTDIR)\Aiprod.obj" \
	"$(INTDIR)\Aiprt.obj" \
	"$(INTDIR)\aiquest.obj" \
	"$(INTDIR)\Airescue.obj" \
	"$(INTDIR)\airuin.obj" \
	"$(INTDIR)\aiscan.obj" \
	"$(INTDIR)\Aisearch.obj" \
	"$(INTDIR)\aistack.obj" \
	"$(INTDIR)\Aistatus.obj" \
	"$(INTDIR)\Aiutil.obj" \
	"$(INTDIR)\Aivector.obj" \
	"$(INTDIR)\army.obj" \
	"$(INTDIR)\Armyimp.obj" \
	"$(INTDIR)\Armyinf.obj" \
	"$(INTDIR)\Armypos.obj" \
	"$(INTDIR)\Bankrpt.obj" \
	"$(INTDIR)\Bldsite.obj" \
	"$(INTDIR)\Break.obj" \
	"$(INTDIR)\Bribe.obj" \
	"$(INTDIR)\Bribrpt.obj" \
	"$(INTDIR)\Build.obj" \
	"$(INTDIR)\Buyprod.obj" \
	"$(INTDIR)\Campint.obj" \
	"$(INTDIR)\Campn.obj" \
	"$(INTDIR)\Camptxt.obj" \
	"$(INTDIR)\Castspl.obj" \
	"$(INTDIR)\Cdcheck.obj" \
	"$(INTDIR)\Chat.obj" \
	"$(INTDIR)\Chatbar.obj" \
	"$(INTDIR)\Chgtime.obj" \
	"$(INTDIR)\Chkraze.obj" \
	"$(INTDIR)\Chscaps.obj" \
	"$(INTDIR)\Chsqst.obj" \
	"$(INTDIR)\Combat.obj" \
	"$(INTDIR)\Combopt.obj" \
	"$(INTDIR)\comms.obj" \
	"$(INTDIR)\computer.obj" \
	"$(INTDIR)\Credits.obj" \
	"$(INTDIR)\Custarm.obj" \
	"$(INTDIR)\Custcit.obj" \
	"$(INTDIR)\Death.obj" \
	"$(INTDIR)\Dipact.obj" \
	"$(INTDIR)\Diprpt.obj" \
	"$(INTDIR)\Dipside.obj" \
	"$(INTDIR)\disk.obj" \
	"$(INTDIR)\ds.obj" \
	"$(INTDIR)\Email.obj" \
	"$(INTDIR)\Emlmsg.obj" \
	"$(INTDIR)\Emlpwd.obj" \
	"$(INTDIR)\Emlstat.obj" \
	"$(INTDIR)\Eog.obj" \
	"$(INTDIR)\Expmap.obj" \
	"$(INTDIR)\Expruin.obj" \
	"$(INTDIR)\Fight.obj" \
	"$(INTDIR)\frame.obj" \
	"$(INTDIR)\Frpt.obj" \
	"$(INTDIR)\Ftorder.obj" \
	"$(INTDIR)\GenerateRandomMap.obj" \
	"$(INTDIR)\Getqst.obj" \
	"$(INTDIR)\Gtsetup.obj" \
	"$(INTDIR)\Help.obj" \
	"$(INTDIR)\Herolst.obj" \
	"$(INTDIR)\Herornk.obj" \
	"$(INTDIR)\history.obj" \
	"$(INTDIR)\Hstkinf.obj" \
	"$(INTDIR)\Incomng.obj" \
	"$(INTDIR)\infodisp.obj" \
	"$(INTDIR)\Iteminf.obj" \
	"$(INTDIR)\Kick.obj" \
	"$(INTDIR)\load.obj" \
	"$(INTDIR)\Loadgm.obj" \
	"$(INTDIR)\Mainscr.obj" \
	"$(INTDIR)\mapdisp.obj" \
	"$(INTDIR)\Medal.obj" \
	"$(INTDIR)\Merchnt.obj" \
	"$(INTDIR)\Message.obj" \
	"$(INTDIR)\move.obj" \
	"$(INTDIR)\msgarea.obj" \
	"$(INTDIR)\MyConnect.obj" \
	"$(INTDIR)\names.obj" \
	"$(INTDIR)\Netchos.obj" \
	"$(INTDIR)\Netsave.obj" \
	"$(INTDIR)\Netstat.obj" \
	"$(INTDIR)\Newcamp.obj" \
	"$(INTDIR)\Newhero.obj" \
	"$(INTDIR)\Newlvl.obj" \
	"$(INTDIR)\Newmerc.obj" \
	"$(INTDIR)\Newscen.obj" \
	"$(INTDIR)\Newturn.obj" \
	"$(INTDIR)\Options.obj" \
	"$(INTDIR)\Optmsg.obj" \
	"$(INTDIR)\Optstrt.obj" \
	"$(INTDIR)\Poparmy.obj" \
	"$(INTDIR)\Popbon.obj" \
	"$(INTDIR)\Popgame.obj" \
	"$(INTDIR)\Popgold.obj" \
	"$(INTDIR)\Pophero.obj" \
	"$(INTDIR)\Popmana.obj" \
	"$(INTDIR)\Popmap.obj" \
	"$(INTDIR)\Popnstk.obj" \
	"$(INTDIR)\Poprpt.obj" \
	"$(INTDIR)\Popscen.obj" \
	"$(INTDIR)\Popstak.obj" \
	"$(INTDIR)\Popstru.obj" \
	"$(INTDIR)\Popvid.obj" \
	"$(INTDIR)\power.obj" \
	"$(INTDIR)\Prefs.obj" \
	"$(INTDIR)\prod.obj" \
	"$(INTDIR)\Prodcty.obj" \
	"$(INTDIR)\Progres.obj" \
	"$(INTDIR)\quest.obj" \
	"$(INTDIR)\Randmap.obj" \
	"$(INTDIR)\remap.obj" \
	"$(INTDIR)\resign.obj" \
	"$(INTDIR)\Resoffr.obj" \
	"$(INTDIR)\rm_grass.obj" \
	"$(INTDIR)\rm_struc.obj" \
	"$(INTDIR)\Rptarmy.obj" \
	"$(INTDIR)\Rptcity.obj" \
	"$(INTDIR)\Rptdeed.obj" \
	"$(INTDIR)\Rptevt.obj" \
	"$(INTDIR)\Rptgold.obj" \
	"$(INTDIR)\Rptkill.obj" \
	"$(INTDIR)\Rptmana.obj" \
	"$(INTDIR)\Rptprod.obj" \
	"$(INTDIR)\Rptruin.obj" \
	"$(INTDIR)\Rptsite.obj" \
	"$(INTDIR)\Rptwin.obj" \
	"$(INTDIR)\ruininit.obj" \
	"$(INTDIR)\Rwdqst.obj" \
	"$(INTDIR)\Sack.obj" \
	"$(INTDIR)\Saveas.obj" \
	"$(INTDIR)\Sceninf.obj" \
	"$(INTDIR)\Scnarmy.obj" \
	"$(INTDIR)\Scnhero.obj" \
	"$(INTDIR)\Scnitem.obj" \
	"$(INTDIR)\Search.obj" \
	"$(INTDIR)\select.obj" \
	"$(INTDIR)\Selist.obj" \
	"$(INTDIR)\Sellitm.obj" \
	"$(INTDIR)\Setup.obj" \
	"$(INTDIR)\shield.obj" \
	"$(INTDIR)\Shlddes.obj" \
	"$(INTDIR)\shortcut.obj" \
	"$(INTDIR)\Showqst.obj" \
	"$(INTDIR)\Sidchos.obj" \
	"$(INTDIR)\Sidedit.obj" \
	"$(INTDIR)\Sides.obj" \
	"$(INTDIR)\smooth.obj" \
	"$(INTDIR)\sound.obj" \
	"$(INTDIR)\Stack.obj" \
	"$(INTDIR)\Stakinf.obj" \
	"$(INTDIR)\Startup.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"$(INTDIR)\strdisp.obj" \
	"$(INTDIR)\String.obj" \
	"$(INTDIR)\Sync.obj" \
	"$(INTDIR)\Syncdat.obj" \
	"$(INTDIR)\Syncmov.obj" \
	"$(INTDIR)\Syschat.obj" \
	"$(INTDIR)\talkhead.obj" \
	"$(INTDIR)\Teleprt.obj" \
	"$(INTDIR)\Text.obj" \
	"$(INTDIR)\Textinf.obj" \
	"$(INTDIR)\Thesage.obj" \
	"$(INTDIR)\turn.obj" \
	"$(INTDIR)\Tute.obj" \
	"$(INTDIR)\undo.obj" \
	"$(INTDIR)\Vectmap.obj" \
	"$(INTDIR)\Vector.obj" \
	"$(INTDIR)\Verify.obj" \
	"$(INTDIR)\Verscen.obj" \
	"$(INTDIR)\Victory.obj" \
	"$(INTDIR)\video.obj" \
	"$(INTDIR)\Viewopt.obj" \
	"$(INTDIR)\Viewspl.obj" \
	"$(INTDIR)\war3.obj" \
	"$(INTDIR)\war3.res" \
	"$(INTDIR)\war3curs.obj" \
	"$(INTDIR)\War3move.obj" \
	"$(INTDIR)\Yesno.obj" \
	"..\Sage4.1\Release\sage4.lib" \
	"..\smacksdk\Smkw32ms.lib" \
	".\BIC.lib" \
	"C:\Dxsdk4\sdk\lib\ddraw.lib" \
	"C:\Dxsdk4\sdk\lib\dplayx.lib" \
	"C:\Dxsdk4\sdk\lib\dsound.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\war3.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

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

ALL : "$(OUTDIR)\war3.exe"

CLEAN : 
	-@erase "$(INTDIR)\Abilpts.obj"
	-@erase "$(INTDIR)\About.obj"
	-@erase "$(INTDIR)\action.obj"
	-@erase "$(INTDIR)\Advisor.obj"
	-@erase "$(INTDIR)\Ai.obj"
	-@erase "$(INTDIR)\Aiattack.obj"
	-@erase "$(INTDIR)\Aiclean.obj"
	-@erase "$(INTDIR)\Aicom.obj"
	-@erase "$(INTDIR)\Aidip.obj"
	-@erase "$(INTDIR)\Aieval.obj"
	-@erase "$(INTDIR)\aiexplore.obj"
	-@erase "$(INTDIR)\aifire.obj"
	-@erase "$(INTDIR)\aigrade.obj"
	-@erase "$(INTDIR)\aigrade1.obj"
	-@erase "$(INTDIR)\aihire.obj"
	-@erase "$(INTDIR)\Aimatrix.obj"
	-@erase "$(INTDIR)\Aimove.obj"
	-@erase "$(INTDIR)\Aineut.obj"
	-@erase "$(INTDIR)\Aiprod.obj"
	-@erase "$(INTDIR)\Aiprt.obj"
	-@erase "$(INTDIR)\aiquest.obj"
	-@erase "$(INTDIR)\Airescue.obj"
	-@erase "$(INTDIR)\airuin.obj"
	-@erase "$(INTDIR)\aiscan.obj"
	-@erase "$(INTDIR)\Aisearch.obj"
	-@erase "$(INTDIR)\aistack.obj"
	-@erase "$(INTDIR)\Aistatus.obj"
	-@erase "$(INTDIR)\Aiutil.obj"
	-@erase "$(INTDIR)\Aivector.obj"
	-@erase "$(INTDIR)\army.obj"
	-@erase "$(INTDIR)\Armyimp.obj"
	-@erase "$(INTDIR)\Armyinf.obj"
	-@erase "$(INTDIR)\Armypos.obj"
	-@erase "$(INTDIR)\Bankrpt.obj"
	-@erase "$(INTDIR)\Bldsite.obj"
	-@erase "$(INTDIR)\Break.obj"
	-@erase "$(INTDIR)\Bribe.obj"
	-@erase "$(INTDIR)\Bribrpt.obj"
	-@erase "$(INTDIR)\Build.obj"
	-@erase "$(INTDIR)\Buyprod.obj"
	-@erase "$(INTDIR)\Campint.obj"
	-@erase "$(INTDIR)\Campn.obj"
	-@erase "$(INTDIR)\Camptxt.obj"
	-@erase "$(INTDIR)\Castspl.obj"
	-@erase "$(INTDIR)\Cdcheck.obj"
	-@erase "$(INTDIR)\Chat.obj"
	-@erase "$(INTDIR)\Chatbar.obj"
	-@erase "$(INTDIR)\Chgtime.obj"
	-@erase "$(INTDIR)\Chkraze.obj"
	-@erase "$(INTDIR)\Chscaps.obj"
	-@erase "$(INTDIR)\Chsqst.obj"
	-@erase "$(INTDIR)\Combat.obj"
	-@erase "$(INTDIR)\Combopt.obj"
	-@erase "$(INTDIR)\comms.obj"
	-@erase "$(INTDIR)\computer.obj"
	-@erase "$(INTDIR)\Credits.obj"
	-@erase "$(INTDIR)\Custarm.obj"
	-@erase "$(INTDIR)\Custcit.obj"
	-@erase "$(INTDIR)\Death.obj"
	-@erase "$(INTDIR)\Dipact.obj"
	-@erase "$(INTDIR)\Diprpt.obj"
	-@erase "$(INTDIR)\Dipside.obj"
	-@erase "$(INTDIR)\disk.obj"
	-@erase "$(INTDIR)\ds.obj"
	-@erase "$(INTDIR)\Email.obj"
	-@erase "$(INTDIR)\Emlmsg.obj"
	-@erase "$(INTDIR)\Emlpwd.obj"
	-@erase "$(INTDIR)\Emlstat.obj"
	-@erase "$(INTDIR)\Eog.obj"
	-@erase "$(INTDIR)\Expmap.obj"
	-@erase "$(INTDIR)\Expruin.obj"
	-@erase "$(INTDIR)\Fight.obj"
	-@erase "$(INTDIR)\frame.obj"
	-@erase "$(INTDIR)\Frpt.obj"
	-@erase "$(INTDIR)\Ftorder.obj"
	-@erase "$(INTDIR)\GenerateRandomMap.obj"
	-@erase "$(INTDIR)\Getqst.obj"
	-@erase "$(INTDIR)\Gtsetup.obj"
	-@erase "$(INTDIR)\Help.obj"
	-@erase "$(INTDIR)\Herolst.obj"
	-@erase "$(INTDIR)\Herornk.obj"
	-@erase "$(INTDIR)\history.obj"
	-@erase "$(INTDIR)\Hstkinf.obj"
	-@erase "$(INTDIR)\Incomng.obj"
	-@erase "$(INTDIR)\infodisp.obj"
	-@erase "$(INTDIR)\Iteminf.obj"
	-@erase "$(INTDIR)\Kick.obj"
	-@erase "$(INTDIR)\load.obj"
	-@erase "$(INTDIR)\Loadgm.obj"
	-@erase "$(INTDIR)\Mainscr.obj"
	-@erase "$(INTDIR)\mapdisp.obj"
	-@erase "$(INTDIR)\Medal.obj"
	-@erase "$(INTDIR)\Merchnt.obj"
	-@erase "$(INTDIR)\Message.obj"
	-@erase "$(INTDIR)\move.obj"
	-@erase "$(INTDIR)\msgarea.obj"
	-@erase "$(INTDIR)\MyConnect.obj"
	-@erase "$(INTDIR)\names.obj"
	-@erase "$(INTDIR)\Netchos.obj"
	-@erase "$(INTDIR)\Netsave.obj"
	-@erase "$(INTDIR)\Netstat.obj"
	-@erase "$(INTDIR)\Newcamp.obj"
	-@erase "$(INTDIR)\Newhero.obj"
	-@erase "$(INTDIR)\Newlvl.obj"
	-@erase "$(INTDIR)\Newmerc.obj"
	-@erase "$(INTDIR)\Newscen.obj"
	-@erase "$(INTDIR)\Newturn.obj"
	-@erase "$(INTDIR)\Options.obj"
	-@erase "$(INTDIR)\Optmsg.obj"
	-@erase "$(INTDIR)\Optstrt.obj"
	-@erase "$(INTDIR)\Poparmy.obj"
	-@erase "$(INTDIR)\Popbon.obj"
	-@erase "$(INTDIR)\Popgame.obj"
	-@erase "$(INTDIR)\Popgold.obj"
	-@erase "$(INTDIR)\Pophero.obj"
	-@erase "$(INTDIR)\Popmana.obj"
	-@erase "$(INTDIR)\Popmap.obj"
	-@erase "$(INTDIR)\Popnstk.obj"
	-@erase "$(INTDIR)\Poprpt.obj"
	-@erase "$(INTDIR)\Popscen.obj"
	-@erase "$(INTDIR)\Popstak.obj"
	-@erase "$(INTDIR)\Popstru.obj"
	-@erase "$(INTDIR)\Popvid.obj"
	-@erase "$(INTDIR)\power.obj"
	-@erase "$(INTDIR)\Prefs.obj"
	-@erase "$(INTDIR)\prod.obj"
	-@erase "$(INTDIR)\Prodcty.obj"
	-@erase "$(INTDIR)\Progres.obj"
	-@erase "$(INTDIR)\quest.obj"
	-@erase "$(INTDIR)\Randmap.obj"
	-@erase "$(INTDIR)\remap.obj"
	-@erase "$(INTDIR)\resign.obj"
	-@erase "$(INTDIR)\Resoffr.obj"
	-@erase "$(INTDIR)\rm_grass.obj"
	-@erase "$(INTDIR)\rm_struc.obj"
	-@erase "$(INTDIR)\Rptarmy.obj"
	-@erase "$(INTDIR)\Rptcity.obj"
	-@erase "$(INTDIR)\Rptdeed.obj"
	-@erase "$(INTDIR)\Rptevt.obj"
	-@erase "$(INTDIR)\Rptgold.obj"
	-@erase "$(INTDIR)\Rptkill.obj"
	-@erase "$(INTDIR)\Rptmana.obj"
	-@erase "$(INTDIR)\Rptprod.obj"
	-@erase "$(INTDIR)\Rptruin.obj"
	-@erase "$(INTDIR)\Rptsite.obj"
	-@erase "$(INTDIR)\Rptwin.obj"
	-@erase "$(INTDIR)\ruininit.obj"
	-@erase "$(INTDIR)\Rwdqst.obj"
	-@erase "$(INTDIR)\Sack.obj"
	-@erase "$(INTDIR)\Saveas.obj"
	-@erase "$(INTDIR)\Sceninf.obj"
	-@erase "$(INTDIR)\Scnarmy.obj"
	-@erase "$(INTDIR)\Scnhero.obj"
	-@erase "$(INTDIR)\Scnitem.obj"
	-@erase "$(INTDIR)\Search.obj"
	-@erase "$(INTDIR)\select.obj"
	-@erase "$(INTDIR)\Selist.obj"
	-@erase "$(INTDIR)\Sellitm.obj"
	-@erase "$(INTDIR)\Setup.obj"
	-@erase "$(INTDIR)\shield.obj"
	-@erase "$(INTDIR)\Shlddes.obj"
	-@erase "$(INTDIR)\shortcut.obj"
	-@erase "$(INTDIR)\Showqst.obj"
	-@erase "$(INTDIR)\Sidchos.obj"
	-@erase "$(INTDIR)\Sidedit.obj"
	-@erase "$(INTDIR)\Sides.obj"
	-@erase "$(INTDIR)\smooth.obj"
	-@erase "$(INTDIR)\sound.obj"
	-@erase "$(INTDIR)\Stack.obj"
	-@erase "$(INTDIR)\Stakinf.obj"
	-@erase "$(INTDIR)\Startup.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\strdisp.obj"
	-@erase "$(INTDIR)\String.obj"
	-@erase "$(INTDIR)\Sync.obj"
	-@erase "$(INTDIR)\Syncdat.obj"
	-@erase "$(INTDIR)\Syncmov.obj"
	-@erase "$(INTDIR)\Syschat.obj"
	-@erase "$(INTDIR)\talkhead.obj"
	-@erase "$(INTDIR)\Teleprt.obj"
	-@erase "$(INTDIR)\Text.obj"
	-@erase "$(INTDIR)\Textinf.obj"
	-@erase "$(INTDIR)\Thesage.obj"
	-@erase "$(INTDIR)\turn.obj"
	-@erase "$(INTDIR)\Tute.obj"
	-@erase "$(INTDIR)\undo.obj"
	-@erase "$(INTDIR)\vc40.idb"
	-@erase "$(INTDIR)\vc40.pdb"
	-@erase "$(INTDIR)\Vectmap.obj"
	-@erase "$(INTDIR)\Vector.obj"
	-@erase "$(INTDIR)\Verify.obj"
	-@erase "$(INTDIR)\Verscen.obj"
	-@erase "$(INTDIR)\Victory.obj"
	-@erase "$(INTDIR)\video.obj"
	-@erase "$(INTDIR)\Viewopt.obj"
	-@erase "$(INTDIR)\Viewspl.obj"
	-@erase "$(INTDIR)\war3.obj"
	-@erase "$(INTDIR)\war3.pch"
	-@erase "$(INTDIR)\war3.res"
	-@erase "$(INTDIR)\war3curs.obj"
	-@erase "$(INTDIR)\War3move.obj"
	-@erase "$(INTDIR)\Yesno.obj"
	-@erase "$(OUTDIR)\war3.exe"
	-@erase "$(OUTDIR)\war3.ilk"
	-@erase "$(OUTDIR)\war3.pdb"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE F90 /I "Debug/"
# ADD F90 /I "Debug/"
F90_OBJS=.\Debug/
# ADD BASE CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /Yu"stdafx.h" /c
CPP_PROJ=/nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3.pch" /Yu"stdafx.h" /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c 
CPP_OBJS=.\Debug/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "_DEBUG" /win32
# ADD MTL /nologo /D "_DEBUG" /win32
MTL_PROJ=/nologo /D "_DEBUG" /win32 
# ADD BASE RSC /l 0xc09 /d "_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0xc09 /d "_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0xc09 /fo"$(INTDIR)/war3.res" /d "_DEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/war3.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /debug /machine:I386
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /incremental:yes\
 /pdb:"$(OUTDIR)/war3.pdb" /debug /machine:I386 /out:"$(OUTDIR)/war3.exe" 
LINK32_OBJS= \
	"$(INTDIR)\Abilpts.obj" \
	"$(INTDIR)\About.obj" \
	"$(INTDIR)\action.obj" \
	"$(INTDIR)\Advisor.obj" \
	"$(INTDIR)\Ai.obj" \
	"$(INTDIR)\Aiattack.obj" \
	"$(INTDIR)\Aiclean.obj" \
	"$(INTDIR)\Aicom.obj" \
	"$(INTDIR)\Aidip.obj" \
	"$(INTDIR)\Aieval.obj" \
	"$(INTDIR)\aiexplore.obj" \
	"$(INTDIR)\aifire.obj" \
	"$(INTDIR)\aigrade.obj" \
	"$(INTDIR)\aigrade1.obj" \
	"$(INTDIR)\aihire.obj" \
	"$(INTDIR)\Aimatrix.obj" \
	"$(INTDIR)\Aimove.obj" \
	"$(INTDIR)\Aineut.obj" \
	"$(INTDIR)\Aiprod.obj" \
	"$(INTDIR)\Aiprt.obj" \
	"$(INTDIR)\aiquest.obj" \
	"$(INTDIR)\Airescue.obj" \
	"$(INTDIR)\airuin.obj" \
	"$(INTDIR)\aiscan.obj" \
	"$(INTDIR)\Aisearch.obj" \
	"$(INTDIR)\aistack.obj" \
	"$(INTDIR)\Aistatus.obj" \
	"$(INTDIR)\Aiutil.obj" \
	"$(INTDIR)\Aivector.obj" \
	"$(INTDIR)\army.obj" \
	"$(INTDIR)\Armyimp.obj" \
	"$(INTDIR)\Armyinf.obj" \
	"$(INTDIR)\Armypos.obj" \
	"$(INTDIR)\Bankrpt.obj" \
	"$(INTDIR)\Bldsite.obj" \
	"$(INTDIR)\Break.obj" \
	"$(INTDIR)\Bribe.obj" \
	"$(INTDIR)\Bribrpt.obj" \
	"$(INTDIR)\Build.obj" \
	"$(INTDIR)\Buyprod.obj" \
	"$(INTDIR)\Campint.obj" \
	"$(INTDIR)\Campn.obj" \
	"$(INTDIR)\Camptxt.obj" \
	"$(INTDIR)\Castspl.obj" \
	"$(INTDIR)\Cdcheck.obj" \
	"$(INTDIR)\Chat.obj" \
	"$(INTDIR)\Chatbar.obj" \
	"$(INTDIR)\Chgtime.obj" \
	"$(INTDIR)\Chkraze.obj" \
	"$(INTDIR)\Chscaps.obj" \
	"$(INTDIR)\Chsqst.obj" \
	"$(INTDIR)\Combat.obj" \
	"$(INTDIR)\Combopt.obj" \
	"$(INTDIR)\comms.obj" \
	"$(INTDIR)\computer.obj" \
	"$(INTDIR)\Credits.obj" \
	"$(INTDIR)\Custarm.obj" \
	"$(INTDIR)\Custcit.obj" \
	"$(INTDIR)\Death.obj" \
	"$(INTDIR)\Dipact.obj" \
	"$(INTDIR)\Diprpt.obj" \
	"$(INTDIR)\Dipside.obj" \
	"$(INTDIR)\disk.obj" \
	"$(INTDIR)\ds.obj" \
	"$(INTDIR)\Email.obj" \
	"$(INTDIR)\Emlmsg.obj" \
	"$(INTDIR)\Emlpwd.obj" \
	"$(INTDIR)\Emlstat.obj" \
	"$(INTDIR)\Eog.obj" \
	"$(INTDIR)\Expmap.obj" \
	"$(INTDIR)\Expruin.obj" \
	"$(INTDIR)\Fight.obj" \
	"$(INTDIR)\frame.obj" \
	"$(INTDIR)\Frpt.obj" \
	"$(INTDIR)\Ftorder.obj" \
	"$(INTDIR)\GenerateRandomMap.obj" \
	"$(INTDIR)\Getqst.obj" \
	"$(INTDIR)\Gtsetup.obj" \
	"$(INTDIR)\Help.obj" \
	"$(INTDIR)\Herolst.obj" \
	"$(INTDIR)\Herornk.obj" \
	"$(INTDIR)\history.obj" \
	"$(INTDIR)\Hstkinf.obj" \
	"$(INTDIR)\Incomng.obj" \
	"$(INTDIR)\infodisp.obj" \
	"$(INTDIR)\Iteminf.obj" \
	"$(INTDIR)\Kick.obj" \
	"$(INTDIR)\load.obj" \
	"$(INTDIR)\Loadgm.obj" \
	"$(INTDIR)\Mainscr.obj" \
	"$(INTDIR)\mapdisp.obj" \
	"$(INTDIR)\Medal.obj" \
	"$(INTDIR)\Merchnt.obj" \
	"$(INTDIR)\Message.obj" \
	"$(INTDIR)\move.obj" \
	"$(INTDIR)\msgarea.obj" \
	"$(INTDIR)\MyConnect.obj" \
	"$(INTDIR)\names.obj" \
	"$(INTDIR)\Netchos.obj" \
	"$(INTDIR)\Netsave.obj" \
	"$(INTDIR)\Netstat.obj" \
	"$(INTDIR)\Newcamp.obj" \
	"$(INTDIR)\Newhero.obj" \
	"$(INTDIR)\Newlvl.obj" \
	"$(INTDIR)\Newmerc.obj" \
	"$(INTDIR)\Newscen.obj" \
	"$(INTDIR)\Newturn.obj" \
	"$(INTDIR)\Options.obj" \
	"$(INTDIR)\Optmsg.obj" \
	"$(INTDIR)\Optstrt.obj" \
	"$(INTDIR)\Poparmy.obj" \
	"$(INTDIR)\Popbon.obj" \
	"$(INTDIR)\Popgame.obj" \
	"$(INTDIR)\Popgold.obj" \
	"$(INTDIR)\Pophero.obj" \
	"$(INTDIR)\Popmana.obj" \
	"$(INTDIR)\Popmap.obj" \
	"$(INTDIR)\Popnstk.obj" \
	"$(INTDIR)\Poprpt.obj" \
	"$(INTDIR)\Popscen.obj" \
	"$(INTDIR)\Popstak.obj" \
	"$(INTDIR)\Popstru.obj" \
	"$(INTDIR)\Popvid.obj" \
	"$(INTDIR)\power.obj" \
	"$(INTDIR)\Prefs.obj" \
	"$(INTDIR)\prod.obj" \
	"$(INTDIR)\Prodcty.obj" \
	"$(INTDIR)\Progres.obj" \
	"$(INTDIR)\quest.obj" \
	"$(INTDIR)\Randmap.obj" \
	"$(INTDIR)\remap.obj" \
	"$(INTDIR)\resign.obj" \
	"$(INTDIR)\Resoffr.obj" \
	"$(INTDIR)\rm_grass.obj" \
	"$(INTDIR)\rm_struc.obj" \
	"$(INTDIR)\Rptarmy.obj" \
	"$(INTDIR)\Rptcity.obj" \
	"$(INTDIR)\Rptdeed.obj" \
	"$(INTDIR)\Rptevt.obj" \
	"$(INTDIR)\Rptgold.obj" \
	"$(INTDIR)\Rptkill.obj" \
	"$(INTDIR)\Rptmana.obj" \
	"$(INTDIR)\Rptprod.obj" \
	"$(INTDIR)\Rptruin.obj" \
	"$(INTDIR)\Rptsite.obj" \
	"$(INTDIR)\Rptwin.obj" \
	"$(INTDIR)\ruininit.obj" \
	"$(INTDIR)\Rwdqst.obj" \
	"$(INTDIR)\Sack.obj" \
	"$(INTDIR)\Saveas.obj" \
	"$(INTDIR)\Sceninf.obj" \
	"$(INTDIR)\Scnarmy.obj" \
	"$(INTDIR)\Scnhero.obj" \
	"$(INTDIR)\Scnitem.obj" \
	"$(INTDIR)\Search.obj" \
	"$(INTDIR)\select.obj" \
	"$(INTDIR)\Selist.obj" \
	"$(INTDIR)\Sellitm.obj" \
	"$(INTDIR)\Setup.obj" \
	"$(INTDIR)\shield.obj" \
	"$(INTDIR)\Shlddes.obj" \
	"$(INTDIR)\shortcut.obj" \
	"$(INTDIR)\Showqst.obj" \
	"$(INTDIR)\Sidchos.obj" \
	"$(INTDIR)\Sidedit.obj" \
	"$(INTDIR)\Sides.obj" \
	"$(INTDIR)\smooth.obj" \
	"$(INTDIR)\sound.obj" \
	"$(INTDIR)\Stack.obj" \
	"$(INTDIR)\Stakinf.obj" \
	"$(INTDIR)\Startup.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"$(INTDIR)\strdisp.obj" \
	"$(INTDIR)\String.obj" \
	"$(INTDIR)\Sync.obj" \
	"$(INTDIR)\Syncdat.obj" \
	"$(INTDIR)\Syncmov.obj" \
	"$(INTDIR)\Syschat.obj" \
	"$(INTDIR)\talkhead.obj" \
	"$(INTDIR)\Teleprt.obj" \
	"$(INTDIR)\Text.obj" \
	"$(INTDIR)\Textinf.obj" \
	"$(INTDIR)\Thesage.obj" \
	"$(INTDIR)\turn.obj" \
	"$(INTDIR)\Tute.obj" \
	"$(INTDIR)\undo.obj" \
	"$(INTDIR)\Vectmap.obj" \
	"$(INTDIR)\Vector.obj" \
	"$(INTDIR)\Verify.obj" \
	"$(INTDIR)\Verscen.obj" \
	"$(INTDIR)\Victory.obj" \
	"$(INTDIR)\video.obj" \
	"$(INTDIR)\Viewopt.obj" \
	"$(INTDIR)\Viewspl.obj" \
	"$(INTDIR)\war3.obj" \
	"$(INTDIR)\war3.res" \
	"$(INTDIR)\war3curs.obj" \
	"$(INTDIR)\War3move.obj" \
	"$(INTDIR)\Yesno.obj" \
	"..\Sage4.1\Release\sage4.lib" \
	"..\smacksdk\Smkw32ms.lib" \
	".\BIC.lib" \
	"C:\Dxsdk4\sdk\lib\ddraw.lib" \
	"C:\Dxsdk4\sdk\lib\dplayx.lib" \
	"C:\Dxsdk4\sdk\lib\dsound.lib" \
	"C:\Msdev\lib\Winmm.lib"

"$(OUTDIR)\war3.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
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

F90_PROJ=/I "Release/" /Fo"Release/" 

.for{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

.f90{$(F90_OBJS)}.obj:
   $(F90) $(F90_PROJ) $<  

################################################################################
# Begin Target

# Name "war3 - Win32 Release"
# Name "war3 - Win32 Debug"

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\war3.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_WAR3_=\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\myconnect.h"\
	".\Options.h"\
	".\res.h"\
	".\sound.h"\
	".\Startup.h"\
	".\war3.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\war3.obj" : $(SOURCE) $(DEP_CPP_WAR3_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_WAR3_=\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\myconnect.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\sound.h"\
	".\Startup.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_WAR3_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\war3.obj" : $(SOURCE) $(DEP_CPP_WAR3_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\StdAfx.cpp
DEP_CPP_STDAF=\
	".\StdAfx.h"\
	

!IF  "$(CFG)" == "war3 - Win32 Release"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/" /c\
 $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\war3.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

# ADD CPP /Yc"stdafx.h"

BuildCmds= \
	$(CPP) /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/war3.pch" /Yc"stdafx.h" /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c $(SOURCE) \
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

"$(INTDIR)\war3.pch" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"
   $(BuildCmds)

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\war3.rc
DEP_RSC_WAR3_R=\
	".\bitmap1.bmp"\
	".\cur00001.cur"\
	".\cur00002.cur"\
	".\cur00003.cur"\
	".\cur00004.cur"\
	".\cur00005.cur"\
	".\cur00006.cur"\
	".\cur00007.cur"\
	".\cursor1.cur"\
	".\cursor2.cur"\
	".\fight1.cur"\
	".\pointer.cur"\
	".\res\war3.rc2"\
	".\select.cur"\
	".\W3Icon4.ico"\
	".\Winga2.bmp"\
	

"$(INTDIR)\war3.res" : $(SOURCE) $(DEP_RSC_WAR3_R) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


# End Source File
################################################################################
# Begin Source File

SOURCE=\Sage4.1\Release\sage4.lib

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Msdev\lib\Winmm.lib

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Verify.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VERIF=\
	".\Comms.h"\
	".\extern.h"\
	".\Help.h"\
	".\Message.h"\
	".\myconnect.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\sound.h"\
	".\Verify.h"\
	".\Vverify.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Verify.obj" : $(SOURCE) $(DEP_CPP_VERIF) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VERIF=\
	".\Comms.h"\
	".\extern.h"\
	".\Help.h"\
	".\Message.h"\
	".\myconnect.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\sound.h"\
	".\Verify.h"\
	".\Vverify.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_VERIF=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Verify.obj" : $(SOURCE) $(DEP_CPP_VERIF) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\action.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ACTIO=\
	".\action.h"\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Optstrt.h"\
	".\Popmap.h"\
	".\Popnstk.h"\
	".\Popstak.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\action.obj" : $(SOURCE) $(DEP_CPP_ACTIO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ACTIO=\
	".\action.h"\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Optstrt.h"\
	".\Popmap.h"\
	".\Popnstk.h"\
	".\Popstak.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ACTIO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\action.obj" : $(SOURCE) $(DEP_CPP_ACTIO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\army.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ARMY_=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\army.obj" : $(SOURCE) $(DEP_CPP_ARMY_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ARMY_=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ARMY_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\army.obj" : $(SOURCE) $(DEP_CPP_ARMY_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Armypos.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ARMYP=\
	".\army.h"\
	".\Armyinf.h"\
	".\Armypos.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\Varmypos.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Armypos.obj" : $(SOURCE) $(DEP_CPP_ARMYP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ARMYP=\
	".\army.h"\
	".\Armyinf.h"\
	".\Armypos.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\Varmypos.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ARMYP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Armypos.obj" : $(SOURCE) $(DEP_CPP_ARMYP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\comms.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_COMMS=\
	".\Abilpts.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Bankrpt.h"\
	".\Bldsite.h"\
	".\Break.h"\
	".\Bribe.h"\
	".\Build.h"\
	".\Buyprod.h"\
	".\Castspl.h"\
	".\Chat.h"\
	".\Chgtime.h"\
	".\Chscaps.h"\
	".\Combat.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Getqst.h"\
	".\Herolst.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\Medal.h"\
	".\Merchnt.h"\
	".\move.h"\
	".\msgarea.h"\
	".\Netchos.h"\
	".\Netsave.h"\
	".\Newhero.h"\
	".\Newlvl.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\Randmap.h"\
	".\resign.h"\
	".\Resoffr.h"\
	".\ruininit.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\Setup.h"\
	".\Showqst.h"\
	".\Sides.h"\
	".\Stack.h"\
	".\Startup.h"\
	".\Sync.h"\
	".\Syncdat.h"\
	".\Syschat.h"\
	".\Teleprt.h"\
	".\turn.h"\
	".\Vector.h"\
	".\Verify.h"\
	".\Verscen.h"\
	".\Victory.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\comms.obj" : $(SOURCE) $(DEP_CPP_COMMS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_COMMS=\
	".\Abilpts.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Bankrpt.h"\
	".\Bldsite.h"\
	".\Break.h"\
	".\Bribe.h"\
	".\Build.h"\
	".\Buyprod.h"\
	".\Castspl.h"\
	".\Chat.h"\
	".\Chgtime.h"\
	".\Chscaps.h"\
	".\Combat.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Getqst.h"\
	".\Herolst.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\Medal.h"\
	".\Merchnt.h"\
	".\move.h"\
	".\msgarea.h"\
	".\Netchos.h"\
	".\Netsave.h"\
	".\Newhero.h"\
	".\Newlvl.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\Randmap.h"\
	".\resign.h"\
	".\Resoffr.h"\
	".\ruininit.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\Setup.h"\
	".\Showqst.h"\
	".\Sides.h"\
	".\Stack.h"\
	".\Startup.h"\
	".\Sync.h"\
	".\Syncdat.h"\
	".\Syschat.h"\
	".\Teleprt.h"\
	".\turn.h"\
	".\Vector.h"\
	".\Verify.h"\
	".\Verscen.h"\
	".\Victory.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_COMMS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\comms.obj" : $(SOURCE) $(DEP_CPP_COMMS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\computer.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_COMPU=\
	".\Ai.h"\
	".\Aidip.h"\
	".\airuin.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\Eog.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\Newlvl.h"\
	".\power.h"\
	".\prod.h"\
	".\quest.h"\
	".\Sagetext.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\computer.obj" : $(SOURCE) $(DEP_CPP_COMPU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_COMPU=\
	".\Ai.h"\
	".\Aidip.h"\
	".\airuin.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\Eog.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\Newlvl.h"\
	".\power.h"\
	".\prod.h"\
	".\quest.h"\
	".\Sagetext.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_COMPU=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\computer.obj" : $(SOURCE) $(DEP_CPP_COMPU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Custarm.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CUSTA=\
	".\Comms.h"\
	".\Custarm.h"\
	".\extern.h"\
	".\Help.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vcustarm.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Custarm.obj" : $(SOURCE) $(DEP_CPP_CUSTA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CUSTA=\
	".\Comms.h"\
	".\Custarm.h"\
	".\extern.h"\
	".\Help.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vcustarm.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CUSTA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Custarm.obj" : $(SOURCE) $(DEP_CPP_CUSTA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Custcit.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CUSTC=\
	".\Comms.h"\
	".\Custcit.h"\
	".\extern.h"\
	".\Help.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vcustcit.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Custcit.obj" : $(SOURCE) $(DEP_CPP_CUSTC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CUSTC=\
	".\Comms.h"\
	".\Custcit.h"\
	".\extern.h"\
	".\Help.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vcustcit.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CUSTC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Custcit.obj" : $(SOURCE) $(DEP_CPP_CUSTC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Death.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_DEATH=\
	".\Comms.h"\
	".\Death.h"\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vdeath.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Death.obj" : $(SOURCE) $(DEP_CPP_DEATH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_DEATH=\
	".\Comms.h"\
	".\Death.h"\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vdeath.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_DEATH=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Death.obj" : $(SOURCE) $(DEP_CPP_DEATH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\ds.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_DS_CP=\
	".\Bankrpt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Eog.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\load.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\Prefs.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\ds.obj" : $(SOURCE) $(DEP_CPP_DS_CP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_DS_CP=\
	".\Bankrpt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Eog.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\load.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\Prefs.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_DS_CP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\ds.obj" : $(SOURCE) $(DEP_CPP_DS_CP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Expmap.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_EXPMA=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vexpmap.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Expmap.obj" : $(SOURCE) $(DEP_CPP_EXPMA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_EXPMA=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vexpmap.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_EXPMA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Expmap.obj" : $(SOURCE) $(DEP_CPP_EXPMA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Help.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_HELP_=\
	".\Comms.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vhelp.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Help.obj" : $(SOURCE) $(DEP_CPP_HELP_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_HELP_=\
	".\Comms.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vhelp.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Herolst.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_HEROL=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vherolst.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Herolst.obj" : $(SOURCE) $(DEP_CPP_HEROL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_HEROL=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vherolst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_HEROL=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Herolst.obj" : $(SOURCE) $(DEP_CPP_HEROL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Herornk.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_HEROR=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\Herornk.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vherornk.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Herornk.obj" : $(SOURCE) $(DEP_CPP_HEROR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_HEROR=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\Herornk.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vherornk.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_HEROR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Herornk.obj" : $(SOURCE) $(DEP_CPP_HEROR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\infodisp.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_INFOD=\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\infodisp.obj" : $(SOURCE) $(DEP_CPP_INFOD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_INFOD=\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_INFOD=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\infodisp.obj" : $(SOURCE) $(DEP_CPP_INFOD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\load.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_LOAD_=\
	".\Ai.h"\
	".\Aimatrix.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Chscaps.h"\
	".\Combopt.h"\
	".\computer.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Ftorder.h"\
	".\history.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\Netsave.h"\
	".\Options.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Progres.h"\
	".\quest.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Resoffr.h"\
	".\Rptkill.h"\
	".\ruininit.h"\
	".\strdisp.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\undo.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\load.obj" : $(SOURCE) $(DEP_CPP_LOAD_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_LOAD_=\
	".\Ai.h"\
	".\Aimatrix.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Chscaps.h"\
	".\Combopt.h"\
	".\computer.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Ftorder.h"\
	".\history.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\Netsave.h"\
	".\Options.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Progres.h"\
	".\quest.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Resoffr.h"\
	".\Rptkill.h"\
	".\ruininit.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_LOAD_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\load.obj" : $(SOURCE) $(DEP_CPP_LOAD_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Mainscr.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MAINS=\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Break.h"\
	".\Campn.h"\
	".\Cdcheck.h"\
	".\Chscaps.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\Eog.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\Message.h"\
	".\move.h"\
	".\msgarea.h"\
	".\myconnect.h"\
	".\Netchos.h"\
	".\Netstat.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Optmsg.h"\
	".\Poparmy.h"\
	".\Popbon.h"\
	".\Popgame.h"\
	".\Popgold.h"\
	".\Pophero.h"\
	".\Popmana.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\Setup.h"\
	".\shortcut.h"\
	".\sound.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\Sync.h"\
	".\Syncdat.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Verify.h"\
	".\Verscen.h"\
	".\Vmainscr.h"\
	".\war3.h"\
	".\War3move.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Mainscr.obj" : $(SOURCE) $(DEP_CPP_MAINS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MAINS=\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Break.h"\
	".\Campn.h"\
	".\Cdcheck.h"\
	".\Chscaps.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\Eog.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\Message.h"\
	".\move.h"\
	".\msgarea.h"\
	".\myconnect.h"\
	".\Netchos.h"\
	".\Netstat.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Optmsg.h"\
	".\Poparmy.h"\
	".\Popbon.h"\
	".\Popgame.h"\
	".\Popgold.h"\
	".\Pophero.h"\
	".\Popmana.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\Setup.h"\
	".\shortcut.h"\
	".\sound.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\Sync.h"\
	".\Syncdat.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Verify.h"\
	".\Verscen.h"\
	".\Vmainscr.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\mapdisp.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MAPDI=\
	".\Armypos.h"\
	".\ds.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\mapdisp.obj" : $(SOURCE) $(DEP_CPP_MAPDI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MAPDI=\
	".\Armypos.h"\
	".\ds.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Message.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MESSA=\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vmessage.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Message.obj" : $(SOURCE) $(DEP_CPP_MESSA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MESSA=\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Vmessage.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\move.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MOVE_=\
	".\action.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\quest.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Syncmov.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\move.obj" : $(SOURCE) $(DEP_CPP_MOVE_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MOVE_=\
	".\action.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\quest.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Syncmov.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_MOVE_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\move.obj" : $(SOURCE) $(DEP_CPP_MOVE_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Newhero.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NEWHE=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\Newhero.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vnewhero.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Newhero.obj" : $(SOURCE) $(DEP_CPP_NEWHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NEWHE=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\Newhero.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vnewhero.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NEWHE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Newhero.obj" : $(SOURCE) $(DEP_CPP_NEWHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Newlvl.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NEWLV=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\Newlvl.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vnewlvl.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Newlvl.obj" : $(SOURCE) $(DEP_CPP_NEWLV) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NEWLV=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\Newlvl.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vnewlvl.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NEWLV=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Newlvl.obj" : $(SOURCE) $(DEP_CPP_NEWLV) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Newscen.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NEWSC=\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Newscen.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Setup.h"\
	".\Vnewscen.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Newscen.obj" : $(SOURCE) $(DEP_CPP_NEWSC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NEWSC=\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\Help.h"\
	".\Newscen.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Setup.h"\
	".\Vnewscen.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Newturn.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NEWTU=\
	".\Cdcheck.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\Newturn.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\sound.h"\
	".\turn.h"\
	".\Vnewturn.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Newturn.obj" : $(SOURCE) $(DEP_CPP_NEWTU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NEWTU=\
	".\Cdcheck.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\Newturn.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\sound.h"\
	".\turn.h"\
	".\Vnewturn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NEWTU=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Newturn.obj" : $(SOURCE) $(DEP_CPP_NEWTU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Options.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_OPTIO=\
	".\Combopt.h"\
	".\Comms.h"\
	".\Custarm.h"\
	".\Custcit.h"\
	".\extern.h"\
	".\Help.h"\
	".\Options.h"\
	".\Prefs.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Voptions.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Options.obj" : $(SOURCE) $(DEP_CPP_OPTIO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_OPTIO=\
	".\Combopt.h"\
	".\Comms.h"\
	".\Custarm.h"\
	".\Custcit.h"\
	".\extern.h"\
	".\Help.h"\
	".\Options.h"\
	".\Prefs.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Voptions.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_OPTIO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Options.obj" : $(SOURCE) $(DEP_CPP_OPTIO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\power.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POWER=\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\Medal.h"\
	".\power.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Teleprt.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\power.obj" : $(SOURCE) $(DEP_CPP_POWER) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POWER=\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\Medal.h"\
	".\power.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Teleprt.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\prod.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_PROD_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Herolst.h"\
	".\history.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\prod.obj" : $(SOURCE) $(DEP_CPP_PROD_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_PROD_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Herolst.h"\
	".\history.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_PROD_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\prod.obj" : $(SOURCE) $(DEP_CPP_PROD_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\select.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SELEC=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\select.obj" : $(SOURCE) $(DEP_CPP_SELEC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SELEC=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SELEC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\select.obj" : $(SOURCE) $(DEP_CPP_SELEC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Setup.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SETUP=\
	".\Chscaps.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Email.h"\
	".\extern.h"\
	".\Help.h"\
	".\Kick.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\Message.h"\
	".\names.h"\
	".\Netsave.h"\
	".\Netstat.h"\
	".\Options.h"\
	".\res.h"\
	".\Setup.h"\
	".\shield.h"\
	".\Shlddes.h"\
	".\Sidchos.h"\
	".\Startup.h"\
	".\StringDialog.h"\
	".\Syschat.h"\
	".\Viewopt.h"\
	".\Vsetup.h"\
	".\war3.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Setup.obj" : $(SOURCE) $(DEP_CPP_SETUP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SETUP=\
	".\Chscaps.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Email.h"\
	".\extern.h"\
	".\Help.h"\
	".\Kick.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\Message.h"\
	".\names.h"\
	".\Netsave.h"\
	".\Netstat.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Setup.h"\
	".\shield.h"\
	".\Shlddes.h"\
	".\Sidchos.h"\
	".\Startup.h"\
	".\StringDialog.h"\
	".\Syschat.h"\
	".\Viewopt.h"\
	".\Vsetup.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SETUP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Setup.obj" : $(SOURCE) $(DEP_CPP_SETUP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\shield.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SHIEL=\
	".\Comms.h"\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\shield.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\shield.obj" : $(SOURCE) $(DEP_CPP_SHIEL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SHIEL=\
	".\Comms.h"\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\shield.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SHIEL=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\shield.obj" : $(SOURCE) $(DEP_CPP_SHIEL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Shlddes.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SHLDD=\
	".\Comms.h"\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\shield.h"\
	".\Shlddes.h"\
	".\Vshlddes.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Shlddes.obj" : $(SOURCE) $(DEP_CPP_SHLDD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SHLDD=\
	".\Comms.h"\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\shield.h"\
	".\Shlddes.h"\
	".\Vshlddes.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Shlddes.obj" : $(SOURCE) $(DEP_CPP_SHLDD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Stack.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_STACK=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stack.h"\
	".\turn.h"\
	".\Vstack.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Stack.obj" : $(SOURCE) $(DEP_CPP_STACK) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_STACK=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stack.h"\
	".\turn.h"\
	".\Vstack.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_STACK=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Stack.obj" : $(SOURCE) $(DEP_CPP_STACK) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Startup.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_START=\
	".\Ai.h"\
	".\Chat.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\credits.h"\
	".\extern.h"\
	".\Help.h"\
	".\Kick.h"\
	".\Loadgm.h"\
	".\Message.h"\
	".\Netstat.h"\
	".\Newcamp.h"\
	".\Newscen.h"\
	".\Randmap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Setup.h"\
	".\sound.h"\
	".\Startup.h"\
	".\Syschat.h"\
	".\Tute.h"\
	".\Verify.h"\
	".\Verscen.h"\
	".\video.h"\
	".\Vstartup.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Startup.obj" : $(SOURCE) $(DEP_CPP_START) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_START=\
	".\Ai.h"\
	".\Chat.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\credits.h"\
	".\extern.h"\
	".\Help.h"\
	".\Kick.h"\
	".\Loadgm.h"\
	".\Message.h"\
	".\Netstat.h"\
	".\Newcamp.h"\
	".\Newscen.h"\
	".\Randmap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Setup.h"\
	".\sound.h"\
	".\Startup.h"\
	".\Syschat.h"\
	".\Tute.h"\
	".\Verify.h"\
	".\Verscen.h"\
	".\video.h"\
	".\Vstartup.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_START=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Startup.obj" : $(SOURCE) $(DEP_CPP_START) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\strdisp.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_STRDI=\
	".\Armypos.h"\
	".\Chscaps.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\strdisp.obj" : $(SOURCE) $(DEP_CPP_STRDI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_STRDI=\
	".\Armypos.h"\
	".\Chscaps.h"\
	".\ds.h"\
	".\extern.h"\
	".\frame.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sync.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SYNC_=\
	".\Comms.h"\
	".\disk.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Sync.h"\
	".\Syncdat.h"\
	".\turn.h"\
	".\Vsync.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Sync.obj" : $(SOURCE) $(DEP_CPP_SYNC_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SYNC_=\
	".\Comms.h"\
	".\disk.h"\
	".\extern.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Sync.h"\
	".\Syncdat.h"\
	".\turn.h"\
	".\Vsync.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SYNC_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Sync.obj" : $(SOURCE) $(DEP_CPP_SYNC_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\turn.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_TURN_=\
	".\army.h"\
	".\Bankrpt.h"\
	".\Bribrpt.h"\
	".\Castspl.h"\
	".\Chgtime.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Death.h"\
	".\Dipact.h"\
	".\ds.h"\
	".\Eog.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\history.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\Merchnt.h"\
	".\Message.h"\
	".\move.h"\
	".\msgarea.h"\
	".\Newhero.h"\
	".\Newlvl.h"\
	".\Newmerc.h"\
	".\Popscen.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Resoffr.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Sync.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\turn.obj" : $(SOURCE) $(DEP_CPP_TURN_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_TURN_=\
	".\army.h"\
	".\Bankrpt.h"\
	".\Bribrpt.h"\
	".\Castspl.h"\
	".\Chgtime.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Death.h"\
	".\Dipact.h"\
	".\ds.h"\
	".\Eog.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\history.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\Merchnt.h"\
	".\Message.h"\
	".\move.h"\
	".\msgarea.h"\
	".\Newhero.h"\
	".\Newlvl.h"\
	".\Newmerc.h"\
	".\Popscen.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Resoffr.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Sync.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_TURN_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\turn.obj" : $(SOURCE) $(DEP_CPP_TURN_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Abilpts.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ABILP=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newhero.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vabilpts.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Abilpts.obj" : $(SOURCE) $(DEP_CPP_ABILP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ABILP=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newhero.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vabilpts.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ABILP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Abilpts.obj" : $(SOURCE) $(DEP_CPP_ABILP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\String.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_STRIN=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\StringDialog.h"\
	".\Vstring.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\String.obj" : $(SOURCE) $(DEP_CPP_STRIN) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_STRIN=\
	".\extern.h"\
	".\Help.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\StringDialog.h"\
	".\Vstring.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\ruininit.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RUINI=\
	".\Campint.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\Expruin.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\ruininit.obj" : $(SOURCE) $(DEP_CPP_RUINI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RUINI=\
	".\Campint.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\Expruin.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RUINI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\ruininit.obj" : $(SOURCE) $(DEP_CPP_RUINI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Search.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SEARC=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\quest.h"\
	".\res.h"\
	".\Rptkill.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\Thesage.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vsearch.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Search.obj" : $(SOURCE) $(DEP_CPP_SEARC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SEARC=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\quest.h"\
	".\res.h"\
	".\Rptkill.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\Thesage.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vsearch.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SEARC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Search.obj" : $(SOURCE) $(DEP_CPP_SEARC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Prodcty.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_PRODC=\
	".\army.h"\
	".\Armyinf.h"\
	".\Buyprod.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Incomng.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vector.h"\
	".\Vprodcty.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Prodcty.obj" : $(SOURCE) $(DEP_CPP_PRODC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_PRODC=\
	".\army.h"\
	".\Armyinf.h"\
	".\Buyprod.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Incomng.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vector.h"\
	".\Vprodcty.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_PRODC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Prodcty.obj" : $(SOURCE) $(DEP_CPP_PRODC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Vector.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VECTO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vector.h"\
	".\Vvector.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Vector.obj" : $(SOURCE) $(DEP_CPP_VECTO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VECTO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vector.h"\
	".\Vvector.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_VECTO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Vector.obj" : $(SOURCE) $(DEP_CPP_VECTO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Buyprod.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_BUYPR=\
	".\army.h"\
	".\Armyinf.h"\
	".\Build.h"\
	".\Buyprod.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\undo.h"\
	".\Vbuyprod.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Buyprod.obj" : $(SOURCE) $(DEP_CPP_BUYPR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_BUYPR=\
	".\army.h"\
	".\Armyinf.h"\
	".\Build.h"\
	".\Buyprod.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\undo.h"\
	".\Vbuyprod.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_BUYPR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Buyprod.obj" : $(SOURCE) $(DEP_CPP_BUYPR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Fight.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_FIGHT=\
	".\Abilpts.h"\
	".\action.h"\
	".\army.h"\
	".\Build.h"\
	".\Buyprod.h"\
	".\Castspl.h"\
	".\Chsqst.h"\
	".\Combat.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Getqst.h"\
	".\Herolst.h"\
	".\history.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Rptcity.h"\
	".\Rptkill.h"\
	".\Rptwin.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\sound.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vector.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Fight.obj" : $(SOURCE) $(DEP_CPP_FIGHT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_FIGHT=\
	".\Abilpts.h"\
	".\action.h"\
	".\army.h"\
	".\Build.h"\
	".\Buyprod.h"\
	".\Castspl.h"\
	".\Chsqst.h"\
	".\Combat.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Getqst.h"\
	".\Herolst.h"\
	".\history.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Rptcity.h"\
	".\Rptkill.h"\
	".\Rptwin.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\sound.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vector.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_FIGHT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Fight.obj" : $(SOURCE) $(DEP_CPP_FIGHT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Combat.cpp
DEP_CPP_COMBA=\
	".\army.h"\
	".\Combat.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Vcombat.h"\
	".\Victory.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_COMBA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Combat.obj" : $(SOURCE) $(DEP_CPP_COMBA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Combopt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_COMBO=\
	".\army.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcombopt.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Combopt.obj" : $(SOURCE) $(DEP_CPP_COMBO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_COMBO=\
	".\army.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcombopt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_COMBO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Combopt.obj" : $(SOURCE) $(DEP_CPP_COMBO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Victory.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VICTO=\
	".\Ai.h"\
	".\Aidip.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\msgarea.h"\
	".\Options.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sack.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\Victory.h"\
	".\Vvictory.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Victory.obj" : $(SOURCE) $(DEP_CPP_VICTO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VICTO=\
	".\Ai.h"\
	".\Aidip.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\msgarea.h"\
	".\Options.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sack.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\Victory.h"\
	".\Vvictory.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_VICTO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Victory.obj" : $(SOURCE) $(DEP_CPP_VICTO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sack.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SACK_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sack.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsack.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Sack.obj" : $(SOURCE) $(DEP_CPP_SACK_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SACK_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sack.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsack.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SACK_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Sack.obj" : $(SOURCE) $(DEP_CPP_SACK_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Advisor.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ADVIS=\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vadvisor.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Advisor.obj" : $(SOURCE) $(DEP_CPP_ADVIS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ADVIS=\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vadvisor.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ADVIS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Advisor.obj" : $(SOURCE) $(DEP_CPP_ADVIS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Newmerc.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NEWME=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newmerc.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnewmerc.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Newmerc.obj" : $(SOURCE) $(DEP_CPP_NEWME) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NEWME=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newmerc.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnewmerc.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NEWME=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Newmerc.obj" : $(SOURCE) $(DEP_CPP_NEWME) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Poparmy.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPAR=\
	".\army.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vectmap.h"\
	".\Vpoparmy.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Poparmy.obj" : $(SOURCE) $(DEP_CPP_POPAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPAR=\
	".\army.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vectmap.h"\
	".\Vpoparmy.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPAR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Poparmy.obj" : $(SOURCE) $(DEP_CPP_POPAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popgame.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPGA=\
	".\About.h"\
	".\army.h"\
	".\Chat.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\Emlstat.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popgame.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\resign.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Viewopt.h"\
	".\Vpopgame.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popgame.obj" : $(SOURCE) $(DEP_CPP_POPGA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPGA=\
	".\About.h"\
	".\army.h"\
	".\Chat.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\Emlstat.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popgame.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\resign.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Viewopt.h"\
	".\Vpopgame.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPGA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popgame.obj" : $(SOURCE) $(DEP_CPP_POPGA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Stakinf.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_STAKI=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Hstkinf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stakinf.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vstakinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Stakinf.obj" : $(SOURCE) $(DEP_CPP_STAKI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_STAKI=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Hstkinf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stakinf.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vstakinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_STAKI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Stakinf.obj" : $(SOURCE) $(DEP_CPP_STAKI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Hstkinf.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_HSTKI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Hstkinf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stakinf.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vhstkinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Hstkinf.obj" : $(SOURCE) $(DEP_CPP_HSTKI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_HSTKI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Hstkinf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Stakinf.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vhstkinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_HSTKI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Hstkinf.obj" : $(SOURCE) $(DEP_CPP_HSTKI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Pophero.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPHE=\
	".\Abilpts.h"\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Pophero.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptdeed.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\Showqst.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vpophero.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Pophero.obj" : $(SOURCE) $(DEP_CPP_POPHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPHE=\
	".\Abilpts.h"\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Pophero.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptdeed.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\Showqst.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vpophero.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPHE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Pophero.obj" : $(SOURCE) $(DEP_CPP_POPHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popstak.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPST=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Castspl.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Pophero.h"\
	".\Popmap.h"\
	".\Popstak.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vectmap.h"\
	".\Viewspl.h"\
	".\Vpopstak.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popstak.obj" : $(SOURCE) $(DEP_CPP_POPST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPST=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Castspl.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Pophero.h"\
	".\Popmap.h"\
	".\Popstak.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vectmap.h"\
	".\Viewspl.h"\
	".\Vpopstak.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPST=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popstak.obj" : $(SOURCE) $(DEP_CPP_POPST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popnstk.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPNS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Pophero.h"\
	".\Popmap.h"\
	".\Popnstk.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopnstk.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popnstk.obj" : $(SOURCE) $(DEP_CPP_POPNS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPNS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Pophero.h"\
	".\Popmap.h"\
	".\Popnstk.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopnstk.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPNS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popnstk.obj" : $(SOURCE) $(DEP_CPP_POPNS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popmap.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPMA=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Pophero.h"\
	".\Popmap.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vector.h"\
	".\Vpopmap.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popmap.obj" : $(SOURCE) $(DEP_CPP_POPMA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPMA=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Pophero.h"\
	".\Popmap.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\Stack.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vector.h"\
	".\Vpopmap.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPMA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popmap.obj" : $(SOURCE) $(DEP_CPP_POPMA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Getqst.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_GETQS=\
	".\army.h"\
	".\Chsqst.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Showqst.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vgetqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Getqst.obj" : $(SOURCE) $(DEP_CPP_GETQS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_GETQS=\
	".\army.h"\
	".\Chsqst.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Showqst.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vgetqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_GETQS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Getqst.obj" : $(SOURCE) $(DEP_CPP_GETQS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\quest.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_QUEST=\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Options.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\quest.obj" : $(SOURCE) $(DEP_CPP_QUEST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_QUEST=\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Options.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_QUEST=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\quest.obj" : $(SOURCE) $(DEP_CPP_QUEST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Chsqst.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CHSQS=\
	".\army.h"\
	".\Chsqst.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Showqst.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchsqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Chsqst.obj" : $(SOURCE) $(DEP_CPP_CHSQS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CHSQS=\
	".\army.h"\
	".\Chsqst.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Showqst.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchsqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CHSQS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Chsqst.obj" : $(SOURCE) $(DEP_CPP_CHSQS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Showqst.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SHOWQ=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Showqst.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vshowqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Showqst.obj" : $(SOURCE) $(DEP_CPP_SHOWQ) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SHOWQ=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Showqst.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vshowqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SHOWQ=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Showqst.obj" : $(SOURCE) $(DEP_CPP_SHOWQ) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rwdqst.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RWDQS=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\Expruin.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\history.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vrwdqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rwdqst.obj" : $(SOURCE) $(DEP_CPP_RWDQS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RWDQS=\
	".\Abilpts.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\Expruin.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\history.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Rwdqst.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vrwdqst.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RWDQS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rwdqst.obj" : $(SOURCE) $(DEP_CPP_RWDQS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Eog.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_EOG_C=\
	".\army.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Eog.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Veog.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Eog.obj" : $(SOURCE) $(DEP_CPP_EOG_C) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_EOG_C=\
	".\army.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Eog.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Veog.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_EOG_C=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Eog.obj" : $(SOURCE) $(DEP_CPP_EOG_C) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\disk.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_DISK_=\
	".\Ai.h"\
	".\army.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Cdcheck.h"\
	".\Chat.h"\
	".\Comms.h"\
	".\computer.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlpwd.h"\
	".\extern.h"\
	".\Fight.h"\
	".\history.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\msgarea.h"\
	".\Netchos.h"\
	".\Newturn.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Progres.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\shield.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\disk.obj" : $(SOURCE) $(DEP_CPP_DISK_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_DISK_=\
	".\Ai.h"\
	".\army.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Cdcheck.h"\
	".\Chat.h"\
	".\Comms.h"\
	".\computer.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlpwd.h"\
	".\extern.h"\
	".\Fight.h"\
	".\history.h"\
	".\infodisp.h"\
	".\load.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\msgarea.h"\
	".\Netchos.h"\
	".\Newturn.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Progres.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\shield.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_DISK_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\disk.obj" : $(SOURCE) $(DEP_CPP_DISK_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Saveas.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SAVEA=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsaveas.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Saveas.obj" : $(SOURCE) $(DEP_CPP_SAVEA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SAVEA=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsaveas.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SAVEA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Saveas.obj" : $(SOURCE) $(DEP_CPP_SAVEA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Loadgm.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_LOADG=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\Emlpwd.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vloadgm.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Loadgm.obj" : $(SOURCE) $(DEP_CPP_LOADG) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_LOADG=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\Emlpwd.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Loadgm.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vloadgm.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_LOADG=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Loadgm.obj" : $(SOURCE) $(DEP_CPP_LOADG) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Newcamp.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NEWCA=\
	".\army.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newcamp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnewcamp.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Newcamp.obj" : $(SOURCE) $(DEP_CPP_NEWCA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NEWCA=\
	".\army.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newcamp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnewcamp.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NEWCA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Newcamp.obj" : $(SOURCE) $(DEP_CPP_NEWCA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\MyConnect.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MYCON=\
	".\extern.h"\
	".\myconnect.h"\
	".\Sagetext.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\APP00100.h"\
	{$(INCLUDE)}"\BIC.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\dplobby.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	{$(INCLUDE)}"\xrelcom.h"\
	

"$(INTDIR)\MyConnect.obj" : $(SOURCE) $(DEP_CPP_MYCON) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MYCON=\
	".\extern.h"\
	".\myconnect.h"\
	".\Sagetext.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_MYCON=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\MyConnect.obj" : $(SOURCE) $(DEP_CPP_MYCON) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Progres.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_PROGR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vprogres.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Progres.obj" : $(SOURCE) $(DEP_CPP_PROGR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_PROGR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vprogres.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Campn.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CAMPN=\
	".\army.h"\
	".\Armyimp.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Camptxt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\sound.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Vcampn.h"\
	".\video.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Campn.obj" : $(SOURCE) $(DEP_CPP_CAMPN) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CAMPN=\
	".\army.h"\
	".\Armyimp.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Camptxt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\sound.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Vcampn.h"\
	".\video.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CAMPN=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Campn.obj" : $(SOURCE) $(DEP_CPP_CAMPN) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Text.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_TEXT_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Vtext.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Text.obj" : $(SOURCE) $(DEP_CPP_TEXT_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_TEXT_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Vtext.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_TEXT_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Text.obj" : $(SOURCE) $(DEP_CPP_TEXT_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Armyimp.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ARMYI=\
	".\army.h"\
	".\Armyimp.h"\
	".\Armyinf.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Varmyimp.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Armyimp.obj" : $(SOURCE) $(DEP_CPP_ARMYI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ARMYI=\
	".\army.h"\
	".\Armyimp.h"\
	".\Armyinf.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Varmyimp.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Armyimp.obj" : $(SOURCE) $(DEP_CPP_ARMYI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Campint.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CAMPI=\
	".\army.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcampint.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Campint.obj" : $(SOURCE) $(DEP_CPP_CAMPI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CAMPI=\
	".\army.h"\
	".\Campint.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcampint.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CAMPI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Campint.obj" : $(SOURCE) $(DEP_CPP_CAMPI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Build.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_BUILD=\
	".\army.h"\
	".\Build.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vbuild.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Build.obj" : $(SOURCE) $(DEP_CPP_BUILD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_BUILD=\
	".\army.h"\
	".\Build.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vbuild.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_BUILD=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Build.obj" : $(SOURCE) $(DEP_CPP_BUILD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Randmap.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RANDM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Gtsetup.h"\
	".\Help.h"\
	".\Kick.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\Syschat.h"\
	".\turn.h"\
	".\Vrandmap.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Randmap.obj" : $(SOURCE) $(DEP_CPP_RANDM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RANDM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Gtsetup.h"\
	".\Help.h"\
	".\Kick.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\Syschat.h"\
	".\turn.h"\
	".\Vrandmap.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RANDM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Randmap.obj" : $(SOURCE) $(DEP_CPP_RANDM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\GenerateRandomMap.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_GENER=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\rm_grass.h"\
	".\rm_struc.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\smooth.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\GenerateRandomMap.obj" : $(SOURCE) $(DEP_CPP_GENER) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_GENER=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\rm_grass.h"\
	".\rm_struc.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\smooth.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_GENER=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\GenerateRandomMap.obj" : $(SOURCE) $(DEP_CPP_GENER) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\rm_grass.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RM_GR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\res.h"\
	".\rm_grass.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\rm_grass.obj" : $(SOURCE) $(DEP_CPP_RM_GR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RM_GR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\res.h"\
	".\rm_grass.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RM_GR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\rm_grass.obj" : $(SOURCE) $(DEP_CPP_RM_GR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\remap.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_REMAP=\
	".\action.h"\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\remap.obj" : $(SOURCE) $(DEP_CPP_REMAP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_REMAP=\
	".\action.h"\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\smooth.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SMOOT=\
	".\action.h"\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\smooth.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\smooth.obj" : $(SOURCE) $(DEP_CPP_SMOOT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SMOOT=\
	".\action.h"\
	".\Advisor.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\smooth.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SMOOT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\smooth.obj" : $(SOURCE) $(DEP_CPP_SMOOT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Thesage.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_THESA=\
	".\airuin.h"\
	".\Aisearch.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\Thesage.h"\
	".\turn.h"\
	".\Vthesage.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Thesage.obj" : $(SOURCE) $(DEP_CPP_THESA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_THESA=\
	".\airuin.h"\
	".\Aisearch.h"\
	".\army.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\Thesage.h"\
	".\turn.h"\
	".\Vthesage.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_THESA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Thesage.obj" : $(SOURCE) $(DEP_CPP_THESA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Expruin.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_EXPRU=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expruin.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vexpruin.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Expruin.obj" : $(SOURCE) $(DEP_CPP_EXPRU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_EXPRU=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expruin.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vexpruin.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_EXPRU=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Expruin.obj" : $(SOURCE) $(DEP_CPP_EXPRU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\War3move.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_WAR3M=\
	".\action.h"\
	".\Ai.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\War3move.obj" : $(SOURCE) $(DEP_CPP_WAR3M) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_WAR3M=\
	".\action.h"\
	".\Ai.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_WAR3M=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\War3move.obj" : $(SOURCE) $(DEP_CPP_WAR3M) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Ai.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AI_CP=\
	".\action.h"\
	".\Ai.h"\
	".\Aiattack.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\Aieval.h"\
	".\aiexplore.h"\
	".\aifire.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\Airescue.h"\
	".\airuin.h"\
	".\aiscan.h"\
	".\Aisearch.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Ai.obj" : $(SOURCE) $(DEP_CPP_AI_CP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AI_CP=\
	".\action.h"\
	".\Ai.h"\
	".\Aiattack.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\Aieval.h"\
	".\aiexplore.h"\
	".\aifire.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\Airescue.h"\
	".\airuin.h"\
	".\aiscan.h"\
	".\Aisearch.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AI_CP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Ai.obj" : $(SOURCE) $(DEP_CPP_AI_CP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Bankrpt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_BANKR=\
	".\army.h"\
	".\Bankrpt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbankrpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Bankrpt.obj" : $(SOURCE) $(DEP_CPP_BANKR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_BANKR=\
	".\army.h"\
	".\Bankrpt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbankrpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_BANKR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Bankrpt.obj" : $(SOURCE) $(DEP_CPP_BANKR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\frame.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_FRAME=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\frame.obj" : $(SOURCE) $(DEP_CPP_FRAME) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_FRAME=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Chkraze.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CHKRA=\
	".\army.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchkraze.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Chkraze.obj" : $(SOURCE) $(DEP_CPP_CHKRA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CHKRA=\
	".\army.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchkraze.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CHKRA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Chkraze.obj" : $(SOURCE) $(DEP_CPP_CHKRA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Bldsite.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_BLDSI=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vbldsite.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Bldsite.obj" : $(SOURCE) $(DEP_CPP_BLDSI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_BLDSI=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\undo.h"\
	".\Vbldsite.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_BLDSI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Bldsite.obj" : $(SOURCE) $(DEP_CPP_BLDSI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Castspl.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CASTS=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcastspl.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Castspl.obj" : $(SOURCE) $(DEP_CPP_CASTS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CASTS=\
	".\army.h"\
	".\Castspl.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcastspl.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CASTS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Castspl.obj" : $(SOURCE) $(DEP_CPP_CASTS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Viewspl.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VIEWS=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vviewspl.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Viewspl.obj" : $(SOURCE) $(DEP_CPP_VIEWS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VIEWS=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vviewspl.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_VIEWS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Viewspl.obj" : $(SOURCE) $(DEP_CPP_VIEWS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Poprpt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPRP=\
	".\army.h"\
	".\Comms.h"\
	".\Diprpt.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptarmy.h"\
	".\Rptcity.h"\
	".\Rptevt.h"\
	".\Rptgold.h"\
	".\Rptkill.h"\
	".\Rptmana.h"\
	".\Rptprod.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Rptwin.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vpoprpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Poprpt.obj" : $(SOURCE) $(DEP_CPP_POPRP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPRP=\
	".\army.h"\
	".\Comms.h"\
	".\Diprpt.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptarmy.h"\
	".\Rptcity.h"\
	".\Rptevt.h"\
	".\Rptgold.h"\
	".\Rptkill.h"\
	".\Rptmana.h"\
	".\Rptprod.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Rptwin.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vpoprpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPRP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Poprpt.obj" : $(SOURCE) $(DEP_CPP_POPRP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptmana.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTMA=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptmana.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vrptmana.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptmana.obj" : $(SOURCE) $(DEP_CPP_RPTMA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTMA=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptmana.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewspl.h"\
	".\Vrptmana.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTMA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptmana.obj" : $(SOURCE) $(DEP_CPP_RPTMA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\history.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_HISTO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\history.obj" : $(SOURCE) $(DEP_CPP_HISTO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_HISTO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Progres.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_HISTO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\history.obj" : $(SOURCE) $(DEP_CPP_HISTO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptgold.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTGO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptgold.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptgold.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptgold.obj" : $(SOURCE) $(DEP_CPP_RPTGO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTGO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptgold.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptgold.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTGO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptgold.obj" : $(SOURCE) $(DEP_CPP_RPTGO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptwin.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTWI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptgold.h"\
	".\Rptwin.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptwin.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptwin.obj" : $(SOURCE) $(DEP_CPP_RPTWI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTWI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptgold.h"\
	".\Rptwin.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptwin.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTWI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptwin.obj" : $(SOURCE) $(DEP_CPP_RPTWI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptcity.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTCI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptcity.h"\
	".\Rptgold.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptcity.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptcity.obj" : $(SOURCE) $(DEP_CPP_RPTCI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTCI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptcity.h"\
	".\Rptgold.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptcity.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTCI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptcity.obj" : $(SOURCE) $(DEP_CPP_RPTCI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptruin.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTRU=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptruin.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptruin.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptruin.obj" : $(SOURCE) $(DEP_CPP_RPTRU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTRU=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptruin.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptruin.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTRU=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptruin.obj" : $(SOURCE) $(DEP_CPP_RPTRU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptsite.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTSI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptsite.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptsite.obj" : $(SOURCE) $(DEP_CPP_RPTSI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTSI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptsite.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTSI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptsite.obj" : $(SOURCE) $(DEP_CPP_RPTSI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptarmy.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTAR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptarmy.h"\
	".\Rptgold.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptarmy.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptarmy.obj" : $(SOURCE) $(DEP_CPP_RPTAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTAR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptarmy.h"\
	".\Rptgold.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptarmy.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTAR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptarmy.obj" : $(SOURCE) $(DEP_CPP_RPTAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptprod.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTPR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptprod.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptprod.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptprod.obj" : $(SOURCE) $(DEP_CPP_RPTPR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTPR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptprod.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptprod.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTPR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptprod.obj" : $(SOURCE) $(DEP_CPP_RPTPR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptevt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTEV=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptevt.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptevt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptevt.obj" : $(SOURCE) $(DEP_CPP_RPTEV) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTEV=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptevt.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptevt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTEV=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptevt.obj" : $(SOURCE) $(DEP_CPP_RPTEV) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptkill.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTKI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptkill.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptkill.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptkill.obj" : $(SOURCE) $(DEP_CPP_RPTKI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTKI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptkill.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptkill.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTKI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptkill.obj" : $(SOURCE) $(DEP_CPP_RPTKI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Rptdeed.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RPTDE=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptdeed.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptdeed.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Rptdeed.obj" : $(SOURCE) $(DEP_CPP_RPTDE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RPTDE=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptdeed.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vrptdeed.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RPTDE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Rptdeed.obj" : $(SOURCE) $(DEP_CPP_RPTDE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sellitm.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SELLI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsellitm.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Sellitm.obj" : $(SOURCE) $(DEP_CPP_SELLI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SELLI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsellitm.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SELLI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Sellitm.obj" : $(SOURCE) $(DEP_CPP_SELLI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Merchnt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MERCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Merchnt.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vmerchnt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Merchnt.obj" : $(SOURCE) $(DEP_CPP_MERCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MERCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Merchnt.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vmerchnt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_MERCH=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Merchnt.obj" : $(SOURCE) $(DEP_CPP_MERCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Iteminf.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ITEMI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viteminf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Iteminf.obj" : $(SOURCE) $(DEP_CPP_ITEMI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ITEMI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viteminf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ITEMI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Iteminf.obj" : $(SOURCE) $(DEP_CPP_ITEMI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\war3curs.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_WAR3C=\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\war3curs.obj" : $(SOURCE) $(DEP_CPP_WAR3C) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_WAR3C=\
	".\extern.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Email.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_EMAIL=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemail.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Email.obj" : $(SOURCE) $(DEP_CPP_EMAIL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_EMAIL=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemail.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_EMAIL=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Email.obj" : $(SOURCE) $(DEP_CPP_EMAIL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Emlmsg.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_EMLMS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Emlmsg.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemlmsg.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Emlmsg.obj" : $(SOURCE) $(DEP_CPP_EMLMS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_EMLMS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Emlmsg.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemlmsg.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_EMLMS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Emlmsg.obj" : $(SOURCE) $(DEP_CPP_EMLMS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Emlpwd.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_EMLPW=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Emlpwd.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemlpwd.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Emlpwd.obj" : $(SOURCE) $(DEP_CPP_EMLPW) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_EMLPW=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Emlpwd.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemlpwd.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_EMLPW=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Emlpwd.obj" : $(SOURCE) $(DEP_CPP_EMLPW) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Emlstat.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_EMLST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Emlstat.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemlstat.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Emlstat.obj" : $(SOURCE) $(DEP_CPP_EMLST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_EMLST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Emlstat.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vemlstat.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_EMLST=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Emlstat.obj" : $(SOURCE) $(DEP_CPP_EMLST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\names.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NAMES=\
	".\action.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\names.obj" : $(SOURCE) $(DEP_CPP_NAMES) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NAMES=\
	".\action.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\sound.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SOUND=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\sound.obj" : $(SOURCE) $(DEP_CPP_SOUND) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SOUND=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SOUND=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\sound.obj" : $(SOURCE) $(DEP_CPP_SOUND) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Prefs.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_PREFS=\
	".\army.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vprefs.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Prefs.obj" : $(SOURCE) $(DEP_CPP_PREFS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_PREFS=\
	".\army.h"\
	".\Combopt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vprefs.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_PREFS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Prefs.obj" : $(SOURCE) $(DEP_CPP_PREFS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\video.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VIDEO=\
	".\ds.h"\
	".\extern.h"\
	".\Rad.h"\
	".\Sagetext.h"\
	".\Smack.h"\
	".\smackinf.h"\
	".\video.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\String.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\video.obj" : $(SOURCE) $(DEP_CPP_VIDEO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VIDEO=\
	".\ds.h"\
	".\extern.h"\
	".\Rad.h"\
	".\Sagetext.h"\
	".\Smack.h"\
	".\smackinf.h"\
	".\video.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_VIDEO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\video.obj" : $(SOURCE) $(DEP_CPP_VIDEO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=\smacksdk\Smkw32ms.lib

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popstru.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPSTR=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poparmy.h"\
	".\Popstru.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptcity.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vector.h"\
	".\Vpopstru.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popstru.obj" : $(SOURCE) $(DEP_CPP_POPSTR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPSTR=\
	".\army.h"\
	".\Bldsite.h"\
	".\Build.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poparmy.h"\
	".\Popstru.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Rptcity.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vector.h"\
	".\Vpopstru.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPSTR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popstru.obj" : $(SOURCE) $(DEP_CPP_POPSTR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sidchos.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SIDCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sidchos.h"\
	".\Sidedit.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\turn.h"\
	".\Vsidchos.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Sidchos.obj" : $(SOURCE) $(DEP_CPP_SIDCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SIDCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sidchos.h"\
	".\Sidedit.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\turn.h"\
	".\Vsidchos.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SIDCH=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Sidchos.obj" : $(SOURCE) $(DEP_CPP_SIDCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sidedit.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SIDED=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Selist.h"\
	".\Sidchos.h"\
	".\Sidedit.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\turn.h"\
	".\Vsidedit.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Sidedit.obj" : $(SOURCE) $(DEP_CPP_SIDED) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SIDED=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Selist.h"\
	".\Sidchos.h"\
	".\Sidedit.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\turn.h"\
	".\Vsidedit.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Selist.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SELIS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Selist.h"\
	".\Sidchos.h"\
	".\Sidedit.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vselist.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Selist.obj" : $(SOURCE) $(DEP_CPP_SELIS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SELIS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Selist.h"\
	".\Sidchos.h"\
	".\Sidedit.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vselist.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\rm_struc.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RM_ST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\names.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\res.h"\
	".\rm_struc.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\rm_struc.obj" : $(SOURCE) $(DEP_CPP_RM_ST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RM_ST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\GenerateRandomMap.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\names.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\res.h"\
	".\rm_struc.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_RM_ST=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\rm_struc.obj" : $(SOURCE) $(DEP_CPP_RM_ST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Diprpt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_DIPRP=\
	".\Aidip.h"\
	".\army.h"\
	".\Comms.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\Dipside.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vdiprpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Diprpt.obj" : $(SOURCE) $(DEP_CPP_DIPRP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_DIPRP=\
	".\Aidip.h"\
	".\army.h"\
	".\Comms.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\Dipside.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Poprpt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vdiprpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_DIPRP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Diprpt.obj" : $(SOURCE) $(DEP_CPP_DIPRP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Dipside.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_DIPSI=\
	".\army.h"\
	".\Comms.h"\
	".\Diprpt.h"\
	".\Dipside.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vdipside.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Dipside.obj" : $(SOURCE) $(DEP_CPP_DIPSI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_DIPSI=\
	".\army.h"\
	".\Comms.h"\
	".\Diprpt.h"\
	".\Dipside.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vdipside.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_DIPSI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Dipside.obj" : $(SOURCE) $(DEP_CPP_DIPSI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Dipact.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_DIPAC=\
	".\Aidip.h"\
	".\army.h"\
	".\Bribe.h"\
	".\Comms.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\Dipside.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vdipact.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Dipact.obj" : $(SOURCE) $(DEP_CPP_DIPAC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_DIPAC=\
	".\Aidip.h"\
	".\army.h"\
	".\Bribe.h"\
	".\Comms.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\Dipside.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\history.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vdipact.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_DIPAC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Dipact.obj" : $(SOURCE) $(DEP_CPP_DIPAC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Bribe.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_BRIBE=\
	".\army.h"\
	".\Bribe.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbribe.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Bribe.obj" : $(SOURCE) $(DEP_CPP_BRIBE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_BRIBE=\
	".\army.h"\
	".\Bribe.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbribe.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_BRIBE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Bribe.obj" : $(SOURCE) $(DEP_CPP_BRIBE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Bribrpt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_BRIBR=\
	".\army.h"\
	".\Bribrpt.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbribrpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Bribrpt.obj" : $(SOURCE) $(DEP_CPP_BRIBR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_BRIBR=\
	".\army.h"\
	".\Bribrpt.h"\
	".\Comms.h"\
	".\computer.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbribrpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_BRIBR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Bribrpt.obj" : $(SOURCE) $(DEP_CPP_BRIBR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popscen.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPSC=\
	".\army.h"\
	".\Campn.h"\
	".\Camptxt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popscen.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Sceninf.h"\
	".\Scnarmy.h"\
	".\Scnhero.h"\
	".\Scnitem.h"\
	".\select.h"\
	".\Sides.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Vpopscen.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popscen.obj" : $(SOURCE) $(DEP_CPP_POPSC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPSC=\
	".\army.h"\
	".\Campn.h"\
	".\Camptxt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popscen.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Sceninf.h"\
	".\Scnarmy.h"\
	".\Scnhero.h"\
	".\Scnitem.h"\
	".\select.h"\
	".\Sides.h"\
	".\strdisp.h"\
	".\Text.h"\
	".\turn.h"\
	".\Vpopscen.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPSC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popscen.obj" : $(SOURCE) $(DEP_CPP_POPSC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\About.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ABOUT=\
	".\About.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vabout.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\About.obj" : $(SOURCE) $(DEP_CPP_ABOUT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ABOUT=\
	".\About.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vabout.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ABOUT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\About.obj" : $(SOURCE) $(DEP_CPP_ABOUT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sceninf.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SCENI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Sceninf.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsceninf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Sceninf.obj" : $(SOURCE) $(DEP_CPP_SCENI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SCENI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Sceninf.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vsceninf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Sceninf.obj" : $(SOURCE) $(DEP_CPP_SCENI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Camptxt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CAMPT=\
	".\army.h"\
	".\Camptxt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcamptxt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Camptxt.obj" : $(SOURCE) $(DEP_CPP_CAMPT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CAMPT=\
	".\army.h"\
	".\Camptxt.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcamptxt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CAMPT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Camptxt.obj" : $(SOURCE) $(DEP_CPP_CAMPT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Armyinf.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_ARMYIN=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Varmyinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Armyinf.obj" : $(SOURCE) $(DEP_CPP_ARMYIN) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_ARMYIN=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Varmyinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_ARMYIN=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Armyinf.obj" : $(SOURCE) $(DEP_CPP_ARMYIN) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Medal.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MEDAL=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vmedal.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Medal.obj" : $(SOURCE) $(DEP_CPP_MEDAL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MEDAL=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vmedal.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_MEDAL=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Medal.obj" : $(SOURCE) $(DEP_CPP_MEDAL) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Frpt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_FRPT_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vfrpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Frpt.obj" : $(SOURCE) $(DEP_CPP_FRPT_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_FRPT_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vfrpt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_FRPT_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Frpt.obj" : $(SOURCE) $(DEP_CPP_FRPT_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Tute.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_TUTE_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vtute.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Tute.obj" : $(SOURCE) $(DEP_CPP_TUTE_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_TUTE_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\Vtute.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_TUTE_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Tute.obj" : $(SOURCE) $(DEP_CPP_TUTE_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Yesno.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_YESNO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vyesno.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Yesno.obj" : $(SOURCE) $(DEP_CPP_YESNO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_YESNO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vyesno.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popmana.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPMAN=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popmana.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopmana.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popmana.obj" : $(SOURCE) $(DEP_CPP_POPMAN) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPMAN=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popmana.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopmana.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPMAN=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popmana.obj" : $(SOURCE) $(DEP_CPP_POPMAN) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popgold.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPGO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popgold.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopgold.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popgold.obj" : $(SOURCE) $(DEP_CPP_POPGO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPGO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popgold.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopgold.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPGO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popgold.obj" : $(SOURCE) $(DEP_CPP_POPGO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\shortcut.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SHORT=\
	".\Abilpts.h"\
	".\About.h"\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Build.h"\
	".\Campn.h"\
	".\Camptxt.h"\
	".\Castspl.h"\
	".\Chat.h"\
	".\Chatbar.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\Emlstat.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Ftorder.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Popgame.h"\
	".\Popgold.h"\
	".\Pophero.h"\
	".\Popmana.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\Prefs.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\resign.h"\
	".\Rptarmy.h"\
	".\Rptcity.h"\
	".\Rptdeed.h"\
	".\Rptevt.h"\
	".\Rptgold.h"\
	".\Rptkill.h"\
	".\Rptmana.h"\
	".\Rptprod.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Rptwin.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\Sceninf.h"\
	".\Scnarmy.h"\
	".\Scnhero.h"\
	".\Scnitem.h"\
	".\Search.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\shortcut.h"\
	".\Showqst.h"\
	".\Sides.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\Text.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\Vectmap.h"\
	".\Vector.h"\
	".\Viewopt.h"\
	".\Viewspl.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\shortcut.obj" : $(SOURCE) $(DEP_CPP_SHORT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SHORT=\
	".\Abilpts.h"\
	".\About.h"\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Build.h"\
	".\Campn.h"\
	".\Camptxt.h"\
	".\Castspl.h"\
	".\Chat.h"\
	".\Chatbar.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\Diprpt.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\Emlstat.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Ftorder.h"\
	".\Getqst.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Popgame.h"\
	".\Popgold.h"\
	".\Pophero.h"\
	".\Popmana.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\Prefs.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\resign.h"\
	".\Rptarmy.h"\
	".\Rptcity.h"\
	".\Rptdeed.h"\
	".\Rptevt.h"\
	".\Rptgold.h"\
	".\Rptkill.h"\
	".\Rptmana.h"\
	".\Rptprod.h"\
	".\Rptruin.h"\
	".\Rptsite.h"\
	".\Rptwin.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\Sceninf.h"\
	".\Scnarmy.h"\
	".\Scnhero.h"\
	".\Scnitem.h"\
	".\Search.h"\
	".\select.h"\
	".\Sellitm.h"\
	".\shortcut.h"\
	".\Showqst.h"\
	".\Sides.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\Text.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\Vectmap.h"\
	".\Vector.h"\
	".\Viewopt.h"\
	".\Viewspl.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_SHORT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\shortcut.obj" : $(SOURCE) $(DEP_CPP_SHORT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Resoffr.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RESOF=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Resoffr.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vresoffr.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Resoffr.obj" : $(SOURCE) $(DEP_CPP_RESOF) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RESOF=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\frame.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\names.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Resoffr.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vresoffr.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_RESOF=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Resoffr.obj" : $(SOURCE) $(DEP_CPP_RESOF) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\resign.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_RESIG=\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Popgame.h"\
	".\Pophero.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\resign.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\turn.h"\
	".\Tute.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\resign.obj" : $(SOURCE) $(DEP_CPP_RESIG) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_RESIG=\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Popgame.h"\
	".\Pophero.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\resign.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\turn.h"\
	".\Tute.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_RESIG=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\resign.obj" : $(SOURCE) $(DEP_CPP_RESIG) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Break.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_BREAK=\
	".\army.h"\
	".\Break.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbreak.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Break.obj" : $(SOURCE) $(DEP_CPP_BREAK) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_BREAK=\
	".\army.h"\
	".\Break.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vbreak.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_BREAK=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Break.obj" : $(SOURCE) $(DEP_CPP_BREAK) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Netsave.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NETSA=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Netsave.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnetsave.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Netsave.obj" : $(SOURCE) $(DEP_CPP_NETSA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NETSA=\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Netsave.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnetsave.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NETSA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Netsave.obj" : $(SOURCE) $(DEP_CPP_NETSA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aiutil.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIUTI=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	

"$(INTDIR)\Aiutil.obj" : $(SOURCE) $(DEP_CPP_AIUTI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIUTI=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIUTI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aiutil.obj" : $(SOURCE) $(DEP_CPP_AIUTI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aicom.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AICOM=\
	".\action.h"\
	".\Ai.h"\
	".\Aicom.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	

"$(INTDIR)\Aicom.obj" : $(SOURCE) $(DEP_CPP_AICOM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AICOM=\
	".\action.h"\
	".\Ai.h"\
	".\Aicom.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AICOM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aicom.obj" : $(SOURCE) $(DEP_CPP_AICOM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aidip.cpp
DEP_CPP_AIDIP=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIDIP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aidip.obj" : $(SOURCE) $(DEP_CPP_AIDIP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aieval.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIEVA=\
	".\action.h"\
	".\Ai.h"\
	".\Aieval.h"\
	".\Aimatrix.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Aieval.obj" : $(SOURCE) $(DEP_CPP_AIEVA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIEVA=\
	".\action.h"\
	".\Ai.h"\
	".\Aieval.h"\
	".\Aimatrix.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIEVA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aieval.obj" : $(SOURCE) $(DEP_CPP_AIEVA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aimatrix.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIMAT=\
	".\action.h"\
	".\Ai.h"\
	".\Aimatrix.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Aimatrix.obj" : $(SOURCE) $(DEP_CPP_AIMAT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIMAT=\
	".\action.h"\
	".\Ai.h"\
	".\Aimatrix.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIMAT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aimatrix.obj" : $(SOURCE) $(DEP_CPP_AIMAT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aimove.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIMOV=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\aifire.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\airuin.h"\
	".\Aisearch.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Victory.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Aimove.obj" : $(SOURCE) $(DEP_CPP_AIMOV) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIMOV=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\aifire.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\airuin.h"\
	".\Aisearch.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Victory.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIMOV=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aimove.obj" : $(SOURCE) $(DEP_CPP_AIMOV) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aineut.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AINEU=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Aineut.obj" : $(SOURCE) $(DEP_CPP_AINEU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AINEU=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AINEU=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aineut.obj" : $(SOURCE) $(DEP_CPP_AINEU) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aiprod.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIPRO=\
	".\action.h"\
	".\Ai.h"\
	".\aigrade.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Aiprod.obj" : $(SOURCE) $(DEP_CPP_AIPRO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIPRO=\
	".\action.h"\
	".\Ai.h"\
	".\aigrade.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\prod.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIPRO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aiprod.obj" : $(SOURCE) $(DEP_CPP_AIPRO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aiprt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIPRT=\
	".\action.h"\
	".\Ai.h"\
	".\Aiprt.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	

"$(INTDIR)\Aiprt.obj" : $(SOURCE) $(DEP_CPP_AIPRT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIPRT=\
	".\action.h"\
	".\Ai.h"\
	".\Aiprt.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIPRT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aiprt.obj" : $(SOURCE) $(DEP_CPP_AIPRT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Airescue.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIRES=\
	".\action.h"\
	".\Ai.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\Airescue.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\history.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Airescue.obj" : $(SOURCE) $(DEP_CPP_AIRES) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIRES=\
	".\action.h"\
	".\Ai.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\Airescue.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\history.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIRES=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Airescue.obj" : $(SOURCE) $(DEP_CPP_AIRES) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aisearch.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AISEA=\
	".\action.h"\
	".\Ai.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	

"$(INTDIR)\Aisearch.obj" : $(SOURCE) $(DEP_CPP_AISEA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AISEA=\
	".\action.h"\
	".\Ai.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AISEA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aisearch.obj" : $(SOURCE) $(DEP_CPP_AISEA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aiclean.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AICLE=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\aigrade.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\Aiclean.obj" : $(SOURCE) $(DEP_CPP_AICLE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AICLE=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\aigrade.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AICLE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aiclean.obj" : $(SOURCE) $(DEP_CPP_AICLE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Netchos.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NETCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Netchos.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnetchos.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Netchos.obj" : $(SOURCE) $(DEP_CPP_NETCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NETCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Message.h"\
	".\Netchos.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnetchos.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NETCH=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Netchos.obj" : $(SOURCE) $(DEP_CPP_NETCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Chat.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CHAT_=\
	".\army.h"\
	".\Chat.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchat.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Chat.obj" : $(SOURCE) $(DEP_CPP_CHAT_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CHAT_=\
	".\army.h"\
	".\Chat.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchat.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CHAT_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Chat.obj" : $(SOURCE) $(DEP_CPP_CHAT_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Ftorder.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_FTORD=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vftorder.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Ftorder.obj" : $(SOURCE) $(DEP_CPP_FTORD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_FTORD=\
	".\army.h"\
	".\Armyinf.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Ftorder.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vftorder.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_FTORD=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Ftorder.obj" : $(SOURCE) $(DEP_CPP_FTORD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Scnitem.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SCNIT=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scnitem.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vscnitem.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Scnitem.obj" : $(SOURCE) $(DEP_CPP_SCNIT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SCNIT=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Iteminf.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scnitem.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vscnitem.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SCNIT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Scnitem.obj" : $(SOURCE) $(DEP_CPP_SCNIT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Scnarmy.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SCNAR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scnarmy.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Vscnarmy.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Scnarmy.obj" : $(SOURCE) $(DEP_CPP_SCNAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SCNAR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scnarmy.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Vscnarmy.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SCNAR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Scnarmy.obj" : $(SOURCE) $(DEP_CPP_SCNAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Textinf.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_TEXTI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Vtextinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Textinf.obj" : $(SOURCE) $(DEP_CPP_TEXTI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_TEXTI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Vtextinf.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_TEXTI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Textinf.obj" : $(SOURCE) $(DEP_CPP_TEXTI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Scnhero.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SCNHE=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scnhero.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vscnhero.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Scnhero.obj" : $(SOURCE) $(DEP_CPP_SCNHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SCNHE=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\power.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Scnhero.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vscnhero.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SCNHE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Scnhero.obj" : $(SOURCE) $(DEP_CPP_SCNHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Sides.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SIDES=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sides.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Vsides.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Sides.obj" : $(SOURCE) $(DEP_CPP_SIDES) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SIDES=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Sides.h"\
	".\strdisp.h"\
	".\Textinf.h"\
	".\turn.h"\
	".\Vsides.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Viewopt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VIEWO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Options.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewopt.h"\
	".\Vviewopt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Viewopt.obj" : $(SOURCE) $(DEP_CPP_VIEWO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VIEWO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Options.h"\
	".\Prefs.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Viewopt.h"\
	".\Vviewopt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_VIEWO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Viewopt.obj" : $(SOURCE) $(DEP_CPP_VIEWO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popbon.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPBO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popbon.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopbon.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	

"$(INTDIR)\Popbon.obj" : $(SOURCE) $(DEP_CPP_POPBO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPBO=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popbon.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopbon.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPBO=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popbon.obj" : $(SOURCE) $(DEP_CPP_POPBO) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\msgarea.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_MSGAR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\dplay.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\mfcdemoDoc.h"\
	{$(INCLUDE)}"\mfcdemoView.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	{$(INCLUDE)}"\Video32.h"\
	

"$(INTDIR)\msgarea.obj" : $(SOURCE) $(DEP_CPP_MSGAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_MSGAR=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\msgarea.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_MSGAR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\msgarea.obj" : $(SOURCE) $(DEP_CPP_MSGAR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Verscen.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VERSC=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Verscen.h"\
	".\Vverscen.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Verscen.obj" : $(SOURCE) $(DEP_CPP_VERSC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VERSC=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Verscen.h"\
	".\Vverscen.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_VERSC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Verscen.obj" : $(SOURCE) $(DEP_CPP_VERSC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Syschat.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SYSCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Syschat.h"\
	".\turn.h"\
	".\Vsyschat.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Syschat.obj" : $(SOURCE) $(DEP_CPP_SYSCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SYSCH=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Syschat.h"\
	".\turn.h"\
	".\Vsyschat.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SYSCH=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Syschat.obj" : $(SOURCE) $(DEP_CPP_SYSCH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\talkhead.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_TALKH=\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Popgame.h"\
	".\Pophero.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\Popvid.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\resign.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\sound.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Tute.h"\
	".\video.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	".\Yesno.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\talkhead.obj" : $(SOURCE) $(DEP_CPP_TALKH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_TALKH=\
	".\action.h"\
	".\Ai.h"\
	".\army.h"\
	".\Armypos.h"\
	".\Campn.h"\
	".\Comms.h"\
	".\computer.h"\
	".\Dipact.h"\
	".\disk.h"\
	".\ds.h"\
	".\Email.h"\
	".\Emlmsg.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Frpt.h"\
	".\Help.h"\
	".\Herolst.h"\
	".\Herornk.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\Newturn.h"\
	".\Options.h"\
	".\Poparmy.h"\
	".\Popgame.h"\
	".\Pophero.h"\
	".\Poprpt.h"\
	".\Popscen.h"\
	".\Popstru.h"\
	".\Popvid.h"\
	".\Prodcty.h"\
	".\quest.h"\
	".\res.h"\
	".\resign.h"\
	".\Sagetext.h"\
	".\Saveas.h"\
	".\select.h"\
	".\sound.h"\
	".\Stack.h"\
	".\Stakinf.h"\
	".\Startup.h"\
	".\strdisp.h"\
	".\StringDialog.h"\
	".\talkhead.h"\
	".\turn.h"\
	".\Tute.h"\
	".\video.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_TALKH=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\talkhead.obj" : $(SOURCE) $(DEP_CPP_TALKH) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Popvid.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_POPVI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popvid.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopvid.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Popvid.obj" : $(SOURCE) $(DEP_CPP_POPVI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_POPVI=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Popvid.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vpopvid.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_POPVI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Popvid.obj" : $(SOURCE) $(DEP_CPP_POPVI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aiattack.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIATT=\
	".\action.h"\
	".\Ai.h"\
	".\Aiattack.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Aiattack.obj" : $(SOURCE) $(DEP_CPP_AIATT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIATT=\
	".\action.h"\
	".\Ai.h"\
	".\Aiattack.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIATT=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aiattack.obj" : $(SOURCE) $(DEP_CPP_AIATT) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aistatus.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AISTA=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\Aimatrix.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Aistatus.obj" : $(SOURCE) $(DEP_CPP_AISTA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AISTA=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\Aimatrix.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AISTA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aistatus.obj" : $(SOURCE) $(DEP_CPP_AISTA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Aivector.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIVEC=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\Aimatrix.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Aivector.obj" : $(SOURCE) $(DEP_CPP_AIVEC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIVEC=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\Aimatrix.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIVEC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Aivector.obj" : $(SOURCE) $(DEP_CPP_AIVEC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\airuin.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIRUI=\
	".\action.h"\
	".\Ai.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\airuin.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Thesage.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\airuin.obj" : $(SOURCE) $(DEP_CPP_AIRUI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIRUI=\
	".\action.h"\
	".\Ai.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aiprt.h"\
	".\airuin.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Thesage.h"\
	".\turn.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIRUI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\airuin.obj" : $(SOURCE) $(DEP_CPP_AIRUI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Chatbar.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CHATB=\
	".\army.h"\
	".\Chat.h"\
	".\Chatbar.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchatbar.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Chatbar.obj" : $(SOURCE) $(DEP_CPP_CHATB) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CHATB=\
	".\army.h"\
	".\Chat.h"\
	".\Chatbar.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchatbar.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CHATB=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Chatbar.obj" : $(SOURCE) $(DEP_CPP_CHATB) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Chgtime.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CHGTI=\
	".\army.h"\
	".\Chgtime.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchgtime.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Chgtime.obj" : $(SOURCE) $(DEP_CPP_CHGTI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CHGTI=\
	".\army.h"\
	".\Chgtime.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchgtime.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CHGTI=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Chgtime.obj" : $(SOURCE) $(DEP_CPP_CHGTI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Optstrt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_OPTST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Optstrt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Voptstrt.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Optstrt.obj" : $(SOURCE) $(DEP_CPP_OPTST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_OPTST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Optstrt.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Voptstrt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_OPTST=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Optstrt.obj" : $(SOURCE) $(DEP_CPP_OPTST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Optmsg.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_OPTMS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Optmsg.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Voptmsg.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Optmsg.obj" : $(SOURCE) $(DEP_CPP_OPTMS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_OPTMS=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Optmsg.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Voptmsg.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_OPTMS=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Optmsg.obj" : $(SOURCE) $(DEP_CPP_OPTMS) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Vectmap.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_VECTM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vectmap.h"\
	".\Vvectmap.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Vectmap.obj" : $(SOURCE) $(DEP_CPP_VECTM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_VECTM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vectmap.h"\
	".\Vvectmap.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_VECTM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Vectmap.obj" : $(SOURCE) $(DEP_CPP_VECTM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\undo.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_UNDO_=\
	".\action.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\quest.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\undo.obj" : $(SOURCE) $(DEP_CPP_UNDO_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_UNDO_=\
	".\action.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Herolst.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Medal.h"\
	".\move.h"\
	".\msgarea.h"\
	".\quest.h"\
	".\res.h"\
	".\ruininit.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Tute.h"\
	".\undo.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_UNDO_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\undo.obj" : $(SOURCE) $(DEP_CPP_UNDO_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\dsound.lib

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\dplayx.lib

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=C:\Dxsdk4\sdk\lib\ddraw.lib

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aiquest.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIQUE=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\quest.h"\
	".\res.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\aiquest.obj" : $(SOURCE) $(DEP_CPP_AIQUE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIQUE=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIQUE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aiquest.obj" : $(SOURCE) $(DEP_CPP_AIQUE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\BIC.lib

!IF  "$(CFG)" == "war3 - Win32 Release"

!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Incomng.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_INCOM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Incomng.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vincomng.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Incomng.obj" : $(SOURCE) $(DEP_CPP_INCOM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_INCOM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Incomng.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vincomng.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_INCOM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Incomng.obj" : $(SOURCE) $(DEP_CPP_INCOM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Cdcheck.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CDCHE=\
	".\army.h"\
	".\Cdcheck.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newturn.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcdcheck.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Cdcheck.obj" : $(SOURCE) $(DEP_CPP_CDCHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CDCHE=\
	".\army.h"\
	".\Cdcheck.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\Newturn.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vcdcheck.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CDCHE=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Cdcheck.obj" : $(SOURCE) $(DEP_CPP_CDCHE) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aigrade.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIGRA=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\aigrade.obj" : $(SOURCE) $(DEP_CPP_AIGRA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIGRA=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIGRA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aigrade.obj" : $(SOURCE) $(DEP_CPP_AIGRA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aigrade1.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIGRAD=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\aihire.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Build.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\aigrade1.obj" : $(SOURCE) $(DEP_CPP_AIGRAD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIGRAD=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\aihire.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Build.h"\
	".\Chkraze.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIGRAD=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aigrade1.obj" : $(SOURCE) $(DEP_CPP_AIGRAD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aifire.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIFIR=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aifire.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Victory.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\aifire.obj" : $(SOURCE) $(DEP_CPP_AIFIR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIFIR=\
	".\action.h"\
	".\Ai.h"\
	".\Aidip.h"\
	".\aifire.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\Options.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Victory.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIFIR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aifire.obj" : $(SOURCE) $(DEP_CPP_AIFIR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Credits.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CREDI=\
	".\Comms.h"\
	".\credits.h"\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Credits.obj" : $(SOURCE) $(DEP_CPP_CREDI) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CREDI=\
	".\Comms.h"\
	".\credits.h"\
	".\extern.h"\
	".\Message.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\war3.h"\
	".\war3curs.h"\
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
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Syncmov.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SYNCM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Syncmov.h"\
	".\turn.h"\
	".\Vsyncmov.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Syncmov.obj" : $(SOURCE) $(DEP_CPP_SYNCM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SYNCM=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\Syncmov.h"\
	".\turn.h"\
	".\Vsyncmov.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SYNCM=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Syncmov.obj" : $(SOURCE) $(DEP_CPP_SYNCM) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Syncdat.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_SYNCD=\
	".\Airescue.h"\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Syncdat.h"\
	".\turn.h"\
	".\Vsyncdat.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\Syncdat.obj" : $(SOURCE) $(DEP_CPP_SYNCD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_SYNCD=\
	".\Airescue.h"\
	".\army.h"\
	".\Comms.h"\
	".\disk.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Syncdat.h"\
	".\turn.h"\
	".\Vsyncdat.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_SYNCD=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Syncdat.obj" : $(SOURCE) $(DEP_CPP_SYNCD) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aiexplore.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIEXP=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aiexplore.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\aiexplore.obj" : $(SOURCE) $(DEP_CPP_AIEXP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIEXP=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aiexplore.h"\
	".\aigrade.h"\
	".\Aimove.h"\
	".\Aineut.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\Aisearch.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\Expmap.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIEXP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aiexplore.obj" : $(SOURCE) $(DEP_CPP_AIEXP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Netstat.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_NETST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\myconnect.h"\
	".\Netstat.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnetstat.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\xrelcom.h"\
	

"$(INTDIR)\Netstat.obj" : $(SOURCE) $(DEP_CPP_NETST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_NETST=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\myconnect.h"\
	".\Netstat.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vnetstat.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_NETST=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Netstat.obj" : $(SOURCE) $(DEP_CPP_NETST) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Kick.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_KICK_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Kick.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\myconnect.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vkick.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Kick.obj" : $(SOURCE) $(DEP_CPP_KICK_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_KICK_=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Kick.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\myconnect.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\sound.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vkick.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_KICK_=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Kick.obj" : $(SOURCE) $(DEP_CPP_KICK_) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Teleprt.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_TELEP=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Teleprt.h"\
	".\turn.h"\
	".\Vteleprt.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Teleprt.obj" : $(SOURCE) $(DEP_CPP_TELEP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_TELEP=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\Teleprt.h"\
	".\turn.h"\
	".\Vteleprt.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_TELEP=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Teleprt.obj" : $(SOURCE) $(DEP_CPP_TELEP) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aihire.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AIHIR=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\aihire.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\quest.h"\
	".\res.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\aihire.obj" : $(SOURCE) $(DEP_CPP_AIHIR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AIHIR=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\aihire.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AIHIR=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aihire.obj" : $(SOURCE) $(DEP_CPP_AIHIR) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aiscan.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AISCA=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\res.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\aiscan.obj" : $(SOURCE) $(DEP_CPP_AISCA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AISCA=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Build.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AISCA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aiscan.obj" : $(SOURCE) $(DEP_CPP_AISCA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\aistack.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_AISTAC=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\aihire.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\quest.h"\
	".\res.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\War3move.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\Debug.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	{$(INCLUDE)}"\Stdmf.h"\
	

"$(INTDIR)\aistack.obj" : $(SOURCE) $(DEP_CPP_AISTAC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_AISTAC=\
	".\action.h"\
	".\Ai.h"\
	".\Aiclean.h"\
	".\Aidip.h"\
	".\aigrade.h"\
	".\aigrade1.h"\
	".\aihire.h"\
	".\Aimatrix.h"\
	".\Aimove.h"\
	".\Aiprod.h"\
	".\Aiprt.h"\
	".\aiquest.h"\
	".\aiscan.h"\
	".\aistack.h"\
	".\Aistatus.h"\
	".\Aiutil.h"\
	".\Aivector.h"\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\infodisp.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\move.h"\
	".\power.h"\
	".\quest.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\Search.h"\
	".\select.h"\
	".\strdisp.h"\
	".\war3.h"\
	".\war3curs.h"\
	".\War3move.h"\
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
	
NODEP_CPP_AISTAC=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\aistack.obj" : $(SOURCE) $(DEP_CPP_AISTAC) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Chscaps.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_CHSCA=\
	".\army.h"\
	".\Chscaps.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchscaps.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Chscaps.obj" : $(SOURCE) $(DEP_CPP_CHSCA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_CHSCA=\
	".\army.h"\
	".\Chscaps.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Help.h"\
	".\load.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\Randmap.h"\
	".\remap.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\Setup.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vchscaps.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_CHSCA=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Chscaps.obj" : $(SOURCE) $(DEP_CPP_CHSCA) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\Gtsetup.cpp

!IF  "$(CFG)" == "war3 - Win32 Release"

DEP_CPP_GTSET=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Gtsetup.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vgtsetup.h"\
	".\war3.h"\
	".\war3curs.h"\
	{$(INCLUDE)}"\Cdirdraw.h"\
	{$(INCLUDE)}"\ddraw.h"\
	{$(INCLUDE)}"\MainFrm.h"\
	{$(INCLUDE)}"\mfcdemo.h"\
	{$(INCLUDE)}"\MyAfx.h"\
	{$(INCLUDE)}"\sage4.h"\
	

"$(INTDIR)\Gtsetup.obj" : $(SOURCE) $(DEP_CPP_GTSET) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ELSEIF  "$(CFG)" == "war3 - Win32 Debug"

DEP_CPP_GTSET=\
	".\army.h"\
	".\Comms.h"\
	".\ds.h"\
	".\extern.h"\
	".\Fight.h"\
	".\Gtsetup.h"\
	".\Help.h"\
	".\Mainscr.h"\
	".\mapdisp.h"\
	".\prod.h"\
	".\Prodcty.h"\
	".\res.h"\
	".\Sagetext.h"\
	".\select.h"\
	".\strdisp.h"\
	".\turn.h"\
	".\Vgtsetup.h"\
	".\war3.h"\
	".\war3curs.h"\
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
	
NODEP_CPP_GTSET=\
	"C:\DXSDK4\sdk\inc\subwtype.h"\
	

"$(INTDIR)\Gtsetup.obj" : $(SOURCE) $(DEP_CPP_GTSET) "$(INTDIR)"\
 "$(INTDIR)\war3.pch"


!ENDIF 

# End Source File
# End Target
# End Project
################################################################################
