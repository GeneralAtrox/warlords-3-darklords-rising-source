// SOUND.CPP

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file

#include "game/media/game_audio.h"
#include "game/rules/army_powers.h"

#include "engine/sage/core/debug.h"
#define DL 9

static xBOOL isCDInDrive(char *p_pcDrive=NULL);

xBOOL gHasCD=FALSE;
char  gCDDrive='E';

#define DETECTCD
//#define ALLOW_SCF_TO_PLAY
#define WARLORDS3_NUM_TRACKS 19
#define FORCE_MUSIC_OFF  (xCommPlayerCount() > 1)
//#define FORCE_MUSIC_OFF  (xCommPlayerNumber() > 8)

void detectCD(void)
{
	gHasCD = isCDInDrive(&gCDDrive);
}

xBOOL hasMusic(void)
{
	return gHasCD || xFileExists("MUSIC\\02.wav");
}

static xID l_idHuman[] = {MM_CDPLAYER1, MM_CDPLAYER2, MM_CDPLAYER3,
						  MM_CDPLAYER5, MM_CDPLAYER7, MM_CDPLAYER8,
						  MM_CDPLAYER9, MM_CDPLAYER11,MM_CDPLAYER10};
static xWORD l_nHuman = sizeof(l_idHuman)/sizeof(xID);

static xID l_idComputer[] = {MM_CDPLAYER0, MM_CDPLAYER4, MM_CDPLAYER6, MM_CDPLAYER10};
static xWORD l_nComputer = sizeof(l_idComputer)/sizeof(xID);

static xID l_theID=0;
static xID l_idMoveSound=0;

void stopMusic(void)
{
	if (l_theID) {
		xcMultimedia *mmid = GETMM(l_theID);
		if (mmid && mmid->xIsPlaying()) {
    			mmid->xStop();
		}
	}

	l_theID = 0;
}

void playMusic(xWORD p_nType, xWORD p_nSubtype, xBOOL p_fForce)
{
	xID theID;
	static xWORD nOldType=-1;

	if (!hasMusic()) return;
	if (FORCE_MUSIC_OFF) return;

	if (l_theID && nOldType == p_nType && !p_fForce) return;
	nOldType = p_nType;

	switch (p_nType) {
	case MUSIC_THEME:
		if (!gPreferences.fMusicBackground) return;
		theID = MM_CDINTRO;
		break;
	case MUSIC_PLAYER:
		if (!gPreferences.fMusicBackground) return;
		if (p_nSubtype < 0) {
			p_nSubtype = xDice(1,l_nHuman,-1);
		} else {
			FORCERANGE(p_nSubtype,0,l_nHuman-1);
		}
		theID = l_idHuman[p_nSubtype];
		break;
	case MUSIC_COMPUTER:
		if (!gPreferences.fMusicBackground) return;
		if (p_nSubtype < 0) {
			p_nSubtype = xDice(1,l_nComputer,-1);
		} else {
			FORCERANGE(p_nSubtype,0,l_nComputer-1);
		}
		theID = l_idComputer[p_nSubtype];
		break;
	case MUSIC_HERO:
		if (!gPreferences.fMusicBackground && !gPreferences.fMusicHighlights) return;
		if (!gPreferences.fMusicBackground) 
			theID = MM_CDFANFARE1;
		else
			theID = MM_CDNEWHERO;
		break;
	case MUSIC_VICTORY:
		if (!gPreferences.fMusicBackground && !gPreferences.fMusicHighlights) return;
		theID = MM_CDVICTORY;
		break;
	case MUSIC_QUEST:
		if (!gPreferences.fMusicBackground) return;
		FORCERANGE(p_nSubtype,0,2);
		if (p_nSubtype == 0) {
			theID = MM_CDPLAYER8;
		} else if (p_nSubtype == 1) {
			theID = MM_CDPLAYER0;
		} else {
			theID = MM_CDNEWHERO;
		}
		break;
	case MUSIC_FANFARE:
		if (p_nSubtype < 0) {
			p_nSubtype = xDice(1,2,-1);
		} else {
			FORCERANGE(p_nSubtype,0,1);
		}
		theID = (p_nSubtype == 0) ? MM_CDFANFARE0 : MM_CDFANFARE1;
		break;
	case MUSIC_DONEQUEST:
		if (!gPreferences.fMusicBackground && !gPreferences.fMusicHighlights) return;
		//if (!gPreferences.fMusicBackground) 
			theID = MM_CDFANFARE0;
		//else
		//	theID = MM_CDVICTORY;
		break;
	case MUSIC_GAINEDLEVEL:
		if (!gPreferences.fMusicHighlights) return;
		theID = MM_CDHEROLEVEL;
		break;
	}

	// Start the music
	xcMultimedia *mmid = GETMM(theID);
	if (mmid) {
		mmid->xPlay();
		l_theID = mmid->xIsPlaying() ? theID : 0;
	}

}



void playFX(xWORD p_nType, xWORD p_nSubtype)
{
	xcDigi *pmm;
	xWORD i,nType,nOwner,nSound;

	switch (p_nType) {

	case FX_COMBAT:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_WARSOUND);
		if (pmm) pmm->xPlay(xk_VOL_BITQUIET,xk_PAN_NORMAL);
		break;

	case FX_ATTHITS: // Defender has been hit
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_DEFHIT);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_DEFHITS: // Attacker has been hit
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_ATTHIT);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);		
		break;

	case FX_ATTDEAD:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_ATTDEAD);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_DEFDEAD:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_DEFDEAD);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_RUIN:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_RUIN);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_RUINOK:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_RUINOK);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_RUINDIE:
		if (!gPreferences.fFXMiscellaneous) return;
		if (p_nSubtype == 0) {
			pmm = (xcDigi *) GETMM(MM_RUINDIE);
		} else {
			pmm = (xcDigi *) GETMM(MM_RUINDIE_F);
		}
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_SPELL:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_SPELL);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_TIMEBEEP:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_TIMEBEEP);
		if (pmm) pmm->xPlay(xk_VOL_BITQUIET,xk_PAN_NORMAL);
		break;

	case FX_ARMYSOUND:
		if (!gPreferences.fFXMiscellaneous) return;
		//if (!gPreferences.fFXMovement) return;
		FORCERANGE(p_nSubtype,0,9);
		pmm = (xcDigi *) GETMM(MM_ARMYSOUND0+p_nSubtype);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_ENDTURN:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_ENDTURN);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_NEWTURN:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_NEWTURN);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_MOVE:
		l_idMoveSound = 0;
		if (!gPreferences.fFXMovement) return;
		nType = g.Army[p_nSubtype].bType;
		nOwner = g.Army[p_nSubtype].bOwner;
		if (g.Army[p_nSubtype].fBoat) {
			nSound = SAILSOUND;
		} else if (nType == AT_HERO) {
			xWORD hid = g.Army[p_nSubtype].bHeroId;
			xWORD nHeroType = g.Hero[hid].bClass;
			nSound = g.ArmyData.Hero[nOwner][nHeroType].bMoveSound;

			// Odd hero flying conditions
			if (gCurrent[nOwner].nStatus == GROUP_FLY || getHeroFlightCapability(p_nSubtype)) {
				nSound = SOARSOUND;
			} else {
				for (i=0;i<gCurrent[nOwner].nNumber;i++) {
					if (g.Army[gCurrent[nOwner].nGroup[i]].fBoat) {
						nSound = SAILSOUND;
						break;
					}
					if (gCurrent[nOwner].fCanIFly[i]) {
						nSound = SOARSOUND;
						break;
					}
				}
			}

		} else {
			nSound = g.ArmyData.Army[nOwner][nType].bMoveSound;
		}
		if (!nSound) return;
		l_idMoveSound = MM_MOVESOUND0+nSound-1;
		pmm = (xcDigi *) GETMM(l_idMoveSound);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_SAIL:
		if (!gPreferences.fFXMovement) return;
		nSound = SAILSOUND;
		l_idMoveSound = MM_MOVESOUND0+nSound-1;
		pmm = (xcDigi *) GETMM(l_idMoveSound);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_SINK:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_SPLASH);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_ATTARROWS:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_ARROWS);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_ATTAAGH:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_AAGH);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_DEFARROWS:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_ARROWS);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_DEFAAGH:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_AAGH);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_BUZZ:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_BUZZ);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_NORMAL);
		break;

	case FX_ATTLIGHTNING_HIT:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_BUZZ);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_ATTLIGHTNING:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_BUZZ);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_ATTACID:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_BUZZ);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_ATTUNDEAD:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_ATTDEAD);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_ATTUNDEAD_HIT:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_ATTHIT);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_ATTTRAMPLE:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_ATTDEAD);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYLEFT);
		break;

	case FX_DEFLIGHTNING_HIT:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_BUZZ);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_DEFLIGHTNING:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_BUZZ);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_DEFACID:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_BUZZ);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_DEFUNDEAD:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_DEFDEAD);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_DEFUNDEAD_HIT:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_DEFHIT);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	case FX_DEFTRAMPLE:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_DEFDEAD);
		if (pmm) pmm->xPlay(xk_VOL_NORMAL,xk_PAN_VERYRIGHT);
		break;

	}

}

void stopFX(xWORD p_nType)
{
	xcDigi *pmm;

	switch (p_nType) {

	case FX_COMBAT:
		if (!gPreferences.fFXCombat) return;
		pmm = (xcDigi *) GETMM(MM_WARSOUND);
		if (pmm && pmm->xIsPlaying()) pmm->xStop();
		break;

	case FX_MOVE:
		if (!gPreferences.fFXMovement) return;
		pmm = (xcDigi *) GETMM(l_idMoveSound);
		if (pmm && pmm->xIsPlaying()) pmm->xStop();
		l_idMoveSound = 0;
		break;

	case FX_NEWTURN:
		if (!gPreferences.fFXMiscellaneous) return;
		pmm = (xcDigi *) GETMM(MM_NEWTURN);
		if (pmm && pmm->xIsPlaying()) pmm->xStop();
		break;

	}

}

/////////////////////////////////////////////////////
//
//	CD Detection Code
//
#ifdef WARLORDS3_DEMO

static xBOOL isCDInDrive(char *p_pcDrive)
{
	xBOOL fGotIt = FALSE;
	char  cDrive = 'E';

	fGotIt = TRUE; 
	cDrive = xCheckDrivesForFile("\\W3.DAT",xk_DRIVE_CDROM|xk_DRIVE_REMOVEABLE|xk_DRIVE_FIXED);
	if (!cDrive) cDrive = 'E';
	if (p_pcDrive) *p_pcDrive = cDrive;
	return fGotIt;
}

#else

static xBOOL isCDInDrive(char *p_pcDrive)
{
	xBOOL fGotIt = FALSE;
	xBOOL fGotRedbook = FALSE;
	char  cDrive = 'E';
	DWORD lCount=0L;

	// Check 4 things...
	//
	// 1. It is a CD-ROM drive with \\W3.DAT in the root directory
	// 2. It has a file VIDEO\\INTRO.SMK > 20Mb
	// 3. There are 19 tracks on the CD
	// 4. Track 1 is a data track

	// First: Find each CD-ROM drive & check for 2 files
	DWORD dwDrives;
	xWORD i;
	xcFile f;
	dwDrives = GetLogicalDrives();
	for (i=0;i<26;i++) {
		xDWORD lMask = 0x01 << i;

		if (dwDrives & lMask) {
			// It is a legal drive... find type
			char szDrive[10];
			char szFile[80];
			sprintf(szDrive,"%c:\\",('A'+i));
			debugMsg((DL+0,"isCDInDrive: checking drive %s\n",szDrive));

			UINT uiType = GetDriveType(szDrive);
			if (uiType ==  DRIVE_CDROM) {
				debugMsg((DL+1,"isCDInDrive: it's a CD-ROM (%s)\n",szDrive));
				// Check for W3.Dat
				sprintf(szFile,"%sW3.DAT",szDrive);
				if (!f.xOpen(szFile,xk_MODE_READ)) continue;
				f.xClose();
				debugMsg((DL+1,"isCDInDrive: got %s\n",szFile));
				// Check for INTRO.SMK & size
				sprintf(szFile,"%sVIDEO\\INTRO.SMK",szDrive);
				if (!f.xOpen(szFile,xk_MODE_READ)) continue;
				debugMsg((DL+1,"isCDInDrive: got %s\n",szFile));
				if (f.xLength() < 5000000L) {
					f.xClose();
					continue;
				}
				debugMsg((DL+1,"isCDInDrive: got correct length (>20Mb)\n"));
				f.xClose();

				// This is the one!
				fGotIt = TRUE;
				cDrive = szDrive[0];
				debugMsg((DL+1,"isCDInDrive: gotit (%s)\n",szDrive));
				break;
			}
		}
	}
	if (!fGotIt) goto endCheck;


	// Secondly: Now check for the number of CD Tracks
#if 1
	fGotRedbook = TRUE;
#else
	// Find how many CD Devices are on the system
	DWORD dwReturn;
	MCI_SYSINFO_PARMS mciSysinfoParms;
	mciSysinfoParms.dwRetSize = sizeof(lCount);
	mciSysinfoParms.lpstrReturn = (LPSTR) &lCount;
	mciSysinfoParms.wDeviceType = MCI_DEVTYPE_CD_AUDIO;
	dwReturn = mciSendCommand(MCI_DEVTYPE_CD_AUDIO, MCI_SYSINFO, 
					MCI_WAIT|MCI_SYSINFO_QUANTITY, (DWORD)&mciSysinfoParms);
	if (dwReturn) {
		fGotIt = FALSE;
		goto endCheck;
	}
	debugMsg((DL+0,"isCDInDrive: %ld device(s) found\n",lCount));


	// For each device, check the number of tracks
	for (i=0;i<(xWORD)lCount;i++) {

		MCI_OPEN_PARMS mciOpenParms;
		UINT DeviceID;
		DWORD lVal = (DWORD) MCI_DEVTYPE_CD_AUDIO;
		lVal |= (i << 16);
		mciOpenParms.lpstrDeviceType = (LPSTR) lVal;
		dwReturn = mciSendCommand (NULL, MCI_OPEN,
								   MCI_OPEN_TYPE | MCI_OPEN_TYPE_ID | MCI_WAIT,
								   (DWORD)(LPVOID)&mciOpenParms);
		if (dwReturn) {
			debugMsg((DL+1,"isCDInDrive: Dev# %ld error opening\n",i));
			continue;
		}
		DeviceID = mciOpenParms.wDeviceID;

		// Find the number of tracks 
		MCI_STATUS_PARMS mciStatusParms;
		mciStatusParms.dwItem = MCI_STATUS_NUMBER_OF_TRACKS;
		dwReturn = mciSendCommand (DeviceID, MCI_STATUS,
								   MCI_WAIT|MCI_STATUS_ITEM,
								   (DWORD)(LPVOID)&mciStatusParms);
		if (dwReturn) {
			mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE, 0, NULL);
			debugMsg((DL+1,"isCDInDrive: Dev# %ld error getting num tracks\n",i));
			continue;
		}

		//debugMsg((DL+1,"isCDInDrive: Dev# %ld tracks=%ld\n",i,mciStatusParms.dwReturn));

		if (mciStatusParms.dwReturn != WARLORDS3_NUM_TRACKS) {
			mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE, 0, NULL);
			debugMsg((DL+1,"isCDInDrive: Wrong # tracks (need 19)\n"));
			continue;
		}

		// Check for track #1 data
		/*
		mciStatusParms.dwItem = MCI_CDA_STATUS_TYPE_TRACK;
		mciStatusParms.dwTrack = 1;
		dwReturn = mciSendCommand (DeviceID, MCI_STATUS,
								   MCI_WAIT|MCI_STATUS_ITEM|MCI_TRACK,
								   (DWORD)(LPVOID)&mciStatusParms);
		if (dwReturn) {
			mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE, 0, NULL);
			//debugMsg((DL+1,"isCDInDrive: Dev# %ld error getting type of tracks\n",i));
			continue;
		}

		//debugMsg((DL+1,"isCDInDrive: Dev# %ld type=%ld (need=%ld)\n",i,mciStatusParms.dwReturn,MCI_CDA_TRACK_OTHER));

		if (mciStatusParms.dwReturn != MCI_CDA_TRACK_OTHER) {
			mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE, 0, NULL);
			//debugMsg((DL+1,"isCDInDrive: Wrong type of track (on 1)\n"));
			continue;
		}
		*/


		// Close the device
		fGotRedbook = TRUE;
		mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE, 0, NULL);
		break;
	}
#endif



endCheck:
	if (!fGotRedbook) fGotIt = FALSE;
#ifdef ALLOW_SCF_TO_PLAY
	debugMsg((DL+0,"isCDInDrive: allowing SCF to play with SCF.ID\n"));
	if (!fGotIt && xFileExists("SCF.ID")) {
		debugMsg((DL+0,"isCDInDrive: SCF.ID found\n"));
		fGotIt = TRUE; // For Testing
		if (!cDrive) cDrive = 'E';
	}
#endif
	if (p_pcDrive) *p_pcDrive = cDrive;
	debugMsg((DL+0,"isCDInDrive: exit (%d)\n",(xWORD) fGotIt));
	return fGotIt;
}
#endif

