/*-----------------------[ WARLORDS III ]-----------------------
AIMATIRX.CPP	970103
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
#include "game/ai/ai_matrix.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_debug_display.h"

#define QUADRANT_MAX 5
#define QUADRANT_TOP_LEFT		0
#define QUADRANT_TOP_RIGHT		1
#define QUADRANT_BOTTOM_RIGHT	2
#define QUADRANT_BOTTOM_LEFT	3
#define QUADRANT_ILLEGAL		4

#define NORMAL_SCAN_OPS		50
#define EXTENDED_SCAN_OPS	100
#define DESPERATE_SCAN_OPS	400

#define MAX_TEMP_LINKS 20
static short  l_tempLinkValues[MAX_TEMP_LINKS];
static AILink l_tempLink[MAX_TEMP_LINKS];
static AILink nullLink = {MAX_CITIES, 0, 0, };

static short l_line;

// WARLORDS 3 DELUXE now accept links to and from razed cities

static short l_currentPlayer = 0;	// Use the AI/Sirian database for calculating data
static void togglePathfindingCityOwnerOverride	(short p_x, short p_y, short p_restore);
static short buildConnectCities			(short p_cy, short p_moveType);
static short getTempLinkIndex			(short p_cy);
static void clearTempLinks				(void);
static void evaluateTempLinks			(void);
static void buildLinksForCity			(short p_cy);
static void allocateInitialClaimCities	(void);
static void chooseClaimCity				(short p_player);
static void initPlayerData				(void);
static void checkLinkUpForAllCities		(void);
static void joinCityWithCity			(short p_from, short p_to, short p_x, short p_y, short p_ods);
static void printLinksToDebug			(void);

static void initRuins					(void);
static short nearestCityToRuins			(short p_x, short p_y, short *p_city, short *p_ops);

static void testPathway					(short *p_x, short *p_y, short p_toX, short p_toY);

/*------------------------------------------------------------*/
/* 	initMapMatrix : 961121
*/
void initMapMatrix(void)
{
	short k, cy, xp, yp;
	short scanOPs;

	g_AIMatrix.matrixActive = TRUE;
	g_AIMatrix.scenarioCities = 0;
	g_AIMatrix.scenarioRazedCities = 0;
	setNoHiddenEffect(TRUE);

	// initialise the matrix
	//setupPrintMatrix(0, "Start the calculation");
	//printWaitOrEvent(2000);
	// first 'initialise the matrix'
	for (cy=MAX_CITIES; cy--;) {
		for (k=MAX_LINKS; k--;) {
			g_AIMatrix.link[cy][k].linkCity = MAX_CITIES;
		}
	}

	// calculate the links to other cities
	for (cy=0;cy<g.nMaxCities;cy++) {
		//// Now accept links to razed cities
		////if (g.City[cy].bLevel == 0) continue;
		//gSage.xSystemTask();
		//printWaitOrEvent(1);
		xp = g.City[cy].nX;
		yp = g.City[cy].nY;

#ifdef DO_PRINTOUT
//#if 1
		sprintf(tempStr, "%2d Check City %2d (%2d, %2d) is '%s'", g.nMaxCities, cy, 
			xp, yp, g.City[cy].szName);
		setupPrintMatrix(0, tempStr);
#endif		
		scanOPs = NORMAL_SCAN_OPS;
		clearTempLinks();
		togglePathfindingCityOwnerOverride(xp, yp, FALSE);
		computeReachableMovementCosts(l_currentPlayer, xp, yp, scanOPs, NULL, GROUP_NORMAL);
		if (buildConnectCities(cy, LINK_NORMAL) <= 2) {
			sprintf(tempStr, "Extended %2d Check City %2d (%2d, %2d) is '%s'", g.nMaxCities, cy, 
				xp, yp, g.City[cy].szName);
			setupPrintMatrix(1, tempStr);
			printWaitOrEvent(2000);

			scanOPs = EXTENDED_SCAN_OPS;
			computeReachableMovementCosts(l_currentPlayer, xp, yp, scanOPs, NULL, GROUP_NORMAL);
			buildConnectCities(cy, LINK_NORMAL);
			scanOPs = NORMAL_SCAN_OPS;
		}
		// these are currently out as the program doesn't use them
		//doBurst(l_currentPlayer, xp, yp, scanOPs, BONUS_TYPE1, GROUP_NORMAL);
		//buildConnectCities(cy, LINK_TYPE1);
		//doBurst(l_currentPlayer, xp, yp, scanOPs, BONUS_TYPE2, GROUP_NORMAL);
		//buildConnectCities(cy, LINK_TYPE2);
		computeReachableMovementCosts(l_currentPlayer, xp, yp, scanOPs, NULL, GROUP_FLY);
		buildConnectCities(cy, LINK_FLY);
		togglePathfindingCityOwnerOverride(xp, yp, TRUE);
		evaluateTempLinks();
		buildLinksForCity(cy);

//#ifdef DO_PRINTOUT
#if 0
		if (cy == 18)
		{
		static char *quad[] = {"TL", "TR", "BR", "BL", "XX"};
		char linkStr[200];
		short k;
		for (k=0; k <MAX_TEMP_LINKS; k++) {
			if (l_tempLink[k].linkCity == MAX_CITIES) continue;
			sprintf(linkStr, "Val %3d City %2d [%s] N (%2d, %2d) %2d 1 [%2d] 2 [%2d] F (%2d, %2d) %2d '%s'",  
				l_tempLinkValues[k],
				l_tempLink[k].linkCity, quad[l_tempLink[k].linkQuadrant], 
				l_tempLink[k].linkPt[0].x, l_tempLink[k].linkPt[0].y, l_tempLink[k].linkPt[0].ops,
				l_tempLink[k].linkPt[1].ops,
				l_tempLink[k].linkPt[2].ops,
				l_tempLink[k].linkPt[3].x, l_tempLink[k].linkPt[3].y, l_tempLink[k].linkPt[3].ops,
				g.City[l_tempLink[k].linkCity].szName);
			setupPrintMatrix(k+1, linkStr);
		}
#if 1
		for (k=0; k <MAX_TEMP_LINKS; k++) {
			if (l_tempLink[k].linkCity == MAX_CITIES) continue;
			sprintf(linkStr, "Val %3d City %2d [%s] N (%2d, %2d) %2d 1 [%2d] 2 [%2d] F (%2d, %2d) %2d '%s'",  
				l_tempLinkValues[k],
				g_AIMatrix.link[cy][k].linkCity, quad[g_AIMatrix.link[cy][k].linkQuadrant], 
				g_AIMatrix.link[cy][k].linkPt[0].x, g_AIMatrix.link[cy][k].linkPt[0].y, g_AIMatrix.link[cy][k].linkPt[0].ops,
				g_AIMatrix.link[cy][k].linkPt[1].ops,
				g_AIMatrix.link[cy][k].linkPt[2].ops,
				g_AIMatrix.link[cy][k].linkPt[3].x, g_AIMatrix.link[cy][k].linkPt[3].y, g_AIMatrix.link[cy][k].linkPt[3].ops,
				g.City[g_AIMatrix.link[cy][k].linkCity].szName);
			setupPrintMatrix(k+1, linkStr);
		}
#endif
		printWaitOrEvent(2000);
		}
#endif		
		//break;
	}
	printLinksToDebug();
	checkLinkUpForAllCities();

	setupPrintMatrix(0, "");
	//setupPrintMatrix(0, "End of scaning");
	//printWaitOrEvent(2000);
	allocateInitialClaimCities();
	// and build up the initial player 
	initPlayerData();
	initRuins();
	setNoHiddenEffect(FALSE);
}

/*------------------------------------------------------------*/
/* 	printLinksToDebug : 980206
*/
static void printLinksToDebug(void)
{
#if 0
	static char *quad[] = {"TL", "TR", "BR", "BL", "XX"};
	short cy, xp, yp;

	for (cy=0;cy<g.nMaxCities;cy++) {
		//// Now accept links to razed cities
		////if (g.City[cy].bLevel == 0) continue;
		//gSage.xSystemTask();
		//printWaitOrEvent(1);
		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		// first the primary city
		sprintf(tempStr, "%2d / %2d [%-20s] ****** (%3d, %3d) ******\n", 
			cy, g.nMaxCities, g.City[cy].szName, xp, yp);
		// and it's attached links
		debugMsg((0, tempStr));
#if 0
		char linkStr[200];
		short k;

		for (k=0; k <MAX_LINKS; k++) {
			//if (! (cy == 0 || cy == 5)) continue;
			if (g_AIMatrix.link[cy][k].linkCity == MAX_CITIES) continue;

			sprintf(linkStr, "City %2d %s N (%3d, %3d) [%2d] [%2d] [%2d] F (%3d, %3d) [%2d] '%s'\n",  
				g_AIMatrix.link[cy][k].linkCity, quad[g_AIMatrix.link[cy][k].linkQuadrant], 
				g_AIMatrix.link[cy][k].linkPt[0].x, g_AIMatrix.link[cy][k].linkPt[0].y, g_AIMatrix.link[cy][k].linkPt[0].ops,
				g_AIMatrix.link[cy][k].linkPt[1].ops,
				g_AIMatrix.link[cy][k].linkPt[2].ops,
				g_AIMatrix.link[cy][k].linkPt[3].x, g_AIMatrix.link[cy][k].linkPt[3].y, g_AIMatrix.link[cy][k].linkPt[3].ops,
				g.City[g_AIMatrix.link[cy][k].linkCity].szName);
			debugMsg((0, linkStr));
		}
		sprintf(tempStr, "****************************************************************\n");
		debugMsg((0, tempStr));
#endif
	}
#endif
}

/*------------------------------------------------------------*/
/* 	checkConnectCities : 970107
*/
static short buildConnectCities(short p_cy, short p_moveType)
{
	short xp, yp, cy, pnum = 0;
	short xc, yc, xq, yq, sea, ops, tempLinkIndex, quadrant;

	xc = g.City[p_cy].nX;
	yc = g.City[p_cy].nY;

	for (cy=0;cy<g.nMaxCities;cy++) {

		//// Now accept links to razed cities
		////if (g.City[cy].bLevel == 0) continue;
		if (cy == p_cy) continue;

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		tempLinkIndex = getTempLinkIndex(cy);
		if (tempLinkIndex == -1) continue;

		if (lowestMpAroundCity(cy, &xq, &yq, &sea, &ops, l_currentPlayer)) {
			// get the city quadrant for this guy
			if (xp <= xc && yp <= yc)		quadrant = QUADRANT_TOP_LEFT;
			else if (xp > xc && yp <= yc)	quadrant = QUADRANT_TOP_RIGHT;
			else if (xp > xc && yp > yc)	quadrant = QUADRANT_BOTTOM_RIGHT;
			else if (xp <= xc && yp > yc)	quadrant = QUADRANT_BOTTOM_LEFT;
			else quadrant = QUADRANT_ILLEGAL;
			// and store the data in the correct link 'spot'
			l_tempLink[tempLinkIndex].linkCity = (xBYTE)cy; 
			l_tempLink[tempLinkIndex].linkQuadrant = (xBYTE)quadrant; 
			l_tempLink[tempLinkIndex].linkPt[p_moveType].x = (xBYTE)xq; 
			l_tempLink[tempLinkIndex].linkPt[p_moveType].y = (xBYTE)yq; 
			l_tempLink[tempLinkIndex].linkPt[p_moveType].ops = (xBYTE)ops; 
#ifdef DO_PRINTOUT
			//sprintf(tempStr, "City %2d (%2d, %2d) quad %s [sea %d ops %2d] '%s' ", cy, 
			//	xq, yq, quad[quadrant], sea, ops, g.City[cy].szName);
			//setupPrintMatrix(pnum+2, tempStr);
#endif
			pnum++;
		}

		//l_currentPlayer = testPlayer;
		//assignTemporaryCityValues(xp, yp, FALSE);
		//doBurst(testPlayer, xp, yp, scanOPs, NULL, GROUP_NORMAL);
		//assignTemporaryCityValues(xp, yp, TRUE);
		//sprintf(tempStr, "%d City %d is '%s' (%d, %d)", g.nMaxCities, cy, g.City[cy].szName, xp, yp);
		//checkConnectCities(cy);
		//break;
	}
#ifdef DO_PRINTOUT
	//setupPrintMatrix(pnum+2, "End of city list");
#endif
	return pnum;
}

/*------------------------------------------------------------*/
/* 	getTempLinkIndex : 970108
*/
static short getTempLinkIndex(short p_cy)
{
	short k, freeLink = -1;


	// determine the 'free' link
	for (k=0; k < MAX_TEMP_LINKS; k++) {
		if (l_tempLink[k].linkCity == MAX_CITIES && freeLink == -1) freeLink = k;
		if (l_tempLink[k].linkCity == p_cy) return k;
	}

	return freeLink;
}

/*------------------------------------------------------------*/
/* 	togglePathfindingCityOwnerOverride : 970108
*/				 
static void togglePathfindingCityOwnerOverride(short p_x, short p_y, short p_restore)
{
	static short oldCityOwner;
	short xp, yp;

	if (! p_restore) 
		oldCityOwner = PMAPXY(p_x,p_y)->bOwner;

	for (xp=p_x-1; xp<=p_x+1; xp++)
	for (yp=p_y-1; yp<=p_y+1; yp++) {
		if (PMAPXY(xp,yp)->bOvrType == OVR_CITY)
			PMAPXY(xp,yp)->bOwner = p_restore ? oldCityOwner : l_currentPlayer;
	}
}

/*------------------------------------------------------------*/
/* 	clearAILinks : 970108
*/				 
static void clearAILinks(void)
{
	short k, j;

	for (k=MAX_CITIES; k--;) {
		for (j=MAX_LINKS; j--;) {
			g_AIMatrix.link[k][j] = nullLink;
		}
	}
}

/*------------------------------------------------------------*/
/* 	clearTempLinks : 970108
*/				 
static void clearTempLinks(void)
{
	short k;

	for (k=MAX_TEMP_LINKS; k--;) {
		l_tempLinkValues[k] = 0;
		l_tempLink[k] = nullLink;
	}
}


/*------------------------------------------------------------*/
/* 	evaluateTempLinks : 970108
*/				 
static void evaluateTempLinks(void)
{
	short quadrantsUsed[QUADRANT_MAX];
	short k, value, best, temp, moveOps;
	// record the quadrants for 'bonuses'
	for (k=QUADRANT_MAX; k--;) 
		quadrantsUsed[k] = 0;

	for (;;) {
		best = -1;
		value = 0;

		for (k=0; k<MAX_TEMP_LINKS; k++) {
			if (l_tempLink[k].linkCity == MAX_CITIES) continue;
			if (l_tempLinkValues[k]) continue;

			// if land points illegal take the flyer instead
			moveOps = l_tempLink[k].linkPt[LINK_NORMAL].ops;
			if (! moveOps) 
				moveOps = l_tempLink[k].linkPt[LINK_FLY].ops;

			temp = max(0, 100 - moveOps);
			if (! quadrantsUsed[l_tempLink[k].linkQuadrant]) temp += 100;
			// XTBD - throw in a bit of randomness
			// temp += xDice(1, 20, 0);

			if (temp > value) {
				best = k;
				value = temp;
			}
		}
		if (best == -1) return;
		l_tempLinkValues[best] = value;
		quadrantsUsed[l_tempLink[best].linkQuadrant]++;
	}
}

/*------------------------------------------------------------*/
/* 	buildLinksForCity : 970108
*/				 
static void buildLinksForCity(short p_cy)
{
	short k, best, value, pnum, used[MAX_TEMP_LINKS];
	short count = 0;

	for (k=MAX_TEMP_LINKS; k--;)
		used[k] = FALSE;

	pnum = 0;
	for (;;) {
		best = -1;
		value = 0;

		count ++;
		if (count >= 10000) return;

		for (k=0; k<MAX_TEMP_LINKS; k++) {
			if (l_tempLink[k].linkCity == MAX_CITIES) continue;
			if (used[k]) continue;

			if (l_tempLinkValues[k] > value) {
				best = k;
				value = l_tempLinkValues[k];
			}
		}
		if (best == -1) return;
		used[best] = TRUE;
		// and store it in the city link database
		if (pnum < MAX_LINKS) {
			g_AIMatrix.link[p_cy][pnum++] = l_tempLink[best];
		}
	}
}

/*------------------------------------------------------------*/
/* 	allocateInitialClaimCities : 970114
*/
static void allocateInitialClaimCities(void)
{
	short usedActivePlayer[MAX_PLAYERS];
	short usedPlayer[MAX_PLAYERS];
	short k, cy, phase, chosenPlayer, dice, num;

	for (k=MAX_PLAYERS; k--;)
		usedActivePlayer[k] = TRUE;

	for (cy=MAX_CITIES; cy--;)
		g_AIMatrix.claimNeutral[cy] = NO_OWNER;

	// allocate those cities that have owners to the claim cities
	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner == NO_OWNER) continue;

		g_AIMatrix.claimNeutral[cy] = g.City[cy].bOwner;
		usedActivePlayer[g.City[cy].bOwner] = FALSE;
	}

	// now cycle around choosing a random side and the closest neutral city until all claimed
	for (phase=0; phase<40; phase++) {

		for (k=MAX_PLAYERS; k--;)
			usedPlayer[k] = usedActivePlayer[k];

		// Stop when there are no unclaimed neutral cities.
		for (cy=0;cy<g.nMaxCities;cy++) {
			if (g.City[cy].bLevel == 0) continue;
			if (g.City[cy].bOwner != NO_OWNER) continue;
			if (g_AIMatrix.claimNeutral[cy] == NO_OWNER) break;
		}
		if (cy >= g.nMaxCities) return;

		// now go through 1 choice 'phase'
		for (;;) {
			num = 0;
			for (k=MAX_PLAYERS; k--;)
				if (! usedPlayer[k]) num++;

			if (! num) break;
			// choose an active player at random
			chosenPlayer = -1;
			dice = xDice(1, num, 0);
			for (k=0; k<MAX_PLAYERS; k++) {
				if (usedPlayer[k]) continue;
				dice--;
				if (! dice) {
					chosenPlayer = k;
					break;
				}
			}
			// just in case
			if (chosenPlayer == -1) break;
			// now select a neutral city for this player
			chooseClaimCity(chosenPlayer);
			usedPlayer[chosenPlayer] = TRUE;
		}
	}
}

/*------------------------------------------------------------*/
/* 	chooseClaimCity : 970114
*/
static void chooseClaimCity(short p_player)
{
	short k, cy, lcy, temp, bestCity = -1, value = 10000;

	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if (! (g.City[cy].bOwner == p_player || g_AIMatrix.claimNeutral[cy] == p_player)) continue;

		// this one is a possibility - let's check the links
		for (k=MAX_LINKS; k--;) {
			if ((lcy = g_AIMatrix.link[cy][k].linkCity) == MAX_CITIES) continue;
			if (g.City[lcy].bOwner != NO_OWNER) continue;
			if (g_AIMatrix.claimNeutral[lcy] != NO_OWNER) continue;

			if (g_AIMatrix.link[cy][k].linkPt[LINK_NORMAL].ops)
				temp = g_AIMatrix.link[cy][k].linkPt[LINK_NORMAL].ops;
			else 
				temp = g_AIMatrix.link[cy][k].linkPt[LINK_FLY].ops;

			if (temp && temp < value) {
				value = temp;
				bestCity = lcy;
			}
		}
	}
	if (bestCity != -1) {
		g_AIMatrix.claimNeutral[bestCity] = (xBYTE)p_player;
		sprintf(tempStr, "%d %s claimed by player %d", bestCity, g.City[bestCity].szName, p_player);
		//setupPrintMatrix(0, tempStr);
		//printWaitOrEvent(2000);

	}
}

/*------------------------------------------------------------*/
/* 	initPlayerData : 970114
*/
static void initPlayerData(void)
{
	short k, pl, cy;

	for (k=0; k<MAX_PLAYERS; k++) {
		if (g.AI_PD[k].initialised) continue;

		g.AI_PD[k].initialised	= TRUE;
		g.AI_PD[k].razed		= 0;
		g.AI_PD[k].lostCities	= 0;
		g.AI_PD[k].searcher		= AI_NO_ARMY_DEFINED;
		g.AI_PD[k].lostCities	= 0;
		g.AI_PD[k].numberBuilds = 0;

		// these are not used for the moment but init them anyway
		g.AI_PD[k].protoEnemy = 0;
		g.AI_PD[k].grunt = 0;
		g.AI_PD[k].classGrunt = 0;
		g.AI_PD[k].arsonist = 0;
		g.AI_PD[k].heavyFlyer = 0;
		g.AI_PD[k].questHero = 0;
		g.AI_PD[k].questCity = 0;
		
		for (pl=0; pl<MAX_PLAYERS; pl++) {
			g.AI_PD[k].treachery[pl] = 0;
			g.AI_PD[k].gold[pl] = 0;
		}
		for (cy=g.nMaxCities; cy--;) {
			g.AI_PD[k].cityStatus[cy] = CYS_NULL;
			g.AI_PD[k].cityTurns[cy] = 0;
			g.AI_PD[k].cityHero[cy] = 0;
			g.AI_PD[k].cityAttack[cy] = 0;
			g.AI_PD[k].cityAttackCount[cy] = 0;
			// set current city flags
			g.AI_PD[k].cityFlags[cy] = 0;
			if (g.Options.fHiddenMap) 
				g.AI_PD[k].cityFlags[cy] |= CF_HIDDEN;
		}
	}
}

/*------------------------------------------------------------*/
/* 	checkLinkUpForAllCities : 970306
*/
static void checkLinkUpForAllCities(void)
{
	short cy, scy, notDone, scanFinished, satisfied[MAX_CITIES];
	short lastNotDoneCity = -1, notDoneCity = -1;
	short cityFrom, dist, cityTo, k, temp;
	short bestOps1, bestCity1, bestOps2, bestCity2, xp, yp;
	short tx1, ty1, tx2, ty2, phase;

	for (phase=0; phase<10; phase++) {
		// -1 needs to scan : 0 not done : 1 ok and scan done
		for (cy = MAX_CITIES; cy--;)
			satisfied[cy] = 0;

		// 'spike' the first real city as 'live'
		for (cy=0;cy<g.nMaxCities;cy++) {
			if (g.City[cy].bLevel == 0) continue;
#if 0
			sprintf(tempStr, "Spiked City (%d %s) (%d, %d)\n", 
				cy, g.City[cy].szName, g.City[cy].nX, g.City[cy].nY); 
			debugMsg((0, tempStr));
#endif
			satisfied[cy] = -1;
			break;
		}

		// now attempt to tie them all up
		for (;;) {
			scanFinished = TRUE;
			for (cy=0;cy<g.nMaxCities;cy++) {
				if (g.City[cy].bLevel == 0) continue;
				if (satisfied[cy] != -1) continue;
				satisfied[cy] = 1;
				scanFinished = FALSE;
				for (short k=0; k <MAX_LINKS; k++) {
					if ((scy = g_AIMatrix.link[cy][k].linkCity) == MAX_CITIES) continue;
					// must use 'normal' mode
					if (! g_AIMatrix.link[cy][k].linkPt[LINK_NORMAL].ops) continue;
					if (satisfied[scy] == 1) continue;
					satisfied[scy] = -1;
				}
			}
			if (scanFinished) break;
		}
		// now lets check to see if we have done it
		notDone = 0;
		for (cy=0;cy<g.nMaxCities;cy++) {
			if (g.City[cy].bLevel == 0) continue;
			if (! satisfied[cy]) {
				notDoneCity = cy;
				notDone++;
				break;
			}
		}
		if (! notDone) return;
#if 0		// lets find the closest 2 cities satisfied <-> not satisfied and tie them up
		sprintf(tempStr, "Not Done Cities %d (%d %s)\n", 
			notDone, notDoneCity, notDoneCity == -1 ? "" : g.City[notDoneCity].szName); 
		debugMsg((0, tempStr));
#endif
		cityFrom = cityTo = -1;
		dist = 10000;
		for (cy=0;cy<g.nMaxCities;cy++) {
			if (g.City[cy].bLevel == 0) continue;
			if (! satisfied[cy]) continue;

			for (k=0; k<g.nMaxCities; k++) {
				if (g.City[k].bLevel == 0) continue;
				if (satisfied[k]) continue;

				temp = truncatedEuclideanTileDistance(g.City[k].nX, g.City[k].nY, g.City[cy].nX, g.City[cy].nY);
				if (temp < dist) {
					dist = temp;
					cityFrom = cy;
					cityTo = k;
				}
			}
		}
		if (cityFrom == -1) return;
#if 0		// lets connect these 2 cities
		sprintf(tempStr, "Connect (%d %s) to (%d, %s) dist %d\n", 
			cityFrom, g.City[cityFrom].szName, cityTo, g.City[cityTo].szName, dist); 
		debugMsg((0, tempStr));
#endif
		// now link up cityFrom to an unsatisfied city
		xp = g.City[cityFrom].nX;
		yp = g.City[cityFrom].nY;
		computeReachableMovementCosts(l_currentPlayer, xp, yp, DESPERATE_SCAN_OPS, NULL, GROUP_NORMAL);

		bestOps1 = 1000;
		bestCity1 = -1;
		for (cy=0;cy<g.nMaxCities;cy++) {
			short sea, xq, yq, ops;

			if (g.City[cy].bLevel == 0) continue;
			if (cy == cityFrom) continue;
			if (satisfied[cy]) continue;

			xp = g.City[cy].nX;
			yp = g.City[cy].nY;
			if (lowestMpAroundCity(cy, &xq, &yq, &sea, &ops, l_currentPlayer)) {
				if (ops < bestOps1) {
					bestOps1 = ops;
					tx1 = xq;
					ty1 = yq;
					bestCity1 = cy;
				}
			}
		}
		if (bestCity1 == -1) return;
		joinCityWithCity(cityFrom,	bestCity1, tx1, ty1, bestOps1);

		// now link cityTo to a satisfied city 
		xp = g.City[cityTo].nX;
		yp = g.City[cityTo].nY;
		computeReachableMovementCosts(l_currentPlayer, xp, yp, DESPERATE_SCAN_OPS, NULL, GROUP_NORMAL);

		bestOps2 = 1000;
		bestCity2 = -1;
		for (cy=0;cy<g.nMaxCities;cy++) {
			short sea, xq, yq, ops;

			if (g.City[cy].bLevel == 0) continue;
			if (cy == cityTo) continue;
			if (! satisfied[cy]) continue;

			xp = g.City[cy].nX;
			yp = g.City[cy].nY;
			if (lowestMpAroundCity(cy, &xq, &yq, &sea, &ops, l_currentPlayer)) {
				if (ops < bestOps2) {
					bestOps2 = ops;
					tx2 = xq;
					ty2 = yq;
					bestCity2 = cy;
				}
			}
		}
		if (bestCity2 == -1) return;
		joinCityWithCity(cityTo,	bestCity2, tx2, ty2, bestOps2);
		// then try all over again
	}
}

/*------------------------------------------------------------*/
/* 	joinCityWithCity : 970307
*/
static void joinCityWithCity(short p_from, short p_to, short p_x, short p_y, short p_ops)
{
	short k, xc, yc, index, xp, yp, quadrant;

	xc = g.City[p_from].nX;
	yc = g.City[p_from].nY;
#if 0
	sprintf(tempStr, "%d %d %d %d %d %d %d %d %d %d\n", 
		g_AIMatrix.link[p_from][0].linkCity, g_AIMatrix.link[p_from][1].linkCity,
		g_AIMatrix.link[p_from][2].linkCity, g_AIMatrix.link[p_from][3].linkCity,
		g_AIMatrix.link[p_from][4].linkCity, g_AIMatrix.link[p_from][5].linkCity,
		g_AIMatrix.link[p_from][6].linkCity, g_AIMatrix.link[p_from][7].linkCity,
		g_AIMatrix.link[p_from][8].linkCity, g_AIMatrix.link[p_from][9].linkCity);
	debugMsg((0, tempStr));
#endif
	// find the appropriate index - last if no other
	index = -1;
	for (k=0; k <MAX_LINKS; k++) {
		if (g_AIMatrix.link[p_from][k].linkCity != MAX_CITIES) continue;
		index = k;
		break;
	}

	// just use the last one - hopefully this will always work
	if (index == -1) {
		index = MAX_LINKS-1;
	}
#if 0
	sprintf(tempStr, "Joining (%d %s) to (%d, %s) (%d, %d) ops %d Index %d\n", 
		p_from, g.City[p_from].szName, p_to, g.City[p_to].szName, p_x, p_y, p_ops, index); 
	debugMsg((0, tempStr));
#endif
	g_AIMatrix.link[p_from][index] = nullLink;
	
	xp = g.City[p_to].nX;
	yp = g.City[p_to].nY;

	// get the city quadrant for this guy
	if (xp <= xc && yp <= yc)		quadrant = QUADRANT_TOP_LEFT;
	else if (xp > xc && yp <= yc)	quadrant = QUADRANT_TOP_RIGHT;
	else if (xp > xc && yp > yc)	quadrant = QUADRANT_BOTTOM_RIGHT;
	else if (xp <= xc && yp > yc)	quadrant = QUADRANT_BOTTOM_LEFT;
	else quadrant = QUADRANT_ILLEGAL;

	// and store the data in the correct link 'spot'
	g_AIMatrix.link[p_from][index].linkCity				= (xBYTE)p_to; 
	g_AIMatrix.link[p_from][index].linkQuadrant			= (xBYTE)quadrant; 
	g_AIMatrix.link[p_from][index].linkPt[LINK_NORMAL].x = (xBYTE)p_x; 
	g_AIMatrix.link[p_from][index].linkPt[LINK_NORMAL].y = (xBYTE)p_y; 
	g_AIMatrix.link[p_from][index].linkPt[LINK_NORMAL].ops = (xBYTE)p_ops; 
}

/*------------------------------------------------------------*/
/* 	initRuins : 970317
*/
static void initRuins(void)
{
	short k, xp, yp, city, ops;
	AIRuin nullRuin = {MAX_CITIES, 0};

	for (k=MAX_RUINS; k--;) {
			g_AIMatrix.ruin[k] = nullRuin;
	}

	for (k=0;k<g.nMaxRuins; k++) {
		xp = g.Ruin[k].nX;
		yp = g.Ruin[k].nY;
		computeReachableMovementCosts(l_currentPlayer, xp, yp, NORMAL_SCAN_OPS, NULL, GROUP_NORMAL);

		// now attempt to find the nearest city
		if (nearestCityToRuins(xp, yp, &city, &ops)) {
			g_AIMatrix.ruin[k].ruinCity = (xBYTE)city;
			g_AIMatrix.ruin[k].ruinOp   = (xBYTE)ops;
#if 0
		sprintf(tempStr, "%2d/%2d [%-20s] ** (%3d, %3d) ** %2d [%2d] %s \n", 
			k, g.nMaxRuins, g.Ruin[k].szName, xp, yp, city, ops, g.City[city].szName);
		debugMsg((0, tempStr));
#endif
		}
		//g.Ruin[i].nX g.Ruin[i].nY;
		//if (g.Options.fHiddenMap && p_fSeen && !(pmap->bSideSeen & nFlag))
		//			continue;
		//if (g.Options.fHiddenRuins && p_fSeen && !(g.Ruin[i].bSeen & nFlag))
		//			continue;
    }
}

/*------------------------------------------------------------*/
/* 	nearestCityToRuins : 970317
*/
static short nearestCityToRuins(short p_x, short p_y, short *p_city, short *p_ops)
{
	short cy, xp, yp, foundOne = FALSE;
	short bestOps = 10000, bestCity = -1;

	for (cy=0;cy<g.nMaxCities;cy++) {
		short xq, yq, sea, ops;

		if (g.City[cy].bLevel == 0) continue;
		//gSage.xSystemTask();
		//printWaitOrEvent(1);
		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (lowestMpAroundCity(cy, &xq, &yq, &sea, &ops, l_currentPlayer)) {
			if (ops < bestOps) {
				bestOps = ops;
				bestCity = cy;
				foundOne = TRUE;
			}
		}
	}

	*p_city = bestCity;
	*p_ops  = bestOps;
	return foundOne;
}


/*------------------------------------------------------------*/
/* 	testCityLink : 970602
*/
void testCityLink(void)
{
	short cy, legalCities[MAX_CITIES], currentCity, xp, yp, pnum, testCy, closeCy;
	short temp, dist, fromX, fromY, toX, toY;
	short scanOPs = 200, maxLegalScans = 5;

	doInitMapScan();
	clearPrintMatrix();
	l_line = 2;
	//sprintf(tempStr, "test City Link\n"); 
	//setupPrintMatrix(l_line++, tempStr);
	//debugMsg((0, tempStr));

	//printWaitOrEvent(2000);

	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) legalCities[cy] = TRUE;
		legalCities[cy] = FALSE;
	}

	// lets start with city #1
	currentCity = 0;
	legalCities[currentCity] = TRUE;

	for (;;) {
		// check that we can, if fact, put ports in
		if (g.nMaxSites >= MAX_SITES) return;

		// and test this city
		xp = g.City[currentCity].nX;
		yp = g.City[currentCity].nY;
		computeReachableMovementCosts(l_currentPlayer, xp, yp, scanOPs, NULL, GROUP_NORMAL);

		// now tag the cities
		testCy = -1;
		pnum = 0;
		for (cy=0;cy<g.nMaxCities; cy++) {
			short xq, yq, sea, ops;

			if (lowestMpAroundCity(cy, &xq, &yq, &sea, &ops, l_currentPlayer) && ! sea) {
				legalCities[cy] = TRUE;
				if (cy == 7) {
					//sprintf(tempStr, "Check City %s xq %d yq %d sea %d ops %d\n", 
					//	g.City[cy].szName, xq, yq, sea, ops); 
					//setupPrintMatrix(l_line++, tempStr);
					//debugMsg((0, tempStr));
				}
			} else {
				//sprintf(tempStr, "Illegal City (%d, %d) %d:%s\n", g.City[cy].nX, g.City[cy].nY, 
				//	cy, g.City[cy].szName); 
				//setupPrintMatrix(l_line++, tempStr);
				//debugMsg((0, tempStr));

				pnum++;
				if (testCy == -1) testCy = cy;
			}
		}

		if (testCy == -1) return;

		// get closest legal city
		closeCy = -1;
		dist = 10000;
		xp = g.City[testCy].nX;
		yp = g.City[testCy].nY;
		for (cy=0;cy<g.nMaxCities;cy++) {
			if (! legalCities[cy]) continue;
			temp = truncatedEuclideanTileDistance(xp, yp, g.City[cy].nX, g.City[cy].nY);
			if (temp < dist) {
				dist = temp;
				closeCy = cy;
			}
		}
		if (closeCy == -1) return;
		if (testCy == closeCy) return;

		//sprintf(tempStr, "Scan 1 Illegal Cities %d testCy %s with %s\n", 
		//	pnum, g.City[testCy].szName, g.City[closeCy].szName); 
		//setupPrintMatrix(l_line++, tempStr);
		//debugMsg((0, tempStr));

		// look for land // water (to be port) // water ....
		fromX	= g.City[testCy].nX;
		fromY	= g.City[testCy].nY;
		toX		= g.City[closeCy].nX;
		toY		= g.City[closeCy].nY;
		testPathway(&fromX, &fromY, toX, toY);

		//sprintf(tempStr, "Establish port at (%d, %d) ## %d\n", 
		//	fromX, fromY, g.nMaxSites); 
		//setupPrintMatrix(l_line++, tempStr);
		//debugMsg((0, tempStr));

		if (fromX == -1 || fromY == -1) return;

		// establish a port here
		//char siteStrings[MAX_SITETYPES][MAX_SHORTNAME];
		//fOK = generateOutdoorTerrain(p_rm,tl,siteStrings);
		//if (!fOK) return FALSE;

		short st;
		MAP *pmap;

		// if random map ...... xrjk
		st = g.nMaxSites;
		g.nMaxSites += 1;
		g.Site[st].nX = fromX;
		g.Site[st].nY = fromY;
		g.Site[st].bType = 0;
		pmap = PMAPXY(fromX,fromY);
		pmap->fPort = TRUE;
		xWORD ncy = testCy;
		//char szName[80];
		//sprintf(szName,siteStrings[0],g.City[ncy].szName);
		//szName[MAX_SHORTNAME-1] = 0;
		//strcpy(g.Site[st].szName,szName);

		//sprintf(tempStr, "Port-%s", g.City[testCy].szName);
		//debugMsg((0, "Name=<%s>\n",tempStr));		
		strncpy(g.Site[st].szName, tempStr,15);
		g.Site[st].szName[15] = 0;
		debugMsg((0, "TruncName=<%s>\n",g.Site[st].szName));		
		doInitMapScan();
		currentCity = closeCy;
	}
	//debugMsg((0, "Exit TCL\n"));		
}

/*------------------------------------------------------------*/
/* 	testPathway : 970602
*/
static void testPathway(short *p_x, short *p_y, short p_toX, short p_toY)
{
	short testX = *p_x, testY = *p_y;
	short preferredMove, maxScan = 50, xp, yp;
	short nextPortOk = FALSE, portOk = FALSE, portX, portY;
	MAP *pmap;

	*p_x = *p_y = -1;
	for (;;) {
		short road, port, land, sea;
		short terr, tcod;

		preferredMove = lordsDirection(testX, testY, p_toX, p_toY);
		xp = testX + l_xinc[preferredMove];
		yp = testY + l_yinc[preferredMove];
		pmap = PMAPXY(xp,yp);
		terr = pmap->bTerr;
		tcod = gTerrainList.terrain[terr].nClass;

		road = (pmap->bOvrType == OVR_ROAD);
		port = (pmap->fPort);
		sea  = (tcod == TC_WATER);
		land = (tcod != TC_WATER);

		if (portOk && sea && ! road && ! port) {
			// establish a port here
			*p_x = portX;
			*p_y = portY;
			return;
		} else if (land) {
			nextPortOk = TRUE;
			portOk = FALSE;
		} else if (nextPortOk && sea && ! road && ! port){
			nextPortOk = FALSE;
			portOk = TRUE;
			portX = xp;
			portY = yp;
		} else {
			nextPortOk = portOk = FALSE;
		}

		//sprintf(tempStr, "scan %d test point (%d, %d) dir %d road %d port %d sea %d land %d", 
		//	maxScan, xp, yp, preferredMove, road, port, sea, land); 
		//if (maxScan >= 45) {
		//	setupPrintMatrix(l_line, tempStr);
		//	printWaitOrEvent(2000);
		//}

		if (xp == p_toX && yp == p_toY) return;
		testX = xp;
		testY = yp;
		maxScan--;
		if (maxScan <= 0) return;
	}

}

// end of AIMATRIX.CPP
