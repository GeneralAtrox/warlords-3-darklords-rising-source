/*-----------------------[ WARLORDS III ]-----------------------
AIEXPLORE.CPP	970602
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
#include "game/ai/ai_turn.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_search.h"
#include "game/ai/ai_exploration.h"
#include "game/ai/ai_neutral_cities.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_status.h"
#include "game/ai/ai_grading.h"
#include "game/ai/ai_production.h"
#include "game/ai/ai_diplomacy.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ai/ai_cleanup.h"

static short l_line;

static short l_hiddenCities, l_currentExplorers, l_maxExplorers;
AI_EXPLORE_DATA l_exp;


static void checkAndFreeCurrentExplorers	(void);
static short recruitNewExplorer		(void);
static void assignHiddenCityToExplorer		(short p_index);
static void doSearchPhase			(void);
static void doArmySearch			(short p_ar, short p_city);
static void chooseScoutDestinationNearArmy		(short p_ar, short *p_xp, short *p_yp, short p_cx, short p_cy);
static void chooseScoutDestinationNearCity			(short p_ar, short *p_xp, short *p_yp, short p_cx, short p_cy);
static short tryCityAttackWithSearchArmy		(short p_ar);
static short scoreNearestHiddenCityProximity		(short p_x, short p_y);

/*------------------------------------------------------------*/
/* 	doExplorePhase : 970602
*/
void doExplorePhase(void)
{
	short k, cy, myCities = 0;
	short thisCity;

	if (! g.Options.fHiddenMap) return;

	clearPrintMatrix();
	l_line = 2;

	// make sure data is good
	updateHiddenStatus();

	l_hiddenCities = 0;
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner == g_currentPlayer) myCities++;
		if (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_HIDDEN) {
			l_hiddenCities++;
			thisCity = cy;
		}
	}
	checkAndFreeCurrentExplorers();
	if (! l_hiddenCities) {
		sprintf(tempStr, "Explored expose [%d]", g.AI_PD[g_currentPlayer].aexp.exposedMap); 
		setupPrintMatrix(l_line++, tempStr);
		if (! g.AI_PD[g_currentPlayer].aexp.exposedMap) {
			g.AI_PD[g_currentPlayer].aexp.exposedMap = TRUE;
			exposeMap(g_currentPlayer);
		}
		return;
	}

	g.AI_PD[g_currentPlayer].aexp.exposedMap = FALSE;
	l_maxExplorers = min(MAX_EXPLORE, myCities + 1);

	sprintf(tempStr, "In explore phase - hidden cities %d", l_hiddenCities); 
	setupPrintMatrix(l_line++, tempStr);
	//if (l_hiddenCities == 1) {
	//	sprintf(tempStr, "City %s (%d, %d)", g.City[thisCity].szName, 
	//		g.City[thisCity].nX, g.City[thisCity].nY); 
	//	setupPrintMatrix(l_line++, tempStr);
	//}

	for (k=0; k<l_maxExplorers; k++) {
		if (! recruitNewExplorer()) break;
	}

	if (! l_currentExplorers) return;

	doSearchPhase();

	//g.AI_PD[g_currentPlayer].adata.formVectors
//	#define MAX_EXPLORE 5
//typedef struct {
//	short explorer[MAX_EXPLORE];		// stores active exploring army
//	xBYTE city[MAX_EXPLORE];			// city explorer attached to
//	xBYTE info[MAX_EXPLORE];			// city explorer attached to
//} AI_EXPLORE_DATA;

	// check current armies and zero if not active and not ours
}

/*------------------------------------------------------------*/
/* 	checkAndFreeCurrentExplorers : 970603
*/
static void checkAndFreeCurrentExplorers(void)
{
	short k, ar, clearIt, pnum;

	l_currentExplorers = 0;
	for (k=MAX_EXPLORE; k--;) {
		if (! (ar = g.AI_PD[g_currentPlayer].aexp.explorer[k])) continue;
		clearIt = FALSE;
		if (g.Army[ar].bOwner != g_currentPlayer)	clearIt = TRUE;
		if (g.Army[ar].nX < 0)						clearIt = TRUE;
		if (g.Army[ar].bType == AT_HERO)			clearIt = TRUE;
#ifdef WARLORDS_3_DELUXE
		if (g.Army[ar].aiGrade)						clearIt = TRUE;
#else
		if (isArmyInAGradeStack(ar))				clearIt = TRUE;
#endif

		clearArmyTask(ar);
		if (clearIt) {
			g.AI_PD[g_currentPlayer].aexp.explorer[k] = 0;
			continue;
		}
		l_currentExplorers++;
	}
	sprintf(tempStr, "%d Explorers currently active", l_currentExplorers); 
	setupPrintMatrix(l_line++, tempStr);

	// get the 'old' matrix cleared and ready
	for (k=MAX_EXPLORE; k--;) {
		l_exp.explorer[k] = 0;
		l_exp.city[k] = MAX_CITIES;
	}
		// transpose the old legal explorers over
	pnum = 0;
	for (k=MAX_EXPLORE; k--;) {
		if (! g.AI_PD[g_currentPlayer].aexp.explorer[k]) continue;

		l_exp.explorer[pnum] = g.AI_PD[g_currentPlayer].aexp.explorer[k];
		pnum++;
	}
	// and zero the explorer matrix
	for (k=MAX_EXPLORE; k--;) {
		g.AI_PD[g_currentPlayer].aexp.explorer[k] = 0;
		g.AI_PD[g_currentPlayer].aexp.city[k] = MAX_CITIES;
	}
	// and zero for 'recruit' purposes
	l_currentExplorers = 0;
}

/*------------------------------------------------------------*/
/* 	recruitNewExplorer : 970603
*/
static short recruitNewExplorer(void)
{
	short k, ar, cy, temp, checkOk, garrisonNum, value = 0, newExp = 0;
	MAP *pmap;

	// only enough to find those cities
	if (l_currentExplorers >= l_hiddenCities) return FALSE;

	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer)	continue;	// mine
		if (g.Army[ar].aiTask)						continue;	// not doing anything
		if (g.Army[ar].nX < 0)						continue;	// not vectoring
		if (g.Army[ar].bType == AT_HERO)			continue;	// not hero
#ifdef WARLORDS_3_DELUXE
		if (g.Army[ar].aiGrade)						continue;	// not A Grade
#else
		if (isArmyInAGradeStack(ar))				continue;	// not A Grade
#endif
		// if already recruited then skip this one
		checkOk = FALSE;
		for (k=MAX_EXPLORE; k--;) {
			if (ar == g.AI_PD[g_currentPlayer].aexp.explorer[k]) {
				checkOk = TRUE;
				break;
			}
		}
		if (checkOk)								continue;
		// if in the garrison slot then don't take the army
		if ((cy = findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE)) != -1) {
			if (g.Army[ar].nX == g.City[cy].nX && g.Army[ar].nY == g.City[cy].nY + 1)
				continue;
			// if NO armies in the garrison slot then don't take
			garrisonNum = idealGarrison(cy);
			pmap = PMAPXY(g.City[cy].nX, g.City[cy].nY + 1);
			if (garrisonNum && ! pmap->fArmy) continue;
		}

		temp = 0;
		if (l_hiddenCities <= 10) {
			temp += scoreNearestHiddenCityProximity(g.Army[ar].nX, g.Army[ar].nY);
		}
		if (isArmyFlying(ar, g_currentPlayer)) temp += 100;
		// are you an 'old' explorer
		for (k=MAX_EXPLORE; k--;) {
			if (ar == l_exp.explorer[k]) {
				temp += 20;
				break;
			}
		}
		// are you an official 'scout' for this side
		if (g.Army[ar].bType == g.AI_PD[g_currentPlayer].searcher) 
			temp += 50;
		// and get the toughest ones
		temp += getArmyValue(g.Army[ar].bType, FALSE);

		if (temp > value) {
			value = temp;
			newExp = ar;
		}
	}

	if (! newExp) return FALSE;

	//sprintf(tempStr, "***** %d", scoreNearestHiddenCityProximity(g.Army[newExp].nX, g.Army[newExp].nY));
	//setupPrintMatrix(l_line++, tempStr);
	g.AI_PD[g_currentPlayer].aexp.explorer[l_currentExplorers] = newExp;
	g.AI_PD[g_currentPlayer].aexp.city[l_currentExplorers] = MAX_CITIES;

	cy = findCityAt(g.Army[newExp].nX, g.Army[newExp].nY, FALSE);
	sprintf(tempStr, "%d Explorers recruited - Army %d (%d, %d) - %s City %s", 
		l_currentExplorers, newExp, g.Army[newExp].nX, g.Army[newExp].nY,  
		g.ArmyData.Army[g_currentPlayer][g.Army[newExp].bType].szName,
		cy == -1 ? "" : g.City[cy].szName); 
	setupPrintMatrix(l_line++, tempStr);
	//printWaitOrEvent(2000);

	l_currentExplorers++;
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	scoreNearestHiddenCityProximity : 970603
*/
static short scoreNearestHiddenCityProximity(short p_x, short p_y)
{
	short cy, temp, dist = 10000;

	for (cy=g.nMaxCities; cy--;) {
		if (! (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_HIDDEN)) continue;

		temp = truncatedEuclideanTileDistance(p_x, p_y, g.City[cy].nX, g.City[cy].nY);
		if (temp < dist) {
			dist = temp;
		}
	}

	return dist == 10000 ? 0 : 500 - 2*dist;
}

/*------------------------------------------------------------*/
/* 	allocateHiddenCities : 970603
*/
static void assignHiddenCityToExplorer(short p_index)
{
	short ar, j, xp, yp, xq, yq, temp, value, city, checkOk;

	if (! (ar = g.AI_PD[g_currentPlayer].aexp.explorer[p_index])) return;

	updateHiddenStatus();

	xp = g.Army[ar].nX;
	yp = g.Army[ar].nY;
	// and check those hidden cities
	value = 0;
	city = -1;
	for (short cy=g.nMaxCities; cy--;) {
		if (! (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_HIDDEN)) continue;

		// not if it is already chosen
		checkOk = FALSE;
		for (j=MAX_EXPLORE; j--;) {
			if (cy == g.AI_PD[g_currentPlayer].aexp.city[j]) {
				checkOk = TRUE;
				break;
			}
		}
		if (checkOk) continue;

		xq = g.City[cy].nX;
		yq = g.City[cy].nY;
		temp = 500 - truncatedEuclideanTileDistance(xp, yp, xq, yq);
		temp += xDice(1, 20, 0);
		if (! isHostileToCurrentAI(g.City[cy].bOwner)) temp += 10;

		if (temp > value) {
			value = temp;
			city = cy;
		}
	}
	if (city == -1) {
		g.AI_PD[g_currentPlayer].aexp.explorer[p_index] = 0;
	} else {
		g.AI_PD[g_currentPlayer].aexp.city[p_index] = (xBYTE)city;
		sprintf(tempStr, "Army %d allocated City %s", 
			g.AI_PD[g_currentPlayer].aexp.explorer[p_index], g.City[city].szName);  
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	doSearchPhase : 970603
*/
static void doSearchPhase(void)
{
	short k, ar, city, scan;

	for (k=0; k<MAX_EXPLORE; k++) {
		if (! (ar = g.AI_PD[g_currentPlayer].aexp.explorer[k])) continue;

		// allocate hidden cities to each explorer
		assignHiddenCityToExplorer(k);
		city = g.AI_PD[g_currentPlayer].aexp.city[k];
		if (city == MAX_CITIES) continue;

		selectSingleArmyForAIAction(ar);
		scan = 0;
		for (;;) {
			if (tryCityAttackWithSearchArmy(ar))
				break;
			doArmySearch(ar, city);

			if (g.Army[ar].bMoveMax <= 8 || (g.Army[ar].bMoveMax > 8 && g.Army[ar].bMoveLeft < 5)) 
				break;
			if (scan++ != 0) break;
		}
	}
}

/*------------------------------------------------------------*/
/* 	doArmySearch : 970603
*/
static void doArmySearch(short p_ar, short p_city)
{
	short xp, yp, dist, scan;

	xp = g.Army[p_ar].nX;
	yp = g.Army[p_ar].nY;
	dist = truncatedEuclideanTileDistance(xp, yp, g.City[p_city].nX, g.City[p_city].nY);

	if (dist >= 15) {
		chooseScoutDestinationNearCity(p_ar, &xp, &yp, g.City[p_city].nX, g.City[p_city].nY);
		scan = FALSE;
	} else {
		chooseScoutDestinationNearArmy(p_ar, &xp, &yp, g.City[p_city].nX, g.City[p_city].nY);
		scan = TRUE;
	}

	sprintf(tempStr, "*** Scan [%d] Army %d at (%d, %d) to (%d, %d) City (%d, %d) %s", 
		scan, p_ar, g.Army[p_ar].nX, g.Army[p_ar].nY,
		xp, yp, g.City[p_city].nX, g.City[p_city].nY, g.City[p_city].szName); 
	setupPrintMatrix(l_line++, tempStr);
	printWaitOrEvent(2000);

	if (xp == g.Army[p_ar].nX && yp == g.Army[p_ar].nY) return;

	setGroupTask(ATASK_SEARCHING, NULL, NULL, NULL);
	moveArmy(xp, yp, FALSE);
}

#define SEARCH_RADIUS	20

/*------------------------------------------------------------*/
/* 	scanSearchMap : 970603
*/				 
static void chooseScoutDestinationNearArmy(short p_ar, short *p_xp, short *p_yp, short p_cx, short p_cy)
{
	short fX, fY, xq, yq, cost, hiddenNum, dist, temp, value = 0;
	short fromX = g.City[g.Army[p_ar].aiCity].nX;
	short fromY = g.City[g.Army[p_ar].aiCity].nY;
	short armysMaxMove = g.Army[gCurrent[g_currentPlayer].nArmy].bMoveMax;
	short searchRadius  = SEARCH_RADIUS;
	short burstOPs		= max(20, 2*armysMaxMove);

	computeSelectedGroupReachableCosts(burstOPs);
	fX = g.Army[p_ar].nX;
	fY = g.Army[p_ar].nY;

	// now we scan around that location looking for the best point to go to
	for (xq=fX-searchRadius; xq<fX+searchRadius; xq++)
	for (yq=fY-searchRadius; yq<fY+searchRadius; yq++) {
		if (xq < 0 || yq < 0 || xq >= gMapHdr.nWidth || yq >= gMapHdr.nHeight)
			continue;

		// now only if legal terrain - could make it in 1 move
		if (! (cost = getMapCost(g_currentPlayer, xq, yq)))
			continue;

		// add up the number of 'black' areas that surround this point
		hiddenNum = 0;
		for (short xk=xq-2; xk<=xq+2; xk++)
		for (short yk=yq-2; yk<=yq+2; yk++) {
			if (xk < 0 || yk < 0 || xk >= gMapHdr.nWidth || yk >= gMapHdr.nHeight)
				continue;
			if (! (PMAPXY(xk,yk)->bSideSeen & (0x01 << g_currentPlayer)))
				hiddenNum++;
		}
		// and the distance to the 'hidden' city
		dist = truncatedEuclideanTileDistance(xq, yq, p_cx, p_cy);
		if (dist < 6) dist = 6;

		// go to the point that has the most hidden areas and is close to the 'hidden' city
		temp = 2*hiddenNum + (200 - dist) + xDice(1, 10, 0);
		//temp = xDice(1, 10, 0) + dist1*2 + dist2 + hiddenNum*1;
		// no longer used
		//temp += 100 - 2*min(50, (xxx = distanceCurrentSearchers(xq, yq)));
		if (value < temp)
			{ value = temp; *p_xp = xq; *p_yp = yq; }

		if (p_ar == -13333) {
		sprintf(tempStr, "Searching army %d (%d, %d) hidden %d dist %d value %d to (%d, %d) [%d]", 
			p_ar, xq, yq, hiddenNum, dist, temp, *p_xp, *p_yp, value); 
		setupPrintMatrix(17, tempStr);
		printWaitOrEvent(2000);
		}
	}
}

/*------------------------------------------------------------*/
/* 	chooseScoutDestinationNearCity : 970603
*/				 
static void chooseScoutDestinationNearCity(short p_ar, short *p_xp, short *p_yp, short p_cx, short p_cy)
{
	short fX, fY, xq, yq, cost, hiddenNum, dist, temp, value = 0;
	short fromX = g.City[g.Army[p_ar].aiCity].nX;
	short fromY = g.City[g.Army[p_ar].aiCity].nY;
	short armysMaxMove = g.Army[gCurrent[g_currentPlayer].nArmy].bMoveMax;
	short searchRadius  = SEARCH_RADIUS;
	short burstOPs		= 100;

	computeSelectedGroupReachableCosts(burstOPs);
	fX = p_cx;
	fY = p_cy;
	*p_xp = fX; 
	*p_yp = fY;
	// now we scan around the hidden city looking for ways to see it
	for (xq=fX-searchRadius; xq<fX+searchRadius; xq++)
	for (yq=fY-searchRadius; yq<fY+searchRadius; yq++) {
		if (xq < 0 || yq < 0 || xq >= gMapHdr.nWidth || yq >= gMapHdr.nHeight)
			continue;

		// now only if legal terrain - could make it in 1 move
		if (! (cost = getMapCost(g_currentPlayer, xq, yq)))
			continue;

		// add up the number of 'black' areas that surround this point
		hiddenNum = 0;
		for (short xk=xq-2; xk<=xq+2; xk++)
		for (short yk=yq-2; yk<=yq+2; yk++) {
			if (xk < 0 || yk < 0 || xk >= gMapHdr.nWidth || yk >= gMapHdr.nHeight)
				continue;
			if (! (PMAPXY(xk,yk)->bSideSeen & (0x01 << g_currentPlayer)))
				hiddenNum++;
		}
		// and the distance to the 'hidden' city
		dist = truncatedEuclideanTileDistance(xq, yq, p_cx, p_cy);
		//if (dist < 6) dist = 6;

		// go to the point that has the most hidden areas and is close to the 'hidden' city
		temp = hiddenNum + (200 - dist) + xDice(1, 4, 0);
		//temp = xDice(1, 10, 0) + dist1*2 + dist2 + hiddenNum*1;
		// no longer used
		//temp += 100 - 2*min(50, (xxx = distanceCurrentSearchers(xq, yq)));
		if (value < temp)
			{ value = temp; *p_xp = xq; *p_yp = yq; }

		if (p_ar == -13333) {
		sprintf(tempStr, "Searching army %d (%d, %d) hidden %d dist %d value %d to (%d, %d) [%d]", 
			p_ar, xq, yq, hiddenNum, dist, temp, *p_xp, *p_yp, value); 
		setupPrintMatrix(17, tempStr);
		printWaitOrEvent(2000);
		}
	}
}

/*------------------------------------------------------------*/
/* 	tryCityAttackWithSearchArmy : 970603
*/				 
static short tryCityAttackWithSearchArmy(short p_ar)
{
	short cy, tx, ty, testCombat, bestCity, bestOps;
	short scan, enemy = mostHatedPlayer();


	//l_line = 2;
	//clearPrintMatrix();
	//sprintf(tempStr, "****** Test for attack city ******");
	//setupPrintMatrix(l_line++, tempStr);
	for (scan=5; scan--;) {
		computeSelectedGroupReachableCosts(g.Army[p_ar].bMoveMax);

		bestCity = -1;
		bestOps = 10000;
		for (cy=0; cy<g.nMaxCities; cy++) {
			short xp, yp, sea, xq, yq, ops;

			if (g.City[cy].bLevel == 0) continue;
			if (g.City[cy].bOwner != enemy && ! isHostileToCurrentAI(g.City[cy].bOwner)) continue;
			if ((g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_HIDDEN) && 
				! isCityObserved(cy, g_currentPlayer)) continue; 

			xp = g.City[cy].nX;
			yp = g.City[cy].nY;
			if (! lowestMpAroundCity(cy, &xq, &yq, &sea, &ops, g_currentPlayer)) continue;

			testCombat = estimateCombatWinPercentage(g.City[cy].nX, g.City[cy].nY);
			// treachory no use unless successful
			if (testCombat < 95 && ! isHostileToCurrentAI(g.City[cy].bOwner))
				continue;
			if (testCombat >= 80 && 100 - testCombat + ops < bestOps) {
				bestOps = 100 - testCombat + ops;
				tx = xq;
				ty = yq;
				bestCity = cy;
			}

			//sprintf(tempStr, "Test City %d %s combat %d ops [%d] best %d %s [%d]",
			//	cy, g.City[cy].szName, testCombat, ops, bestCity, g.City[bestCity].szName, bestOps);
			//setupPrintMatrix(l_line++, tempStr);
		}

		if (bestCity == -1) return FALSE;

		setGroupTask(ATASK_CITY_DIRECT, bestCity, NULL, NULL);
		short toX = g.City[bestCity].nX;
		short toY = g.City[bestCity].nY;
		// and modify to the closest corner
		adjustCityTargetForApproach(g.Army[p_ar].nX, g.Army[p_ar].nY, &toX, &toY);
		sprintf(tempStr, "Search Army %d capture City (%d, %d) %d %s",
			p_ar, toX, toY, bestCity, bestCity == -1 ? "" : g.City[bestCity].szName);
		setupPrintMatrix(l_line++, tempStr);
		for (short k=0; k<MAXGROUP; k++) {
			short ar;
			if (! (ar = gCurrent[g_currentPlayer].nGroup[k])) continue;
			sprintf(tempStr, "Army %d in group", ar);
			setupPrintMatrix(l_line++, tempStr);
		}
		printWaitOrEvent(2000);
		//toX--; 
		//toY++;

		moveArmy(toX, toY, FALSE);

		// do we stop searching
		if (g.City[bestCity].bOwner != g_currentPlayer) return TRUE;
		if (! g.Army[p_ar].fUsed) return TRUE;
		if (g.Army[p_ar].bMoveMax <= 8 || (g.Army[p_ar].bMoveMax > 8 && g.Army[p_ar].bMoveLeft < 5))
			return TRUE;
		// 25% chance of staying
		if (idealGarrison(cy) && xDice(1, 4, 0) != 1) return TRUE;
		// no we can continue
		selectSingleArmyForAIAction(p_ar);
	}

	return FALSE;
}

// end of AIEXPLORE.CPP