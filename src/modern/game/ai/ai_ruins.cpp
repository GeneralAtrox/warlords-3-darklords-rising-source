/*-----------------------[ WARLORDS III ]-----------------------
AIRUIN.CPP	970319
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
#include "game/ai/ai_ruins.h"
#include "game/ai/ai_movement.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/campaign/sage_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/ai/ai_grading.h"


#ifdef WARLORDS_3_DELUXE


#define MAX_HIDDEN_CHOICES	9

static short l_line;

static void exposeHiddenMap			(short p_hiddenCities[MAX_HIDDEN_CHOICES]);
static short numberOfHiddenCities	(short p_cx, short p_cy, short p_rx, short p_ry);

/*------------------------------------------------------------*/
/* 	doComputerSage : 970319
*/
void doComputerSage  (xWORD p_nArmy, xWORD p_nRuin, xWORD p_nGold, SAGELIST *p_psl, xWORD *p_choice, xWORD *p_subChoice)
{
	short k, bestRuinIndex = -1, bestRuinValue = 0, value;

	*p_choice = CHOICE_GOLD;
	*p_subChoice = 0;
	sprintf(tempStr, "Army %d at SAGE %s - now explore", p_nArmy, g.Ruin[p_nRuin].szName);
	setupPrintMatrix(l_line++, tempStr);

	if (g.Options.fHiddenRuins) {
		if (p_psl->nCount) {
			sprintf(tempStr, "Item Choices %d", p_psl->nCount);
			setupPrintMatrix(l_line++, tempStr);
			for (k=0; k<p_psl->nCount; k++) {
				switch (p_psl->nType[k]) {
					case RC_GOLD:
						value = 0;
						sprintf(tempStr, "A Hoard of Treasure [%d]", value);
						break;
					case RC_MANA:
						value = 0;
						sprintf(tempStr, "Mana Crystals [%d]", value);
						break;
					case RC_ITEM:
						value = xDice(1, 10, 0);
						sprintf(tempStr, "g.Item[l_psl->nItem[k]].szName [%d]", value);
						break;
					case RC_ALLIES:
						value = xDice(1, 10, 5);
						sprintf(tempStr, "Some Allies [%d]", value);
						break;
					case RC_SPECIAL:
						value = xDice(1, 12, 0);
						sprintf(tempStr, "Something Unusual [%d]", value);
						break;
					}
				if (value > bestRuinValue) {
					bestRuinIndex = k;
					bestRuinValue = value;
				}
				setupPrintMatrix(l_line++, tempStr);
			}
		}

		// do we choose a ruin as our SAGE action
		if (bestRuinIndex != -1) {
			*p_choice = CHOICE_TREASURE;
			*p_subChoice = bestRuinIndex;
		}
	}

	if (g.Options.fHiddenMap) {
		short bestSection = -1, bestNumber = 0, hiddenCities[MAX_HIDDEN_CHOICES];
		short betterThanNumber = xDice(1, 10, 4);

		exposeHiddenMap(hiddenCities);
		for (k=MAX_HIDDEN_CHOICES; k--;)
			if (hiddenCities[k] > bestNumber) {
				bestNumber = hiddenCities[k];
				bestSection = k;
			}
		sprintf(tempStr, "Best Hidden Section %d, number %d Ok %d [%d]", 
			bestSection, bestNumber, bestNumber > betterThanNumber, betterThanNumber);
		setupPrintMatrix(l_line++, tempStr);
		if (bestSection != -1 && bestNumber > betterThanNumber) {
			*p_choice = CHOICE_MAPS;
			*p_subChoice = bestSection;
		}
	}
}

/*------------------------------------------------------------*/
/* 	exposeHiddenMap : 970319
*/
static void exposeHiddenMap(short p_hiddenCities[MAX_HIDDEN_CHOICES])
{
	short k, rx, ry, cx, cy;

	rx = max(4, gMapHdr.nWidth/15);
	ry = max(5, gMapHdr.nHeight/15);
	for (k=MAX_HIDDEN_CHOICES; k--;)
		p_hiddenCities[k] = 0;

	// CENTRE : 0
	cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
	p_hiddenCities[0] = numberOfHiddenCities(cx, cy, rx, ry);
	// N : 1
	cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[1] = numberOfHiddenCities(cx, cy, rx, ry);
	// NE : 2
	cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/4 +xDice(1,ry,-ry/2);
	p_hiddenCities[2] = numberOfHiddenCities(cx, cy, rx, ry);
	// E : 3
	cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
	p_hiddenCities[3] = numberOfHiddenCities(cx, cy, rx, ry);
	// SE : 4
	cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
	cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[4] = numberOfHiddenCities(cx, cy, rx, ry);
	// S : 5
	cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
	cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[5] = numberOfHiddenCities(cx, cy, rx, ry);
	// SW : 6
	cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
	cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[6] = numberOfHiddenCities(cx, cy, rx, ry);
	// W : 7
	cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
	p_hiddenCities[7] = numberOfHiddenCities(cx, cy, rx, ry);
	// NW : 8
	cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[8] = numberOfHiddenCities(cx, cy, rx, ry);

	sprintf(tempStr, "Hidden Top %2d %2d %2d Centre %2d %2d %2d Bottom %2d %2d %2d",
		p_hiddenCities[8], p_hiddenCities[1], p_hiddenCities[2],
		p_hiddenCities[7], p_hiddenCities[0], p_hiddenCities[3],
		p_hiddenCities[6], p_hiddenCities[5], p_hiddenCities[4]);
	setupPrintMatrix(l_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	numberOfHiddenCities : 970319
*/
static short numberOfHiddenCities(short p_cx, short p_cy, short p_rx, short p_ry)
{
	short cy, x, y, w, h, xc, yc, hiddenCities = 0;

	x = p_cx - xDice(1,p_rx,p_rx);
	y = p_cy - xDice(1,p_ry,p_ry);
	w = xDice(1, p_rx*2, p_rx*2);
	h = xDice(1, p_ry*2, p_ry*2);

	for (cy=g.nMaxCities; cy--;) {
		if (! (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_HIDDEN)) continue;

		xc = g.City[cy].nX;
		yc = g.City[cy].nY;
		if (xc < x || yc < y || xc > x+w || yc > y+h) continue;
		hiddenCities++;
	}
	return hiddenCities;
}


#else //************************************************************




#define MAX_HIDDEN_CHOICES	9

static short l_line;

static short goExploreRuins			(short rn, short p_hero);
static void exposeHiddenMap			(short p_hiddenCities[MAX_HIDDEN_CHOICES]);
static short numberOfHiddenCities	(short p_cx, short p_cy, short p_rx, short p_ry);
static void heroScanForRuins		(short p_hero);
static void clearRuinGroupArmyTasks			(short p_hero);

/*------------------------------------------------------------*/
/* 	scanForRuins : 970319
*/
void scanForRuins(void)
{
	//short ar, xp, yp, cy, nFlag, rn, rx, ry, cost, scanArea;
	//short bx, by, bestRuin, bestOps;
	//MAP *pmap;
	short ar, cy, xp, yp;
	short cutoff = g.Options.fHiddenMap ? 10 : 5;


	if (gTurn.GetCurrentTurn() > cutoff) return;

	clearPrintMatrix();
	l_line = 2;

	// we are looking for heros in cities, no tasks, and not vectoring
	sprintf(tempStr, "Ruins phase for heroes");
	setupPrintMatrix(l_line++, tempStr);
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask) continue;
		if (g.Army[ar].nX < 0 || g.Army[ar].nY < 0) continue;
		if (g.Army[ar].bType != AT_HERO) continue;
		xp = g.Army[ar].nX;
		yp = g.Army[ar].nY;
		if ((cy =findCityAt(xp, yp, FALSE)) == -1) continue;

		sprintf(tempStr, "Hero %d aiTask %d in city %2d [%-20s] available to search", 
			ar, g.Army[ar].aiTask, cy, g.City[cy].szName);
		setupPrintMatrix(l_line++, tempStr);

		heroScanForRuins(ar);
 	}
}

/*------------------------------------------------------------*/
/* 	heroScanForRuins : 970320
*/
static void heroScanForRuins(short p_hero)
{
	short rn, rx, ry, cost, nFlag, scanArea, count = 0;
	//short ar, cy;
	short bx, by, bestRuin, bestOps;
	MAP *pmap;

	count = 0;
	for(;;) {
		bestRuin = -1;
		bestOps = 10000;
		if (isArmyInAGradeStack(p_hero)) break;

		//sprintf(tempStr, "##2 Hero number %d alive %d \n", p_hero, g.Army[p_hero].fUsed);
		//debugMsg((0, tempStr));
		// lets see if there are any sites around
		selectSingleArmyForAIAction(p_hero);
		scanArea = g.Army[p_hero].bMoveMax;
		//scanArea = g.Army[gCurrent[g_currentPlayer].nArmy].bMoveMax;
		computeSelectedGroupReachableCosts(scanArea);

		nFlag = 0x01 << g_currentPlayer;

		for (rn=0; rn<g.nMaxRuins; rn++) {
			rx = g.Ruin[rn].nX;
			ry = g.Ruin[rn].nY;
			pmap = PMAPXY(rx, ry);

			if (g.Ruin[rn].fExplored) continue;
			if (g.Options.fHiddenMap && !(pmap->bSideSeen & nFlag))
						continue;
			if (g.Options.fHiddenRuins && !(g.Ruin[rn].bSeen & nFlag))
						continue;

			// are we in range
			if (! (cost = getMapCost(g_currentPlayer, rx, ry))) continue;
			sprintf(tempStr, "Ops %2d Ruin %s", cost, g.Ruin[rn].szName);
			setupPrintMatrix(l_line++, tempStr);

			if (bestOps > cost) {
				bestRuin = rn;
				bestOps  = cost;
				bx = rx;
				by = ry;
			}
		}
		sprintf(tempStr, "Best Ops %2d Ruin %s", bestOps, g.Ruin[bestRuin].szName);
		setupPrintMatrix(l_line++, tempStr);
		//printWaitOrEvent(2000);

		// if there is no ruin or ops == 0 then give up
		if (count++ > 4) break;

		if (bestRuin == -1) {
			clearRuinGroupArmyTasks(p_hero);
			break;
		}

		// ok let's go explore this one if we have made it else break
		if (! goExploreRuins(bestRuin, p_hero)) break;
		// did the hero die in this attempt
		if (! g.Army[p_hero].fUsed) break;
		// do we form an 'A' grade stack
		if (tryFormAGradeStackForHero(p_hero)) break;
		}
}

/*------------------------------------------------------------*/
/* 	goExploreRuins : 970319
*/
static short goExploreRuins(short p_rn, short p_hero)
{
	short rx, ry;

	rx = g.Ruin[p_rn].nX;
	ry = g.Ruin[p_rn].nY;
	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_RUIN, p_rn, NULL, NULL);
	moveArmy(rx, ry, FALSE);

	// and if we are there then let's explore it
	if (g.Army[p_hero].nX != rx || g.Army[p_hero].nY != ry) return FALSE;
	if (! g.Army[p_hero].bMoveLeft) return FALSE;

	selectSingleArmyForAIAction(p_hero);
	sprintf(tempStr, "Hero at ruin %s - now explore", g.Ruin[p_rn].szName);
	setupPrintMatrix(l_line++, tempStr);
	searchRuinByIndexForAI(p_rn);
	deselectGroup();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	doComputerSage : 970319
*/
void doComputerSage  (xWORD p_nArmy, xWORD p_nRuin, xWORD p_nGold, SAGELIST *p_psl, xWORD *p_choice, xWORD *p_subChoice)
{
	short k, bestRuinIndex = -1, bestRuinValue = 0, value;

	*p_choice = CHOICE_GOLD;
	*p_subChoice = 0;
	sprintf(tempStr, "Army %d at SAGE %s - now explore", p_nArmy, g.Ruin[p_nRuin].szName);
	setupPrintMatrix(l_line++, tempStr);

	if (g.Options.fHiddenRuins) {
		if (p_psl->nCount) {
			sprintf(tempStr, "Item Choices %d", p_psl->nCount);
			setupPrintMatrix(l_line++, tempStr);
			for (k=0; k<p_psl->nCount; k++) {
				switch (p_psl->nType[k]) {
					case RC_GOLD:
						value = 0;
						sprintf(tempStr, "A Hoard of Treasure [%d]", value);
						break;
					case RC_MANA:
						value = 0;
						sprintf(tempStr, "Mana Crystals [%d]", value);
						break;
					case RC_ITEM:
						value = xDice(1, 10, 0);
						sprintf(tempStr, "g.Item[l_psl->nItem[k]].szName [%d]", value);
						break;
					case RC_ALLIES:
						value = xDice(1, 10, 5);
						sprintf(tempStr, "Some Allies [%d]", value);
						break;
					case RC_SPECIAL:
						value = xDice(1, 12, 0);
						sprintf(tempStr, "Something Unusual [%d]", value);
						break;
					}
				if (value > bestRuinValue) {
					bestRuinIndex = k;
					bestRuinValue = value;
				}
				setupPrintMatrix(l_line++, tempStr);
			}
		}

		// do we choose a ruin as our SAGE action
		if (bestRuinIndex != -1) {
			*p_choice = CHOICE_TREASURE;
			*p_subChoice = bestRuinIndex;
		}
	}

	if (g.Options.fHiddenMap) {
		short bestSection = -1, bestNumber = 0, hiddenCities[MAX_HIDDEN_CHOICES];
		short betterThanNumber = xDice(1, 10, 4);

		exposeHiddenMap(hiddenCities);
		for (k=MAX_HIDDEN_CHOICES; k--;)
			if (hiddenCities[k] > bestNumber) {
				bestNumber = hiddenCities[k];
				bestSection = k;
			}
		sprintf(tempStr, "Best Hidden Section %d, number %d Ok %d [%d]", 
			bestSection, bestNumber, bestNumber > betterThanNumber, betterThanNumber);
		setupPrintMatrix(l_line++, tempStr);
		if (bestSection != -1 && bestNumber > betterThanNumber) {
			*p_choice = CHOICE_MAPS;
			*p_subChoice = bestSection;
		}
	}
}

/*------------------------------------------------------------*/
/* 	exposeHiddenMap : 970319
*/
static void exposeHiddenMap(short p_hiddenCities[MAX_HIDDEN_CHOICES])
{
	short k, rx, ry, cx, cy;

	rx = max(4, gMapHdr.nWidth/15);
	ry = max(5, gMapHdr.nHeight/15);
	for (k=MAX_HIDDEN_CHOICES; k--;)
		p_hiddenCities[k] = 0;

	// CENTRE : 0
	cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
	p_hiddenCities[0] = numberOfHiddenCities(cx, cy, rx, ry);
	// N : 1
	cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[1] = numberOfHiddenCities(cx, cy, rx, ry);
	// NE : 2
	cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/4 +xDice(1,ry,-ry/2);
	p_hiddenCities[2] = numberOfHiddenCities(cx, cy, rx, ry);
	// E : 3
	cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
	p_hiddenCities[3] = numberOfHiddenCities(cx, cy, rx, ry);
	// SE : 4
	cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
	cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[4] = numberOfHiddenCities(cx, cy, rx, ry);
	// S : 5
	cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
	cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[5] = numberOfHiddenCities(cx, cy, rx, ry);
	// SW : 6
	cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
	cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[6] = numberOfHiddenCities(cx, cy, rx, ry);
	// W : 7
	cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
	p_hiddenCities[7] = numberOfHiddenCities(cx, cy, rx, ry);
	// NW : 8
	cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
	cy = gMapHdr.nHeight/4 + xDice(1,ry,-ry/2);
	p_hiddenCities[8] = numberOfHiddenCities(cx, cy, rx, ry);

	sprintf(tempStr, "Hidden Top %2d %2d %2d Centre %2d %2d %2d Bottom %2d %2d %2d",
		p_hiddenCities[8], p_hiddenCities[1], p_hiddenCities[2],
		p_hiddenCities[7], p_hiddenCities[0], p_hiddenCities[3],
		p_hiddenCities[6], p_hiddenCities[5], p_hiddenCities[4]);
	setupPrintMatrix(l_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	numberOfHiddenCities : 970319
*/
static short numberOfHiddenCities(short p_cx, short p_cy, short p_rx, short p_ry)
{
	short cy, x, y, w, h, xc, yc, hiddenCities = 0;

	x = p_cx - xDice(1,p_rx,p_rx);
	y = p_cy - xDice(1,p_ry,p_ry);
	w = xDice(1, p_rx*2, p_rx*2);
	h = xDice(1, p_ry*2, p_ry*2);

	for (cy=g.nMaxCities; cy--;) {
		if (! (g.AI_PD[g_currentPlayer].cityFlags[cy] & CF_HIDDEN)) continue;

		xc = g.City[cy].nX;
		yc = g.City[cy].nY;
		if (xc < x || yc < y || xc > x+w || yc > y+h) continue;
		hiddenCities++;
	}
	return hiddenCities;
}

/*------------------------------------------------------------*/
/* 	resumeRuinSearchWithHeroGroup : 970320
*/
void resumeRuinSearchWithHeroGroup(short p_ar)
{
	short k, ar, xp = g.Army[p_ar].nX , yp = g.Army[p_ar].nY;
	short hero = -1, pnum = 0;
	short ruinGroup[MAXGROUP];

	for (k=MAXGROUP; k--;)
		ruinGroup[k] = 0;
	// let's get the hero in this stack and continue the ruin explore
	//g.Army[ar].aiUsed
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask != ATASK_TO_RUIN) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;
		if (pnum < MAXGROUP)
			ruinGroup[pnum++] = ar;
		g.Army[ar].aiUsed = TRUE;
		if (g.Army[ar].bType != AT_HERO) continue;
		hero = ar;
	}
	// no hero then -> rescue
	if (hero == -1) {
		clearRuinGroupArmyTasks(p_ar);
		return;
	}

	// ok - lets try to explore with this hero
	heroScanForRuins(hero);
}

/*------------------------------------------------------------*/
/* 	clearRuinGroupArmyTasks : 970320
*/
static void clearRuinGroupArmyTasks(short p_ar)
{
	short ar;
	short xp = g.Army[p_ar].nX , yp = g.Army[p_ar].nY;

	sprintf(tempStr, "Ruin stack cleared for rescue");
	setupPrintMatrix(l_line++, tempStr);

	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask != ATASK_TO_RUIN) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;
		clearArmyTask(ar);
	}
}

#endif

// end of AIRUIN.CPP