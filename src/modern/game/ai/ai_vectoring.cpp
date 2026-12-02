/*-----------------------[ WARLORDS III ]-----------------------
AIVECTOR.CPP	970301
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
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_vectoring.h"
#include "game/ai/ai_diplomacy.h"
#include "game/ai/ai_production.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_grading.h"


#ifdef WARLORDS_3_DELUXE


static short l_line;

#define PHASE_ONE 0
#define PHASE_TWO 1

static void doAttackVectoring	(short p_phase, short p_neutrals);
static void dispatchEligibleAttackVectors	(short p_num, short p_cy, short p_phase);
static short isHeroAtOrGoingTo	(short p_cy);
static xWORD getVectorTime		(short p_ar, short p_toCy);

/*------------------------------------------------------------*/
/* 	doAIVectoring : 970301
*/
void doAIVectoring(void)
{
	short cy, status, attacks = 0, neutrals = 0, searchs = 0, actives = 0;

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status == CYS_NEUTRAL)											neutrals++;
		else if (status == CYS_SEARCH)										searchs++;
		else if (status >= CYS_ACTIVE && status <= CYS_VERY_FAST)			actives++;
		else if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	attacks++; 
		//sprintf(tempStr, "City %d %s is status %d '%d %d %d %d'\n", cy, g.City[cy].szName,
		//	status, neutrals, searchs, actives, attacks);
		//debugMsg((0, tempStr));
	}

	if (attacks) {
		doAttackVectoring(PHASE_ONE, FALSE);
		// SCREW_POINT knights only have 1 vector phase
		if (g.Player[g_currentPlayer].nLevel != KNIGHT)
			doAttackVectoring(PHASE_TWO, FALSE);
	} else if (neutrals || searchs) {
		// SCREW_POINT warlords levels can be affected here
		doAttackVectoring(PHASE_ONE, TRUE);
	}
}

/*------------------------------------------------------------*/
/* 	doAttackVectoring : 970301
*/
static void doAttackVectoring(short p_phase, short p_neutrals)
{
	// lets do the vectoring for the attack cities
	//short cy, lcy, k, num, testCombat, halfStack, fullStack, normOps;
	//short armies[MAXGROUP], fliers[MAXGROUP];
	xBYTE cityDone[MAX_CITIES];
	short cy, bestCy, bestValue, count;
	short stack, selectNumber;

	stack = g.Player[g_currentPlayer].nStackingLimit; 

	// do I own the 'King of the Hill' city
	if (! p_phase && g.nVictoryConditions == VIC_KINGOFTHEHILL) {
		if (g.City[g.nKingCity].bLevel > 0 && g.City[g.nKingCity].bOwner == g_currentPlayer) {
			dispatchEligibleAttackVectors((stack+1)/2, g.nKingCity, NULL);
		}
	}

	if (p_phase == PHASE_ONE) {
		selectNumber = (stack + 1)/2;
	} else {
		selectNumber = stack - (stack + 1)/2;
	}
	// SCREW_POINT knights vector 2 armies maximum per attack
	if (g.Player[g_currentPlayer].nLevel == KNIGHT && selectNumber > 2)
		selectNumber = 2;

	for (cy=g.nMaxCities; cy--;)
		cityDone[cy] = FALSE;
	// let's get the most prominent attack city first (via count)
	// this can be a phase 0 or phase 1 scan
	for (;;) {
		bestCy = -1;
		bestValue = 10000;
		for (cy=g.nMaxCities; cy--;) {
			if (g.City[cy].bLevel == 0) continue;
			if (g.City[cy].bOwner != g_currentPlayer) continue;
			if (cityDone[cy]) continue;
						
			if (p_neutrals) {
				// this city is currently a neutral or search one
				if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] == CYS_NEUTRAL ||
					g.AI_PD[g_currentPlayer].cityStatus[cy] == CYS_SEARCH)) continue;

				count = xDice(1, 10, 0);
			} else {
				// this city is currently an attack one
				if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_ATTACK &&
					g.AI_PD[g_currentPlayer].cityStatus[cy] <= CYS_VERY_FAST_ATTACK)) continue;

				count = g.AI_PD[g_currentPlayer].cityAttackCount[cy] + xDice(1, 4, 0);
			}

			if (count < bestValue) {
				bestCy = cy;
				bestValue = count;
			}
		}
		if (bestCy == -1) break;
		// ok - lets do this one
		cityDone[bestCy] = TRUE;
		clearPrintMatrix();
		l_line = 2;
		sprintf(tempStr, "Select Vector %d City %-20s Number %d", 
			bestCy, g.City[bestCy].szName, selectNumber);
		setupPrintMatrix(l_line++, tempStr);

		// and lets go round then up
		dispatchEligibleAttackVectors(selectNumber, bestCy, p_phase);

		printWaitOrEvent(2000);
	}
}

/*------------------------------------------------------------*/
/* 	isHeroAtOrGoingTo : 970301
*/
static short isHeroAtOrGoingTo(short p_cy)
{
	short ar;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType != AT_HERO) continue;

		if (p_cy == g.Army[ar].aiCity) return TRUE;
		if (g.Army[ar].nX >= 0) continue;
		if (g.Army[ar].bOrderTo == p_cy) return TRUE;
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	selectVectorArmies : 970301
*/
static void dispatchEligibleAttackVectors(short p_count, short p_cy, short p_phase)
{
	short ar, cy, type, value, pnum = 0;
	short heroTaken, bestValue, bestArmy;
	xWORD nTime;

	heroTaken = isHeroAtOrGoingTo(p_cy);
	for (;;) {
		bestValue = 0;
		bestArmy = 0;
		for (ar=g.nMaxArmies;ar--;) {
			if (! g.Army[ar].fUsed) continue;
			if (g.Army[ar].bOwner != g_currentPlayer) continue;
			if (g.Army[ar].aiTask) continue;
			cy = g.Army[ar].aiCity;
			if (g.City[cy].bOwner != g_currentPlayer) continue;
			if (g.AI_PD[g_currentPlayer].cityStatus[cy]	< CYS_ACTIVE) continue;
			if (g.AI_PD[g_currentPlayer].cityStatus[cy]	> CYS_VERY_FAST) continue;
			if (g.Army[ar].nX != g.City[cy].nX || g.Army[ar].nY != g.City[cy].nY) continue;
			if (g.Army[ar].aiGrade) continue;

			type = g.Army[ar].bType;
			if (heroTaken && type == AT_HERO) continue;

			if (type == AT_HERO) value = 100;
			else				 value = getArmyValue(type, TRUE);
			nTime = getVectorTime(ar, p_cy);

			if (p_phase == PHASE_ONE && nTime >= 3) continue;
			value = value + (100 - 20*nTime);

			if (value > bestValue) {
				bestValue = value;
				bestArmy  = ar;
			}
			pnum++;
			}

		if (! bestArmy) return;

		if (g.Army[bestArmy].bType == AT_HERO) heroTaken = TRUE;
		// p_type will be used when flying/fast attacks are in
		sprintf(tempStr, "#%d herotaken %d Armies %d strn %d mp %d at %s -> %s", 
			p_count, heroTaken, pnum, g.Army[bestArmy].bStrength, g.Army[bestArmy].bMoveLeft,
			g.City[g.Army[bestArmy].aiCity].szName, g.City[p_cy].szName);
		setupPrintMatrix(l_line++, tempStr);
		// and away it goes
		doVectorThisArmy(bestArmy, p_cy);
		if (--p_count <= 0) return;
	}
}

/*------------------------------------------------------------*/
/* 	doVectorThisArmy : 970301
*/
void doVectorThisArmy(short p_ar, short p_toCy)
{
	if (p_toCy == CITY_NOT_CONNECTED) {
		sprintf(tempStr, "BUG: Attempted to Vector to City -1\n");
		debugMsg((0, tempStr));
		return;
	}

	xWORD nTime = getVectorTime(p_ar, p_toCy);

	g.Army[p_ar].aiTask		= ATASK_NULL;
	g.Army[p_ar].bOrderTo	= (xBYTE)p_toCy;
	g.Army[p_ar].nX			= nTime;
	g.Army[p_ar].nY			= nTime;
	g.Army[p_ar].bOrigin	= (xBYTE) g.Army[p_ar].aiCity;

	sendAIArmyRecordUpdate(p_ar);
}

/*------------------------------------------------------------*/
/* 	getVectorTime : 970301
*/
static xWORD getVectorTime(short p_ar, short p_toCy)
{
	xWORD nTime = getVectoringDistance(g.Army[p_ar].aiCity,p_toCy);
	if (nTime == CANNOT_VECTOR) nTime = ARMY_IN_TRANSIT;

	return nTime;
}


#else //************************************************************




static short l_line;

static void doAttackVectoring	(short p_phase, short p_neutrals);
static void dispatchEligibleAttackVectors	(short p_num, short p_cy, short p_type);
static short isHeroAtOrGoingTo	(short p_cy);

/*------------------------------------------------------------*/
/* 	doAIVectoring : 970301
*/
void doAIVectoring(void)
{
	short cy, status, attacks = 0, neutrals = 0, searchs = 0, actives = 0;

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status == CYS_NEUTRAL)											neutrals++;
		else if (status == CYS_SEARCH)										searchs++;
		else if (status >= CYS_ACTIVE && status <= CYS_VERY_FAST)			actives++;
		else if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	attacks++; 
		//sprintf(tempStr, "City %d %s is status %d '%d %d %d %d'\n", cy, g.City[cy].szName,
		//	status, neutrals, searchs, actives, attacks);
		//debugMsg((0, tempStr));
	}

	if (attacks) {
		doAttackVectoring(FALSE, FALSE);
		// SCREW_POINT knights only have 1 vector phase
		if (g.Player[g_currentPlayer].nLevel != KNIGHT)
			doAttackVectoring(TRUE, FALSE);
	} else if (neutrals || searchs) {
		// SCREW_POINT warlords levels can be affected here
		doAttackVectoring(FALSE, TRUE);
	}
}

/*------------------------------------------------------------*/
/* 	doAttackVectoring : 970301
*/
static void doAttackVectoring(short p_phase, short p_neutrals)
{
	// lets do the vectoring for the attack cities
	//short cy, lcy, k, num, testCombat, halfStack, fullStack, normOps;
	//short armies[MAXGROUP], fliers[MAXGROUP];
	xBYTE cityDone[MAX_CITIES];
	short cy, bestCy, bestValue, count;
	short stack, selectNumber;

	stack = g.Player[g_currentPlayer].nStackingLimit; 
	if (! p_phase) {
		selectNumber = (stack + 1)/2;
	} else {
		selectNumber = stack - (stack + 1)/2;
	}
	// SCREW_POINT knights vector 2 armies maximum per attack
	if (g.Player[g_currentPlayer].nLevel == KNIGHT && selectNumber > 2)
		selectNumber = 2;

	for (cy=g.nMaxCities; cy--;)
		cityDone[cy] = FALSE;
	// let's get the most prominent attack city first (via count)
	// this can be a phase 0 or phase 1 scan
	for (;;) {
		bestCy = -1;
		bestValue = 10000;
		for (cy=g.nMaxCities; cy--;) {
			if (g.City[cy].bLevel == 0) continue;
			if (g.City[cy].bOwner != g_currentPlayer) continue;
			if (cityDone[cy]) continue;
						
			if (p_neutrals) {
				// this city is currently a neutral or search one
				if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] == CYS_NEUTRAL ||
					g.AI_PD[g_currentPlayer].cityStatus[cy] == CYS_SEARCH)) continue;

				count = xDice(1, 10, 0);
			} else {
				// this city is currently an attack one
				if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_ATTACK &&
					g.AI_PD[g_currentPlayer].cityStatus[cy] <= CYS_VERY_FAST_ATTACK)) continue;

				count = g.AI_PD[g_currentPlayer].cityAttackCount[cy] + xDice(1, 4, 0);
			}

			if (count < bestValue) {
				bestCy = cy;
				bestValue = count;
			}
		}
		if (bestCy == -1) break;
		// ok - lets do this one
		cityDone[bestCy] = TRUE;
		clearPrintMatrix();
		l_line = 2;
		sprintf(tempStr, "Select Vector %d City %-20s Number %d", 
			bestCy, g.City[bestCy].szName, selectNumber);
		setupPrintMatrix(l_line++, tempStr);

		// and lets go round then up
		dispatchEligibleAttackVectors(selectNumber, bestCy, NULL);

		printWaitOrEvent(2000);
	}
}

/*------------------------------------------------------------*/
/* 	isHeroAtOrGoingTo : 970301
*/
static short isHeroAtOrGoingTo(short p_cy)
{
	short ar;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType != AT_HERO) continue;

		if (p_cy == g.Army[ar].aiCity) return TRUE;
		if (g.Army[ar].nX >= 0) continue;
		if (g.Army[ar].bOrderTo == p_cy) return TRUE;
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	dispatchEligibleAttackVectors : 970301
*/
static void dispatchEligibleAttackVectors(short p_count, short p_cy, short p_type)
{
	short ar, cy, type, value, pnum = 0;
	short heroTaken, bestValue, bestArmy;

	heroTaken = isHeroAtOrGoingTo(p_cy);
	for (;;) {
		bestValue = 0;
		bestArmy = 0;
		for (ar=g.nMaxArmies;ar--;) {
			if (! g.Army[ar].fUsed) continue;
			if (g.Army[ar].bOwner != g_currentPlayer) continue;
			if (g.Army[ar].aiTask) continue;
			cy = g.Army[ar].aiCity;
			if (g.City[cy].bOwner != g_currentPlayer) continue;
			if (g.AI_PD[g_currentPlayer].cityStatus[cy]	< CYS_ACTIVE) continue;
			if (g.AI_PD[g_currentPlayer].cityStatus[cy]	> CYS_VERY_FAST) continue;
			if (g.Army[ar].nX != g.City[cy].nX || g.Army[ar].nY != g.City[cy].nY) continue;
			if (isArmyInAGradeStack(ar)) continue;

			type = g.Army[ar].bType;
			if (heroTaken && type == AT_HERO) continue;

			if (type == AT_HERO) value = 100;
			else				 value = getArmyValue(type, TRUE);

			if (value > bestValue) {
				bestValue = value;
				bestArmy  = ar;
			}
			pnum++;
			}

		if (! bestArmy) return;

		if (g.Army[bestArmy].bType == AT_HERO) heroTaken = TRUE;
		// p_type will be used when flying/fast attacks are in
		sprintf(tempStr, "#%d herotaken %d Armies %d strn %d mp %d at %s -> %s", 
			p_count, heroTaken, pnum, g.Army[bestArmy].bStrength, g.Army[bestArmy].bMoveLeft,
			g.City[g.Army[bestArmy].aiCity].szName, g.City[p_cy].szName);
		setupPrintMatrix(l_line++, tempStr);
		// and away it goes
		doVectorThisArmy(bestArmy, p_cy);
		if (--p_count <= 0) return;
	}
}

/*------------------------------------------------------------*/
/* 	doVectorThisArmy : 970301
*/
void doVectorThisArmy(short p_ar, short p_toCy)
{
	if (p_toCy == CITY_NOT_CONNECTED) {
		sprintf(tempStr, "BUG: Attempted to Vector to City -1\n");
		debugMsg((0, tempStr));
		return;
	}

	xWORD nTime = getVectoringDistance(g.Army[p_ar].aiCity,p_toCy);
	if (nTime == CANNOT_VECTOR) nTime = ARMY_IN_TRANSIT;

	g.Army[p_ar].aiTask		= ATASK_NULL;
	g.Army[p_ar].bOrderTo	= (xBYTE)p_toCy;
	g.Army[p_ar].nX			= nTime;
	g.Army[p_ar].nY			= nTime;
	g.Army[p_ar].bOrigin	= (xBYTE) g.Army[p_ar].aiCity;

	sendAIArmyRecordUpdate(p_ar);
}

#endif

// end of AIVECTOR.CPP