/*-----------------------[ WARLORDS III ]-----------------------
AIRESCUE.CPP 970128
---------------------------------------------------------------*/

#include "game/platform/game_pch.h" 
#include <math.h>
#include <conio.h>
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"

#include "game/platform/game_application.h"
#include "engine/sage/core/debug.h"
#include "game/rules/game_state.h"
#include "game/ui/setup/main_screen.h"
#include "game/network/game_communications.h"
#include "game/rules/game_actions.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/selection.h"
#include "game/rules/game_state_access.h"
#include "game/rules/army_data.h"
#include "game/rules/army_movement.h"
#include "game/rules/movement_grid.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_rescue.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_grading.h"
#include "game/ai/ai_status.h"


#include "game/rules/turn_processing.h"
#include "game/rules/game_history.h"

typedef struct {
	short myCity;					// info for my city
	short myCost;

	short neutralCity;				// neutral city target
	short neutralCost;
	short neutralCombat;
	short neutralX;
	short neutralY;

	short enemyCity;				// enemy city target
	short enemyCost;
	short enemyCombat;
	short enemyX;
	short enemyY;

	short targetX;					// enemy army target
	short targetY;
	short targetCost;
	short targetCombat;
} AI_Rescue_Data;

static short l_line;
static short findNearbyRescueTargets		(short p_fx, short p_fy, AI_Rescue_Data *p_rd, short p_extend);
static void	chooseAndActOnRescue	(AI_Rescue_Data *p_rd);
static short scoreLinksToCitiesOutsideAIControl	(short p_cy);

/*------------------------------------------------------------*/
/* 	doInitialRescue : 970128
*/
void doInitialRescue(void)
{
	short ar, ncy, xp, yp, armysMaxMove, extend;
	AI_Rescue_Data rd;

	l_line = 0;
	sprintf(tempStr, "In doInitialRescue");
	setupPrintMatrix(l_line++, tempStr);
	l_line++;

	// reset any waiting armies
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask != ATASK_WAITING) continue;
		g.Army[ar].aiTask = NULL;
		//doUpdateArmy(ar);
	}
	// This routine is for armies that are outside cities and don't know what to do
	// i.e. they have no known task - could be converted human players!
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask) continue;
#ifdef WARLORDS_3_DELUXE
		if (g.Army[ar].aiGrade) continue;
#else
		if (isArmyInAGradeStack(ar)) continue;
#endif

		// must be 'outside' a city (what about on a razed city???)
		xp = g.Army[ar].nX;
		yp = g.Army[ar].nY;
		// let's leave the vectoring ones alone
		if (xp < 0 || yp < 0) continue;

		if (PMAPXY(xp,yp)->bOvrType == OVR_CITY) {
			ncy = findCityAt(xp, yp, TRUE);
			if (ncy != -1 && g.City[ncy].bLevel != 0) continue;
		} else ncy = -1;
		// this army is in the open - lets test it for functionality (as a group)
		selectColocatedArmiesWithMatchingTask(ar);
		sprintf(tempStr, "%d (%d, %d) status %d bonus %d %s",
			gCurrent[g_currentPlayer].nArmy,
			g.Army[gCurrent[g_currentPlayer].nArmy].nX,
			g.Army[gCurrent[g_currentPlayer].nArmy].nY,
			gCurrent[g_currentPlayer].nStatus,
			gCurrent[g_currentPlayer].nMoveBonus,
			ncy == -1 ? "[in open]" : g.City[ncy].szName);
		setupPrintMatrix(l_line++, tempStr);

		armysMaxMove = g.Army[gCurrent[g_currentPlayer].nArmy].bMoveMax;
		computeSelectedGroupReachableCosts(2*armysMaxMove);
		extend = FALSE;
		if (! findNearbyRescueTargets(xp, yp, &rd, extend)) {
			computeSelectedGroupReachableCosts(200);
			extend = TRUE;
			findNearbyRescueTargets(xp, yp, &rd, extend);
		}
		// and wire out of the loop for the moment - so multiple restarts are avoided
		setGroupTask(ATASK_WAITING, NULL, NULL, NULL);

		sprintf(tempStr, "Armies %2d/%2d - %2d/%2d - %2d/%2d [%d] Extend [%d]",
			gCurrent[g_currentPlayer].nGroup[0],
			g.Army[gCurrent[g_currentPlayer].nGroup[0]].bMoveMax,
			gCurrent[g_currentPlayer].nGroup[1],
			g.Army[gCurrent[g_currentPlayer].nGroup[1]].bMoveMax,
			gCurrent[g_currentPlayer].nGroup[2],
			g.Army[gCurrent[g_currentPlayer].nGroup[2]].bMoveMax,
			armysMaxMove, extend);
		setupPrintMatrix(l_line++, tempStr);
		sprintf(tempStr, "neutral %d %s [%d/%d] Frd %d %s [%d] enm %d %s [%d/%d] (%d, %d)",
			rd.neutralCity,	rd.neutralCity == -1 ? "" : g.City[rd.neutralCity].szName, rd.neutralCombat, rd.neutralCost,
			rd.myCity,		rd.myCity      == -1 ? "" : g.City[rd.myCity].szName, rd.myCost,
			rd.enemyCity,	rd.enemyCity   == -1 ? "" : g.City[rd.enemyCity].szName, rd.enemyCombat, rd.enemyCost,
			rd.targetX, rd.targetY);
		setupPrintMatrix(l_line++, tempStr);

		chooseAndActOnRescue(&rd);
		deselectGroup();

		//ccSetPercent(1,TRUE,50);
#if 0
		ncy = g.Army[ar].aiNum;
		toX = g.Army[ar].nOrderToX;
		toY = g.Army[ar].nOrderToY;
		sprintf(tempStr, "This army %d is going to %d '%s' (%d, %d) (%d, %d)", 
			ar, ncy, g.City[ncy].szName, toX, toY, g.City[ncy].nX, g.City[ncy].nY);
		setupPrintMatrix(5, tempStr);
		printWaitOrEvent(2000);
		selectColocatedArmiesWithMatchingTask(ar);
		moveArmy(toX, toY, FALSE);
#endif
	}
	printWaitOrEvent(2000);
}

/*------------------------------------------------------------*/
/* 	chooseAndActOnRescue : 970129
*/
static void	chooseAndActOnRescue(AI_Rescue_Data *p_rd)
{
	// priority is - neutral city : enemy city : target stack : friendly city : leave (for moment)
	short cy, value, isCity, isX, isY, temp, myCity;

	isCity = -1;
	isX = -1;
	isY = -1;
	// test for neutral city
	if ((cy = p_rd->neutralCity) != -1) {
		value = 100 - p_rd->neutralCost + 10;
		isCity = cy;
		myCity = FALSE;
		isX = p_rd->neutralX;
		isY = p_rd->neutralY;
	} else value = 0;
	// now test for enemy city
	if ((cy = p_rd->enemyCity) != -1) {
		if (p_rd->enemyCombat > 95) temp = 20 + p_rd->enemyCombat;
		if (g.AI_PD[g_currentPlayer].arsonist && p_rd->enemyCombat >= 50) temp = 10 + p_rd->enemyCombat;
		else temp = 5;
		if (temp > value) {
			isCity = cy;
			myCity = FALSE;
			isX = p_rd->enemyX;
			isY = p_rd->enemyY;
		}
	}
	// now test for enemy stack (later - XTBD)
	// now test for friendly city
	if ((cy = p_rd->myCity) != -1) {
		temp = 100 - p_rd->myCost;
		if (temp > value) {
			value = temp;
			isCity = cy;
			myCity = TRUE;
			isX = g.City[cy].nX+1;
			isY = g.City[cy].nY+1;
		}
	}
	sprintf(tempStr, "Check %d %s", isCity, isCity == -1 ? "" : g.City[isCity].szName); 
	setupPrintMatrix(l_line++, tempStr);

	// now move the stack to a point or to a city
	if (isCity != -1) {
		sprintf(tempStr, "Move rescue to %d '%s' -> %d, %d", isCity, g.City[isCity].szName, isX, isY); 
		setupPrintMatrix(l_line++, tempStr);
		printWaitOrEvent(2000);

		if (myCity) setGroupTask(ATASK_CITY_MOVE,  isCity, NULL, NULL);
		else		setGroupTask(ATASK_CITY_POINT, isCity, isX, isY);
		moveArmy(isX, isY, FALSE);
	} else if (isX != -1) {
		// NOTE: XTBD - that continue move doesn't take _TO_ENEMY yet
		sprintf(tempStr, "Move rescue to point (%d, %d)", isX, isY); 
		setupPrintMatrix(l_line++, tempStr);
		printWaitOrEvent(2000);
		setGroupTask(ATASK_TO_ENEMY, NULL, isX, isY);
		moveArmy(isX, isY, FALSE);
	}
}

/*------------------------------------------------------------*/
/* 	findNearbyRescueTargets : 970128
*/
static short findNearbyRescueTargets(short p_fx, short p_fy, AI_Rescue_Data *p_rd, short p_extend)
{
	short xq, yq, nx, ny, nsea, nops, testCombat;
	short ncy, cost, testMps, status;
	short rescueRadius = p_extend ? 75 : 20;

	p_rd->myCity		= -1;
	p_rd->myCost		= 10000;
	p_rd->neutralCity	= -1;
	p_rd->neutralCost	= 10000;
	p_rd->enemyCity		= -1;
	p_rd->enemyCost		= 10000;
	p_rd->targetX		= -1;
	p_rd->targetY		= -1;
	p_rd->targetCost	= 10000;
	// now we scan around that location looking for the best point to go to
	for (xq=p_fx-rescueRadius; xq<p_fx+rescueRadius; xq++)
	for (yq=p_fy-rescueRadius; yq<p_fy+rescueRadius; yq++) {
		if (xq < 0 || yq < 0 || xq >= gMapHdr.nWidth || yq >= gMapHdr.nHeight)
			continue;

		// 1: test for a city that could be in the way
		//if (g.TerrainType[MapType(f.map[yq][xq])] == TT_CITY &&
		//	 MapOwner(f.map[yq][xq]) != g.PlayerTurn)
		//		AI_ScanTestCity(ar, xq, yq, isNeutral, nx, ny);
		cost = getMapCost(g_currentPlayer, xq, yq);
		// now only if legal terrain - could make it in 1 move
		if (PMAPXY(xq,yq)->bOvrType == OVR_CITY) {
			ncy = findCityAt(xq, yq, TRUE);
			if (ncy == -1 || g.City[ncy].bLevel == 0) continue;

			if (g.City[ncy].bOwner == g_currentPlayer) {
				short cValue = 0;
				// is this my 'nearest' city
				if (! cost) continue;

				// bias toward attack cities and neutral cities
				status = g.AI_PD[g_currentPlayer].cityStatus[ncy];
				if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	{
					cValue = scoreLinksToCitiesOutsideAIControl(ncy);
					cost = max(1, cost - (10 + cValue)); 
				} else {
					cValue = scoreLinksToCitiesOutsideAIControl(ncy);
					cost = max(1, cost - cValue); 
				}

				sprintf(tempStr, "city %d '%s', status %d cost %d (%d, %d) cValue %d",
					ncy, g.City[ncy].szName, status, cost, xq, yq, cValue);
				setupPrintMatrix(l_line++, tempStr);

				if (cost < p_rd->myCost) {
					p_rd->myCost = cost;
					p_rd->myCity = ncy;
				}
			} else if (g.City[ncy].bOwner == NO_OWNER) {
				// this is a neutral city
				testMps = lowestMpAroundCity(ncy, &nx, &ny, &nsea,  &nops, g_currentPlayer);
				// must obey the 75% combat rule
				testCombat = estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY);
				//sprintf(tempStr, "city %d '%s', cost %d (%d, %d) low %d / %d [%d]",
				//	ncy, g.City[ncy].szName, cost, xq, yq, testMps, nops, testCombat);
				//setupPrintMatrix(line++, tempStr);
				if (testMps && testCombat >= 75 && nops < p_rd->neutralCost) {
					p_rd->neutralCost = nops;
					p_rd->neutralCity = ncy;
					p_rd->neutralCombat = testCombat;
					p_rd->neutralX = nx;
					p_rd->neutralY = ny;
				}
			} else if (isHostileToCurrentAI(g.City[ncy].bOwner)) {
				// XTBD - must test this for a real enemy
				// this is an enemy city
				testMps = lowestMpAroundCity(ncy, &nx, &ny, &nsea,  &nops, g_currentPlayer);
				// must obey the 75% combat rule
				testCombat = estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY);
				if (testMps && testCombat >= 75 && nops < p_rd->enemyCost) {
					p_rd->enemyCost = nops;
					p_rd->enemyCity = ncy;
					p_rd->enemyCombat = testCombat;
					p_rd->enemyX = nx;
					p_rd->enemyY = ny;
				}
			}
		}

		if (! cost) continue;
		// now test for enemy armies
	}

	if (p_rd->myCity == -1 && p_rd->neutralCity == -1 && p_rd->enemyCity == -1
		&& p_rd->targetX == -1) return FALSE;
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	numberOfNeutrals : 970303
*/
static short scoreLinksToCitiesOutsideAIControl(short p_cy)
{
	short k, ny, normOps, number = 0;

	for (k=0; k<MAX_LINKS; k++) {
		if ((ny = g_AIMatrix.link[p_cy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[ny].bLevel == 0) continue;
		if (g.City[ny].bOwner == g_currentPlayer) continue;

		normOps = g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].ops;

		if (! normOps) continue;
		else if (normOps < 12) number += 4;
		else if (normOps < 20) number += 3;
		else if (normOps < 30) number += 2;
		else				   number++;
	}

	return number;
}

/*------------------------------------------------------------*/
/* 	compareMultiplayerSaveStateForDebugging : 970613
*/
void compareMultiplayerSaveStateForDebugging(char *dir)
{
#ifdef WAR3_MULTIPLAY_FILECHECK
	static GAMEDATA  xg;

	// Do the actual load
	char dirname[256];
	xcFile f;
	char filename[80];
	SAVEGAME_HEADER hdr;
	xBOOL fSame = FALSE;
	short j,k, iktCnt = 0, rjkCnt = 0;

	WAITCURS;

	if (dir) strcpy(dirname,dir);
	else dirname[0] = 0;

	debugMsg((0, "\n*** Comparing Files on <%s>,  Turn %d ***\n",dirname,gTurn.GetCurrentTurn()));
	sprintf(filename,"%s\\NETSAVES\\%s.SAV", dirname,gSaveGame.szName);

	if (!f.xOpen(filename,xk_MODE_READ)) return;


	f.xRead(&hdr,sizeof(hdr));
	if (hdr.lUniqueIdentifier == gSaveGame.lUniqueIdentifier) {
		fSame = TRUE;
	}
	gSaveGame = hdr;

	// Data
	f.xRead(gSet,sizeof(gSet));
	f.xRead(gScenario,sizeof(gScenario));
	f.xRead(&gMapHdr,sizeof(gMapHdr));
	f.xRead(&gMap,sizeof(gMap));
	f.xRead(&gTerrainList,sizeof(gTerrainList));
	f.xRead(&xg,sizeof(xg));

	sprintf(tempStr, "Me..... Cities:%d  Ruins:%d  Sites:%d  Armies:%d  Items:%d\n", 
				g.nMaxCities, g.nMaxRuins, g.nMaxSites, g.nMaxArmies, g.nMaxItems);
	debugMsg((0, tempStr));
	sprintf(tempStr, "Them... Cities:%d  Ruins:%d  Sites:%d  Armies:%d  Items:%d\n", 
				xg.nMaxCities, xg.nMaxRuins, xg.nMaxSites, xg.nMaxArmies, xg.nMaxItems);
	debugMsg((0, tempStr));

#if 0
	typedef struct {
	xBOOL fUsed;
	xBOOL fBailOut;
	xWORD nHero;
	xWORD nType;
	xWORD nData;
	xWORD nSide;
	xWORD nAmount;
	xWORD nCount;
	xWORD nDifficulty;
} QUEST;
#endif
	debugMsg((0, "Checking Quests...\n"));
	for (k=0; k<MAX_PLAYERS; k++) {
		if (g.Quest[k].fUsed != xg.Quest[k].fUsed) {
			sprintf(tempStr, "Quest %d fUsed %d %d\n", 
				k, g.Quest[k].fUsed, xg.Quest[k].fUsed);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].fBailOut != xg.Quest[k].fBailOut) {
			sprintf(tempStr, "Quest %d Bailout %d %d\n", 
				k, g.Quest[k].fBailOut, xg.Quest[k].fBailOut);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].nHero != xg.Quest[k].nHero) {
			sprintf(tempStr, "Quest %d nHero %d %d\n", 
				k, g.Quest[k].nHero, xg.Quest[k].nHero);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].nType != xg.Quest[k].nType) {
			sprintf(tempStr, "Quest %d nType %d %d\n", 
				k, g.Quest[k].nType, xg.Quest[k].nType);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].nData != xg.Quest[k].nData) {
			sprintf(tempStr, "Quest %d nData %d %d\n", 
				k, g.Quest[k].nData, xg.Quest[k].nData);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].nSide != xg.Quest[k].nSide) {
			sprintf(tempStr, "Quest %d nSide %d %d\n", 
				k, g.Quest[k].nSide, xg.Quest[k].nSide);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].nAmount != xg.Quest[k].nAmount) {
			sprintf(tempStr, "Quest %d nAmount %d %d\n", 
				k, g.Quest[k].nAmount, xg.Quest[k].nAmount);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].nCount != xg.Quest[k].nCount) {
			sprintf(tempStr, "Quest %d nCount %d %d\n", 
				k, g.Quest[k].nCount, xg.Quest[k].nCount);
			debugMsg((0, tempStr));
		}
		if (g.Quest[k].nDifficulty != xg.Quest[k].nDifficulty) {
			sprintf(tempStr, "Quest %d nDifficulty %d %d\n", 
				k, g.Quest[k].nDifficulty, xg.Quest[k].nDifficulty);
			debugMsg((0, tempStr));
		}
	}
#if 0
	typedef struct {
	xWORD nX;
	xWORD nY;
	xWORD nOrderToX;
	xWORD nOrderToY;
	xBYTE bGroupId;
	char  bOrigin;
	char  bOrderTo;
	xBYTE bFlags;

	xUWORD bType     : 5;
	xUWORD bOwner    : 4;
	xUWORD bStrength : 4;
	xUWORD bHits     : 3;

	xUWORD fUsedLoop : 1;
	xUWORD bViewRange: 3;
	xUWORD bUpkeep   : 4;
	xUWORD bMoveLeft : 7;
	xUWORD fActive   : 1;

	xUWORD bMoveMax  : 7;
	xUWORD fQuit     : 1;
	xUWORD bHeroId   : 6;
	xUWORD fUsed     : 1;
	xUWORD fSpell    : 1;

	xUWORD bMedals   : 3;
	xUWORD fBoat     : 1;
	xUWORD bFacing   : 4;
	xUWORD bAnimStage: 2;
	xUWORD fMoveAll  : 1;
	xUWORD fPoison   : 1;
	xUWORD fDisease  : 1;
	xUWORD fBless    : 1;
	xUWORD fInvisible: 1;
	xUWORD bPadding  : 1;

	// ai section 
	char aiCity; 
	char aiTask; 
	char aiNum; 
	xBYTE aiX; 
	xBYTE aiY; 
	xUWORD aiQuit : 1; 
	xUWORD aiUsed : 1; 
	xUWORD aiDiv : 8; 
	xUWORD aiFree : 6; 

#endif
	debugMsg((0, "Checking Armies...\n"));
	for (k=0; k<MAX_ARMIES; k++) {
		if (g.Army[k].bOwner == 6 && g.Army[k].bOrigin == -1)
			iktCnt++;
		if (xg.Army[k].bOwner == 6 && xg.Army[k].bOrigin == -1)
			rjkCnt++;
		if (g.Army[k].nX != xg.Army[k].nX) {
			sprintf(tempStr, "Army %d owner (%d) nX %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].nX, xg.Army[k].nX);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].nY != xg.Army[k].nY) {
			sprintf(tempStr, "Army %d owner (%d) nY %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].nY, xg.Army[k].nY);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].nOrderToX != xg.Army[k].nOrderToX) {
			sprintf(tempStr, "Army %d owner (%d) nOrderToX %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].nOrderToX, xg.Army[k].nOrderToX);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].nOrderToY != xg.Army[k].nOrderToY) {
			sprintf(tempStr, "Army %d owner (%d) nOrderToY %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].nOrderToY, xg.Army[k].nOrderToY);
			debugMsg((0, tempStr));
			sprintf(tempStr, "Army type %d %s\n", 
				g.Army[k].bType, g.Army[k].bType == AT_HERO ? "Hero" : 
				g.ArmyData.Army[g.Army[k].bOwner][g.Army[k].bType].szName);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bGroupId != xg.Army[k].bGroupId) {
			sprintf(tempStr, "Army %d owner (%d) bGroupId %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bGroupId, xg.Army[k].bGroupId);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bOrigin != xg.Army[k].bOrigin) {
			sprintf(tempStr, "Army %d owner (%d) bOrigin %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bOrigin, xg.Army[k].bOrigin);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bOrderTo != xg.Army[k].bOrderTo) {
			sprintf(tempStr, "Army %d owner (%d) bOrderTo %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bOrderTo, xg.Army[k].bOrderTo);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bFlags != xg.Army[k].bFlags) {
			sprintf(tempStr, "Army %d owner (%d) bFlags %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bFlags, xg.Army[k].bFlags);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bType != xg.Army[k].bType) {
			sprintf(tempStr, "Army %d owner (%d) bType %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bType, xg.Army[k].bType);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bOwner != xg.Army[k].bOwner) {
			sprintf(tempStr, "Army %d owner (%d) bOwner %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bOwner, xg.Army[k].bOwner);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bStrength != xg.Army[k].bStrength) {
			sprintf(tempStr, "Army %d owner (%d) bStrength %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bStrength, xg.Army[k].bStrength);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bHits != xg.Army[k].bHits) {
			sprintf(tempStr, "Army %d owner (%d) bHits %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bHits, xg.Army[k].bHits);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fUsedLoop != xg.Army[k].fUsedLoop) {
			sprintf(tempStr, "Army %d owner (%d) fUsedLoop %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fUsedLoop, xg.Army[k].fUsedLoop);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bViewRange != xg.Army[k].bViewRange) {
			sprintf(tempStr, "Army %d owner (%d) bViewRange %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bViewRange, xg.Army[k].bViewRange);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bUpkeep != xg.Army[k].bUpkeep) {
			sprintf(tempStr, "Army %d owner (%d) bUpkeep %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bUpkeep, xg.Army[k].bUpkeep);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bMoveLeft != xg.Army[k].bMoveLeft) {
			sprintf(tempStr, "Army %d owner (%d) bMoveLeft %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bMoveLeft, xg.Army[k].bMoveLeft);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fActive != xg.Army[k].fActive) {
			sprintf(tempStr, "Army %d owner (%d) fActive %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fActive, xg.Army[k].fActive);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bMoveMax != xg.Army[k].bMoveMax) {
			sprintf(tempStr, "Army %d owner (%d) bMoveMax %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bMoveMax, xg.Army[k].bMoveMax);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fQuit != xg.Army[k].fQuit) {
			sprintf(tempStr, "Army %d owner (%d) fQuit %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fQuit, xg.Army[k].fQuit);
			debugMsg((0, tempStr));
			sprintf(tempStr, "Army type %d %s\n",  
				g.Army[k].bType, g.Army[k].bType == AT_HERO ? "Hero" : 
				g.ArmyData.Army[g.Army[k].bOwner][g.Army[k].bType].szName);
			debugMsg((0, tempStr));
			sprintf(tempStr, "In use  %d at (%d, %d)\n", g.Army[k].fUsed, g.Army[k].nX, g.Army[k].nY);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bHeroId != xg.Army[k].bHeroId) {
			sprintf(tempStr, "Army %d owner (%d) bHeroId %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bHeroId, xg.Army[k].bHeroId);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fUsed != xg.Army[k].fUsed) {
			sprintf(tempStr, "Army %d owner (%d) fUsed %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fUsed, xg.Army[k].fUsed);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fSpell != xg.Army[k].fSpell) {
			sprintf(tempStr, "Army %d owner (%d) fSpell %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fSpell, xg.Army[k].fSpell);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bMedals != xg.Army[k].bMedals) {
			sprintf(tempStr, "Army %d owner (%d) bMedals %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bMedals, xg.Army[k].bMedals);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fBoat != xg.Army[k].fBoat) {
			sprintf(tempStr, "Army %d owner (%d) fBoat %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fBoat, xg.Army[k].fBoat);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bFacing != xg.Army[k].bFacing) {
			sprintf(tempStr, "Army %d owner (%d) bFacing %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bFacing, xg.Army[k].bFacing);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].bAnimStage != xg.Army[k].bAnimStage) {
			sprintf(tempStr, "Army %d owner (%d) bAnimStage %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].bAnimStage, xg.Army[k].bAnimStage);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fMoveAll != xg.Army[k].fMoveAll) {
			sprintf(tempStr, "Army %d owner (%d) fMoveAll %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fMoveAll, xg.Army[k].fMoveAll);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fPoison != xg.Army[k].fPoison) {
			sprintf(tempStr, "Army %d owner (%d) fPoison %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fPoison, xg.Army[k].fPoison);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fDisease != xg.Army[k].fDisease) {
			sprintf(tempStr, "Army %d owner (%d) fDisease %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fDisease, xg.Army[k].fDisease);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fBless != xg.Army[k].fBless) {
			sprintf(tempStr, "Army %d owner (%d) fBless %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fBless, xg.Army[k].fBless);
			debugMsg((0, tempStr));
		}
		if (g.Army[k].fInvisible != xg.Army[k].fInvisible) {
			sprintf(tempStr, "Army %d owner (%d) fInvisible %d %d\n", 
				k, g.Army[k].bOwner, g.Army[k].fInvisible, xg.Army[k].fInvisible);
			debugMsg((0, tempStr));
		}
	}
#if 0
typedef struct
{
   xWORD   nX;
   xWORD   nY;   							// top left coords of the city
   char    szName[MAX_NAME];
   char    szDescription[MAX_DESC];
   xBYTE   bLevel;
   xBYTE   bOwner;
   xBYTE   bType;
   xBYTE   bIncome;
   xBYTE   bManaType;
   xBYTE   bMana;
   char    szProdCode[MAX_PROD][MAX_CODE];	// Codes of available armies
   xBYTE   fProdUsed[MAX_PROD];				// Is something here used
   xBYTE   bNumProd;						// Number of Units which the current owner can produce
   xBYTE   bProd[MAX_PROD];					// Indexes of Units which the current owner can produce
   xBYTE   bCurrent;						// Index of current prod unit
   xBYTE   bTime;							// How many turns to produce?
   xBOOL   fOrderOn;						// DO we vector this unit
   char    bOrderTo;						// Which city am I connected to??
} CITY;
#endif
	debugMsg((0, "Checking Cities...\n"));
	for (k=0; k<MAX_CITIES; k++) {
		if (g.City[k].nX != xg.City[k].nX) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) nX %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				g.City[k].nX, xg.City[k].nX);
			debugMsg((0, tempStr));
		}
		if (g.City[k].nY != xg.City[k].nY) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) nY %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				g.City[k].nY, xg.City[k].nY);
			debugMsg((0, tempStr));
		}


		if (strcmp(g.City[k].szDescription,xg.City[k].szDescription)!=0) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) szDescription %s %s\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].szDescription, (int)xg.City[k].szDescription);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.City[k].szName,xg.City[k].szName)!=0) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) szName %s %s\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].szName, (int)xg.City[k].szName);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bLevel != xg.City[k].bLevel) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bLevel %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bLevel, (int)xg.City[k].bLevel);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bOwner != xg.City[k].bOwner) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bOwner %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bOwner, (int)xg.City[k].bOwner);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bType != xg.City[k].bType) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bType %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bType, (int)xg.City[k].bType);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bIncome != xg.City[k].bIncome) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bIncome %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bIncome, (int)xg.City[k].bIncome);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bManaType != xg.City[k].bManaType) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bManaType %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bManaType, (int)xg.City[k].bManaType);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bMana != xg.City[k].bMana) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bMana %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bMana, (int)xg.City[k].bMana);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bNumProd != xg.City[k].bNumProd) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bNumProd %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bNumProd, (int)xg.City[k].bNumProd);
			debugMsg((0, tempStr));
		}
		for (j=0;j<MAX_PROD;j++) {
			if (strcmp(g.City[k].szProdCode[j],xg.City[k].szProdCode[j])!=0) {
				sprintf(tempStr, "City %d owner(%d) posn(%d,%d) szProdCode[%d] %s %s\n", 
					k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
					j,g.City[k].szProdCode[j], xg.City[k].szProdCode[j]);
				debugMsg((0, tempStr));
			}
			if (g.City[k].fProdUsed[j] != xg.City[k].fProdUsed[j]) {
				sprintf(tempStr, "City %d owner(%d) posn(%d,%d) fProdUsed[%d] %d %d\n", 
					k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
					j,(int)g.City[k].fProdUsed[j], (int)xg.City[k].fProdUsed[j]);
				debugMsg((0, tempStr));
			}
			if (g.City[k].bProd[j] != xg.City[k].bProd[j]) {
				sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bProd[%d] %d %d\n", 
					k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
					j,(int)g.City[k].bProd[j], (int)xg.City[k].bProd[j]);
				debugMsg((0, tempStr));
			}
		}
		if (g.City[k].bCurrent != xg.City[k].bCurrent) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bCurrent %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bCurrent, (int)xg.City[k].bCurrent);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bTime != xg.City[k].bTime) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bTime %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bTime, (int)xg.City[k].bTime);
			debugMsg((0, tempStr));
		}
		if (g.City[k].fOrderOn != xg.City[k].fOrderOn) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) fOrderOn %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].fOrderOn, (int)xg.City[k].fOrderOn);
			debugMsg((0, tempStr));
		}
		if (g.City[k].bOrderTo != xg.City[k].bOrderTo) {
			sprintf(tempStr, "City %d owner(%d) posn(%d,%d) bOrderTo %d %d\n", 
				k, g.City[k].bOwner, g.City[k].nX, g.City[k].nY, 
				(int)g.City[k].bOrderTo, (int)xg.City[k].bOrderTo);
			debugMsg((0, tempStr));
		}
	}

#if 0
typedef struct {

	xBOOL  fUsed;
	xBOOL  fAlive;
	xBOOL  fObserve;
	xBYTE  bPCid;
	char   szName[MAX_NAME];
	char   szDescription[MAX_DESC];
	char   szShield[3][MAX_CODE];
	char               szPadding0[MAX_CODE];
	char   szAdvisor[MAX_CODE];
	xWORD  nStackingLimit;
	xWORD  nAllyId;
	xWORD  nManaType;
	xWORD  nManaLimit;
	xWORD  nMana;
	xWORD  nLevel;
	xDWORD lGold;
	xBOOL  fMercenaries;
	xBOOL  fSellItems;
	xBOOL  fHeroOnTurn1;
	xBOOL  fEnhanced;
	xBOOL  fGoneBankrupt;
	xWORD  nColor[2];
	xWORD  nHomeCity;
	xWORD  nCapitolCity;
	ARMYSET ArmySet;
	xWORD  nDisplayPriority[MAX_DISPPRI];
	xBOOL  fExposedMap;
	char   szArmyFlags[MAX_CODE];
	xWORD  nManaCrystals;
} PLAYER;
#endif
	debugMsg((0, "Checking Players...\n"));
	for (k=0; k<MAX_PLAYERS+1; k++) {
		if (g.Player[k].fUsed != xg.Player[k].fUsed) {
			sprintf(tempStr, "Player %d lvl(%d) fUsed %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fUsed, (int)xg.Player[k].fUsed);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].fAlive != xg.Player[k].fAlive) {
			sprintf(tempStr, "Player %d lvl(%d) fAlive %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fAlive, (int)xg.Player[k].fAlive);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].fObserve != xg.Player[k].fObserve) {
			sprintf(tempStr, "Player %d lvl(%d) fObserve %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fObserve, (int)xg.Player[k].fObserve);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].bPCid != xg.Player[k].bPCid) {
			sprintf(tempStr, "Player %d lvl(%d) bPCid %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].bPCid, (int)xg.Player[k].bPCid);
			debugMsg((0, tempStr));
		}

		if (strcmp(g.Player[k].szName,xg.Player[k].szName)!=0) {
			sprintf(tempStr, "Player %d lvl(%d) szName %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].szName, xg.Player[k].szName);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Player[k].szDescription,xg.Player[k].szDescription)!=0) {
			sprintf(tempStr, "Player %d lvl(%d) ArmySet.szName %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].ArmySet.szName, xg.Player[k].szDescription);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Player[k].szAdvisor,xg.Player[k].szAdvisor)!=0) {
			sprintf(tempStr, "Player %d lvl(%d) szAdvisor %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].szAdvisor, xg.Player[k].szAdvisor);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Player[k].szShield[0],xg.Player[k].szShield[0])!=0) {
			sprintf(tempStr, "Player %d lvl(%d) szShield[0] %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].szShield[0], xg.Player[k].szShield[0]);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Player[k].szShield[1],xg.Player[k].szShield[1])!=0) {
			sprintf(tempStr, "Player %d lvl(%d) szShield[1] %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].szShield[1], xg.Player[k].szShield[1]);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Player[k].szShield[2],xg.Player[k].szShield[2])!=0) {
			sprintf(tempStr, "Player %d lvl(%d) szShield[2] %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].szShield[2], xg.Player[k].szShield[2]);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Player[k].ArmySet.szName,xg.Player[k].ArmySet.szName)!=0) {
			sprintf(tempStr, "Player %d lvl(%d) ArmySet.szName %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].ArmySet.szName, xg.Player[k].ArmySet.szName);
			debugMsg((0, tempStr));
		}
		for (j=0;j<MAX_AS_TOTAL;j++) {
			if (strcmp(g.Player[k].ArmySet.szRegular[j],xg.Player[k].ArmySet.szRegular[j])!=0) {
				sprintf(tempStr, "Player %d lvl(%d) ArmySet.szRegular[%d] %s %s\n", 
					k, g.Player[k].nLevel, 
					j,g.Player[k].ArmySet.szRegular[j], xg.Player[k].ArmySet.szRegular[j]);
				debugMsg((0, tempStr));
			}
		}

		if (g.Player[k].nStackingLimit != xg.Player[k].nStackingLimit) {
			sprintf(tempStr, "Player %d lvl(%d) nStackingLimit %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nStackingLimit, (int)xg.Player[k].nStackingLimit);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nAllyId != xg.Player[k].nAllyId) {
			sprintf(tempStr, "Player %d lvl(%d) nAllyId %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nAllyId, (int)xg.Player[k].nAllyId);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nManaType != xg.Player[k].nManaType) {
			sprintf(tempStr, "Player %d lvl(%d) nManaType %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nManaType, (int)xg.Player[k].nManaType);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nManaLimit != xg.Player[k].nManaLimit) {
			sprintf(tempStr, "Player %d lvl(%d) nManaLimit %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nManaLimit, (int)xg.Player[k].nManaLimit);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nMana != xg.Player[k].nMana) {
			sprintf(tempStr, "Player %d lvl(%d) nMana %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nMana, (int)xg.Player[k].nMana);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nLevel != xg.Player[k].nLevel) {
			sprintf(tempStr, "Player %d lvl(%d) nLevel %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nLevel, (int)xg.Player[k].nLevel);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].lGold != xg.Player[k].lGold) {
			sprintf(tempStr, "Player %d lvl(%d) lGold %ld %ld\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].lGold, (int)xg.Player[k].lGold);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].fMercenaries != xg.Player[k].fMercenaries) {
			sprintf(tempStr, "Player %d lvl(%d) fMercenaries %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fMercenaries, (int)xg.Player[k].fMercenaries);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].fSellItems != xg.Player[k].fSellItems) {
			sprintf(tempStr, "Player %d lvl(%d) fSellItems %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fSellItems, (int)xg.Player[k].fSellItems);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].fHeroOnTurn1 != xg.Player[k].fHeroOnTurn1) {
			sprintf(tempStr, "Player %d lvl(%d) fHeroOnTurn1 %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fHeroOnTurn1, (int)xg.Player[k].fHeroOnTurn1);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].fEnhanced != xg.Player[k].fEnhanced) {
			sprintf(tempStr, "Player %d lvl(%d) fEnhanced %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fEnhanced, (int)xg.Player[k].fEnhanced);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].fGoneBankrupt != xg.Player[k].fGoneBankrupt) {
			sprintf(tempStr, "Player %d lvl(%d) fGoneBankrupt %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fGoneBankrupt, (int)xg.Player[k].fGoneBankrupt);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nColor[0] != xg.Player[k].nColor[0]) {
			sprintf(tempStr, "Player %d lvl(%d) nColor[0] %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nColor[0], (int)xg.Player[k].nColor[0]);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nColor[1] != xg.Player[k].nColor[1]) {
			sprintf(tempStr, "Player %d lvl(%d) nColor[1] %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nColor[1], (int)xg.Player[k].nColor[1]);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nHomeCity != xg.Player[k].nHomeCity) {
			sprintf(tempStr, "Player %d lvl(%d) nHomeCity %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nHomeCity, (int)xg.Player[k].nHomeCity);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nCapitolCity != xg.Player[k].nCapitolCity) {
			sprintf(tempStr, "Player %d lvl(%d) nCapitolCity %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nCapitolCity, (int)xg.Player[k].nCapitolCity);
			debugMsg((0, tempStr));
		}
		for (j=0;j<MAX_DISPPRI;j++) {
			if (g.Player[k].nDisplayPriority[j] != xg.Player[k].nDisplayPriority[j]) {
				sprintf(tempStr, "Player %d lvl(%d) nDisplayPriority[%d] %d %d\n", 
					k, g.Player[k].nLevel, 
					j,(int)g.Player[k].nDisplayPriority[j], (int)xg.Player[k].nDisplayPriority[j]);
				debugMsg((0, tempStr));
			}
		}
		if (g.Player[k].fExposedMap != xg.Player[k].fExposedMap) {
			sprintf(tempStr, "Player %d lvl(%d) fExposedMap %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].fExposedMap, (int)xg.Player[k].fExposedMap);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Player[k].szArmyFlags,xg.Player[k].szArmyFlags)!=0) {
			sprintf(tempStr, "Player %d lvl(%d) szArmyFlags %s %s\n", 
				k, g.Player[k].nLevel, 
				g.Player[k].szArmyFlags, xg.Player[k].szArmyFlags);
			debugMsg((0, tempStr));
		}
		if (g.Player[k].nManaCrystals != xg.Player[k].nManaCrystals) {
			sprintf(tempStr, "Player %d lvl(%d) nManaCrystals %d %d\n", 
				k, g.Player[k].nLevel, 
				(int)g.Player[k].nManaCrystals, (int)xg.Player[k].nManaCrystals);
			debugMsg((0, tempStr));
		}
	}

#if 0
typedef struct {
	char  szName[MAX_NAME];
    char  szDescription[MAX_DESC];
	char  szCode[MAX_CODE];
	xWORD nX;
	xWORD nY;
	xWORD nPlaceId;
	xBYTE bLocationType : 2;
	xBYTE bIconId    : 6;
	xBYTE bId;
	xBYTE bStrength;		  // 0,1,2,3
	xWORD nCost;
	xBYTE bHasCharges : 1;
	xBYTE bCharges    : 7;
	xBYTE bHasTimeLimit : 1;
	xBYTE bTimeLimit  : 7;
	POWER Power[MAX_ITEMPOWERS];
} ITEM;
#endif
	debugMsg((0, "Checking Items...\n"));
	for (k=0; k<MAX_ITEMS; k++) {
		if (strcmp(g.Item[k].szName,xg.Item[k].szName)!=0) {
			sprintf(tempStr, "Item %d name(%s) szName %s %s\n", 
				k, g.Item[k].szName, 
				g.Item[k].szName, xg.Item[k].szName);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Item[k].szDescription,xg.Item[k].szDescription)!=0) {
			sprintf(tempStr, "Item %d name(%s) szDescription %s %s\n", 
				k, g.Item[k].szName, 
				g.Item[k].szDescription, xg.Item[k].szDescription);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Item[k].szCode,xg.Item[k].szCode)!=0) {
			sprintf(tempStr, "Item %d name(%s) szCode %s %s\n", 
				k, g.Item[k].szName, 
				g.Item[k].szCode, xg.Item[k].szCode);
			debugMsg((0, tempStr));
		}

		if (g.Item[k].nX != xg.Item[k].nX) {
			sprintf(tempStr, "Item %d name(%d) nX %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].nX, (int)xg.Item[k].nX);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].nY != xg.Item[k].nY) {
			sprintf(tempStr, "Item %d name(%d) nY %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].nY, (int)xg.Item[k].nY);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].nPlaceId != xg.Item[k].nPlaceId) {
			sprintf(tempStr, "Item %d name(%d) nPlaceId %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].nPlaceId, (int)xg.Item[k].nPlaceId);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bLocationType != xg.Item[k].bLocationType) {
			sprintf(tempStr, "Item %d name(%d) bLocationType %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bLocationType, (int)xg.Item[k].bLocationType);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bIconId != xg.Item[k].bIconId) {
			sprintf(tempStr, "Item %d name(%d) bIconId %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bIconId, (int)xg.Item[k].bIconId);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bId != xg.Item[k].bId) {
			sprintf(tempStr, "Item %d name(%d) bId %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bId, (int)xg.Item[k].bId);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bStrength != xg.Item[k].bStrength) {
			sprintf(tempStr, "Item %d name(%d) bStrength %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bStrength, (int)xg.Item[k].bStrength);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].nCost != xg.Item[k].nCost) {
			sprintf(tempStr, "Item %d name(%d) nCost %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].nCost, (int)xg.Item[k].nCost);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bHasCharges != xg.Item[k].bHasCharges) {
			sprintf(tempStr, "Item %d name(%d) bHasCharges %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bHasCharges, (int)xg.Item[k].bHasCharges);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bCharges != xg.Item[k].bCharges) {
			sprintf(tempStr, "Item %d name(%d) bCharges %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bCharges, (int)xg.Item[k].bCharges);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bHasTimeLimit != xg.Item[k].bHasTimeLimit) {
			sprintf(tempStr, "Item %d name(%d) bHasTimeLimit %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bHasTimeLimit, (int)xg.Item[k].bHasTimeLimit);
			debugMsg((0, tempStr));
		}
		if (g.Item[k].bTimeLimit != xg.Item[k].bTimeLimit) {
			sprintf(tempStr, "Item %d name(%d) bTimeLimit %d %d\n", 
				k, g.Item[k].szName, 
				(int)g.Item[k].bTimeLimit, (int)xg.Item[k].bTimeLimit);
			debugMsg((0, tempStr));
		}
		for (j=0;j<MAX_ITEMPOWERS;j++) {
			if (g.Item[k].Power[j].nType != xg.Item[k].Power[j].nType) {
				sprintf(tempStr, "Item %d name(%d) Power[%d].nType %d %d\n", 
					k, g.Item[k].szName, 
					j,(int)g.Item[k].Power[j].nType, (int)xg.Item[k].Power[j].nType);
				debugMsg((0, tempStr));
			}
			if (g.Item[k].Power[j].nData[0] != xg.Item[k].Power[j].nData[0]) {
				sprintf(tempStr, "Item %d name(%d) Power[%d].nData[0] %d %d\n", 
					k, g.Item[k].szName, 
					j,(int)g.Item[k].Power[j].nData[0], (int)xg.Item[k].Power[j].nData[0]);
				debugMsg((0, tempStr));
			}
			if (g.Item[k].Power[j].nData[1] != xg.Item[k].Power[j].nData[1]) {
				sprintf(tempStr, "Item %d name(%d) Power[%d].nData[1] %d %d\n", 
					k, g.Item[k].szName, 
					j,(int)g.Item[k].Power[j].nData[1], (int)xg.Item[k].Power[j].nData[1]);
				debugMsg((0, tempStr));
			}
			if (strcmp(g.Item[k].Power[j].szString,xg.Item[k].Power[j].szString)!=0) {
				sprintf(tempStr, "Item %d name(%d) Power[%d].szString %s %s\n", 
					k, g.Item[k].szName, 
					j,g.Item[k].Power[j].szString, xg.Item[k].Power[j].szString);
				debugMsg((0, tempStr));
			}
		}
	}
#if 0
typedef struct {
	xWORD nX;
	xWORD nY;
	char  szName[MAX_SHORTNAME];
    char  szDescription[MAX_DESC];
	xBYTE bType;
	xBOOL fExplored;
	xBYTE bContains;
	xWORD nMonster;
	xBOOL fAGrade;
	xBYTE bSeen;
	xBYTE bContainsData;
	char  szSpecialFile[9];
	POWER Special;
	xWORD nInitRecord;
} RUIN;
#endif
	debugMsg((0, "Checking Ruins...\n"));
	for (k=0; k<MAX_RUINS; k++) {
		if (strcmp(g.Ruin[k].szName,xg.Ruin[k].szName)!=0) {
			sprintf(tempStr, "Ruin %d name(%s) szName %s %s\n", 
				k, g.Ruin[k].szName, 
				g.Ruin[k].szName, xg.Ruin[k].szName);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Ruin[k].szDescription,xg.Ruin[k].szDescription)!=0) {
			sprintf(tempStr, "Ruin %d name(%s) szDescription %s %s\n", 
				k, g.Ruin[k].szName, 
				g.Ruin[k].szDescription, xg.Ruin[k].szDescription);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Ruin[k].szSpecialFile,xg.Ruin[k].szSpecialFile)!=0) {
			sprintf(tempStr, "Ruin %d name(%s) szSpecialFile %s %s\n", 
				k, g.Ruin[k].szName, 
				g.Ruin[k].szSpecialFile, xg.Ruin[k].szSpecialFile);
			debugMsg((0, tempStr));
		}

		if (g.Ruin[k].nX != xg.Ruin[k].nX) {
			sprintf(tempStr, "Ruin %d name(%d) nX %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].nX, (int)xg.Ruin[k].nX);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].nY != xg.Ruin[k].nY) {
			sprintf(tempStr, "Ruin %d name(%d) nY %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].nY, (int)xg.Ruin[k].nY);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].bType != xg.Ruin[k].bType) {
			sprintf(tempStr, "Ruin %d name(%d) bType %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].bType, (int)xg.Ruin[k].bType);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].fExplored != xg.Ruin[k].fExplored) {
			sprintf(tempStr, "Ruin %d name(%d) fExplored %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].fExplored, (int)xg.Ruin[k].fExplored);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].bContains != xg.Ruin[k].bContains) {
			sprintf(tempStr, "Ruin %d name(%d) bContains %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].bContains, (int)xg.Ruin[k].bContains);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].nMonster != xg.Ruin[k].nMonster) {
			sprintf(tempStr, "Ruin %d name(%d) nMonster %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].nMonster, (int)xg.Ruin[k].nMonster);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].bSeen != xg.Ruin[k].bSeen) {
			sprintf(tempStr, "Ruin %d name(%d) bSeen %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].bSeen, (int)xg.Ruin[k].bSeen);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].bContainsData != xg.Ruin[k].bContainsData) {
			sprintf(tempStr, "Ruin %d name(%d) bContainsData %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].bContainsData, (int)xg.Ruin[k].bContainsData);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].Special.nType != xg.Ruin[k].Special.nType) {
			sprintf(tempStr, "Ruin %d name(%d) Special.nType %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].Special.nType, (int)xg.Ruin[k].Special.nType);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].Special.nData[0] != xg.Ruin[k].Special.nData[0]) {
			sprintf(tempStr, "Ruin %d name(%d) Special.nData[0] %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].Special.nData[0], (int)xg.Ruin[k].Special.nData[0]);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].Special.nData[1] != xg.Ruin[k].Special.nData[1]) {
			sprintf(tempStr, "Ruin %d name(%d) Special.nData[1] %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].Special.nData[1], (int)xg.Ruin[k].Special.nData[1]);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Ruin[k].Special.szString,xg.Ruin[k].Special.szString)!=0) {
			sprintf(tempStr, "Ruin %d name(%d) Special.szString %d %d\n", 
				k, g.Ruin[k].szName, 
				g.Ruin[k].Special.szString, xg.Ruin[k].Special.szString);
			debugMsg((0, tempStr));
		}
		if (g.Ruin[k].nInitRecord != xg.Ruin[k].nInitRecord) {
			sprintf(tempStr, "Ruin %d name(%d) nInitRecord %d %d\n", 
				k, g.Ruin[k].szName, 
				(int)g.Ruin[k].nInitRecord, (int)xg.Ruin[k].nInitRecord);
			debugMsg((0, tempStr));
		}
	}
#if 0
typedef struct {
	xBYTE bLevel: 4;
	xBYTE fUsed : 1;
	xBYTE bSex  : 1;
	xBYTE bClass: 2;
	xBYTE fFly  : 1;
	xBYTE fTerrBonus : 1;
	xBYTE bPadding : 6;
	char  szName[MAX_SHORTNAME];
	xWORD nXP;

	POWER HeroPower[MAX_HEROABILITY];
	xWORD nAbilityPoints;

	xWORD nUniqueId;

} HERO;
#endif
	debugMsg((0, "Checking Heroes...\n"));
	for (k=0; k<MAX_HEROES; k++) {
		if (g.Hero[k].fUsed != xg.Hero[k].fUsed) {
			sprintf(tempStr, "Hero %d name(%d) fUsed %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].fUsed, (int)xg.Hero[k].fUsed);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Hero[k].szName,xg.Hero[k].szName)!=0) {
			sprintf(tempStr, "Hero %d name(%s) szName %s %s\n", 
				k, g.Hero[k].szName, 
				g.Hero[k].szName, xg.Hero[k].szName);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].bLevel != xg.Hero[k].bLevel) {
			sprintf(tempStr, "Hero %d name(%d) bLevel %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].bLevel, (int)xg.Hero[k].bLevel);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].bSex != xg.Hero[k].bSex) {
			sprintf(tempStr, "Hero %d name(%d) bSex %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].bSex, (int)xg.Hero[k].bSex);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].bClass != xg.Hero[k].bClass) {
			sprintf(tempStr, "Hero %d name(%d) bClass %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].bClass, (int)xg.Hero[k].bClass);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].fFly != xg.Hero[k].fFly) {
			sprintf(tempStr, "Hero %d name(%d) fFly %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].fFly, (int)xg.Hero[k].fFly);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].fTerrBonus != xg.Hero[k].fTerrBonus) {
			sprintf(tempStr, "Hero %d name(%d) fTerrBonus %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].fTerrBonus, (int)xg.Hero[k].fTerrBonus);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].nXP != xg.Hero[k].nXP) {
			sprintf(tempStr, "Hero %d name(%d) nXP %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].nXP, (int)xg.Hero[k].nXP);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].nAbilityPoints != xg.Hero[k].nAbilityPoints) {
			sprintf(tempStr, "Hero %d name(%d) nAbilityPoints %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].nAbilityPoints, (int)xg.Hero[k].nAbilityPoints);
			debugMsg((0, tempStr));
		}
		if (g.Hero[k].nUniqueId != xg.Hero[k].nUniqueId) {
			sprintf(tempStr, "Hero %d name(%d) nUniqueId %d %d\n", 
				k, g.Hero[k].szName, 
				(int)g.Hero[k].nUniqueId, (int)xg.Hero[k].nUniqueId);
			debugMsg((0, tempStr));
		}

		for (j=0;j<MAX_HEROABILITY;j++) {
			if (g.Hero[k].HeroPower[j].nType != xg.Hero[k].HeroPower[j].nType) {
				sprintf(tempStr, "Hero %d name(%d) HeroPower[%d].nType %d %d\n", 
					k, g.Hero[k].szName, 
					j,(int)g.Hero[k].HeroPower[j].nType, (int)xg.Hero[k].HeroPower[j].nType);
				debugMsg((0, tempStr));
			}
			if (g.Hero[k].HeroPower[j].nData[0] != xg.Hero[k].HeroPower[j].nData[0]) {
				sprintf(tempStr, "Hero %d name(%d) HeroPower[%d].nData[0] %d %d\n", 
					k, g.Hero[k].szName, 
					j,(int)g.Hero[k].HeroPower[j].nData[0], (int)xg.Hero[k].HeroPower[j].nData[0]);
				debugMsg((0, tempStr));
			}
			if (g.Hero[k].HeroPower[j].nData[1] != xg.Hero[k].HeroPower[j].nData[1]) {
				sprintf(tempStr, "Hero %d name(%d) HeroPower[%d].nData[1] %d %d\n", 
					k, g.Hero[k].szName, 
					j,(int)g.Hero[k].HeroPower[j].nData[1], (int)xg.Hero[k].HeroPower[j].nData[1]);
				debugMsg((0, tempStr));
			}
			if (strcmp(g.Hero[k].HeroPower[j].szString,xg.Hero[k].HeroPower[j].szString)!=0) {
				sprintf(tempStr, "Hero %d name(%d) HeroPower[%d].szString %s %s\n", 
					k, g.Hero[k].szName, 
					j,(int)g.Hero[k].HeroPower[j].szString, (int)xg.Hero[k].HeroPower[j].szString);
				debugMsg((0, tempStr));
			}
		}
	}
#if 0
typedef struct {
	xWORD nX;
	xWORD nY;
	char  szName[MAX_SHORTNAME];
    char  szDescription[MAX_DESC];
	xBYTE bType;
	xBOOL fRazed;
} SITE;
#endif
	debugMsg((0, "Checking Sites...\n"));
	for (k=0; k<MAX_SITES; k++) {
		if (g.Site[k].nX != xg.Site[k].nX) {
			sprintf(tempStr, "Site %d name(%d) nX %d %d\n", 
				k, g.Site[k].szName, 
				(int)g.Site[k].nX, (int)xg.Site[k].nX);
			debugMsg((0, tempStr));
		}
		if (g.Site[k].nY != xg.Site[k].nY) {
			sprintf(tempStr, "Site %d name(%d) nY %d %d\n", 
				k, g.Site[k].szName, 
				(int)g.Site[k].nY, (int)xg.Site[k].nY);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Site[k].szName,xg.Site[k].szName)!=0) {
			sprintf(tempStr, "Site %d name(%s) szName %s %s\n", 
				k, g.Site[k].szName, 
				g.Site[k].szName, xg.Site[k].szName);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.Site[k].szDescription,xg.Site[k].szDescription)!=0) {
			sprintf(tempStr, "Site %d name(%s) szDescription %s %s\n", 
				k, g.Site[k].szName, 
				g.Site[k].szDescription, xg.Site[k].szDescription);
			debugMsg((0, tempStr));
		}
		if (g.Site[k].bType != xg.Site[k].bType) {
			sprintf(tempStr, "Site %d name(%d) bType %d %d\n", 
				k, g.Site[k].szName, 
				(int)g.Site[k].bType, (int)xg.Site[k].bType);
			debugMsg((0, tempStr));
		}
		if (g.Site[k].fRazed != xg.Site[k].fRazed) {
			sprintf(tempStr, "Site %d name(%d) fRazed %d %d\n", 
				k, g.Site[k].szName, 
				(int)g.Site[k].fRazed, (int)xg.Site[k].fRazed);
			debugMsg((0, tempStr));
		}
	}
#if 0
typedef struct {
	xBOOL  fUsed;
	xWORD  nArmy;
	xWORD  nMana;
	char   szName[MAX_SHORTNAME];
	POWER  Power[MAX_SPELLPOWERS];
} CURRENTSPELL;
#endif
	debugMsg((0, "Checking Current Spells...\n"));
	for (k=0; k<MAX_CURRENTSPELL; k++) {
		if (g.CurrentSpell[k].fUsed != xg.CurrentSpell[k].fUsed) {
			sprintf(tempStr, "CurrentSpell %d name(%d) fUsed %d %d\n", 
				k, g.CurrentSpell[k].szName, 
				(int)g.CurrentSpell[k].fUsed, (int)xg.CurrentSpell[k].fUsed);
			debugMsg((0, tempStr));
		}
		if (strcmp(g.CurrentSpell[k].szName,xg.CurrentSpell[k].szName)!=0) {
			sprintf(tempStr, "CurrentSpell %d name(%s) szName %s %s\n", 
				k, g.CurrentSpell[k].szName, 
				g.CurrentSpell[k].szName, xg.CurrentSpell[k].szName);
			debugMsg((0, tempStr));
		}
		if (g.CurrentSpell[k].nArmy != xg.CurrentSpell[k].nArmy) {
			sprintf(tempStr, "CurrentSpell %d name(%d) nArmy %d %d\n", 
				k, g.CurrentSpell[k].szName, 
				(int)g.CurrentSpell[k].nArmy, (int)xg.CurrentSpell[k].nArmy);
			debugMsg((0, tempStr));
		}
		if (g.CurrentSpell[k].nMana != xg.CurrentSpell[k].nMana) {
			sprintf(tempStr, "CurrentSpell %d name(%d) nMana %d %d\n", 
				k, g.CurrentSpell[k].szName, 
				(int)g.CurrentSpell[k].nMana, (int)xg.CurrentSpell[k].nMana);
			debugMsg((0, tempStr));
		}
		for (j=0;j<MAX_SPELLPOWERS;j++) {
			if (g.CurrentSpell[k].Power[j].nType != xg.CurrentSpell[k].Power[j].nType) {
				sprintf(tempStr, "CurrentSpell %d name(%d) Power[%d].nType %d %d\n", 
					k, g.CurrentSpell[k].szName, 
					j,(int)g.CurrentSpell[k].Power[j].nType, (int)xg.CurrentSpell[k].Power[j].nType);
				debugMsg((0, tempStr));
			}
			if (g.CurrentSpell[k].Power[j].nData[0] != xg.CurrentSpell[k].Power[j].nData[0]) {
				sprintf(tempStr, "CurrentSpell %d name(%d) Power[%d].nData[0] %d %d\n", 
					k, g.CurrentSpell[k].szName, 
					j,(int)g.CurrentSpell[k].Power[j].nData[0], (int)xg.CurrentSpell[k].Power[j].nData[0]);
				debugMsg((0, tempStr));
			}
			if (g.CurrentSpell[k].Power[j].nData[1] != xg.CurrentSpell[k].Power[j].nData[1]) {
				sprintf(tempStr, "CurrentSpell %d name(%d) Power[%d].nData[1] %d %d\n", 
					k, g.CurrentSpell[k].szName, 
					j,(int)g.CurrentSpell[k].Power[j].nData[1], (int)xg.CurrentSpell[k].Power[j].nData[1]);
				debugMsg((0, tempStr));
			}
			if (strcmp(g.CurrentSpell[k].Power[j].szString,xg.CurrentSpell[k].Power[j].szString)!=0) {
				sprintf(tempStr, "CurrentSpell %d name(%s) Power[%d].szString %s %s\n", 
					k, g.CurrentSpell[k].szName, 
					j,g.CurrentSpell[k].Power[j].szString, xg.CurrentSpell[k].Power[j].szString);
				debugMsg((0, tempStr));
			}
		}
	}
	//sprintf(tempStr, "Rjk Count %d Ikt Count %d\n", rjkCnt, iktCnt);
	//debugMsg((0, tempStr));
	// Turn Data
	gTurn.Load(&f);

	// Map Data
	gMapDisplay.Load(&f);
	gStratDisplay.Load(&f);

	// History
	loadHistory(&f);

	// Time limit
	xDWORD lRemain=0;
	if (g.Options.bTimeLimit) {
		f.xRead(&lRemain,sizeof(lRemain));

	}

	// Hidden map stuff
	if (g.Options.fHiddenMap || g.Options.fFogOfWar) 
		xLoadPic(BM_HIDDENSAVE);

	// Add any new LOADS here
	//...

	f.xClose();
#endif

	return;
}

// end of AIRESCUE.CPP