/*-----------------------[ WARLORDS III ]-----------------------
AIUTIL.CPP	970103
---------------------------------------------------------------*/

#include "game/platform/game_pch.h" 
#include <math.h>
#include <conio.h>
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"

#include "game/platform/game_application.h"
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
#include "game/rules/battle_resolution.h"
#include "game/rules/city_production.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_status.h"
#include "game/ai/ai_diplomacy.h"
#include "game/ai/ai_grading.h"


#ifdef WARLORDS_3_DELUXE


/*------------------------------------------------------------*/
/* 	lowestMpAroundCity : 930524
	Scans around a city (p_cy) and returns the lowest value (on land if possible)
	and the point (*p_x, *p_y)at which that occurs
*/				 
short lowestMpAroundCity(short p_cy, short *p_x, short *p_y, short *p_sea, short *p_ops, short p_player)
{
	static short track[] = {0, 2, 2, 4, 4, 4, 6, 6, 6, 0, 0, 0, -1};
	short x, y, cost, pnum = 0, seaX, seaY, landX, landY;
	short seaOps = 10000, landOps = 10000;
	xBYTE landInfo, costInfo; 

	// run around the city and see if it has low mp
	x = g.City[p_cy].nX;
	y = g.City[p_cy].nY;
	*p_x = *p_y = *p_sea = 0;

	for (;;) {
		if (track[pnum] == -1) break;
		if (stepMapCoordinates(&x, &y, track[pnum]) == ERROR) break;
		// first check the sea values
		cost = getMapCost(p_player, x, y);
		getTerrainInfo(x, y, &landInfo, &costInfo);
		if (cost) {
			// then the land values
			if (landInfo & TERN_I_LAND) {
				if (cost < landOps) 
					{ landOps = cost; landX = x; landY = y; }
			} else {
				if (cost < seaOps) 
					{ seaOps = cost; seaX = x; seaY = y; }
			}
		}
		pnum++;
	}
	if (landOps == 10000) 
		 { *p_x = seaX; *p_y = seaY; *p_sea = TRUE; landOps = seaOps; } 
	else { *p_x = landX; *p_y = landY; }
	*p_ops = landOps - 10;

	return landOps == 10000 ? FALSE : TRUE;
}

/*------------------------------------------------------------*/
/* 	stepMapCoordinates : 901001
	moves cursor to new co-ord via 0(up) to 7
*/
xBOOL stepMapCoordinates(short *xc, short *yc, short kyprs)
{
	static short yinc[] = {-1, -1,  0,  1,  1,  1,  0, -1,  0};
	static short xinc[] = { 0,  1,  1,  1,  0, -1, -1, -1,  0};
	short x, y;

	if (! xc || ! yc) return ERROR;

	x = *xc + xinc[kyprs];
	y = *yc + yinc[kyprs];
	if (x < 0 || y < 0 || x >= gMapHdr.nWidth || y >= gMapHdr.nHeight) return ERROR;
	*xc = x;
	*yc = y;
	return OK;
}

/*------------------------------------------------------------*/
/* 	waitPrint : 970109
*/
void waitPrint(char *p_str)
{
	setupPrintMatrix(0, p_str);
	printWaitOrEvent(2000);
}

/*------------------------------------------------------------*/
/* 	isArmyFlying : 970110
*/
short isArmyFlying(short p_ar, short p_player)
{
	short type   = g.Army[p_ar].bType;

	if (g.ArmyData.Army[p_player][type].bMoveBonus == TB_FLIER)
		return TRUE;
	else 
		return FALSE;
}

/*------------------------------------------------------------*/
/* 	setThisArmyAndGroup : 970123
*/				 
void selectColocatedArmiesWithMatchingTask(short p_army)
{
	short k, armies[MAXGROUP], pnum, ar, aiTask, aiNum, aiX, aiY, xp, yp;

	if (! p_army) return;

	aiTask	= g.Army[p_army].aiTask; // char
	aiNum	= g.Army[p_army].aiNum;	 // char
	aiX		= g.Army[p_army].aiX;	 // xBYTE
	aiY		= g.Army[p_army].aiY;	 // xBYTE
	xp		= g.Army[p_army].nX;
	yp		= g.Army[p_army].nY;

	for (k=MAXGROUP; k--;)
		armies[k] = 0;
	pnum = 1;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (p_army == ar) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;
		if (g.Army[ar].aiTask	!= aiTask) continue;
		if (g.Army[ar].aiNum  	!= aiNum) continue;
		if (g.Army[ar].aiX		!= aiX) continue;
		if (g.Army[ar].aiY		!= aiY) continue;
		if (g.Army[ar].aiGrade) continue;

		if (pnum < MAXGROUP) armies[pnum++] = ar;
		}
	// and the first army is always the asking group
	armies[0] = p_army;
	activateArmyGroupForAIAction(armies);
}

/*------------------------------------------------------------*/
/* 	setTestArmy : 970111
*/				 
void selectSingleArmyForAIAction(short p_army)
{
	short k, armies[MAXGROUP];

	if (! p_army) return;

	for (k=MAXGROUP; k--;)
		armies[k] = 0;

	armies[0] = p_army;
	activateArmyGroupForAIAction(armies);
}

/*------------------------------------------------------------*/
/* 	setTestGroup : 970111
*/				 
void activateArmyGroupForAIAction(short p_armies[MAXGROUP])
{
	short k, ar, armynum, currentSelect = 0, currentPriority = -1;
	short dispPri[MAX_AS];

	for (k=0; k<MAX_AS; k++) dispPri[k] = k;

	for (k=MAXGROUP; k--;)
		gCurrent[g_currentPlayer].nGroup[k] = 0;

	armynum = 0;
	for (k=0; k<MAXGROUP; k++) {
		if (ar = p_armies[k]) {
			gCurrent[g_currentPlayer].nGroup[armynum++] = ar;
			if (dispPri[armyOrderSlot(g.Army[ar].bType)]  > currentPriority) {
				currentPriority = dispPri[armyOrderSlot(g.Army[ar].bType)];
				currentSelect = ar;
			}
		}
	}
	gCurrent[g_currentPlayer].nNumber = armynum;
	gCurrent[g_currentPlayer].nArmy = currentSelect;
	sortCurrentGroup(g_currentPlayer);  // Was below setupgrp
	setUpGroup(g_currentPlayer, g.Army[currentSelect].nOrderToX, g.Army[currentSelect].nOrderToY);
	// this is obviously true
	//if (p_side == gTurn.GetCurrentPlayer())
		findStackInfo(&gStackInfo);
	msgActivateGroup(g_currentPlayer);

	sendAISelectedGroupUpdate();
}

/*------------------------------------------------------------*/
/* 	deselectGroup : 970129
*/				 
void deselectGroup(void)
{
	ccDeselectCurrentGroup(g_currentPlayer);
}

/*------------------------------------------------------------*/
/* 	testThisCombat : 970111
*/				 
short estimateCombatWinPercentage(short p_x, short p_y)
{
//#define MAX_ADVISORDATA    10
	short k, results = 0, numberOfTimes = 4;

	// find the results of 40 combats and convert to a percentage
	for (k=numberOfTimes; k--;)
		results += countAdvisorSimulationWins(g_currentPlayer, p_x, p_y);
	return (100*results)/(numberOfTimes*MAX_ADVISORDATA);
}

/*------------------------------------------------------------*/
/* 	setGroupTask : 970114
*/				 
void setGroupTask(short p_task, short p_num, short p_x, short p_y)
{
	short k, ar;

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = gCurrent[g_currentPlayer].nGroup[k])) continue;

		g.Army[ar].aiTask = (char) p_task;
		g.Army[ar].aiNum  = (char) p_num;
		g.Army[ar].aiX	  = (xBYTE) p_x;
		g.Army[ar].aiY	  = (xBYTE) p_y;
		// no need to update this ???
		// doUpdateArmy(ar);
	}
}

/*------------------------------------------------------------*/
/* 	setGroupTask : 970114
*/				 
void setArmyTask(short p_ar, short p_task, short p_num, short p_x, short p_y)
{
	g.Army[p_ar].aiTask = (char) p_task;
	g.Army[p_ar].aiNum  = (char) p_num;
	g.Army[p_ar].aiX	= (xBYTE) p_x;
	g.Army[p_ar].aiY	= (xBYTE) p_y;
	//doUpdateArmy(p_ar);
}

/*------------------------------------------------------------*/
/* 	clearArmyTask : 970129
*/				 
void clearArmyTask(short p_ar)
{
	g.Army[p_ar].aiTask = ATASK_NULL;
	g.Army[p_ar].aiNum  = 0;
	g.Army[p_ar].aiX	= 0;
	g.Army[p_ar].aiY	= 0;
	//doUpdateArmy(p_ar);
}

/*------------------------------------------------------------*/
/* 		lordsDistance : 970114
*/
short truncatedEuclideanTileDistance(short p_x1, short p_y1, short p_x2, short p_y2)
{
	double dx, dy, dist;

	dx = abs(p_x1-p_x2);
	dy = abs(p_y1-p_y2);
	dist = dx*dx + dy*dy;

	if (dist < 0) return 10000;
	return ((short) sqrt(dist));
}

/*------------------------------------------------------------*/
/* 		assignCityToNullTaskArmies : 970124
*/
void assignCityToNullTaskArmies(void)
{
	short ar, ncy;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask) continue;

		// null task so assign the closest city to it
		ncy = findClosestCity(g.Army[ar].nX, g.Army[ar].nY, INCLUDE_NO_RAZED, INCLUDE_ALL);
		if (ncy == -1) continue;
		g.Army[ar].aiCity = (char)ncy;
		//doUpdateArmy(ar);
		}
}

/*------------------------------------------------------------*/
/* 		findClosestCity : 970124
*/
short findClosestCity(short p_x, short p_y, short p_includeRazed, short p_enemy)
{
	short cy, dist, bestDist = 10000, bestCy = -1;

	for (cy=0; cy<g.nMaxCities; cy++) {
		if (! (p_includeRazed == INCLUDE_RAZED)&& g.City[cy].bLevel == 0) continue;
		if ((p_enemy == INCLUDE_ENEMY_ONLY) && ! isHostileToCurrentAI(g.City[cy].bOwner)) continue;


		//dist = APPROX_DIST(p_x, p_y, g.City[cy].nX, g.City[cy].nY);
		dist = truncatedEuclideanTileDistance(p_x, p_y, g.City[cy].nX, g.City[cy].nY);
		if (dist < bestDist) {
			bestDist = dist;
			bestCy = cy;
		}
    }
	return bestCy;
}

/*------------------------------------------------------------*/
/* 		findCityAt : 970124
*/
short findCityAt(short p_x, short p_y, short p_includeRazed)
{
	short cy;

	// if not a city hex then unlikely to be at a city
	if (PMAPXY(p_x, p_y)->bOvrType != OVR_CITY) return -1;

	for (cy=0; cy<g.nMaxCities; cy++) {
		if (! p_includeRazed && g.City[cy].bLevel == 0) continue;

		if ((g.City[cy].nX == p_x || g.City[cy].nX == p_x-1) &&
		    (g.City[cy].nY == p_y || g.City[cy].nY == p_y-1))
			return cy;
    }
	return -1;
}

/*------------------------------------------------------------*/
/* 		doCurrentBurst : 970128
*/
short computeSelectedGroupReachableCosts(short p_ops)
{
	short fX, fY, status, bonus;

	fX = g.Army[gCurrent[g_currentPlayer].nArmy].nX;
	fY = g.Army[gCurrent[g_currentPlayer].nArmy].nY;
	status = gCurrent[g_currentPlayer].nStatus;
	bonus  = gCurrent[g_currentPlayer].nMoveBonus;
	computeReachableMovementCosts(g_currentPlayer, fX, fY, p_ops, bonus, status);
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	isCityProducing : 970129
*/				 
short isCityProducing(short p_cy)
{
	short prodType;
	PRODSTATS ps;

	if (! g.City[p_cy].bTime) return FALSE;

	prodType = g.City[p_cy].bCurrent;
	findProdStats(p_cy, g.City[p_cy].bOwner, prodType, &ps);

	// if newly aquired then treat as new
	if (g.City[p_cy].bTime == ps.bTime) return FALSE;
	return TRUE;
}

/*---------------------------------------------------------------------
 *   modifyCityXY : 901109
	  modifies the city location to allow quicker combat resolution and
	  cleaner movement path
 */
void adjustCityTargetForApproach(short p_x, short p_y, short *p_toX, short *p_toY)
{
	if (p_x > *p_toX) *p_toX += 1;
	if (p_y > *p_toY) *p_toY += 1;
}

// these updates are for network play
/*------------------------------------------------------------*/
/* 		doUpdateArmy : 970129
*/
void sendAIArmyRecordUpdate(short p_ar)
{
	ccUpdateArmy(p_ar,&(g.Army[p_ar]));
	//gSage.xOneLoop(FALSE);
	if (xCommPlayerCount() > 1)
		gTimer.xWait(1,TIMER_10THS,FALSE);
}

// these updates are for network play
/*------------------------------------------------------------*/
/* 		doUpdateCity : 970129
*/
void sendAICityRecordUpdate(short p_cy)
{
	ccUpdateCity(p_cy,&(g.City[p_cy]));
	//gSage.xOneLoop(FALSE);
	if (xCommPlayerCount() > 1)
		gTimer.xWait(1,TIMER_10THS,FALSE);
}

// these updates are for network play
/*------------------------------------------------------------*/
/* 		doUpdateGroup : 970129
*/
void sendAISelectedGroupUpdate(void)
{
	ccUpdateGroup(&(gCurrent[g.nThisPlayer]),g.nThisPlayer);
	//gSage.xOneLoop(FALSE);
	if (xCommPlayerCount() > 1)
		gTimer.xWait(1,TIMER_10THS,FALSE);
}

void msgUpdateGroup(CURRENT_DATA grp, xWORD side)
{
	xWORD i;

	gCurrent[side].nArmy = grp.nArmy;
	gCurrent[side].nHero = grp.nHero;
	for (i=0;i<MAXGROUP;i++) gCurrent[side].nGroup[i] = grp.nGroup[i];
	gCurrent[side].nMoveMax = grp.nMoveMax;
	gCurrent[side].nMove = grp.nMove;
	gCurrent[side].nNumber = grp.nNumber;
	gCurrent[side].nMoveBonus = grp.nMoveBonus;
	gCurrent[side].nStatus = grp.nStatus;
	gCurrent[side].nViewRange = grp.nViewRange;

	for (i=0;i<MAXGROUP;i++) gCurrent[side].fCanIFly[i] = grp.fCanIFly[i];
	gCurrent[side].fInvisible = grp.fInvisible;

	// Other things we need to do
	sortCurrentGroup(side);  // Was below setupgrp
	setUpGroup(side, g.Army[grp.nArmy].nOrderToX, g.Army[grp.nArmy].nOrderToY);
	// this is obviously true
	//if (g.nThisPlayer == gTurn.GetCurrentPlayer())
		findStackInfo(&gStackInfo);
	msgActivateGroup(side);
	return;
}

/*------------------------------------------------------------*/
/* 	isMapObserved : 970226
*/				 
short isMapObserved(short p_x, short p_y, short p_side)
{
	MAP *pmap;

	if (! g.Options.fHiddenMap) return TRUE;

	pmap = PMAPXY(p_x, p_y);
	return (pmap->bSideSeen & (0x01 << p_side)) ? TRUE : FALSE;
}

/*------------------------------------------------------------*/
/* 	closestEnemyArmy : 970226
*/				 
short closestEnemyArmy(short p_x, short p_y, short *p_any)
{
	short ar, temp, enemyDist = 10000, anyDist = 10000;

	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner == g_currentPlayer) continue;
		if (g.Army[ar].bOwner == NO_OWNER) continue;
		if (g.Army[ar].nX < 0 || g.Army[ar].nY < 0) continue;
		if (! isMapObserved(g.Army[ar].nX, g.Army[ar].nY, g.Army[ar].bOwner)) continue;


		temp = truncatedEuclideanTileDistance(p_x, p_y, g.Army[ar].nX, g.Army[ar].nY);
		if (isHostileToCurrentAI(g.Army[ar].bOwner)) {
			if (temp < enemyDist) enemyDist = temp;
		} else {
			if (temp < anyDist) anyDist = temp;
		}
	}

	if (p_any) *p_any = anyDist;
	return enemyDist;
}

/*------------------------------------------------------------*/
/* 	testEnemyStatus : 970228
*/				 
short isEligibleEnemyMovementTarget(short p_thisPerson)
{
	if (p_thisPerson == NO_OWNER) return TRUE;
	if (isHostileToCurrentAI(p_thisPerson)) return TRUE;
	// if this person is at the bottom of my league table then what the hell
	if (mostHatedPlayer() == p_thisPerson) return TRUE;

	return FALSE;
}

/*------------------------------------------------------------*/
/* 	checkTreacheryEnemy : 970228
*/				 
void checkTreacheryEnemy(short p_thisPerson)
{
	if (p_thisPerson == NO_OWNER) return;
	if (g.Diplomacy[g_currentPlayer].bStanding[p_thisPerson] == WAR) return;

	// Set them to war
	ccTreachery(g_currentPlayer,p_thisPerson);
	ccDiplomacyStanding(g_currentPlayer,p_thisPerson,WAR,TRUE);
	ccDiplomacyStanding(p_thisPerson,g_currentPlayer,WAR,FALSE);
}


/*------------------------------------------------------------*/
/* 	setDiplomacyOffer : 970228
*/				 
void setDiplomacyOffer(short p_thisPerson, short p_type)
{
	if (p_thisPerson == NO_OWNER) return;

	// if this offer is already the standing then leave it
	if (g.Diplomacy[g_currentPlayer].bStanding[p_thisPerson] == p_type) return;

	// Set them to p_type
	ccDiplomacyOffer(g_currentPlayer, p_thisPerson, p_type);
}

/*------------------------------------------------------------*/
/* 	getCityAttackStack : 970301
*/
short getCityAttackStack(short p_cy, short p_fly[MAXGROUP], short p_norm[MAXGROUP])
{
	short k, xp, yp, ar, num = 0, flyNum = 0;

	xp = g.City[p_cy].nX;
	yp = g.City[p_cy].nY;

	for (k=MAXGROUP; k--;) {
		if (p_fly)	p_fly[k] = 0;
		if (p_norm) p_norm[k] = 0;
	}

	// check to see how many armies are in the attack spot and if any of them are flying
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;

		if (p_norm) p_norm[num++] = ar;
		else num++;
		if (isArmyFlying(ar, g_currentPlayer)) {
			if (p_fly) p_fly[flyNum++] = 0;
			else flyNum++;
		}
	}
	return num;
}

/*------------------------------------------------------------*/
/* 	isCityHidden : 970313
*/				 
short isCityHidden(short p_cy)
{
	short x, y, xk, yk;
	MAP *pmap;

	if (! g.Options.fHiddenMap) return FALSE;

	x = g.City[p_cy].nX;
	y = g.City[p_cy].nY;
	for (xk=x-1; xk<=x+2; xk++)
		for (yk=y-1; yk<=y+2; yk++) {
			pmap = PMAPXY(xk,yk);
			if (pmap->bSideSeen & (0x01 << g_currentPlayer))
				return FALSE;
	}
	return TRUE;
}


#else //************************************************************




/*------------------------------------------------------------*/
/* 	lowestMpAroundCity : 930524
	Scans around a city (p_cy) and returns the lowest value (on land if possible)
	and the point (*p_x, *p_y)at which that occurs
*/				 
short lowestMpAroundCity(short p_cy, short *p_x, short *p_y, short *p_sea, short *p_ops, short p_player)
{
	static short track[] = {0, 2, 2, 4, 4, 4, 6, 6, 6, 0, 0, 0, -1};
	short x, y, cost, pnum = 0, seaX, seaY, landX, landY;
	short seaOps = 10000, landOps = 10000;
	xBYTE landInfo, costInfo; 

	// run around the city and see if it has low mp
	x = g.City[p_cy].nX;
	y = g.City[p_cy].nY;
	*p_x = *p_y = *p_sea = 0;

	for (;;) {
		if (track[pnum] == -1) break;
		if (stepMapCoordinates(&x, &y, track[pnum]) == ERROR) break;
		// first check the sea values
		cost = getMapCost(p_player, x, y);
		getTerrainInfo(x, y, &landInfo, &costInfo);
		if (cost) {
			// then the land values
			if (landInfo & TERN_I_LAND) {
				if (cost < landOps) 
					{ landOps = cost; landX = x; landY = y; }
			} else {
				if (cost < seaOps) 
					{ seaOps = cost; seaX = x; seaY = y; }
			}
		}
		pnum++;
	}
	if (landOps == 10000) 
		 { *p_x = seaX; *p_y = seaY; *p_sea = TRUE; landOps = seaOps; } 
	else { *p_x = landX; *p_y = landY; }
	*p_ops = landOps - 10;

	return landOps == 10000 ? FALSE : TRUE;
}

/*------------------------------------------------------------*/
/* 	stepMapCoordinates : 901001
	moves cursor to new co-ord via 0(up) to 7
*/
xBOOL stepMapCoordinates(short *xc, short *yc, short kyprs)
{
	static short yinc[] = {-1, -1,  0,  1,  1,  1,  0, -1,  0};
	static short xinc[] = { 0,  1,  1,  1,  0, -1, -1, -1,  0};
	short x, y;

	if (! xc || ! yc) return ERROR;

	x = *xc + xinc[kyprs];
	y = *yc + yinc[kyprs];
	if (x < 0 || y < 0 || x >= gMapHdr.nWidth || y >= gMapHdr.nHeight) return ERROR;
	*xc = x;
	*yc = y;
	return OK;
}

/*------------------------------------------------------------*/
/* 	waitPrint : 970109
*/
void waitPrint(char *p_str)
{
	setupPrintMatrix(0, p_str);
	printWaitOrEvent(2000);
}

/*------------------------------------------------------------*/
/* 	isArmyFlying : 970110
*/
short isArmyFlying(short p_ar, short p_player)
{
	short type   = g.Army[p_ar].bType;

	if (g.ArmyData.Army[p_player][type].bMoveBonus == TB_FLIER)
		return TRUE;
	else 
		return FALSE;
}

/*------------------------------------------------------------*/
/* 	selectColocatedArmiesWithMatchingTask : 970123
*/				 
void selectColocatedArmiesWithMatchingTask(short p_army)
{
	short k, armies[MAXGROUP], pnum, ar, aiTask, aiNum, aiX, aiY, xp, yp;

	if (! p_army) return;

	aiTask	= g.Army[p_army].aiTask; // char
	aiNum	= g.Army[p_army].aiNum;	 // char
	aiX		= g.Army[p_army].aiX;	 // xBYTE
	aiY		= g.Army[p_army].aiY;	 // xBYTE
	xp		= g.Army[p_army].nX;
	yp		= g.Army[p_army].nY;

	for (k=MAXGROUP; k--;)
		armies[k] = 0;
	pnum = 1;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (p_army == ar) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;
		if (g.Army[ar].aiTask	!= aiTask) continue;
		if (g.Army[ar].aiNum  	!= aiNum) continue;
		if (g.Army[ar].aiX		!= aiX) continue;
		if (g.Army[ar].aiY		!= aiY) continue;
		if (isArmyInAGradeStack(ar)) continue;

		if (pnum < MAXGROUP) armies[pnum++] = ar;
		}
	// and the first army is always the asking group
	armies[0] = p_army;
	activateArmyGroupForAIAction(armies);
}

/*------------------------------------------------------------*/
/* 	selectSingleArmyForAIAction : 970111
*/				 
void selectSingleArmyForAIAction(short p_army)
{
	short k, armies[MAXGROUP];

	if (! p_army) return;

	for (k=MAXGROUP; k--;)
		armies[k] = 0;

	armies[0] = p_army;
	activateArmyGroupForAIAction(armies);
}

/*------------------------------------------------------------*/
/* 	activateArmyGroupForAIAction : 970111
*/				 
void activateArmyGroupForAIAction(short p_armies[MAXGROUP])
{
	short k, ar, armynum, currentSelect = 0, currentPriority = -1;
	short dispPri[MAX_AS];

	for (k=0; k<MAX_AS; k++) dispPri[k] = k;

	for (k=MAXGROUP; k--;)
		gCurrent[g_currentPlayer].nGroup[k] = 0;

	armynum = 0;
	for (k=0; k<MAXGROUP; k++) {
		if (ar = p_armies[k]) {
			gCurrent[g_currentPlayer].nGroup[armynum++] = ar;
			if (dispPri[armyOrderSlot(g.Army[ar].bType)]  > currentPriority) {
				currentPriority = dispPri[armyOrderSlot(g.Army[ar].bType)];
				currentSelect = ar;
			}
		}
	}
	gCurrent[g_currentPlayer].nNumber = armynum;
	gCurrent[g_currentPlayer].nArmy = currentSelect;
	sortCurrentGroup(g_currentPlayer);  // Was below setupgrp
	setUpGroup(g_currentPlayer, g.Army[currentSelect].nOrderToX, g.Army[currentSelect].nOrderToY);
	// this is obviously true
	//if (p_side == gTurn.GetCurrentPlayer())
		findStackInfo(&gStackInfo);
	msgActivateGroup(g_currentPlayer);

	sendAISelectedGroupUpdate();
}

/*------------------------------------------------------------*/
/* 	deselectGroup : 970129
*/				 
void deselectGroup(void)
{
	ccDeselectCurrentGroup(g_currentPlayer);
}

/*------------------------------------------------------------*/
/* 	estimateCombatWinPercentage : 970111
*/				 
short estimateCombatWinPercentage(short p_x, short p_y)
{
//#define MAX_ADVISORDATA    10
	short k, results = 0, numberOfTimes = 4;

	// find the results of 40 combats and convert to a percentage
	for (k=numberOfTimes; k--;)
		results += countAdvisorSimulationWins(g_currentPlayer, p_x, p_y);
	return (100*results)/(numberOfTimes*MAX_ADVISORDATA);
}

/*------------------------------------------------------------*/
/* 	setGroupTask : 970114
*/				 
void setGroupTask(short p_task, short p_num, short p_x, short p_y)
{
	short k, ar;

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = gCurrent[g_currentPlayer].nGroup[k])) continue;

		g.Army[ar].aiTask = (char) p_task;
		g.Army[ar].aiNum  = (char) p_num;
		g.Army[ar].aiX	  = (xBYTE) p_x;
		g.Army[ar].aiY	  = (xBYTE) p_y;
		// no need to update this ???
		// doUpdateArmy(ar);
	}
}

/*------------------------------------------------------------*/
/* 	setGroupTask : 970114
*/				 
void setArmyTask(short p_ar, short p_task, short p_num, short p_x, short p_y)
{
	g.Army[p_ar].aiTask = (char) p_task;
	g.Army[p_ar].aiNum  = (char) p_num;
	g.Army[p_ar].aiX	= (xBYTE) p_x;
	g.Army[p_ar].aiY	= (xBYTE) p_y;
	//doUpdateArmy(p_ar);
}

/*------------------------------------------------------------*/
/* 	clearArmyTask : 970129
*/				 
void clearArmyTask(short p_ar)
{
	g.Army[p_ar].aiTask = ATASK_NULL;
	g.Army[p_ar].aiNum  = 0;
	g.Army[p_ar].aiX	= 0;
	g.Army[p_ar].aiY	= 0;
	//doUpdateArmy(p_ar);
}

/*------------------------------------------------------------*/
/* 		truncatedEuclideanTileDistance : 970114
*/
short truncatedEuclideanTileDistance(short p_x1, short p_y1, short p_x2, short p_y2)
{
	double dx, dy, dist;

	dx = abs(p_x1-p_x2);
	dy = abs(p_y1-p_y2);
	dist = dx*dx + dy*dy;

	if (dist < 0) return 10000;
	return ((short) sqrt(dist));
}

/*------------------------------------------------------------*/
/* 		assignCityToNullTaskArmies : 970124
*/
void assignCityToNullTaskArmies(void)
{
	short ar, ncy;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask) continue;

		// null task so assign the closest city to it
		ncy = findClosestCity(g.Army[ar].nX, g.Army[ar].nY, FALSE, FALSE);
		if (ncy == -1) continue;
		g.Army[ar].aiCity = (char)ncy;
		//doUpdateArmy(ar);
		}
}

/*------------------------------------------------------------*/
/* 		findClosestCity : 970124
*/
short findClosestCity(short p_x, short p_y, short p_includeRazed, short p_enemy)
{
	short cy, dist, bestDist = 10000, bestCy = -1;

	for (cy=0; cy<g.nMaxCities; cy++) {
		if (! p_includeRazed && g.City[cy].bLevel == 0) continue;
		if (p_enemy && ! isHostileToCurrentAI(g.City[cy].bOwner)) continue;


		//dist = APPROX_DIST(p_x, p_y, g.City[cy].nX, g.City[cy].nY);
		dist = truncatedEuclideanTileDistance(p_x, p_y, g.City[cy].nX, g.City[cy].nY);
		if (dist < bestDist) {
			bestDist = dist;
			bestCy = cy;
		}
    }
	return bestCy;
}

/*------------------------------------------------------------*/
/* 		findCityAt : 970124
*/
short findCityAt(short p_x, short p_y, short p_includeRazed)
{
	short cy;

	// if not a city hex then unlikely to be at a city
	if (PMAPXY(p_x, p_y)->bOvrType != OVR_CITY) return -1;

	for (cy=0; cy<g.nMaxCities; cy++) {
		if (! p_includeRazed && g.City[cy].bLevel == 0) continue;

		if ((g.City[cy].nX == p_x || g.City[cy].nX == p_x-1) &&
		    (g.City[cy].nY == p_y || g.City[cy].nY == p_y-1))
			return cy;
    }
	return -1;
}

/*------------------------------------------------------------*/
/* 		computeSelectedGroupReachableCosts : 970128
*/
short computeSelectedGroupReachableCosts(short p_ops)
{
	short fX, fY, status, bonus;

	fX = g.Army[gCurrent[g_currentPlayer].nArmy].nX;
	fY = g.Army[gCurrent[g_currentPlayer].nArmy].nY;
	status = gCurrent[g_currentPlayer].nStatus;
	bonus  = gCurrent[g_currentPlayer].nMoveBonus;
	computeReachableMovementCosts(g_currentPlayer, fX, fY, p_ops, bonus, status);
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	isCityProducing : 970129
*/				 
short isCityProducing(short p_cy)
{
	short prodType;
	PRODSTATS ps;

	if (! g.City[p_cy].bTime) return FALSE;

	prodType = g.City[p_cy].bCurrent;
	findProdStats(p_cy, g.City[p_cy].bOwner, prodType, &ps);

	// if newly aquired then treat as new
	if (g.City[p_cy].bTime == ps.bTime) return FALSE;
	return TRUE;
}

/*---------------------------------------------------------------------
 *   modifyCityXY : 901109
	  modifies the city location to allow quicker combat resolution and
	  cleaner movement path
 */
void adjustCityTargetForApproach(short p_x, short p_y, short *p_toX, short *p_toY)
{
	if (p_x > *p_toX) *p_toX += 1;
	if (p_y > *p_toY) *p_toY += 1;
}

// these updates are for network play
/*------------------------------------------------------------*/
/* 		sendAIArmyRecordUpdate : 970129
*/
void sendAIArmyRecordUpdate(short p_ar)
{
	ccUpdateArmy(p_ar,&(g.Army[p_ar]));
	//gSage.xOneLoop(FALSE);
	if (xCommPlayerCount() > 1)
		gTimer.xWait(1,TIMER_10THS,FALSE);
}

// these updates are for network play
/*------------------------------------------------------------*/
/* 		sendAICityRecordUpdate : 970129
*/
void sendAICityRecordUpdate(short p_cy)
{
	ccUpdateCity(p_cy,&(g.City[p_cy]));
	//gSage.xOneLoop(FALSE);
	if (xCommPlayerCount() > 1)
		gTimer.xWait(1,TIMER_10THS,FALSE);
}

// these updates are for network play
/*------------------------------------------------------------*/
/* 		sendAISelectedGroupUpdate : 970129
*/
void sendAISelectedGroupUpdate(void)
{
	ccUpdateGroup(&(gCurrent[g.nThisPlayer]),g.nThisPlayer);
	//gSage.xOneLoop(FALSE);
	if (xCommPlayerCount() > 1)
		gTimer.xWait(1,TIMER_10THS,FALSE);
}

void msgUpdateGroup(CURRENT_DATA grp, xWORD side)
{
	xWORD i;

	gCurrent[side].nArmy = grp.nArmy;
	gCurrent[side].nHero = grp.nHero;
	for (i=0;i<MAXGROUP;i++) gCurrent[side].nGroup[i] = grp.nGroup[i];
	gCurrent[side].nMoveMax = grp.nMoveMax;
	gCurrent[side].nMove = grp.nMove;
	gCurrent[side].nNumber = grp.nNumber;
	gCurrent[side].nMoveBonus = grp.nMoveBonus;
	gCurrent[side].nStatus = grp.nStatus;
	gCurrent[side].nViewRange = grp.nViewRange;

	for (i=0;i<MAXGROUP;i++) gCurrent[side].fCanIFly[i] = grp.fCanIFly[i];
	gCurrent[side].fInvisible = grp.fInvisible;

	// Other things we need to do
	sortCurrentGroup(side);  // Was below setupgrp
	setUpGroup(side, g.Army[grp.nArmy].nOrderToX, g.Army[grp.nArmy].nOrderToY);
	// this is obviously true
	//if (g.nThisPlayer == gTurn.GetCurrentPlayer())
		findStackInfo(&gStackInfo);
	msgActivateGroup(side);
	return;
}

/*------------------------------------------------------------*/
/* 	isMapObserved : 970226
*/				 
short isMapObserved(short p_x, short p_y, short p_side)
{
	MAP *pmap;

	if (! g.Options.fHiddenMap) return TRUE;

	pmap = PMAPXY(p_x, p_y);
	return (pmap->bSideSeen & (0x01 << p_side)) ? TRUE : FALSE;
}

/*------------------------------------------------------------*/
/* 	closestEnemyArmy : 970226
*/				 
short closestEnemyArmy(short p_x, short p_y, short *p_any)
{
	short ar, temp, enemyDist = 10000, anyDist = 10000;

	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner == g_currentPlayer) continue;
		if (g.Army[ar].bOwner == NO_OWNER) continue;
		if (g.Army[ar].nX < 0 || g.Army[ar].nY < 0) continue;
		if (! isMapObserved(g.Army[ar].nX, g.Army[ar].nY, g.Army[ar].bOwner)) continue;


		temp = truncatedEuclideanTileDistance(p_x, p_y, g.Army[ar].nX, g.Army[ar].nY);
		if (isHostileToCurrentAI(g.Army[ar].bOwner)) {
			if (temp < enemyDist) enemyDist = temp;
		} else {
			if (temp < anyDist) anyDist = temp;
		}
	}

	if (p_any) *p_any = anyDist;
	return enemyDist;
}

/*------------------------------------------------------------*/
/* 	isEligibleEnemyMovementTarget : 970228
*/				 
short isEligibleEnemyMovementTarget(short p_thisPerson)
{
	if (p_thisPerson == NO_OWNER) return TRUE;
	if (isHostileToCurrentAI(p_thisPerson)) return TRUE;
	// if this person is at the bottom of my league table then what the hell
	if (mostHatedPlayer() == p_thisPerson) return TRUE;

	return FALSE;
}

/*------------------------------------------------------------*/
/* 	checkTreacheryEnemy : 970228
*/				 
void checkTreacheryEnemy(short p_thisPerson)
{
	if (p_thisPerson == NO_OWNER) return;
	if (g.Diplomacy[g_currentPlayer].bStanding[p_thisPerson] == WAR) return;

	// Set them to war
	ccTreachery(g_currentPlayer,p_thisPerson);
	ccDiplomacyStanding(g_currentPlayer,p_thisPerson,WAR,TRUE);
	ccDiplomacyStanding(p_thisPerson,g_currentPlayer,WAR,FALSE);
}


/*------------------------------------------------------------*/
/* 	setDiplomacyOffer : 970228
*/				 
void setDiplomacyOffer(short p_thisPerson, short p_type)
{
	if (p_thisPerson == NO_OWNER) return;

	// if this offer is already the standing then leave it
	if (g.Diplomacy[g_currentPlayer].bStanding[p_thisPerson] == p_type) return;

	// Set them to p_type
	ccDiplomacyOffer(g_currentPlayer, p_thisPerson, p_type);
}

/*------------------------------------------------------------*/
/* 	getCityAttackStack : 970301
*/
short getCityAttackStack(short p_cy, short p_fly[MAXGROUP], short p_norm[MAXGROUP])
{
	short k, xp, yp, ar, num = 0, flyNum = 0;

	xp = g.City[p_cy].nX;
	yp = g.City[p_cy].nY;

	for (k=MAXGROUP; k--;) {
		if (p_fly)	p_fly[k] = 0;
		if (p_norm) p_norm[k] = 0;
	}

	// check to see how many armies are in the attack spot and if any of them are flying
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;

		if (p_norm) p_norm[num++] = ar;
		else num++;
		if (isArmyFlying(ar, g_currentPlayer)) {
			if (p_fly) p_fly[flyNum++] = 0;
			else flyNum++;
		}
	}
	return num;
}

/*------------------------------------------------------------*/
/* 	isCityHidden : 970313
*/				 
short isCityHidden(short p_cy)
{
	short x, y, xk, yk;
	MAP *pmap;

	if (! g.Options.fHiddenMap) return FALSE;

	x = g.City[p_cy].nX;
	y = g.City[p_cy].nY;
	for (xk=x-1; xk<=x+2; xk++)
		for (yk=y-1; yk<=y+2; yk++) {
			pmap = PMAPXY(xk,yk);
			if (pmap->bSideSeen & (0x01 << g_currentPlayer))
				return FALSE;
	}
	return TRUE;
}

#endif

// end of AIUTIL.CPP