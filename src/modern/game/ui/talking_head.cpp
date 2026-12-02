// talkhead.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/setup/help_dialog.h"
#include "game/rules/game_state_access.h"
#include "game/ui/messages/text_entry_dialog.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/armies/army_position_dialog.h"
#include "game/ui/setup/options_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/ui/turn/new_turn_dialog.h"
#include "game/ai/computer_turn.h"
#include "game/rules/game_actions.h"
#include "game/rules/selection.h"
#include "game/rules/army_data.h"
#include "game/ui/info_display.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_movement.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/armies/hero_rank_dialog.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/ui/popups/army_popup.h"
#include "game/ui/popups/hero_popup.h"
#include "game/ui/popups/game_popup.h"
#include "game/ui/popups/report_popup.h"
#include "game/ui/popups/structure_popup.h"
#include "game/ui/popups/scenario_popup.h"
#include "game/ui/armies/stack_info_dialog.h"
#include "game/rules/quest_rules.h"
#include "game/ui/campaign/campaign_dialog.h"
#include "game/media/smacker_playback.h"
#include "game/rules/movement_grid.h"
#include "game/scenario/disk_storage.h"
#include "game/ui/network/email_dialog.h"
#include "game/ui/network/email_message_dialog.h"
#include "game/ui/turn/diplomacy_action_dialog.h"
#include "game/ui/turn/save_as_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/reports/fight_report.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/ui/messages/yes_no_dialog.h"
#include "game/ui/setup/startup_dialog.h"
#include "game/rules/resignation.h"
#include "game/ui/talking_head.h"
#include "game/ui/popups/video_popup.h"
#include "game/ai/ai_turn.h"
#include "game/media/game_audio.h"

#include "engine/sage/core/debug.h"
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


xBOOL tryPlayTurnStartAdvisorMessage(xWORD p_nSide)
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

	if (xCommPlayerCount() > 1 || gWasNetworkGame) {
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

