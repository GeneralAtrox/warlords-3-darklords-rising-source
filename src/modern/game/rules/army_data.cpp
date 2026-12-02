// army.cpp			   


// LOCALIZATION FRIENDLY!


// Miscellaneous data access routines

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/resources/sage_resource_ids.h"
#include "game/network/game_communications.h"
#include "game/rules/army_data.h"
#include "game/rules/city_production.h"
#include "game/rules/game_state_access.h"
#include "game/rules/turn_processing.h"
#include "game/rules/selection.h"
#include "game/rules/quest_rules.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/rules/game_history.h"
#include "game/media/game_audio.h"
#include "game/ui/messages/yes_no_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/message_area.h"

#include "engine/sage/core/debug.h"
#define DL 2

CURRENT gCurrent[MAX_PLAYERS];
xWORD   gFindGroup[MAXGROUP];

static void clearArmyFlags(ARMY *thisarmy)
{
	thisarmy->bFlags = 0;
	thisarmy->fActive = 0;
	thisarmy->fQuit = 0;
	thisarmy->fUsedLoop = 0;
	thisarmy->bOrderTo = -1;
	thisarmy->bOrigin = -1;
	thisarmy->bGroupId = 0;
	thisarmy->bMedals = 0;
	thisarmy->fPoison = 0;
#ifdef WARLORDS_3_DELUXE
	thisarmy->bPoisonDeduction = 0;
	thisarmy->fInvisible = FALSE;
#endif
	thisarmy->fBless = 0;
	thisarmy->fDisease = 0;
	thisarmy->fParalyzed = 0;
	thisarmy->fSpell = 0;
	thisarmy->fBoat = 0;
	// and for the AI 
	thisarmy->aiCity = 0;
	thisarmy->aiTask = 0;
	thisarmy->aiNum = 0;
	thisarmy->aiQuit = 0;		// xrjk added
	thisarmy->aiUsed = 0;		// xrjk added
}

/*------------------------------------------------------------*/
/* 	AddArmy : 901102
		Finds the first free army and sends back the pointer to same.
*/
ARMY* msgAddArmy(xWORD p_side)
{
	ARMY* thisarmy = NULL;
	xWORD a;

	/* look for a free army */
	for (a=1; a<MAX_ARMIES; a++)
		if (!g.Army[a].fUsed) {
			thisarmy = &g.Army[a];
			break;
		}

	if (thisarmy == NULL)
		// have run out of avalilable armies, may include something here
		return NULL;

	if (a >= g.nMaxArmies)
		g.nMaxArmies = a+1;

	clearArmyFlags(thisarmy);

	thisarmy->bOwner = (char) p_side;
	thisarmy->fActive = 1;
	thisarmy->fUsed = 1;

	return thisarmy;
}


void  msgDelArmy(xWORD p_army, xBOOL p_fDisbanded/*=FALSE*/)
{
	BOOL armysel=FALSE;
	xWORD i;
	xWORD own;

	//debugMsg((DL+0,"msgDelArmy delete %d (disband=%d)\n",p_army,p_fDisbanded));

	// If current then deselect group
	own = g.Army[p_army].bOwner;
	if (own < MAX_PLAYERS && gCurrent[own].nNumber > 0) {
		for (i=0; i<gCurrent[own].nNumber; i++) {
			if (gCurrent[own].nGroup[i] == p_army) {
				armysel = TRUE;
				break;
			}
		}
	
		if (armysel) {
			msgCommandDeselect(own);
		}
	}

	if (g.Army[p_army].bType == AT_HERO) {

		if (p_fDisbanded) {
			addEventRecord(EVT_DISBANDHERO,g.Army[p_army].bOwner,0,
				g.Hero[g.Army[p_army].bHeroId].szName,
				g.Army[p_army].nX,g.Army[p_army].nY,g.Hero[g.Army[p_army].bHeroId].nUniqueId);
			gMessageArea.AddMessage(AM_DISBANDHERO,g.Army[p_army].bOwner,0,
				g.Hero[g.Army[p_army].bHeroId].szName,
				g.Army[p_army].nX,g.Army[p_army].nY);
		} else {
			// Record the event for posterity!! :-)
			addEventRecord(EVT_DEADHERO,g.Army[p_army].bOwner,
				g.Hero[g.Army[p_army].bHeroId].bSex,
				g.Hero[g.Army[p_army].bHeroId].szName,
				g.Army[p_army].nX,g.Army[p_army].nY,g.Hero[g.Army[p_army].bHeroId].nUniqueId);
			gMessageArea.AddMessage(AM_DEADHERO,g.Army[p_army].bOwner,
				g.Hero[g.Army[p_army].bHeroId].bSex,
				g.Hero[g.Army[p_army].bHeroId].szName,
				g.Army[p_army].nX,g.Army[p_army].nY);
		}

		// Free Hero Data
		g.Hero[g.Army[p_army].bHeroId].fUsed = FALSE;

		// Cancel Spells
		msgForceSpellExpiry(p_army);

		// Drop Items
		for (i=0;i<g.nMaxItems;i++) {
			if (g.Item[i].bLocationType == LT_HERO &&
			    g.Item[i].nPlaceId == g.Army[p_army].bHeroId) {

				MAP *pmap = PMAPXY(g.Army[p_army].nX,g.Army[p_army].nY);
				if (gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER) {
					g.Item[i].bLocationType = LT_NOTONMAP;
					g.Item[i].nX = -1;
					g.Item[i].nY = -1;
				} else {
					g.Item[i].bLocationType = LT_GROUND;
					g.Item[i].nX = g.Army[p_army].nX;
					g.Item[i].nY = g.Army[p_army].nY;
				}
			}
		}

		// Check if we had him for a quest
		checkQuests(CQ_NULL);

	}

	clearArmyFlags(&(g.Army[p_army]));
	g.Army[p_army].fUsed = 0;
	g.Army[p_army].nX = -1;
	g.Army[p_army].nY = -1;
	g.Army[p_army].bOwner = MAX_PLAYERS;


	return;
}


xWORD findHighestDisplayPriorityArmyAt(xWORD p_x, xWORD p_y, xWORD *p_armynum)
{
	xWORD i,thisarmy=0,bestpri=-1;
	xWORD own;
	xWORD dispPri[MAX_DISPPRI];


	*p_armynum = countArmy(p_x,p_y,gFindGroup);
	if (*p_armynum <= 0) return 0;

	own = g.Army[gFindGroup[0]].bOwner;
	for (i=0;i<MAX_DISPPRI;i++) dispPri[i] = g.Player[own].nDisplayPriority[i];


	// search all armies on this grid 
	for(i=0;i<*p_armynum;i++) {

		if (dispPri[armyOrderSlot(g.Army[gFindGroup[i]].bType)] > bestpri) {
			thisarmy = gFindGroup[i];
			bestpri = dispPri[armyOrderSlot(g.Army[gFindGroup[i]].bType)];
		}

	}

	return thisarmy;
}

xWORD findUnusedGroup(xWORD p)
{
	xBOOL fl[255];
	xWORD i,a;
	xWORD nCurr=p /*gTurn.GetCurrentPlayer()*/;

	for (i=GROUPID_REAL;i<255;i++) {
		fl[i] = 0;
	}
	for (a=g.nMaxArmies;a--;) {
		if (g.Army[a].bOwner == nCurr &&
		    g.Army[a].nX >= 0)
			fl[g.Army[a].bGroupId] = 1;
	}
	for (i=GROUPID_REAL;i<255;i++) {
		if (!fl[i])
			return i;
	}

	return GROUPID_ALONE;

}

void msgTidyGroups(xWORD p)
{
	xBOOL fl[255];
	xWORD i,a;


	for (i=GROUPID_REAL;i<255;i++) {
		fl[i] = 0;
	}
	for (a=g.nMaxArmies;a--;) {
		if (g.Army[a].bOwner == p && g.Army[a].fUsed  &&
		    g.Army[a].nX >= 0  &&
		    g.Army[a].bGroupId >= GROUPID_REAL) {
			fl[g.Army[a].bGroupId]++;
		}
	}

	for (i=GROUPID_REAL;i<255;i++) {
		if (fl[i] == 1) {
			for (a=g.nMaxArmies;a--;) {
				if (g.Army[a].bOwner == p &&
				    g.Army[a].nX >= 0 &&
				    g.Army[a].fUsed &&
				    g.Army[a].bGroupId == i) {

					g.Army[a].bGroupId = GROUPID_ALONE;
				}
			}
		}
	}

	return;
}


void armySoundTrigger(xWORD p_nArmy, xWORD p_nType)
{
	xWORD nType,nSide,i,nRoll;
	char szFile[80];
	xcDigi *pmm;
	xWORD nClass/*,nSex*/,hid;


	nSide = g.Army[p_nArmy].bOwner;
	if (g.Army[p_nArmy].bType == AT_HERO) {
		// Hero Triggers 

		hid = g.Army[p_nArmy].bHeroId;
		nClass = g.Hero[hid].bClass; 
		//nSex = g.Hero[hid].bSex;

		for (i=0;i<MAX_HEROSOUNDTRIGGERS;i++) {
			if (g.ArmyData.Hero[nSide][nClass].bSoundTrigger[i] == (char) p_nType) {
				nRoll = xDice(1,g.ArmyData.Hero[nSide][nClass].bSoundNum[i],-1);
				sprintf(szFile,"%s%d%d",g.ArmyData.Hero[nSide][nClass].szCode,
					i,nRoll);

				pmm = (xcDigi *) GETMM(MM_ARMYSOUND0+i);
				if (pmm && !pmm->xIsPlaying()) {
					pmm->xSetFile(szFile,kPathHero);
					playFX(FX_ARMYSOUND,i);
				}

				break;
			}
		}

	} else {
		// Army Triggers
		nType = g.Army[p_nArmy].bType;

		for (i=0;i<MAX_ARMYSOUNDTRIGGERS;i++) {
			if (g.ArmyData.Army[nSide][nType].bSoundTrigger[i] == (char) p_nType) {
				nRoll = xDice(1,g.ArmyData.Army[nSide][nType].bSoundNum[i],-1);
				sprintf(szFile,"%s%d%d",g.ArmyData.Army[nSide][nType].szCode,
					i,nRoll);

				pmm = (xcDigi *) GETMM(MM_ARMYSOUND0+i);
				if (pmm && !pmm->xIsPlaying()) {
					pmm->xSetFile(szFile,kPathArmy);
					playFX(FX_ARMYSOUND,i);
				}

				break;
			}
		}

	}
}


void doDisband()
{
	xWORD nSide = gTurn.GetCurrentPlayer();
	xBOOL fHero=FALSE;
	char str[80];

	if (!gCurrent[nSide].nArmy) return;

	if (gCurrent[nSide].nHero) fHero=TRUE;

	if (gCurrent[nSide].nNumber == 1) 
		sprintf(str,wtTextId(k_TXT_DISBAND,3),gCurrent[nSide].nNumber);
	else
		sprintf(str,wtTextId(k_TXT_DISBAND,4),gCurrent[nSide].nNumber);
	openYesno(wtTextId(k_TXT_DISBAND,0),
			  wtTextId(k_TXT_DISBAND,1),
			  wtTextId(k_TXT_DISBAND,2),
			  str,
			  (fHero)?wtTextId(k_TXT_DISBAND,5):NULL,
			  confirmSelectedGroupDisband);
}

void confirmSelectedGroupDisband(xBOOL p_fDoIt)
{
	if (!p_fDoIt) return;

	xWORD i;
	xWORD nSide = gTurn.GetCurrentPlayer();
	xWORD arr[MAX_ARMIESPERSQUARE],cnt;
	char str[80];

	cnt = gCurrent[nSide].nNumber;
	for (i=0;i<cnt;i++) {
		arr[i] = gCurrent[nSide].nGroup[i];
	}


	ccDeselectCurrentGroup(nSide);
	for (i=0;i<cnt;i++) {
		ccDisband(arr[i]);
	}

	if (cnt == 1)
		sprintf(str,wtTextId(k_TXT_DISBAND_MSG,0),cnt);
	else
		sprintf(str,wtTextId(k_TXT_DISBAND_MSG,1),cnt);
	writeScreenMessage(str);
}

void msgDisband(xWORD p_nArmy)
{
	msgDelArmy(p_nArmy,TRUE);
	recalcMap();
}





