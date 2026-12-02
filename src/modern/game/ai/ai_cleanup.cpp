/*-----------------------[ WARLORDS III ]-----------------------
AICLEAN.CPP	970123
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
#include "game/ai/ai_cleanup.h"
#include "game/rules/turn_processing.h"
#include "game/ai/ai_status.h"
#include "game/ai/ai_vectoring.h"
#include "game/ai/ai_production.h"
#include "game/ai/ai_grading.h"

#ifdef WARLORDS_3_DELUXE  // *************************************************************


static short l_line;
static short l_armyId[MAXGROUP*4], l_heroId[MAXGROUP];
static short l_armyNum, l_heroNum, l_maxStack, l_fliers, l_specials, l_skipNum, l_cityHero;

static void sortAttackStack		(short p_garrison);
static void removeArmyFromList	(short p_ar);
static void updateCityArmy		(short p_ar, short p_task, short p_x, short p_y, short p_cy);
static void disbandOrVectorSurplusArmy	(short p_ar, short p_cy);

/*------------------------------------------------------------*/
/*	  DisbandCurrent : 930620
*/
void skipDisabledAIGroupDisband(short display)
{
}

/*------------------------------------------------------------*/
/*	  DisbandGroup : 930512
*/
void skipDisabledAIArmyGroupDisband(short armies[MAXGROUP], short display)
{
}

/*------------------------------------------------------------*/
/*	  DisbandArmy : 930512
*/
void DisbandArmy(short p_ar, short p_display)
{
	short x = g.Army[p_ar].nX;
	short y = g.Army[p_ar].nY;

	//if(g.Army[p_ar].Type == AT_HERO)
	//	DoDropAllItems(&f.army[ar], x, y);
	//ccDelArmy(&f.army[ar]);


	// msgDelArmy(p_ar); XSCF

	// XSCF - Going thru the official channels
	ccBroadcastArmyRemoval(p_ar);
}

/*------------------------------------------------------------*/
/*	  cleanUpCityPhase : 970129
*/
void cleanUpCityPhase(void)
{
	short cy;

	recalcIncome();
	recalcUpkeep();
	l_line = 0;
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		// XTBD - only clean when necessary
		//if (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_CLEAN) continue;

		cleanUpCity(cy, FALSE);
		if (g_BailOut) break;
	}
}

/*------------------------------------------------------------*/
/* 	cleanUpCity : 970129
*/
void cleanUpCity(short p_cy, short p_forced)
{
	short k, ar, garrisonNum, pnum, num, numGradeInCity;
	short cxp = g.City[p_cy].nX;
	short cyp = g.City[p_cy].nY;
	MAP *pmap;

	// this should never be required - but you never know
	if (p_cy < 0 || p_cy >= g.nMaxCities) return;


	l_maxStack = g.Player[g_currentPlayer].nStackingLimit;
	g.AI_PD[g_currentPlayer].cityFlags[p_cy] |= CF_CLEAN;

	// set up index of the armies (and heros) in the city 
	for (k=MAXGROUP*4; k--;) l_armyId[k] = 0;
	for (k=MAXGROUP; k--;)	 l_heroId[k] = 0;
	l_heroNum = l_cityHero = l_armyNum = l_fliers = l_specials = l_skipNum = 0;

	numGradeInCity = 0;
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (! (g.Army[ar].nX >= cxp && g.Army[ar].nX <= cxp+1 &&
			   g.Army[ar].nY >= cyp && g.Army[ar].nY <= cyp+1)) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) {
			// this should NEVER happen - another persons army in my city
			DisbandArmy(ar, FALSE);
			continue;
		}
		// are there members of the A Grade stack in the city
		if (g.Army[ar].aiGrade) 
			numGradeInCity++;
		// these have recently arrived here
		if (g.Army[ar].aiTask == ATASK_CITY_MOVE && g.Army[ar].aiNum == p_cy) {
			clearArmyTask(ar);
		}
		// these may be passing through
		if (g.Army[ar].aiTask != ATASK_NULL) l_skipNum++;
		// record the armies / flyers / and specials
		if (l_armyNum >= MAXGROUP*4) DisbandArmy(ar, FALSE);
		else 						 l_armyId[l_armyNum++] = ar;
		if (g.Army[ar].bType == AT_HERO && l_heroNum < MAXGROUP) {
			l_heroId[l_heroNum++] = ar;
			l_cityHero = ar;
		}
		if (isArmyFlying(ar, g_currentPlayer)) l_fliers++;

	}

	// heros attempt to pick up items
	if (l_heroNum) {
		pickUpItemsInCity(p_cy, l_cityHero);
	}
	// XTBD - heros share items if in same city
	//if (l_heroNum > 1) shareItems(heroId);

	// as we are going to clean cities then reset fArmy flag
	// XTDB - NET does network need a different system to upgrade all city fArmy's
	pmap = PMAPXY(cxp, cyp);
	pmap->fArmy = FALSE;
	pmap = PMAPXY(cxp+1,cyp);
	pmap->fArmy = FALSE;
	pmap = PMAPXY(cxp, cyp+1);
	pmap->fArmy = FALSE;
	pmap = PMAPXY(cxp+1,cyp+1);
	pmap->fArmy = FALSE;

	garrisonNum = idealGarrison(p_cy);

	sprintf(tempStr, "[%d] cleanUpCity %d, '%s' Armies %d heros %d Garrison %d", 
		l_maxStack, p_cy, g.City[p_cy].szName, l_armyNum, l_heroNum, garrisonNum);
	setupPrintMatrix(l_line++, tempStr);
#if 0
	// place hero's and stack in the hero area
	if (l_heroNum) {
		num = 0;
		for (k=MAXGROUP; k--;) {
			if (num >= l_maxStack) break;
			if (! (ar = l_heroId[k])) continue;
			// XTBD - and update
			g.Army[ar].nX = cxp+1;
			g.Army[ar].nY = cyp;
			sendAIArmyRecordUpdate(ar);
			removeArmyFromList(ar);
			num++;
		}
	}
#endif
	sortAttackStack(garrisonNum);

	// a Grade is slightly differnet
	if (numGradeInCity) {
		num = 0;
		pmap = PMAPXY(cxp+1, cyp);
		for (k=0; k<MAXGROUP*4; k++) {
			if (num >= l_maxStack) break;
			if (! (ar = l_armyId[k])) continue;
			if (! g.Army[ar].aiGrade)  continue;

			updateCityArmy(ar, NULL, cxp+1, cyp, p_cy);
			pmap->fArmy = TRUE;
			removeArmyFromList(ar);
			num++;
		}
	}

	// then build up the garrison
	pnum = garrisonNum;
	num = 0;
	pmap = PMAPXY(cxp, cyp+1);
	for (k=0; k<MAXGROUP*4; k++) {
		if (! pnum) break;
		if (num >= l_maxStack) break;
		if (! (ar = l_armyId[k])) continue;
		if (g.Army[ar].bType == AT_HERO) continue;
		// update army only if needed
		updateCityArmy(ar, NULL, cxp, cyp+1, p_cy);
		pmap->fArmy = TRUE;
		removeArmyFromList(ar);
		//sprintf(tempStr, "Garrison Stack %d", num); 
		//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
		pnum--;
		num++;
	}
	// then the attack stack - lets sort them first
	num = 0;
	pmap = PMAPXY(cxp, cyp);
	for (k=0; k<MAXGROUP*4; k++) {
		if (num >= l_maxStack) break;
		if (! (ar = l_armyId[k])) continue;
		updateCityArmy(ar, NULL, cxp, cyp, p_cy);
		pmap->fArmy = TRUE;
		removeArmyFromList(ar);
		//sprintf(tempStr, "Attack Stack %d", num); 
		//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
		num++;
	}
	// and the spare stack
	if (! numGradeInCity) {
		num = 0;
		pmap = PMAPXY(cxp+1, cyp);
		for (k=0; k<MAXGROUP*4; k++) {
			if (num >= l_maxStack) break;
			if (! (ar = l_armyId[k])) continue;
			updateCityArmy(ar, NULL, cxp+1, cyp, p_cy);
			pmap->fArmy = TRUE;
			removeArmyFromList(ar);
			//sprintf(tempStr, "Spare Stack %d", num); 
			//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
			num++;
		}
	}
	// then disband the spares FOR THE MOMENT ***********
	for (k=0; k<MAXGROUP*4; k++) {
		if (! (ar = l_armyId[k])) continue;
		//sprintf(tempStr, "Disband Stack %d", num); 
		//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
		disbandOrVectorSurplusArmy(ar, p_cy);
		removeArmyFromList(ar);
	}
}

/*------------------------------------------------------------*/
/* 	updateCityArmy : 970420
*/
static void updateCityArmy(short p_ar, short p_task, short p_x, short p_y, short p_cy)
{
	short update = FALSE;

	//if (g.Army[p_ar].aiTask != (xBYTE)p_task) {
		g.Army[p_ar].aiTask = (xBYTE)p_task;
	//	update = TRUE;
	//}
	if (g.Army[p_ar].nX != p_x) {
		g.Army[p_ar].nX = p_x;
		update = TRUE;
	}
	if (g.Army[p_ar].nY != p_y) {
		g.Army[p_ar].nY = p_y;
		update = TRUE;
	}
	if (g.Army[p_ar].aiCity != (xBYTE)p_cy) {
		g.Army[p_ar].aiCity = (xBYTE)p_cy;
		update = TRUE;
	}
	if (! update) return;

	sendAIArmyRecordUpdate(p_ar);
}

/*------------------------------------------------------------*/
/* 	sortAttackStack : 970110
*/
static void sortAttackStack(short p_garrison)
{
	short k, armySort[MAXGROUP*4], pnum = p_garrison;
	short bestIndex, bestValue, ar, value, count = 0, newIndex = 0;

	for (k=0; k<MAXGROUP*4; k++) {
		armySort[k] = l_armyId[k];
		l_armyId[k] = 0;
	}

	// XTBD - this can be made more efficient but I'll do it later
	// now put them back in some sort of order
	for (;;) {
		bestIndex = -1;
		bestValue = 0;
		for (k=0; k<MAXGROUP*4; k++) {
			if (! (ar = armySort[k])) continue;
#if 0
			if(g.Army[ar].bType == AT_HERO) continue;
#endif
			if(g.Army[ar].bType == AT_HERO) {
				value = 10000;
			} else if (pnum > 0) {
				value = 100 - g.Army[ar].bMoveLeft;
				pnum--;
			} else {
				value = g.Army[ar].bMoveLeft + 1;
			}
			if (value > bestValue) {
				bestValue = value;
				bestIndex = k;
			}
		}
#if 0
		// put heros back in and exit
		if (bestIndex == -1) {
			for (k=0; k<MAXGROUP*4; k++) {
				if (! (ar = armySort[k])) continue;
				//if(g.Army[ar].bType != AT_HERO) continue;

				l_armyId[newIndex++] = armySort[k];
				armySort[k] = 0;
			}
			return count-p_garrison;
		}
#endif
		if (bestIndex == -1) 
			return;

		// register it and continue;
		l_armyId[newIndex++] = armySort[bestIndex];
		armySort[bestIndex] = 0;
		count++;
	}
}

/*------------------------------------------------------------*/
/* 	removeArmyFromList : 970129
*/				 
static void removeArmyFromList(short p_ar)
{
	short k;

	for (k=0; k<MAXGROUP*4; k++) {
		if (l_armyId[k] != p_ar) continue;
		l_armyId[k] = 0;
		return;
	}
}

/*------------------------------------------------------------*/
/* 	idealGarrison : 970129
*/				 
short idealGarrison(short p_cy)
{
	short k, ncy, garNum = 1;
	short enemyDist, anyDist, notMine, normOps, atWar, pl;
	short cashReduceNum, newCity, status, additional;

	// King of the Hill, have to hold this city
	if (g.nVictoryConditions == VIC_KINGOFTHEHILL && g.nKingCity == p_cy) return 8;

	// SCREW_POINT knights us a +2 garrison
	additional = (g.Player[g_currentPlayer].nLevel == KNIGHT) ? 2 : 0; 

	// We have to take current income/expenditure into account
	//g.Player[g_currentPlayer].Gold;
	//gIncome[g_currentPlayer];
	//gUpkeep[g_currentPlayer];

	newCity = (gTurn.GetCurrentTurn() > 5) && ! g.AI_PD[g_currentPlayer].cityTurns[p_cy];
	cashReduceNum = gUpkeep[g_currentPlayer] > gIncome[g_currentPlayer] - 50; 
	// find the distance to the nearest enemy
	enemyDist = closestEnemyArmy(g.City[p_cy].nX, g.City[p_cy].nY, &anyDist);

	//sprintf(tempStr, "City %s Lost Cities %d, Enemy Dist %d, Any Dist %d Cash %d", 
	//	g.City[p_cy].szName, g.AI_PD[g_currentPlayer].lostCities, enemyDist, 
	//	anyDist, cashReduceNum);
	//setupPrintMatrix(l_line++, tempStr);
	//printWaitOrEvent(2000);

	atWar = 0;
	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == g_currentPlayer) continue;

		if (g.Diplomacy[pl].bStanding[g_currentPlayer] == WAR || g.Diplomacy[pl].bMyOffer[g_currentPlayer]) 
			atWar++;
		}

	if ((! atWar || gTurn.GetCurrentTurn() < 5) && enemyDist > 15 && anyDist > 10) return 0 + additional;
	// new cities have a garrison of 2 which enables onward attacks
	if (newCity) return 2 + additional;

	notMine = 0;
	for (k=0; k<MAX_LINKS; k++) {
		if ((ncy = g_AIMatrix.link[p_cy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[ncy].bLevel == 0) continue;
		if (g.City[ncy].bOwner == g_currentPlayer) continue;
		if (g.City[ncy].bOwner == NO_OWNER) continue;

		normOps = min(100, g_AIMatrix.link[ncy][k].linkPt[LINK_NORMAL].ops);
		if (! normOps) continue;

		if (! isHostileToCurrentAI(g.City[ncy].bOwner)) continue;

		if (normOps <= 20) garNum++;
		else notMine++;
	}
	garNum += additional;
	garNum += notMine/4;
	garNum = min(6, garNum);
	garNum = min(g.Player[g_currentPlayer].nStackingLimit, garNum);
	status = g.AI_PD[g_currentPlayer].cityStatus[p_cy];
	if (garNum > 2 && (status == CYS_NEUTRAL || status == CYS_SEARCH)) {
		garNum = 2;
	}
	// upkeep a bit to much
	if (cashReduceNum) {
		garNum = min(garNum, g_AI_CPD.myCities >= 3 ? 3 : 1); 
	}

	return garNum;
}

/*------------------------------------------------------------*/
/* 	pickUpItemsInCity : 970305
*/				 
void pickUpItemsInCity(short p_cy, short p_hero)
{
	short it, xp, yp;

	// check item on the ground within this city and 'give' them to the hero
	for (it=0; it<g.nMaxItems; it++) {
		if (g.Item[it].bLocationType != LT_GROUND) continue;

		xp = g.Item[it].nX;
		yp = g.Item[it].nY;
		if ((g.City[p_cy].nX == xp || g.City[p_cy].nX == xp-1) &&
		    (g.City[p_cy].nY == yp || g.City[p_cy].nY == yp-1)) {
			// in the city so let's pick it up
			ccTakeItem(g.Army[p_hero].bHeroId, it);
		}
	}
}

/*------------------------------------------------------------*/
/* 	doCleanCityCheck : 970306
*/				 
void runGarrisonCleanupForOwnedCities(void)
{
	short cy;
	MAP *pmap;

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		pmap = PMAPXY(g.City[cy].nX+1, g.City[cy].nY+1);
		if (pmap->fArmy) 
			cleanUpCity(cy, TRUE);
	}
}

/*------------------------------------------------------------*/
/*	  disburseThisArmy : 970423
*/
static void disbandOrVectorSurplusArmy(short p_ar, short p_cy)
{
	short value = getArmyValue(p_ar, FALSE);

	if(g.Army[p_ar].bType == AT_HERO) value += 20;

	if (value <= 8) {
		// disband this chap
		//sprintf(tempStr, "Disband Army %d Hero %d\n", p_ar, g.Army[p_ar].bType == AT_HERO);  
		//debugMsg((0, tempStr));
		DisbandArmy(p_ar, FALSE);
		return;
	}

	// let's vector this one back to the city
	//sprintf(tempStr, "Vector Army %d Hero %d back to city\n", p_ar, g.Army[p_ar].bType == AT_HERO);  
	//debugMsg((0, tempStr));
	doVectorThisArmy(p_ar, p_cy);
}


#else // *************************************************************

static short l_line;
static short l_armyId[MAXGROUP*4], l_heroId[MAXGROUP];
static short l_armyNum, l_heroNum, l_maxStack, l_fliers, l_specials, l_skipNum, l_cityHero;

static void sortAttackStack		(short p_garrison);
static void removeArmyFromList	(short p_ar);
static void pickUpItemsInCity	(short p_cy, short p_hero);
static void updateCityArmy		(short p_ar, short p_task, short p_x, short p_y, short p_cy);
static void disbandOrVectorSurplusArmy	(short p_ar, short p_cy);

/*------------------------------------------------------------*/
/*	  DisbandCurrent : 930620
*/
void skipDisabledAIGroupDisband(short display)
{
#if 0
	short k, ar, x = -1, y = -1;

	for (k=0; k<MAXGROUP; k++)
		if (CurrentGroup[k] != (ARMY  *) NULL)
			{
			ar = -1;
			for (ar = g.Current_ARMIES_MAX; ar--;)
			if (&f.army[ar] == CurrentGroup[k])
					break;
			x = CurrentGroup[k]->X;
			y = CurrentGroup[k]->Y;
			if (ar != -1) DisbandArmy(ar, FALSE);
			CurrentGroup[k] = (ARMY  *) NULL;
			}
	CurrentArmy = CurrentHero = (ARMY  *) NULL;
	if (display && x != -1) displayIt(x, y);
	ccrecalcMap();
#endif
}

/*------------------------------------------------------------*/
/*	  skipDisabledAIArmyGroupDisband : 930512
*/
void skipDisabledAIArmyGroupDisband(short armies[MAXGROUP], short display)
{
#if 0
	short k, x = -1, y = -1;

	for (k=MAXGROUP; k--;)
		if (armies[k] != -1)
			{
			x = f.army[armies[k]].X;
			y = f.army[armies[k]].Y;
			DisbandArmy(armies[k], FALSE);
			}

	if (display && x != -1) displayIt(x, y);
	ccrecalcMap();
#endif
}

/*------------------------------------------------------------*/
/*	  DisbandArmy : 930512
*/
void DisbandArmy(short p_ar, short p_display)
{
	short x = g.Army[p_ar].nX;
	short y = g.Army[p_ar].nY;

	//if(g.Army[p_ar].Type == AT_HERO)
	//	DoDropAllItems(&f.army[ar], x, y);
	//ccDelArmy(&f.army[ar]);


	// msgDelArmy(p_ar); XSCF

	// XSCF - Going thru the official channels
	ccBroadcastArmyRemoval(p_ar);


#if 0
	short x = f.army[ar].X;
	short y = f.army[ar].Y;

	if(f.army[ar].Type == AT_HERO)
		DoDropAllItems(&f.army[ar], x, y);
	ccDelArmy(&f.army[ar]);
	if (display && x != -1) displayIt(x, y);
#endif
}

/*------------------------------------------------------------*/
/*	  cleanUpCityPhase : 970129
*/
void cleanUpCityPhase(void)
{
	short cy;

	recalcIncome();
	recalcUpkeep();
	l_line = 0;
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		// XTBD - only clean when necessary
		//if (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_CLEAN) continue;

		cleanUpCity(cy, FALSE);
		if (g_BailOut) break;
	}
}

/*------------------------------------------------------------*/
/* 	cleanUpCity : 970129
*/
void cleanUpCity(short p_cy, short p_forced)
{
	short k, ar, garrisonNum, pnum, num, aGradeCity;
	short cxp = g.City[p_cy].nX;
	short cyp = g.City[p_cy].nY;
	MAP *pmap;

	// this should never be required - but you never know
	if (p_cy < 0 || p_cy >= g.nMaxCities) return;


	l_maxStack = g.Player[g_currentPlayer].nStackingLimit;
	g.AI_PD[g_currentPlayer].cityFlags[p_cy] |= CF_CLEAN;

	// set up index of the armies (and heros) in the city 
	for (k=MAXGROUP*4; k--;) l_armyId[k] = 0;
	for (k=MAXGROUP; k--;)	 l_heroId[k] = 0;
	l_heroNum = l_cityHero = l_armyNum = l_fliers = l_specials = l_skipNum = 0;

	aGradeCity = FALSE;
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (! (g.Army[ar].nX >= cxp && g.Army[ar].nX <= cxp+1 &&
			   g.Army[ar].nY >= cyp && g.Army[ar].nY <= cyp+1)) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) {
			// this should NEVER happen - another persons army in my city
			DisbandArmy(ar, FALSE);
			continue;
		}
		// are there members of the A Grade stack in the city
		if (isArmyInAGradeStack(ar)) 
			aGradeCity = TRUE;
		// these have recently arrived here
		if (g.Army[ar].aiTask == ATASK_CITY_MOVE && g.Army[ar].aiNum == p_cy) {
			clearArmyTask(ar);
		}
		// these may be passing through
		if (g.Army[ar].aiTask != ATASK_NULL) l_skipNum++;
		// record the armies / flyers / and specials
		if (l_armyNum >= MAXGROUP*4) DisbandArmy(ar, FALSE);
		else 						 l_armyId[l_armyNum++] = ar;
		if (g.Army[ar].bType == AT_HERO && l_heroNum < MAXGROUP) {
			l_heroId[l_heroNum++] = ar;
			l_cityHero = ar;
		}
		if (isArmyFlying(ar, g_currentPlayer)) l_fliers++;

	}

	// heros attempt to pick up items
	if (l_heroNum) {
		pickUpItemsInCity(p_cy, l_cityHero);
	}
	// XTBD - heros share items if in same city
	//if (l_heroNum > 1) shareItems(heroId);

	// as we are going to clean cities then reset fArmy flag
	// XTDB - NET does network need a different system to upgrade all city fArmy's
	pmap = PMAPXY(cxp, cyp);
	pmap->fArmy = FALSE;
	pmap = PMAPXY(cxp+1,cyp);
	pmap->fArmy = FALSE;
	pmap = PMAPXY(cxp, cyp+1);
	pmap->fArmy = FALSE;
	pmap = PMAPXY(cxp+1,cyp+1);
	pmap->fArmy = FALSE;

	garrisonNum = idealGarrison(p_cy);

	sprintf(tempStr, "[%d] cleanUpCity %d, '%s' Armies %d heros %d Garrison %d", 
		l_maxStack, p_cy, g.City[p_cy].szName, l_armyNum, l_heroNum, garrisonNum);
	setupPrintMatrix(l_line++, tempStr);
#if 0
	// place hero's and stack in the hero area
	if (l_heroNum) {
		num = 0;
		for (k=MAXGROUP; k--;) {
			if (num >= l_maxStack) break;
			if (! (ar = l_heroId[k])) continue;
			// XTBD - and update
			g.Army[ar].nX = cxp+1;
			g.Army[ar].nY = cyp;
			sendAIArmyRecordUpdate(ar);
			removeArmyFromList(ar);
			num++;
		}
	}
#endif
	sortAttackStack(garrisonNum);

	// a Grade is slightly differnet
	if (aGradeCity) {
		num = 0;
		pmap = PMAPXY(cxp+1, cyp);
		for (k=0; k<MAXGROUP*4; k++) {
			if (num >= l_maxStack) break;
			if (! (ar = l_armyId[k])) continue;
			if (! isArmyInAGradeStack(ar))  continue;

			updateCityArmy(ar, NULL, cxp+1, cyp, p_cy);
			pmap->fArmy = TRUE;
			removeArmyFromList(ar);
			num++;
		}
	}

	// then build up the garrison
	pnum = garrisonNum;
	num = 0;
	pmap = PMAPXY(cxp, cyp+1);
	for (k=0; k<MAXGROUP*4; k++) {
		if (! pnum) break;
		if (num >= l_maxStack) break;
		if (! (ar = l_armyId[k])) continue;
		if (g.Army[ar].bType == AT_HERO) continue;
		// update army only if needed
		updateCityArmy(ar, NULL, cxp, cyp+1, p_cy);
		pmap->fArmy = TRUE;
		removeArmyFromList(ar);
		//sprintf(tempStr, "Garrison Stack %d", num); 
		//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
		pnum--;
		num++;
	}
	// then the attack stack - lets sort them first
	num = 0;
	pmap = PMAPXY(cxp, cyp);
	for (k=0; k<MAXGROUP*4; k++) {
		if (num >= l_maxStack) break;
		if (! (ar = l_armyId[k])) continue;
		updateCityArmy(ar, NULL, cxp, cyp, p_cy);
		pmap->fArmy = TRUE;
		removeArmyFromList(ar);
		//sprintf(tempStr, "Attack Stack %d", num); 
		//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
		num++;
	}
	// and the spare stack
	if (! aGradeCity) {
		num = 0;
		pmap = PMAPXY(cxp+1, cyp);
		for (k=0; k<MAXGROUP*4; k++) {
			if (num >= l_maxStack) break;
			if (! (ar = l_armyId[k])) continue;
			updateCityArmy(ar, NULL, cxp+1, cyp, p_cy);
			pmap->fArmy = TRUE;
			removeArmyFromList(ar);
			//sprintf(tempStr, "Spare Stack %d", num); 
			//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
			num++;
		}
	}
	// then disband the spares FOR THE MOMENT ***********
	for (k=0; k<MAXGROUP*4; k++) {
		if (! (ar = l_armyId[k])) continue;
		//sprintf(tempStr, "Disband Stack %d", num); 
		//if (p_cy == 27) setupPrintMatrix(l_line++, tempStr);
		disbandOrVectorSurplusArmy(ar, p_cy);
		removeArmyFromList(ar);
	}
}

/*------------------------------------------------------------*/
/* 	updateCityArmy : 970420
*/
static void updateCityArmy(short p_ar, short p_task, short p_x, short p_y, short p_cy)
{
	short update = FALSE;

	//if (g.Army[p_ar].aiTask != (xBYTE)p_task) {
		g.Army[p_ar].aiTask = (xBYTE)p_task;
	//	update = TRUE;
	//}
	if (g.Army[p_ar].nX != p_x) {
		g.Army[p_ar].nX = p_x;
		update = TRUE;
	}
	if (g.Army[p_ar].nY != p_y) {
		g.Army[p_ar].nY = p_y;
		update = TRUE;
	}
	if (g.Army[p_ar].aiCity != (xBYTE)p_cy) {
		g.Army[p_ar].aiCity = (xBYTE)p_cy;
		update = TRUE;
	}
	if (! update) return;

	sendAIArmyRecordUpdate(p_ar);
}

/*------------------------------------------------------------*/
/* 	sortAttackStack : 970110
*/
static void sortAttackStack(short p_garrison)
{
	short k, armySort[MAXGROUP*4], pnum = p_garrison;
	short bestIndex, bestValue, ar, value, count = 0, newIndex = 0;

	for (k=0; k<MAXGROUP*4; k++) {
		armySort[k] = l_armyId[k];
		l_armyId[k] = 0;
	}

	// XTBD - this can be made more efficient but I'll do it later
	// now put them back in some sort of order
	for (;;) {
		bestIndex = -1;
		bestValue = 0;
		for (k=0; k<MAXGROUP*4; k++) {
			if (! (ar = armySort[k])) continue;
#if 0
			if(g.Army[ar].bType == AT_HERO) continue;
#endif
			if(g.Army[ar].bType == AT_HERO) {
				value = 10000;
			} else if (pnum > 0) {
				value = 100 - g.Army[ar].bMoveLeft;
				pnum--;
			} else {
				value = g.Army[ar].bMoveLeft + 1;
			}
			if (value > bestValue) {
				bestValue = value;
				bestIndex = k;
			}
		}
#if 0
		// put heros back in and exit
		if (bestIndex == -1) {
			for (k=0; k<MAXGROUP*4; k++) {
				if (! (ar = armySort[k])) continue;
				//if(g.Army[ar].bType != AT_HERO) continue;

				l_armyId[newIndex++] = armySort[k];
				armySort[k] = 0;
			}
			return count-p_garrison;
		}
#endif
		if (bestIndex == -1) 
			return;

		// register it and continue;
		l_armyId[newIndex++] = armySort[bestIndex];
		armySort[bestIndex] = 0;
		count++;
	}
}

/*------------------------------------------------------------*/
/* 	removeArmyFromList : 970129
*/				 
static void removeArmyFromList(short p_ar)
{
	short k;

	for (k=0; k<MAXGROUP*4; k++) {
		if (l_armyId[k] != p_ar) continue;
		l_armyId[k] = 0;
		return;
	}
}

/*------------------------------------------------------------*/
/* 	idealGarrison : 970129
*/				 
short idealGarrison(short p_cy)
{
	short k, ncy, garNum = 1;
	short enemyDist, anyDist, notMine, normOps, atWar, pl;
	short cashReduceNum, newCity, status, additional;

	// SCREW_POINT knights us a +2 garrison
	additional = (g.Player[g_currentPlayer].nLevel == KNIGHT) ? 2 : 0; 

	// We have to take current income/expenditure into account
	//g.Player[g_currentPlayer].Gold;
	//gIncome[g_currentPlayer];
	//gUpkeep[g_currentPlayer];

	newCity = (gTurn.GetCurrentTurn() > 5) && ! g.AI_PD[g_currentPlayer].cityTurns[p_cy];
	cashReduceNum = gUpkeep[g_currentPlayer] > gIncome[g_currentPlayer] - 50; 
	// find the distance to the nearest enemy
	enemyDist = closestEnemyArmy(g.City[p_cy].nX, g.City[p_cy].nY, &anyDist);

	//sprintf(tempStr, "City %s Lost Cities %d, Enemy Dist %d, Any Dist %d Cash %d", 
	//	g.City[p_cy].szName, g.AI_PD[g_currentPlayer].lostCities, enemyDist, 
	//	anyDist, cashReduceNum);
	//setupPrintMatrix(l_line++, tempStr);
	//printWaitOrEvent(2000);

	atWar = 0;
	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == g_currentPlayer) continue;

		if (g.Diplomacy[pl].bStanding[g_currentPlayer] == WAR || g.Diplomacy[pl].bMyOffer[g_currentPlayer]) 
			atWar++;
		}

	if ((! atWar || gTurn.GetCurrentTurn() < 5) && enemyDist > 15 && anyDist > 10) return 0 + additional;
	// new cities have a garrison of 2 which enables onward attacks
	if (newCity) return 2 + additional;

	notMine = 0;
	for (k=0; k<MAX_LINKS; k++) {
		if ((ncy = g_AIMatrix.link[p_cy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[ncy].bLevel == 0) continue;
		if (g.City[ncy].bOwner == g_currentPlayer) continue;
		if (g.City[ncy].bOwner == NO_OWNER) continue;

		normOps = min(100, g_AIMatrix.link[ncy][k].linkPt[LINK_NORMAL].ops);
		if (! normOps) continue;

		if (! isHostileToCurrentAI(g.City[ncy].bOwner)) continue;

		if (normOps <= 20) garNum++;
		else notMine++;
	}
	garNum += additional;
	garNum += notMine/4;
	garNum = min(6, garNum);
	garNum = min(g.Player[g_currentPlayer].nStackingLimit, garNum);
	status = g.AI_PD[g_currentPlayer].cityStatus[p_cy];
	if (garNum > 2 && (status == CYS_NEUTRAL || status == CYS_SEARCH)) {
		garNum = 2;
	}
	// upkeep a bit to much
	if (cashReduceNum) {
		garNum = min(garNum, g_AI_CPD.myCities >= 3 ? 3 : 1); 
	}

	return garNum;
}

/*------------------------------------------------------------*/
/* 	pickUpItemsInCity : 970305
*/				 
static void pickUpItemsInCity(short p_cy, short p_hero)
{
	short it, xp, yp;

	// check item on the ground within this city and 'give' them to the hero
	for (it=0; it<g.nMaxItems; it++) {
		if (g.Item[it].bLocationType != LT_GROUND) continue;

		xp = g.Item[it].nX;
		yp = g.Item[it].nY;
		if ((g.City[p_cy].nX == xp || g.City[p_cy].nX == xp-1) &&
		    (g.City[p_cy].nY == yp || g.City[p_cy].nY == yp-1)) {
			// in the city so let's pick it up
			ccTakeItem(g.Army[p_hero].bHeroId, it);
		}
	}
}

/*------------------------------------------------------------*/
/* 	runGarrisonCleanupForOwnedCities : 970306
*/				 
void runGarrisonCleanupForOwnedCities(void)
{
	short cy;
	MAP *pmap;

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		pmap = PMAPXY(g.City[cy].nX+1, g.City[cy].nY+1);
		if (pmap->fArmy) 
			cleanUpCity(cy, TRUE);
	}
}

/*------------------------------------------------------------*/
/*	  disbandOrVectorSurplusArmy : 970423
*/
static void disbandOrVectorSurplusArmy(short p_ar, short p_cy)
{
	short value = getArmyValue(p_ar, FALSE);

	if(g.Army[p_ar].bType == AT_HERO) value += 20;

	if (value <= 8) {
		// disband this chap
		//sprintf(tempStr, "Disband Army %d Hero %d\n", p_ar, g.Army[p_ar].bType == AT_HERO);  
		//debugMsg((0, tempStr));
		DisbandArmy(p_ar, FALSE);
		return;
	}

	// let's vector this one back to the city
	//sprintf(tempStr, "Vector Army %d Hero %d back to city\n", p_ar, g.Army[p_ar].bType == AT_HERO);  
	//debugMsg((0, tempStr));
	doVectorThisArmy(p_ar, p_cy);
}

#endif

// end of AICLEAN.CPP