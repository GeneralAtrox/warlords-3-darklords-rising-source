/*-----------------------[ WARLORDS III ]-----------------------
AISEARCH.CPP	970103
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
#include "game/ai/ai_neutral_cities.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_status.h"

#define SEARCH_NULL	0
#define SEARCH_CITY	1
#define SEARCH_SITE	2		// not used at the moment....maybe
#define SEARCH_RADIUS	10


static short l_line;

static void updateHiddenCityFlag	(short p_cy, short p_side);
#ifndef WARLORDS_3_DELUXE
static short issueSearchArmyMoveOrAttack	(short p_ar, short p_cy, short p_extend);
static short scanSearchMap			(short p_ar, short *p_xp, short *p_yp, short *p_isNeutral, short *p_nx, short *p_ny, short p_extend);
static short scoreNearbySearchArmyConcentration(short p_x, short p_y);
static short attackThisCity			(short p_ar);
#endif
/*------------------------------------------------------------*/
/* 	updateHiddenStatus : 970116
*/
void updateHiddenStatus(void)
{
	short cy;

	if (! g.Options.fHiddenMap) return;

	for (cy=g.nMaxCities; cy--;) {
		if (! (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_HIDDEN)) continue;
		updateHiddenCityFlag(cy, g_currentPlayer);
	}
}

/*------------------------------------------------------------*/
/* 	updateHiddenCityFlag : 970116
*/				 
static void updateHiddenCityFlag(short p_cy, short p_side)
{
	short isSeen = isCityObserved(p_cy, p_side);

	// let's expose this one
	if (isSeen) {
		g.AI_PD[g_currentPlayer].cityFlags[p_cy] &= ~CF_HIDDEN;
		sprintf(tempStr, "City %d '%s' has been exposed to player %d",
			p_cy, g.City[p_cy].szName, p_side);
		setupPrintMatrix(0, tempStr);
		printWaitOrEvent(2000);
	}
}

/*------------------------------------------------------------*/
/* 	isCityObserved : 970213
*/				 
short isCityObserved(short p_cy, short p_side)
{
	short x, y, xk, yk, seen, isSeen = FALSE;
	MAP *pmap;

	if (! g.Options.fHiddenMap) return TRUE;

	x = g.City[p_cy].nX;
	y = g.City[p_cy].nY;
	for (xk=x-1; xk<=x+2; xk++)
		for (yk=y-1; yk<=y+2; yk++) {
			pmap = PMAPXY(xk,yk);
			seen = (pmap->bSideSeen & (0x01 << p_side)) ? TRUE : FALSE;
			if (seen) isSeen = TRUE;
	}
	return isSeen;
}

/*------------------------------------------------------------*/
/* 	updateCityStatus : 970116
	determines whether CS_SEARCH or CS_NEUTRAL should be allocated to cities
	if neither leaves as CS_GARRISON or higher
*/				 
void updateCityStatus(void)
{
	static short count = 2;
	short k, cy, ty, numNeutral, numHidden, neutralsLeft, myCities;
	//xBYTE nlink[MAX_LINK];

	if (g.Options.fHiddenMap) updateHiddenStatus();

	neutralsLeft = 0;
	myCities = 0;
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner == NO_OWNER) neutralsLeft++;
		if (g.City[cy].bOwner == g_currentPlayer) myCities++;
	}
	// NOTE: the immediate function of searching is to get those close by cities that can 
	// be captured - after that a designated city will be CS_MAIN_SEARCH that will produce and
	// send out search armies to the world at large
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (g.AI_PD[g_currentPlayer].cityStatus[cy] > CYS_ACTIVE) continue;

		numNeutral = numHidden = 0;
		for (k=0; k<MAX_LINKS; k++) {
			if ((ty = g_AIMatrix.link[cy][k].linkCity) == MAX_CITIES) continue;
			if (g.City[ty].bLevel == 0) continue;
			// only look for those cities that we are planning to capture
			if (! isLinkedNeutralCityEligible(cy, k, TRUE)) continue;
			//sprintf(tempStr, "City %d '%s' (%d) and hidden %d neutral %d",
			//	ty, g.City[ty].szName, myNeutralLinkCity(cy, k, TRUE),
			//	g.AI_PD[g_currentPlayer].cityFlags[ty] & CF_HIDDEN,
			//	g.City[ty].bOwner == NO_OWNER);
			//if (cy == 49) setupPrintMatrix(count++, tempStr);

			// if it is hidden then we have to search for it
			if (g.Options.fHiddenMap && (g.AI_PD[g_currentPlayer].cityFlags[ty] & CF_HIDDEN)) {
				numHidden++;
				continue;
			}
			// else 'tab' it as a neutral to be taken
			if (g.City[ty].bOwner == NO_OWNER) {
				sprintf(tempStr, "City %d '%s' is neutral [%d, %d]",
					ty, g.City[ty].szName, neutralsLeft, myCities);
				setupPrintMatrix(count++, tempStr);
				if (myCities >= 6 || myCities < neutralsLeft)
					numNeutral++;
			}
		}
		if (numHidden)
			g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_SEARCH;
		else if (numNeutral && g.AI_PD[g_currentPlayer].cityStatus[cy] < CYS_ACTIVE)
			g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_NEUTRAL;

		{
		sprintf(tempStr, "City %d '%s' has staus %d hidden %d neutral %d",
			cy, g.City[cy].szName, g.AI_PD[g_currentPlayer].cityStatus[cy], numHidden, numNeutral);
		setupPrintMatrix(count++, tempStr);
		//printWaitOrEvent(2000);
		}
	}
}

#ifndef WARLORDS_3_DELUXE
/*------------------------------------------------------------*/
/* 	moveThisSearchArmy : 970123
*/				 
void moveThisSearchArmy(short p_ar, short p_cy)
{
	// just test this for the moment
	//if (! (p_ar == 111 || p_ar == 113)) return;

	return;

	selectSingleArmyForAIAction(p_ar);
	if (! issueSearchArmyMoveOrAttack(p_ar, p_cy, FALSE)) {
		// lets extend the move and if that fails then hand to rescue
		if (! issueSearchArmyMoveOrAttack(p_ar, p_cy, TRUE)) {
			// hand over to the rescue routines
			setGroupTask(ATASK_WAITING, NULL, NULL, NULL);
			if (gCurrent[g_currentPlayer].nArmy)
				ccDeselectCurrentGroup(g_currentPlayer);
		}
	}

#if 0
	short k, armies[MAXGROUP];
	short ox, oy, oTimes;

	for (k=MAXGROUP; k--;) armies[k] = -1;
	armies[0] = ar;

	// now choose a destination for these guys
	// and lets set this right
	setArmyGroup(armies, TO_COORD, NULL, AF_SEARCH);
	oTimes = f.army[ar].MoveLeft/5 + 1;
	while (f.army[ar].MoveLeft >= 2) {
		ox = f.army[ar].X;
		oy = f.army[ar].Y;
		moveThisSearchArmy2(ar, cy);
		if (gBailOut)
			break;
		if ((ox == f.army[ar].X && oy == f.army[ar].Y) ||
			 f.army[ar].MoveLeft < 4 || ! oTimes ||
		 ! (f.army[ar].Flags & AF_SEARCH)) break;

		oTimes--;
	}
#endif
}

/*------------------------------------------------------------*/
/* 	issueSearchArmyMoveOrAttack : 970124
*/				 
static short issueSearchArmyMoveOrAttack(short p_ar, short p_cy, short p_extend)
{
	short xp, yp, isNeutral, nx, ny;
	short acy = g.Army[p_ar].aiCity;

	if (! scanSearchMap(p_ar, &xp, &yp, &isNeutral, &nx, &ny, p_extend)) return FALSE;

	// lets test to see if we can attack a city
	if (! p_extend) {
		if (attackThisCity(p_ar)) {

			return TRUE;
		}
	}

	// and move the guy
	if (isNeutral == SEARCH_NULL) {
		sprintf(tempStr, "Moving Search army %d from city %d, %s to (%d, %d)", p_ar, 
			acy, g.City[acy].szName, xp, yp);
		setupPrintMatrix(16, tempStr);
		printWaitOrEvent(2000);
		setGroupTask(ATASK_SEARCHING, NULL, NULL, NULL);
		moveArmy(xp, yp, FALSE);
	}
	return TRUE;

#if 0
	//setGroupTask(TASK_TO_COORD, ncy, NULL, NULL);
	short xp, yp, isNeutral, nx, ny, k;

	// there's only one so lets keep this one
	if (AI_ScanSearchMap(ar, &xp, &yp, &isNeutral, &nx, &ny)) {
		if (isNeutral == SEARCH_NULL ||
				(isNeutral == SEARCH_CITY && ! neutralOk(ar, nx, ny)) ||
				(isNeutral == SEARCH_SITE && ! specialOk(ar, nx, ny)))
			if (!gBailOut)
				// and move it right away!!! - then quit it
				moveSearchArmyTo(ar, xp, yp);
	} else {
		if (armyData[f.army[ar].Type].flyer && AI_ScanSearchCity(ar, &xp, &yp))
			// and move it right away!!! - then quit it
			moveSearchArmyTo(ar, xp, yp);
		else {
			short toCy;
			char movingTo[MAX_CITIES];
			// do we cheat a little bit here
			for (k=MAX_CITIES; k--;) movingTo[k] = 0;
			if (cy != -1 &&
					(toCy = NeutralCityWait(cy, movingTo)) != NOT_SELECTED)
				moveSearchArmyTo(ar, g.city[toCy].X, g.city[toCy].Y);
			else {
				// hand it over to the pick up system to handle
				f.army[ar].ToWhat 	 = TO_NULL;
				f.army[ar].ToNum 		 = 0;
				f.army[ar].Flags 		&= ~AF_SEARCH;
				f.army[ar].OrderToX 	 = f.army[ar].OrderToY = -1;
				f.army[ar].Group 		 = 0;
				if (f.army[ar].X != -1)
					ccUpdateArmy(&f.army[ar]);
			}
		}
	}
#endif
}

/*------------------------------------------------------------*/
/* 	scanSearchMap : 970124
*/				 
static short scanSearchMap(short p_ar, short *p_xp, short *p_yp, short *p_isNeutral, short *p_nx, short *p_ny, short p_extend)
{
	short fX, fY, goForIt = FALSE;
	short xq, yq, cost, hiddenNum, dist1, dist2, temp, value = 0, xxx;
	short fromX = g.City[g.Army[p_ar].aiCity].nX;
	short fromY = g.City[g.Army[p_ar].aiCity].nY;
	short armysMaxMove = g.Army[gCurrent[g_currentPlayer].nArmy].bMoveMax;
	short searchRadius  = p_extend ? SEARCH_RADIUS*4 : SEARCH_RADIUS;
	short burstOPs		= p_extend ? 100 : max(20, 2*armysMaxMove);

	*p_isNeutral = SEARCH_NULL;

	// now create a 'burst' radius
	// and burst it out to the units maximum movement (or 10 whichever is greater)
	// XTBD - should this be player '0' to conserve memory - what about the move routines
	//doBurst(g_currentPlayer, fX, fY, moveMax, status, bonus);
	computeSelectedGroupReachableCosts(burstOPs);
	fX = g.Army[gCurrent[g_currentPlayer].nArmy].nX;
	fY = g.Army[gCurrent[g_currentPlayer].nArmy].nY;

	// now we scan around that location looking for the best point to go to
	for (xq=fX-searchRadius; xq<fX+searchRadius; xq++)
	for (yq=fY-searchRadius; yq<fY+searchRadius; yq++) {
		if (xq < 0 || yq < 0 || xq >= gMapHdr.nWidth || yq >= gMapHdr.nHeight)
			continue;

		// is there a nearby neutral we should look at
		//if (g.TerrainType[MapType(f.map[yq][xq])] == TT_CITY &&
		//	 MapOwner(f.map[yq][xq]) != g.PlayerTurn)
		//		AI_ScanTestCity(ar, xq, yq, isNeutral, nx, ny);
		// now only if legal terrain - could make it in 1 move
		if (! (cost = getMapCost(g_currentPlayer, xq, yq)))
			continue;
#if 0
		// this is only if a hero is the searching army
		// is there a nearby special site that we can look at
		//if (g.TerrainType[MapType(f.map[yq][xq])] == TT_SPECIAL)
		//	AI_ScanTestSite(ar, xq, yq, isNeutral, nx, ny);
#endif
		if (PMAPXY(xq,yq)->bSideSeen & (0x01 << g_currentPlayer)) continue;
		// add up the number of 'black' areas that surround this point
		hiddenNum = 0;
		for (short xk=xq-2; xk<=xq+2; xk++)
		for (short yk=yq-2; yk<=yq+2; yk++) {
			if (xk < 0 || yk < 0 || xk >= gMapHdr.nWidth || yk >= gMapHdr.nHeight)
				continue;
			if (! (PMAPXY(xk,yk)->bSideSeen & (0x01 << g_currentPlayer)))
				hiddenNum++;
		}
		if (hiddenNum < 2) continue;
		dist1 = truncatedEuclideanTileDistance(xq, yq, fX, fY);
		dist2 = truncatedEuclideanTileDistance(xq, yq, fromX, fromY);
		temp = xDice(1, 10, 0) + dist1*2 + dist2 + hiddenNum*1;
		// if (cost <= armysMaxMove + 10) temp += 20;
		temp += 100 - 2*min(50, (xxx = scoreNearbySearchArmyConcentration(xq, yq)));
		if (value < temp)
			{ value = temp; *p_xp = xq; *p_yp = yq; goForIt = TRUE; }

		if (p_ar == -13333) {
		sprintf(tempStr, "Searching army %d origin %d (%d, %d) hidden %d value %d to (%d, %d) [%d]", 
			p_ar, g.Army[p_ar].aiCity, xq, yq, hiddenNum, temp, *p_xp, *p_yp, value); 
		setupPrintMatrix(17, tempStr);
		printWaitOrEvent(2000);
		}
	}
	sprintf(tempStr, "scanSearchMap army %d - result (%d, %d) [%d] xxx %d", 
		p_ar, *p_xp, *p_yp, goForIt, xxx); 
	setupPrintMatrix(17, tempStr);
	printWaitOrEvent(2000);

#if 0
	short xq, yq, xk, yk, goForIt = FALSE;
	short x = f.army[ar].X;
	short y = f.army[ar].Y;
	short fromx = g.city[f.army[ar].Origin].X;
	short fromy = g.city[f.army[ar].Origin].Y;
	short value = 0, temp, temp1;
	short goNaval = (f.army[ar].Flags & AF_BOAT)  ? TRUE : FALSE;
	short searchRadius = 5;

	*isNeutral = SEARCH_NULL;
	// 25% chance of a city searcher going naval straight away
	if (! xDice(1,4,-1) && g.TerrainType[MapType(f.map[y][x])] == TT_CITY &&
		 inPortCity(x, y) && f.army[ar].Type != AT_HERO)
			goNaval = TRUE;
	for (xq=x-searchRadius; xq<x+searchRadius; xq++)
		for (yq=y-searchRadius; yq<y+searchRadius; yq++)
			{
			short dist1, dist2, bonus, tern;
			if (xq < 0 || yq < 0 || xq >= MAP_X_MAX || yq >= MAP_Y_MAX)
				continue;

			// is there a nearby neutral city that we can look at
			if (g.TerrainType[MapType(f.map[yq][xq])] == TT_CITY &&
				 MapOwner(f.map[yq][xq]) != g.PlayerTurn)
					AI_ScanTestCity(ar, xq, yq, isNeutral, nx, ny);
			// is there a nearby special site that we can look at
			if (g.TerrainType[MapType(f.map[yq][xq])] == TT_SPECIAL)
					AI_ScanTestSite(ar, xq, yq, isNeutral, nx, ny);

			if (g.TerrainType[MapType(f.map[yq][xq])] == TT_CITY) continue;
			if (GroupStatus != GROUP_FLY && ! mapdata[yq][xq].Road &&
				! (GroupBonus & BONUS_HILLS) &&
				g.TerrainType[MapType(f.map[yq][xq])] == TT_HILL) continue;
			if (mapdata[yq][xq].fSeen) continue;
			// illegal ALL searchers
			if (! mapdata[yq][xq].Road && AllMoveCost[g.TerrainType[MapType(f.map[yq][xq])]] == 7)
				continue;
			// illegal for non fliers
			if (GroupStatus != GROUP_FLY &&
				 ! AllMoveCost[g.TerrainType[MapType(f.map[yq][xq])]]) continue;
			// add up the number of 'black' areas that surround this point
			temp1 = 0;
			for (xk=xq-1; xk<=xq+1; xk++)
				for (yk=yq-1; yk<=yq+1; yk++)
					{
					// short cost;

					if (xk < 0 || yk < 0 || xk >= MAP_X_MAX || yk >= MAP_Y_MAX)
						continue;
					if (! mapdata[yk][xk].fSeen) temp1++;
					}
			if (temp1 < 2) continue;
			bonus = 0;
			tern = g.TerrainType[MapType(f.map[yq][xq])];
			if (goNaval)
				{
				if (tern == TT_WATER || tern == TT_SHORE)
					bonus += 200;
				}
			else
				{
				if (! (tern == TT_WATER || tern == TT_SHORE))
					{
					if (tern != TT_HILL) bonus += 100;
				if (mapdata[yq][xq].Road) bonus += 200;
					}
				}
			// get a value for this point
			dist1 = truncatedEuclideanTileDistance(xq, yq, x, y);
			dist2 = truncatedEuclideanTileDistance(xq, yq, fromx, fromy);
			temp = xDice(1, 10, 0) + dist1*2 + dist2 + temp1*10 + bonus;
			// naval craft get a stronger go away from home value
			if (goNaval && bonus) temp += min(50, dist2)*10;
			if (value < temp)
				{ value = temp; *xp = xq; *yp = yq; goForIt = TRUE; }
			}
#endif
	return goForIt;
}

/*------------------------------------------------------------*/
/* 	scoreNearbySearchArmyConcentration : 970124
*/				 
static short scoreNearbySearchArmyConcentration(short p_x, short p_y)
{
	short ar, temp, value = 0;

	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask != ATASK_SEARCHING) continue;

		temp = truncatedEuclideanTileDistance(g.Army[ar].nX, g.Army[ar].nY, p_x, p_y);
		if (temp >= 15) continue;
		value += (30 - 2*temp);
		//if (temp < dist) dist = temp;
	}
	return value;
}

/*------------------------------------------------------------*/
/* 	attackThisCity : 970312
*/				 
static short attackThisCity(short p_ar)
{
	short cy, tx, ty, testCombat, bestCity = -1, bestOps = 10000;

	l_line = 2;
	clearPrintMatrix();
	sprintf(tempStr, "****** Test for attack city ******");
	setupPrintMatrix(l_line++, tempStr);

	for (cy=0; cy<g.nMaxCities; cy++) {
		short xp, yp, sea, xq, yq, ops;

		if (g.City[cy].bLevel == 0) continue;
		if (! isHostileToCurrentAI(g.City[cy].bOwner)) continue;

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (! lowestMpAroundCity(cy, &xq, &yq, &sea, &ops, g_currentPlayer)) continue;

		testCombat = estimateCombatWinPercentage(g.City[cy].nX, g.City[cy].nY);
		if (testCombat >= 75 && 100 - testCombat + ops < bestOps) {
			bestOps = 100 - testCombat + ops;
			tx = xq;
			ty = yq;
			bestCity = cy;
		}

		sprintf(tempStr, "Test City %d %s combat %d ops [%d] best %d %s [%d]",
			cy, g.City[cy].szName, testCombat, ops, bestCity, g.City[bestCity].szName, bestOps);
		setupPrintMatrix(l_line++, tempStr);
	}

	sprintf(tempStr, "Neutral Army %d ordered to capture City %d %s",
		p_ar, bestCity, bestCity == -1 ? "" : g.City[bestCity].szName);
	setupPrintMatrix(l_line++, tempStr);
	printWaitOrEvent(2000);
	if (bestCity == -1) return FALSE;

	setGroupTask(ATASK_CITY_DIRECT, bestCity, NULL, NULL);
	short toX = g.City[bestCity].nX;
	short toY = g.City[bestCity].nY;
	// and modify to the closest corner
	adjustCityTargetForApproach(g.Army[p_ar].nX, g.Army[p_ar].nY, &toX, &toY);
	moveArmy(toX, toY, FALSE);
	return TRUE;
}

#endif

// end of AISEARCH.CPP