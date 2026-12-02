// computer.cpp	 

// LOCALIZATION FRIENDLY   

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/rules/army_data.h"
#include "game/rules/city_production.h"
#include "game/rules/game_state_access.h"
#include "game/ai/computer_turn.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/turn_processing.h"
#include "game/ui/campaign/end_game_dialog.h"
#include "game/ui/armies/new_level_dialog.h"
#include "game/ai/ai_turn.h"
#include "game/ui/map_display.h"
#include "game/ui/message_area.h"
#include "game/rules/quest_rules.h"
#include "game/rules/army_powers.h"
#include "game/ai/ai_ruins.h"
#include "game/ai/ai_diplomacy.h"

#include "engine/sage/core/debug.h"
#define DL 9

static xBOOL l_waitForAI = TRUE;
static xBOOL l_waitForAI2 = TRUE;
static xBOOL l_waitForSyncAI[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};
static xBOOL l_waitForSyncAIFlag=TRUE;
static xBOOL l_waitForSyncAI2[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};
static xBOOL l_waitForSyncAI2Flag=TRUE;
xBOOL gAllowRemoteMessages = FALSE;

void doComputerTurn(void)
{
	l_nAIPercent = 0;

	if (g.fEOGMessage && !gCampaign[0]) {
		g.nThisPlayer = gTurn.GetCurrentPlayer();
		openEOG();
		//g.fEOGMessage = FALSE;
		//g.fEOG = TRUE;
		return;
	} else if (g.fEOGMessage && gCampaign[0]) {
		return;
	}

	xFlushEvents();
	gDisplay.xCloseAllDialogs(); // Causes bugs

	//drawCurrTurnInfo(0);

	// Are we using fast animation for the computer
	xWORD save_p,save_mp,save_d;
	save_p  = gMovePortions;
	save_mp = gMaxMovePortions;
	save_d  = g.fDiscreteMovement;
	if (gPreferences.fFastComputer) {
		if (!g.fDiscreteMovement) {
			if (gPreferences.fAnimation == 1) {
				//g.fDiscreteMovement = TRUE;
				gMovePortions = 48;
				gMaxMovePortions = 1;
			} else {
				gMovePortions = 24;
				gMaxMovePortions = 2;
			}
		}
	}

	// Setup for the computer
	gTurn.SetLock(TRUE);
	continuePlayerSetup(CPS_INITIAL);

			debugMsg((DL+0,"doComputerTurn: *** TURN %d PLAYER %d ***\n",gTurn.GetCurrentTurn(),g.nThisPlayer));

	// Testing purposes only
	if (xCommLocalPlayerSlot() == 0) {

		
		if (xCommPlayerCount() > 1) {
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 1 - About to enter\n"));
			ccSynchronizeBeforeComputerTurn();
			while (l_waitForSyncAIFlag) {
				gSage.xOneLoop(FALSE);
			}
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 1 - Leaving\n"));
			l_waitForSyncAIFlag = TRUE;
		}
		

		//debugMsg((DL+0,"doComputerTurn: About to do AI\n"));
		//if (!g.fEOGMessage)
			runComputerPlayerTurnWithDiagnostics(NULL);
		//debugMsg((DL+0,"doComputerTurn: Done AI\n"));
		//gSage.xOneLoop(FALSE);
		gTimer.xWait(1,TIMER_10THS,FALSE);

		ccDoneAI();
		//gSage.xOneLoop(FALSE);
		gTimer.xWait(1,TIMER_10THS,FALSE);
			//debugMsg((DL+0,"doComputerTurn: Sent DoneAI message\n"));

		if (xCommPlayerCount() > 1) {
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 2 - About to enter\n"));
			ccSynchronizeAfterComputerTurn();
			while (l_waitForSyncAI2Flag) {
				gSage.xOneLoop(FALSE);
			}
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 2 - Leaving\n\n"));
			l_waitForSyncAI2Flag = TRUE;
		}

		//ccDoneAI2();

	} else {

		l_waitForAI = TRUE;
		gAllowRemoteMessages = FALSE;
		if (xCommPlayerCount() > 1) {
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 1 - About to enter\n"));
			ccSynchronizeBeforeComputerTurn();
			while(l_waitForSyncAIFlag) {
				gSage.xOneLoop(FALSE);
			}
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 1 - Leaving\n"));
			l_waitForSyncAIFlag = TRUE;
		}

			//debugMsg((DL+0,"doComputerTurn: AI - About to enter\n"));
		while (l_waitForAI) {
			gSage.xOneLoop(gAllowRemoteMessages);
		}
			//debugMsg((DL+0,"doComputerTurn: AI - Leaving\n"));

		if (xCommPlayerCount() > 1) {
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 2 - About to enter\n"));
			ccSynchronizeAfterComputerTurn();
			while(l_waitForSyncAI2Flag) {
				gSage.xOneLoop(gAllowRemoteMessages);
			}
			l_waitForSyncAI2Flag = TRUE;
			//debugMsg((DL+0,"doComputerTurn: AISync Loop 2 - Leaving\n\n"));
		}
		
		/*
		while (l_waitForAI2) {
			gSage.xOneLoop(FALSE);
		}
		l_waitForAI2 = TRUE;
		*/

	}

	// Restore fast computer settings
	gMovePortions = save_p;
	gMaxMovePortions = save_mp;
	g.fDiscreteMovement = (char) save_d;

	return;
}

void msgDoneAI(void)
{
	l_waitForAI = FALSE;
	//debugMsg((DL+1,"msgDoneAI: Got DoneAI message\n"));
}

void releaseSecondaryAITurnCompletionWait(void)
{
	l_waitForAI2 = FALSE;
	//debugMsg((DL+1,"msgDoneAI2: Got DoneAI2 message\n"));
}

void acknowledgePreTurnAIPeerSync(xWORD p_nFrom)
{
	xWORD i;

	//debugMsg((DL+1,"msgSyncAI: Got Sync AI message (from %d)\n",p_nFrom));

	if (p_nFrom >= 0) {
		l_waitForSyncAI[p_nFrom] = TRUE;
	}

	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_waitForSyncAI[i]) return;
	}

	l_waitForSyncAIFlag = FALSE;
	for (i=0;i<xCommPlayerCount();i++) {
		l_waitForSyncAI[i] = FALSE;
	}

	//debugMsg((DL+1,"msgSyncAI: Sync OK\n"));
	return;
}

void acknowledgePostTurnAIPeerSync(xWORD p_nFrom)
{
	xWORD i;

	//debugMsg((DL+1,"msgSyncAI2: Got Sync AI2 message (from %d)\n",p_nFrom));
	if (p_nFrom >= 0) {
		l_waitForSyncAI2[p_nFrom] = TRUE;
	}

	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_waitForSyncAI2[i]) return;
	}

	l_waitForSyncAI2Flag = FALSE;
	for (i=0;i<xCommPlayerCount();i++) {
		l_waitForSyncAI2[i] = FALSE;
	}

	//debugMsg((DL+1,"msgSyncAI2: Sync OK\n"));
	return;
}

void msgSyncAIDropout(xWORD p_nFrom)
{
	xWORD i;

	for (i=p_nFrom;i<xCommPlayerCount();i++) {
		l_waitForSyncAI[i] = l_waitForSyncAI[i+1];
	}
	acknowledgePreTurnAIPeerSync(-1);

	if (p_nFrom == 0) {
		msgDoneAI();
	}

	for (i=p_nFrom;i<xCommPlayerCount();i++) {
		l_waitForSyncAI2[i] = l_waitForSyncAI2[i+1];
	}
	acknowledgePostTurnAIPeerSync(-1);

	//if (p_nFrom == 0) {
	//	msgDoneAI2();
	//}

}


void skipUnimplementedAIInitialHateAdjustment(void)
{
	// Allows the computer to modify the initial HATE INDEX
	// when diplomacy is being used
	// Use the structure g.Diplomacy[p1].nHateIndex[p2]

	// NOt being used
}

void compDoNewHeroLevel(CHECKHEROLEVELS *p_chl)
{
	ccHeroLevel(p_chl->nArmy,p_chl->nLevel,p_chl->nAbilitypts);
	compSpendAbilityPoints(p_chl->nArmy);
}

void grantCompletedAIQuestReward(xWORD p_nSide)
{
	QUEST q = g.Quest[p_nSide];
	QUEST_REWARD qr;

	if (!getPossibleReward(q.nHero,q.nDifficulty,&qr)) return;
	ccQuestReward(q.nHero,&qr);
}

xBOOL compGetQuest(xWORD p_nSide, xWORD p_nArmy, xWORD p_nDiff)
{
	QUEST q;
	switch (p_nDiff) {
	case 0:
		if (!getPossibleQuest(p_nArmy,COMPUTER_EASY_QUEST,&q)) return FALSE;
		break;
	case 1:
		if (!getPossibleQuest(p_nArmy,COMPUTER_HARD_QUEST,&q)) {
			if (!getPossibleQuest(p_nArmy,COMPUTER_EASY_QUEST,&q)) return FALSE;
		}
		break;
	default:
		return FALSE;
	}

	ccSetQuest(p_nSide,&q);

	return TRUE;
}


void compHandleBribe(xWORD p_nFrom, xWORD p_nTo, xWORD p_nAmount)
{
	recordDiplomaticIncidence(RECORD_DIP_LOOT, p_nFrom, p_nTo, p_nAmount);
}

void compSpendAbilityPoints(xWORD p_nArmy)
{
	xWORD cnt=0;
	xWORD hid = g.Army[p_nArmy].bHeroId;
	xWORD own = g.Army[p_nArmy].bOwner;
	xWORD i,best,bestval;
	HEROTYPE *ht;
	xWORD nAbilities, nValue[MAX_HEROABILITY], nCost[MAX_HEROABILITY], nIndex[MAX_HEROABILITY];
	POWER Ability[MAX_HEROABILITY];

	ht = &(g.ArmyData.Hero[own][g.Hero[hid].bClass]);

	while (g.Hero[hid].nAbilityPoints > 0 && cnt++ < 100) {

		nAbilities = 0;
		for (i=0;i<MAX_HEROABILITY;i++) {
			if (isLegalHeroAbility(p_nArmy, &(ht->HeroPower[i]), ht->nHeroPowerCost[i])) {
				Ability[nAbilities] = ht->HeroPower[i];
				nCost[nAbilities] = ht->nHeroPowerCost[i];
				nIndex[nAbilities] = i;
				nValue[nAbilities] = evaluateAbility(p_nArmy,&(ht->HeroPower[i]), ht->nHeroPowerCost[i]);
				nAbilities++;
			}
		}
		if (nAbilities <= 0) break;

		best = 0;
		bestval = 0;
		for (i=0;i<nAbilities;i++) {
			if (nValue[i] > bestval) {
				bestval = nValue[i];
				best = i;
			}
		}

		ccBuyHeroAbility(p_nArmy,nIndex[best]);
	}

	return;

}

xBOOL compHeroCastSpell(xWORD p_nArmy)
{
	xWORD arm = p_nArmy;
	xWORD own = g.Army[arm].bOwner;
	xWORD hid = g.Army[arm].bHeroId;
	xWORD best,bestvalue,i,j,nSpells=0;
	char szSpell[MAX_HEROABILITY][10];
	xWORD nValue[MAX_HEROABILITY];
	xWORD nSpend = 0;
	SPELL spl;

	if (!g.Options.fSpells) return FALSE;
	if (g.Army[p_nArmy].bType != AT_HERO) return FALSE;

	// Screw - Knights forget to cast spells
	if (g.Player[own].nLevel == KNIGHT) return FALSE;

	// Do I know any spells
	for (i=0;i<MAX_HEROABILITY;i++) {
		if (g.Hero[hid].HeroPower[i].nType == POWER_SPELL) {
			strcpy(szSpell[nSpells++], g.Hero[hid].HeroPower[i].szString);
		}
	}
	if (nSpells < 0) return FALSE;

	// How much do we have to spend?
	recalcMana();
	if (gManaIncome[own] - gManaUpkeep[own] <= -1) 
		return FALSE;
	else if (gManaIncome[own] - gManaUpkeep[own] <=  1 &&
			 g.Player[own].nMana <= 5) 
		return FALSE;
	else if (gManaIncome[own] - gManaUpkeep[own] <=  1 &&
		     g.Player[own].nMana > 5) 
		nSpend = g.Player[own].nMana/2;
	else
		nSpend = gManaIncome[own] - gManaUpkeep[own];


	// Evaluate these spells
	for (i=0;i<nSpells;i++) {
		nValue[i] = 0;

		// Do I already have this spell cast?
		xBOOL fAlreadyCastIt = FALSE;
		for (j=0;j<MAX_CURRENTSPELL;j++) {
			if (g.CurrentSpell[j].fUsed && g.CurrentSpell[j].nArmy == arm) {
				if (stricmp(g.CurrentSpell[j].szName,szSpell[i])==0) {
					fAlreadyCastIt = TRUE;
					break;
				}
			}
		}
		if (fAlreadyCastIt) continue;

		// Get a bias value
		if (getSpell(szSpell[i],&spl)) {
			if (spl.nMana <= nSpend) {
				for (j=0;j<MAX_SPELLPOWERS;j++) {
					nValue[i] += evaluateAbility(arm,&(spl.Power[j]),1);
				}
			}
		}
	}

	// Did we get any?
	best = -1;
	bestvalue = 0;
	for (i=0;i<nSpells;i++) {
		if (nValue[i] > bestvalue) {
			best = i;
			bestvalue = nValue[i];
		}
	}
	if (best < 0) return FALSE;

	// Okay -> Cast it...
	if (getSpell(szSpell[best],&spl)) {
		ccCastSpell(arm,&spl);
		return TRUE;
	}

	return FALSE;
}

xBOOL compCheckHeroCastSpell(xWORD p_nSide)
{
	xWORD a;
	xBOOL fCast = FALSE;

	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bType == AT_HERO &&
			g.Army[a].bOwner == p_nSide) {
				if (compHeroCastSpell(a))
					fCast = TRUE;
		}
	}

	return fCast;
}

void updateComputerTurnProgress(xWORD p_nPercent, xWORD p_fAdd, xWORD p_nMaxPercent)
{
	updateMainScreenTurnTimer(FALSE);

	if (p_nPercent <= 0) {
		setTurnPercentage(TRUE);
	} else if (p_nPercent >= 99) {
		setTurnPercentage(FALSE);
	}

	if (p_fAdd) {
		l_nAIPercent = min(l_nAIPercent+p_nPercent,p_nMaxPercent);
	} else {
		l_nAIPercent = p_nPercent;
	}
	FORCERANGE(l_nAIPercent,0,99);

}


// Frame-Based Turn Percentages

#define DEFAULT_FRAMECOUNT 200

static xWORD l_nFrameCount[MAX_PLAYERS];
static xWORD l_nThisCount;
static xWORD l_nCounter;

void resetTurnPercentage(void)
{
	xWORD i;
	xWORD nDefault = DEFAULT_FRAMECOUNT;
	xWORD nArmies[MAX_PLAYERS];

	for (i=0;i<MAX_PLAYERS;i++) nArmies[i] = 0;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bOwner < MAX_PLAYERS)
			nArmies[g.Army[i].bOwner] += 1;
	}

	if (g.Options.fHiddenMap) nDefault += 100;

	for (i=0;i<MAX_PLAYERS;i++) {
		l_nFrameCount[i] = nDefault + nArmies[i]*10;
	}
	l_nThisCount = DEFAULT_FRAMECOUNT;
	l_nCounter = 0;
}

void setTurnPercentage(xBOOL p_fInit)
{
	if (p_fInit) {
		l_nThisCount = l_nFrameCount[g.nThisPlayer] + 25; // Give 25 Headroom
		if (l_nThisCount <= 0) l_nThisCount = 1;
		l_nCounter = 0;
		l_nAIPercentSide = g.nThisPlayer;
	} else {
		l_nFrameCount[g.nThisPlayer] = (l_nThisCount +2*l_nCounter)/3;
	}
}

xWORD getTurnPercentage(void)
{
	l_nCounter++;

	if (l_nCounter % 10 == 0)
		updateMainScreenTurnTimer(FALSE);

	xWORD nPerc = (l_nCounter*100)/l_nThisCount;
	FORCERANGE(nPerc,0,99);

	return nPerc;
}
