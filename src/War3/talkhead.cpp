// talkhead.cpp

// LOCALIZATION FRIENDLY

#include <stdafx.h> 
#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "help.h"
#include "ds.h"
#include "StringDialog.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "armypos.h"
#include "options.h"
#include "turn.h"
#include "newturn.h"
#include "computer.h"
#include "action.h"
#include "select.h"
#include "army.h"
#include "infodisp.h"
#include "stack.h"
#include "move.h"
#include "herolst.h"
#include "herornk.h"
#include "prodcty.h"
#include "poparmy.h"
#include "pophero.h"
#include "popgame.h"
#include "poprpt.h"
#include "popstru.h"
#include "popscen.h"
#include "stakinf.h"
#include "quest.h"
#include "campn.h"
#include "video.h"
#include "war3move.h"
#include "disk.h"
#include "email.h"
#include "emlmsg.h"
#include "dipact.h"
#include "saveas.h"
#include "fight.h"
#include "medal.h"
#include "frpt.h"
#include "tute.h"
#include "yesno.h"
#include "startup.h"
#include "resign.h"
#include "talkhead.h"
#include "popvid.h"
#include "ai.h"
#include "sound.h"

#include <debug.h>
#define DL 0

void initTalkingHead(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		g.talkingHead[i].fGot5		= FALSE;
		g.talkingHead[i].fGot10		= FALSE;
		g.talkingHead[i].fGot15		= FALSE;
		g.talkingHead[i].fGot20		= FALSE;
		g.talkingHead[i].fGot25		= FALSE;
		g.talkingHead[i].fGot30		= FALSE;
		g.talkingHead[i].fGot35		= FALSE;
		g.talkingHead[i].nLastCities= 0;
		g.talkingHead[i].nLastHeroes= 0;
		g.talkingHead[i].lLastGold  = 0;
		g.talkingHead[i].nLastEnemies= 0;
	}
}


xBOOL checkTalkingHead(xWORD p_nSide)
{
	xBOOL fTalked = FALSE;
	xWORD nTurn = gTurn.GetCurrentTurn();
	xWORD i,nHeroes,nEnemies,nCities,nMaxCities;
	xDWORD lGold;
	TALKING_HEAD *pth;

	// Count up relevant items
	lGold = g.Player[p_nSide].lGold;

	recalcNumCities();
	nCities = gNumCities[p_nSide];

	for (i=1,nHeroes=0;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bType == AT_HERO &&
			g.Army[i].bOwner == p_nSide) {
				nHeroes++;
		}
	}

	for (i=0,nEnemies=0;i<MAX_PLAYERS;i++) {
		if (i == p_nSide) continue;
		if (!g.Player[i].fUsed || !g.Player[i].fAlive) continue;
		if (g.Diplomacy[i].bStanding[p_nSide] == WAR) {
			nEnemies++;
		}
	}

	for (i=0,nMaxCities = 0;i<g.nMaxCities;i++) {
		if (g.City[i].bLevel > 0) {
			nMaxCities++;
		}
	}


	// Check this turn (only from turn 2 onwards)
	if (nTurn > 1 && g.Player[p_nSide].nLevel == HUMAN &&
		!g.fEOGMessage && !g.fEOG && !g.fResignMessage) {
		pth = &(g.talkingHead[p_nSide]);
		if (!pth->fGot35 && nCities >= (7*nMaxCities)/16) {
			openTalkingHead(TH_GOT35);
			fTalked = TRUE;
		} else if (!pth->fGot30 && nCities >= (6*nMaxCities)/16) {
			openTalkingHead(TH_GOT30);
			fTalked = TRUE;
		} else if (!pth->fGot20 && nCities >= (4*nMaxCities)/16) {
			openTalkingHead(TH_GOT20);
			fTalked = TRUE;
		} else if (!pth->fGot10 && nCities >= (2*nMaxCities)/16) {
			openTalkingHead(TH_GOT10);
			fTalked = TRUE;
		} else if (pth->nLastCities - nCities >= 4) {
			openTalkingHead(TH_LOSTCITIES);
			fTalked = TRUE;
		} else if (pth->nLastCities - nCities >= 2 && xDice(1,100,0)<20) {
			openTalkingHead(TH_LOSTCITIES);
			fTalked = TRUE;
		} else if (lGold - pth->lLastGold >= 2000) {
			openTalkingHead(TH_GOLDLOTS);
			fTalked = TRUE;
		} else if (lGold - pth->lLastGold >= 1000 && xDice(1,100,0)<20) {
			openTalkingHead(TH_GOLDLOTS);
			fTalked = TRUE;
		} else if (lGold < 75 && pth->lLastGold < 75 && xDice(1,100,0)<50) {
			openTalkingHead(TH_GOLDNONE);
			fTalked = TRUE;
		} else if (lGold < 100 && pth->lLastGold < 100 && xDice(1,100,0)<20) {
			openTalkingHead(TH_GOLDNONE);
			fTalked = TRUE;
		} else if (g.Player[p_nSide].fGoneBankrupt) {
			openTalkingHead(TH_GOLDNONE);
			fTalked = TRUE;
		} else if (nHeroes >= 3 && nHeroes > pth->nLastHeroes) {
			openTalkingHead(TH_HEROESLOTS);
			fTalked = TRUE;
		} else if (nHeroes == 0 && nHeroes < pth->nLastHeroes && xDice(1,100,0)<50) {
			openTalkingHead(TH_HEROESNONE);
			fTalked = TRUE;
		} else if (pth->nLastEnemies - nEnemies <= -2) {
			openTalkingHead(TH_MOREENEMIES);
			fTalked = TRUE;
		} else if (pth->nLastEnemies - nEnemies <= -1 && xDice(1,100,0)<10) {
			openTalkingHead(TH_MOREENEMIES);
			fTalked = TRUE;
		} else if (nTurn==80) {
			openTalkingHead(TH_TURN80);
			fTalked = TRUE;
		} else if (nTurn%7 == 0 && xDice(1,100,0)<33) {
			openTalkingHead(TH_RANDOM);
			fTalked = TRUE;
		}
	}


	// Save relevant items
	g.talkingHead[p_nSide].nLastCities = nCities;
	g.talkingHead[p_nSide].nLastEnemies = nEnemies;
	g.talkingHead[p_nSide].lLastGold = lGold;
	g.talkingHead[p_nSide].nLastHeroes = nHeroes;
	if (nCities >= (7*nMaxCities)/16) g.talkingHead[p_nSide].fGot35 = TRUE;
	if (nCities >= (6*nMaxCities)/16) g.talkingHead[p_nSide].fGot30 = TRUE;
	if (nCities >= (5*nMaxCities)/16) g.talkingHead[p_nSide].fGot25 = TRUE;
	if (nCities >= (4*nMaxCities)/16) g.talkingHead[p_nSide].fGot20 = TRUE;
	if (nCities >= (3*nMaxCities)/16) g.talkingHead[p_nSide].fGot15 = TRUE;
	if (nCities >= (2*nMaxCities)/16) g.talkingHead[p_nSide].fGot10 = TRUE;
	if (nCities >= (1*nMaxCities)/16) g.talkingHead[p_nSide].fGot5  = TRUE;

	return fTalked;
}


void openTalkingHead(xWORD p_nType)
{
	char szFile[80];
	extern BOOL gWasNetworkGame;

	//debugMsg((DL+0, "openTalkingHead() entry (typ=%d)\n",p_nType));

	if (gfTurnSoundOff) return;
	if (getVideoSetting() == VIDEO_NONE) return;

	if (xCommPlayerNumber() > 1 || gWasNetworkGame) {
		//debugMsg((DL+1, "openTalkingHead() error: players\n"));
		return;
	}
	if (!gPreferences.fFXTalkingHead) {
		//debugMsg((DL+1, "openTalkingHead() error: prefs\n"));
		return;
	}

	stopMusic();
	
	szFile[0] = 0;

	switch (p_nType) {
	case  TH_GOT10:
		sprintf(szFile,"GOT10_%d.SMK",xDice(1,3,-1));
		break;
	case  TH_GOT20:
		sprintf(szFile,"GOT20_%d.SMK",xDice(1,3,-1));
		break;
	case  TH_GOT30:
		sprintf(szFile,"GOT30_%d.SMK",xDice(1,4,-1));
		break;
	case  TH_GOT35:
		sprintf(szFile,"GOT35_%d.SMK",xDice(1,2,-1));
		break;
	case  TH_GOLDLOTS:
		sprintf(szFile,"GOLD%d.SMK",xDice(1,4,-1));
		break;
	case  TH_GOLDNONE:
		sprintf(szFile,"NGOLD%d.SMK",xDice(1,6,-1));
		break;
	case  TH_HEROESLOTS:
		sprintf(szFile,"HERO%d.SMK",xDice(1,3,-1));
		break;
	case  TH_HEROESNONE:
		sprintf(szFile,"NHERO%d.SMK",xDice(1,3,-1));
		break;
	case  TH_LOSTCITIES:
		sprintf(szFile,"LCITY%d.SMK",xDice(1,3,-1));
		break;
	case  TH_MOREENEMIES:
		sprintf(szFile,"ENEMY%d.SMK",xDice(1,3,-1));
		break;
	case  TH_KEY:
		sprintf(szFile,"KEY.SMK");
		break;
	case  TH_RANDOM:
		sprintf(szFile,"RANDOM%d.SMK",xDice(1,7,-1));
		break;
	case  TH_TURN80:
		sprintf(szFile,"TURN80.SMK");
		break;
	case  TH_VICTORY:
		sprintf(szFile,"WIN%d.SMK",xDice(1,2,-1));
		break;
	case  TH_DEFEAT:
		sprintf(szFile,"LOST%d.SMK",xDice(1,2,-1));
		break;
	case  TH_SEEYALATERALLIGATOR:
#ifdef RJK_ANIMATION_ON	// xrjk
		sprintf(szFile,"BYE.SMK");
		g_fDrawMapDisplay = FALSE;
		playVideo(szFile,kPathVideo,PV_MOUSE|PV_BLACKSCREEN|PV_BLANKAFTER|PV_PALETTE);
		g_fDrawMapDisplay = TRUE;
#endif
		return;
	default:
		break;
	}

	//debugMsg((DL+1, "openTalkingHead() file=<%s>\n",szFile));

	if (!szFile[0]) {
		//debugMsg((DL+1, "openTalkingHead() error: file\n"));
		return;
	}

	// Check the file is there
	xcFile f;
	if (!f.xOpen(szFile,xk_MODE_READ,kPathVideo)) return;
	f.xClose();

	// Play the video
	//g_fDrawMapDisplay = FALSE;
	g_fEnableAltF4 = FALSE;
	openPopvid();
	playVideo(szFile,kPathVideo,PV_MOUSE|PV_MASK,8,32,BM_VIDEOMASK);
	gDisplay.xCloseDialog();
	g_fEnableAltF4 = TRUE;
	//g_fDrawMapDisplay = TRUE;
	//gMapDisplay.DirtyAll();

	return;
}

