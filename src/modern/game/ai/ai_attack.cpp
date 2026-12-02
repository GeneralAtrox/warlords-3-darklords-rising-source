/*-----------------------[ WARLORDS III ]-----------------------
AIATTACK.CPP	970301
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
#include "game/ai/ai_status.h"
#include "game/ai/ai_diplomacy.h"
#include "game/ai/ai_attack.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_cleanup.h"
#include "game/ai/ai_movement.h"
#include "game/rules/turn_processing.h"

#define CITY_ADJUST 100

static short l_line;

static void checkAlliedAttack		(void);
static void checkOverwhelmingAttack	(void);
static void cancelLowestPriorityCityAttack			(void);
static short setupNewAttack			(void);
static short setupLongNewAttack		(void);
static short determineNewAttackCity	(short *p_from, short *p_to);
static short tryLaunchCityAttack			(short p_cy, short p_oneTurnOnly, short p_forced);
static void findAttackPairFromEnemyCityLinks		(short *p_bestCity, short *p_fromCity);

//#define CYS_MAX_TYPES		15	// for checking
//#define CYS_NULL			 0	// not mine or not allocated
//#define CYS_NEW				 1	// just acquired  so who knows
//#define CYS_SEARCH			 2	// search for them phase
//#define CYS_NEUTRAL			 3	// neutral phase
//#define CYS_LEAVE			 4	// to be implemented later
// these are the production options
//#define CYS_ACTIVE			 5	// active for allocation  -- this is the first active mode	
//#define CYS_FLYER			 6	// produce flyers
//#define CYS_SIEGE			 7	// produce siege engines
//#define CYS_SCOUT			 8	// produce scouts
//#define CYS_FAST			 9	// produce fast men
//#define CYS_VERY_FAST		10	// produce very fast men  -- this is the last active mode
// these are the attack options
//#define CYS_ATTACK			11	// standard attack mode -- this is the first attack mode
//#define CYS_FLY_ATTACK		12	// attack with flyers
//#define CYS_FAST_ATTACK		13	// fast attackers
//#define CYS_VERY_FAST_ATTACK 14	// very fast attackers  -- this is the last attack mode
/*------------------------------------------------------------*/
/* 	rebalanceAICityAttackOrders : 970301
*/
void rebalanceAICityAttackOrders(void)
{
	short attackCities, activeCities, searchCities, neutralCities, idealAttacks;
	short cy, status, noNeutralCities;
	l_line = 2;

#if 0
	for (cy=10; cy--;) {
		setupPrintMatrix(2, "Started .....");
		setupLongNewAttack();
		setupPrintMatrix(3, "Done");
	}
	return;
#endif
	checkAlliedAttack();
	checkOverwhelmingAttack();

	// are any attacks against razed cities - is so then cancel it
	// TBD - Have any attack cities used up their 'use by' date
	// TBD - Have any attack cities taken there target cities
	attackCities = activeCities = searchCities = neutralCities = 0;
	noNeutralCities = TRUE;
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status == CYS_NEUTRAL)			{ noNeutralCities = FALSE;		neutralCities++; }
		else if (status == CYS_SEARCH)		{ noNeutralCities = FALSE;		searchCities++;  }
		else if (status >= CYS_ACTIVE && status <= CYS_VERY_FAST)			activeCities++;
		else if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	attackCities++; 
	}

	idealAttacks = (activeCities + attackCities + (neutralCities + searchCities)/2)/4;
	if (noNeutralCities && ! idealAttacks) idealAttacks = 1;

	sprintf(tempStr, "Attack %d, Neut %d, Sear %d Active %d ideal %d (noNeut %d)", 
		attackCities, neutralCities, searchCities, activeCities, idealAttacks, noNeutralCities);
	setupPrintMatrix(l_line++, tempStr);
	//printWaitOrEvent(2000);
	
	// Do we form any new attacks here
	while (attackCities < idealAttacks) {
		// set up a new attack city (or fail)
		if (! setupNewAttack()) {
			if (! setupLongNewAttack()) break;
		}
		attackCities++;
	}

	// Do we reduce our attack cities 
	while (attackCities > idealAttacks) {
		cancelLowestPriorityCityAttack();
		attackCities--;
	}

	// TBD - Re-evaluate those attack cities of current CYS_ATTACK cities
}

/*------------------------------------------------------------*/
/* 	cancelLowestPriorityCityAttack : 970301
*/
static void cancelLowestPriorityCityAttack(void)
{
	short cy, deleteCity = -1, deleteValue = 10000;

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		// this city is currently an attack one
		if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_ATTACK &&
			   g.AI_PD[g_currentPlayer].cityStatus[cy] <= CYS_VERY_FAST_ATTACK)) continue;

		// and the count has run out
		if (deleteValue > g.AI_PD[g_currentPlayer].cityAttackCount[cy]) {
			deleteCity = cy;
			deleteValue = g.AI_PD[g_currentPlayer].cityAttackCount[cy];
		}
	}

	if (deleteCity == -1) return;

	// may be a form of active here
	g.AI_PD[g_currentPlayer].cityStatus[deleteCity]			= CYS_ACTIVE;
	g.AI_PD[g_currentPlayer].cityAttack[deleteCity]			= (xBYTE)NULL;
	g.AI_PD[g_currentPlayer].cityAttackCount[deleteCity]	= (xBYTE)NULL;

	sprintf(tempStr, "Delete Attack City %s", g.City[deleteCity].szName);
	setupPrintMatrix(l_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	checkAlliedAttack : 970524
*/
static void checkAlliedAttack(void)
{
	short cy, enemy;

	//debugMsg((0, "Check Allied Cities\n"));
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		// this city is currently an attack one
		if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_ATTACK &&
			   g.AI_PD[g_currentPlayer].cityStatus[cy] <= CYS_VERY_FAST_ATTACK)) continue;

		enemy = g.City[g.AI_PD[g_currentPlayer].cityAttack[cy]].bOwner;
		//debugMsg((0, "Check Allied [%d lgl %d] Cities %s\n", 
		//	enemy, g.Diplomacy[enemy].bStanding[g_currentPlayer] == ALLIED, g.City[cy].szName));
		// if allied city Automatically cancel attack
		if (enemy != NO_OWNER && g.Diplomacy[enemy].bStanding[g_currentPlayer] == ALLIED) {
			g.AI_PD[g_currentPlayer].cityStatus[cy]			= CYS_ACTIVE;
			g.AI_PD[g_currentPlayer].cityAttack[cy]			= (xBYTE)NULL;
			g.AI_PD[g_currentPlayer].cityAttackCount[cy]	= (xBYTE)NULL;

			sprintf(tempStr, "Delete Allied Attack City %s\n", g.City[cy].szName);
			//setupPrintMatrix(l_line++, tempStr);
			debugMsg((0, tempStr));
		}
	}
}

/*------------------------------------------------------------*/
/* 	checkOverwhelmingAttack : 970524
*/
static void checkOverwhelmingAttack(void)
{
	// rjk
	short k, cy, enemy, minNumber, numCities[MAX_PLAYERS], thisEnemy;

	// make sure there is someone to hate ......
	enemy = mostHatedPlayer();
	if (enemy == -1) return;

	for (k=MAX_PLAYERS; k--;) {
		numCities[k] = 0;
	}
	// work out how many cities everyone has
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner == NO_OWNER) continue;

		numCities[g.City[cy].bOwner]++;
	}
	// if my main enemy has 3x the number of cities I have then it is time to think
	minNumber = numCities[g_currentPlayer]*3;
	if (minNumber < 10) minNumber = 10;
	if (numCities[enemy] <= minNumber) return;

	// ok - lets go to peace with the other players
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		// this city is currently an attack one
		if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_ATTACK &&
			   g.AI_PD[g_currentPlayer].cityStatus[cy] <= CYS_VERY_FAST_ATTACK)) continue;

		thisEnemy = g.City[g.AI_PD[g_currentPlayer].cityAttack[cy]].bOwner;
		if (thisEnemy == enemy) continue;
		if (thisEnemy == NO_OWNER) continue;
		if (numCities[thisEnemy] > minNumber) continue;

		//debugMsg((0, "Check Allied [%d lgl %d] Cities %s\n", 
		//	enemy, g.Diplomacy[enemy].bStanding[g_currentPlayer] == ALLIED, g.City[cy].szName));
		// if allied city Automatically cancel attack
		sprintf(tempStr, "Player %d Deletes Overwhelm City %s [%d] Enemy %d\n", 
			g_currentPlayer, g.City[cy].szName, thisEnemy, enemy);
		//setupPrintMatrix(l_line++, tempStr);
		debugMsg((0, tempStr));

		g.AI_PD[g_currentPlayer].cityStatus[cy]			= CYS_ACTIVE;
		g.AI_PD[g_currentPlayer].cityAttack[cy]			= (xBYTE)NULL;
		g.AI_PD[g_currentPlayer].cityAttackCount[cy]	= (xBYTE)NULL;
	}

}

/*------------------------------------------------------------*/
/* 	setupNewAttack : 970301
*/
static short setupNewAttack(void)
{
	short dice, p_fromCity, p_toCity;

	if (! determineNewAttackCity(&p_fromCity, &p_toCity)) return FALSE;

	// XTBD - may determine WHAT type of attack is going to be carried out
	g.AI_PD[g_currentPlayer].cityStatus[p_fromCity]			= CYS_ATTACK;
	g.AI_PD[g_currentPlayer].cityAttack[p_fromCity]			= (xBYTE)p_toCity;
	// SCREW_POINT - knights never persue attacks with rigor
	if (g.Player[g_currentPlayer].nLevel == KNIGHT) 
		 dice = xDice(1, 10, 5);
	else dice = xDice(1, 20, 5);
	g.AI_PD[g_currentPlayer].cityAttackCount[p_fromCity]	= (xBYTE)dice;

	sprintf(tempStr, "Form NEW Attack from %s to %s Count %d", 
		g.City[p_fromCity].szName, g.City[p_toCity].szName, g.AI_PD[g_currentPlayer].cityAttackCount[p_fromCity]);
	setupPrintMatrix(l_line++, tempStr);
	printWaitOrEvent(2000);
	clearPrintMatrix();
	l_line = 2;

	return TRUE;
}

/*------------------------------------------------------------*/
/* 	determineNewAttackCity : 970226
*/
static short determineNewAttackCity(short *p_from, short *p_to)
{
	short k, cy, lcy, enemy;
	short fromCity, toCity, targetValue;

// Look at each city in turn and ……….
// Look at CS_ACTIVE city or below (accept CS_NEUTRAL and CS_SEARCH cities are acceptable here).
//
// Evaluate +value for enemy, or planned enemy (see nHateIndex) and +value for 
// neutral where value is the Max(1, (50 - normal cost)/10).  
// Subtract half these values (min 1) if it is an ally city or an owned city. 
// This should get to the outer edge fairly quickly.
//
// g.Diplomacy[g_currentPlayer].nHateIndex[enemy] is the enemy value;
// Number of attached enemy, or potential enemy cities are looked at;
	// calculate the latest diplomacy values
	clearPrintMatrix();
	l_line = 0;

	enemy = mostHatedPlayer();

	// is there no-one to hate ......
	if (enemy == -1) return FALSE;

	sprintf(tempStr, "** Nastiest person currently alive ** [ %d ]", enemy);
	setupPrintMatrix(l_line++, tempStr);

	// NOTES:
	// dismiss target cities that are currently being attacked
	// don't take cities that are currently CYS_ATTACK
	fromCity = toCity = -1;
	targetValue = 0;

	for (cy=g.nMaxCities; cy--;) {
		short war, peace, neutral, value, normOps, attackValue, bestCity, bestValue, targets;
		short bestIsTarget, isTarget;

		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;

					
		// this city is currently an attack one
		if (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_ATTACK &&
			g.AI_PD[g_currentPlayer].cityStatus[cy] <= CYS_VERY_FAST_ATTACK) continue;

		war = peace = neutral = bestValue = targets = bestIsTarget = 0;
		bestCity = -1;
		for (k=0; k<MAX_LINKS; k++) {
			if ((lcy = g_AIMatrix.link[cy][k].linkCity) == MAX_CITIES) continue;
			if (g.City[lcy].bLevel == 0) continue;
			if (isCityHidden(lcy)) continue;

			// work out the value of this city
			normOps = min(100, g_AIMatrix.link[cy][k].linkPt[LINK_NORMAL].ops);
			// XTBD - what about flying attack cities only???
			if (! normOps) continue;

			value = max(1, (100 - normOps)/10) + 100;

			isTarget = FALSE;
			if (isCityAlreadyTargetedForAttack(lcy)) {
				targets++;
				value -= 100;
				isTarget = TRUE;
			}

			if (g.City[lcy].bOwner == g_currentPlayer) 
				peace += value;
			else if (g.City[lcy].bOwner == NO_OWNER)
				neutral += value;
			else if (g.City[lcy].bOwner == enemy || isHostileToCurrentAI(g.City[lcy].bOwner)) {
				// quest cities only if no other available
				if (g.AI_PD[g_currentPlayer].questCity == lcy)
					value = 1;
				war += value;
				if (value > bestValue) {
					bestValue = value;
					bestCity  = lcy;
					bestIsTarget = isTarget;
				}
			} else 
				peace += value;

			//sprintf(tempStr, "** %d Link City %-20s war [%d]", lcy, g.City[lcy].szName, war);
			//setupPrintMatrix(l_line++, tempStr);
		}
		//cityValue = war + neutral/2 - peace/2;
		// seems best to ignore all friendly consideration
		attackValue = war + neutral/2 - targets*5 + (bestIsTarget ? 0 : 100);
		sprintf(tempStr, "city %-20s :%s war %d, pea %d neut %d val %d [%d] best %s", 
			g.City[cy].szName, g_status[g.AI_PD[g_currentPlayer].cityStatus[cy]],
			war, peace, neutral, attackValue, bestValue, bestCity == -1 ? "NONE" : g.City[bestCity].szName);
		setupPrintMatrix(l_line++, tempStr);
		// and check for best city
		if (bestCity != -1 && attackValue > targetValue) {
			targetValue = attackValue;
			toCity = bestCity;
			fromCity = cy;
		}
	}

	// we may get to use a reverse sweep here
	if (toCity == -1 || isCityAlreadyTargetedForAttack(toCity)) {
		findAttackPairFromEnemyCityLinks(&toCity, &fromCity);
	}

	sprintf(tempStr, "Attack %d City %-20s Target %d City %-20s Value %d",
		fromCity, g.City[fromCity].szName, toCity, g.City[toCity].szName, targetValue);
	setupPrintMatrix(l_line++, tempStr);
	// and hand back the attack parameters
	*p_from = fromCity;
	*p_to   = toCity;
	return toCity == -1 ? FALSE : TRUE;
}

/*------------------------------------------------------------*/
/* 	attackPhase : 970301
*/
void attackPhase(void)
{
	short cy, ncy, city1, city2, phase;

	for (phase=2; phase--;) {
		for (cy=g.nMaxCities; cy--;) {
			if (g.City[cy].bLevel == 0) continue;
			if (g.City[cy].bOwner != g_currentPlayer) continue;
						
			// this city is currently an attack one
			if (! (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_ATTACK &&
				g.AI_PD[g_currentPlayer].cityStatus[cy] <= CYS_VERY_FAST_ATTACK)) continue;
			// questing attacks are performed in aiquest.cpp
			if (g.AI_PD[g_currentPlayer].cityStatus[cy] == CYS_QUESTING) continue;

			city1 = city2 = NULL;
			if (city1 = tryLaunchCityAttack(cy, phase, TRUE)) {
				// we may clean up city and try again
				cleanUpCity(cy, TRUE);
				if (city2 = tryLaunchCityAttack(cy, phase, TRUE)) {
					cleanUpCity(cy, TRUE);
				}
			}
			// now we test an onward attack
			if (city1 != NULL) {
				ncy = city1 - CITY_ADJUST;
				if (g.City[ncy].bOwner == g_currentPlayer && g.City[ncy].bLevel) {
					cleanUpCity(ncy, TRUE);
					tryLaunchCityAttack(ncy, phase, TRUE);
				}
			}
			// and if we have really got lucky
			if (city2 != NULL) {
				ncy = city2 - CITY_ADJUST;
					if (g.City[ncy].bOwner == g_currentPlayer && g.City[ncy].bLevel) {
					cleanUpCity(ncy, TRUE);
					tryLaunchCityAttack(ncy, phase, TRUE);
				}
			}
		}
	}
}

/*------------------------------------------------------------*/
/* 	tryLaunchCityAttack : 970302
*/
static short tryLaunchCityAttack(short p_cy, short p_oneTurnOnly, short p_forced)
{
	short armies[MAXGROUP], fliers[MAXGROUP];
	short k, lcy, num, halfStack, fullStack, normOps, testCombat;
	short bestTarget, bestValue, topFour, oneTurn, tempValue, thisAttackLegal, bestIndex;
	short attackConsidered;

	// forced means that a full stack MUST go !!!!!
	bestTarget = -1;
	bestValue = 0;
	bestIndex = 0;

	if (! (num = getCityAttackStack(p_cy, fliers, armies))) return NULL;

	halfStack = (num >= (g.Player[g_currentPlayer].nStackingLimit+1)/2); 
	fullStack = p_oneTurnOnly ? FALSE : (num == g.Player[g_currentPlayer].nStackingLimit);

	// if cash is tight then lets have a bit of attrition
	if (! p_oneTurnOnly && halfStack && gIncome[g_currentPlayer] < gUpkeep[g_currentPlayer]) {
		fullStack = TRUE;
	}

	clearPrintMatrix();
	l_line = 2;
	sprintf(tempStr, "Phase %d Checking %d City %s for attack Target %s Count %d", ! p_oneTurnOnly,
		p_cy, g.City[p_cy].szName, g.City[g.AI_PD[g_currentPlayer].cityAttack[p_cy]].szName, 
		g.AI_PD[g_currentPlayer].cityAttackCount[p_cy]);
	setupPrintMatrix(l_line++, tempStr);
	activateArmyGroupForAIAction(armies);
	sprintf(tempStr, "Attackers %d MP's left %d Stack %d (half %d full %d)", 
		num, gCurrent[g_currentPlayer].nMove, g.Player[g_currentPlayer].nStackingLimit, 
		halfStack, fullStack);
	setupPrintMatrix(l_line++, tempStr);

	attackConsidered = FALSE;
	// we first check the link cities
	for (k=0; k<MAX_LINKS; k++) {
		if ((lcy = g_AIMatrix.link[p_cy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[lcy].bLevel == 0) continue;
		if (g.AI_PD[g_currentPlayer].questCity == lcy) continue;
		if (! isHostileToCurrentAI(g.City[lcy].bOwner)) continue;
		if (isCityHidden(lcy)) continue;

		// work out the value of this city
		normOps = min(100, g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].ops);
		// XTBD - what about flying attack cities only???
		if (! normOps) continue;

		if (g.AI_PD[g_currentPlayer].cityAttack[p_cy] == lcy)
			attackConsidered = TRUE;

		topFour = (k < 4);
		oneTurn = ((normOps+2) <= gCurrent[g_currentPlayer].nMove);
		testCombat = estimateCombatWinPercentage(g.City[lcy].nX, g.City[lcy].nY);
		if (p_oneTurnOnly && ! oneTurn) continue;

		// check out the legality of attack
		thisAttackLegal = fullStack ? TRUE : FALSE;
		if (testCombat >= 75 && halfStack && (topFour || oneTurn))	thisAttackLegal = TRUE;
		if (testCombat >= 90 && oneTurn)							thisAttackLegal = TRUE;
		if (testCombat >= 95 && halfStack)							thisAttackLegal = TRUE;
		// and the attack we are going to carry out
		tempValue = testCombat;
		if (oneTurn) tempValue += 25;
		tempValue += xDice(1, 20, 0);

		// and evaluate this particular attack
		sprintf(tempStr, "%d Cy %-20s War %d Com %d Ops %d Val %d Top4 %d One %d Leg %d",
			lcy, g.City[lcy].szName, isHostileToCurrentAI(g.City[lcy].bOwner), testCombat,
			normOps, tempValue, topFour, oneTurn, thisAttackLegal);
		setupPrintMatrix(l_line++, tempStr);

		if (! thisAttackLegal) continue;

		if (tempValue > bestValue) {
			bestValue = tempValue;
			bestTarget = lcy;
			bestIndex = k;
		}

	}
	//sprintf(tempStr, "p_oneTurnOnly %d attackConsidered %d", p_oneTurnOnly, attackConsidered);
	//setupPrintMatrix(l_line++, tempStr);
	// and then the attack city which COULD be different (using reverse links)
	if (! p_oneTurnOnly && ! attackConsidered) {

		lcy = g.AI_PD[g_currentPlayer].cityAttack[p_cy];
		if (g.City[lcy].bLevel && isHostileToCurrentAI(g.City[lcy].bOwner)) {
			testCombat = estimateCombatWinPercentage(g.City[lcy].nX, g.City[lcy].nY);

			// check out the legality of attack
			thisAttackLegal = fullStack ? TRUE : FALSE;
			if (testCombat >= 80 && halfStack)	thisAttackLegal = TRUE;
			if (testCombat >= 95)				thisAttackLegal = TRUE;
			// and the attack we are going to carry out
			tempValue = testCombat;
			tempValue += xDice(1, 20, 0);

			// and evaluate this particular attack
			sprintf(tempStr, "Extended %d Cy %-20s War %d Com %d Val %d Leg %d", 
				lcy, g.City[lcy].szName, isHostileToCurrentAI(g.City[lcy].bOwner), testCombat,
				tempValue, thisAttackLegal);
			setupPrintMatrix(l_line++, tempStr);

			if (thisAttackLegal && tempValue > bestValue) {
				bestValue = tempValue;
				bestTarget = lcy;
				bestIndex = -1;
			}
		}
	}

	if (bestTarget != -1) {
		sprintf(tempStr, "Phase %d Target City %s Best Value %d", 
			! p_oneTurnOnly, g.City[bestTarget].szName, bestValue);
		setupPrintMatrix(l_line++, tempStr);
	}
	printWaitOrEvent(2000);
	if (bestTarget == -1) return NULL;

	// take the normal co-ords at the moment
	short nx, ny;
	if (bestIndex != -1) {
		nx = g_AIMatrix.link[p_cy][bestIndex].linkPt[LINK_NORMAL].x;
		ny = g_AIMatrix.link[p_cy][bestIndex].linkPt[LINK_NORMAL].y;
		setGroupTask(ATASK_CITY_POINT, bestTarget, nx, ny);
	} else {
		// this is the special 'direct' attack
		setGroupTask(ATASK_CITY_DIRECT, bestTarget, NULL, NULL);
		nx = g.City[bestTarget].nX;
		ny = g.City[bestTarget].nY;
		// and modify to the closest corner
		adjustCityTargetForApproach(g.City[p_cy].nX, g.City[p_cy].nY, &nx, &ny);
	}
	moveArmy(nx, ny, FALSE);

	return bestTarget+CITY_ADJUST;
}

/*------------------------------------------------------------*/
/* 	decrementAndCheckAttacks : 970302
*/
void decrementAndCheckAttacks(void)
{
	short cy, targetCy, status;

	clearPrintMatrix();
	l_line = 2;
	sprintf(tempStr, "decrement and check attacks");
	setupPrintMatrix(l_line++, tempStr);

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (g.City[cy].bLevel == 0) continue;

		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status < CYS_ATTACK || status > CYS_VERY_FAST_ATTACK) continue; 

		targetCy = g.AI_PD[g_currentPlayer].cityAttack[cy];
		// first decrement turn counters and possibly cancel attacks
		if (g.City[targetCy].bLevel == 0 || 
			g.AI_PD[g_currentPlayer].cityAttackCount[cy] <= 1 ||
			g.AI_PD[g_currentPlayer].questCity == cy) {
			sprintf(tempStr, "Time out for %s => %s (or razed target or quest)", 
				g.City[cy].szName, g.City[targetCy].szName);
			setupPrintMatrix(l_line++, tempStr);

			g.AI_PD[g_currentPlayer].cityStatus[cy]			= CYS_ACTIVE;
			g.AI_PD[g_currentPlayer].cityAttack[cy]			= (xBYTE)NULL;
			g.AI_PD[g_currentPlayer].cityAttackCount[cy]	= (xBYTE)NULL;
			continue;

		} else g.AI_PD[g_currentPlayer].cityAttackCount[cy]--;

		// now check targets ownership and if ours then cancel attack
		if (g.City[targetCy].bOwner != g_currentPlayer) continue;

		sprintf(tempStr, "Target taken in attack  %s => %s : re-assigning", 
			g.City[cy].szName, g.City[targetCy].szName);
		setupPrintMatrix(l_line++, tempStr);

		g.AI_PD[g_currentPlayer].cityStatus[cy]			= CYS_ACTIVE;
		g.AI_PD[g_currentPlayer].cityAttack[cy]			= (xBYTE)NULL;
		g.AI_PD[g_currentPlayer].cityAttackCount[cy]	= (xBYTE)NULL;
	}

	// and this will re-allocate new attack cities
	printWaitOrEvent(2000);
	rebalanceAICityAttackOrders();
}

/*------------------------------------------------------------*/
/* 	findAttackPairFromEnemyCityLinks : 970302
*/
static void findAttackPairFromEnemyCityLinks(short *p_bestCity, short *p_fromCity)
{
	short k, cy, lcy, normOps, bestFriendCity, bestFriendValue, enemyCity, attackAdjust;
	short status;

	clearPrintMatrix();
	l_line = 2;

	bestFriendCity = enemyCity = -1;
	bestFriendValue = 0;

	for (cy=g.nMaxCities; cy--;) {
		short value, friendCity, friendValue;

		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner == g_currentPlayer) continue;
		if (isCityHidden(cy)) continue;
		if (g.AI_PD[g_currentPlayer].questCity == cy) continue;
		if (g.City[cy].bOwner != NO_OWNER && 
			g.Diplomacy[g.City[cy].bOwner].bStanding[g_currentPlayer] == ALLIED) continue;

		attackAdjust = isCityAlreadyTargetedForAttack(cy) ? 0 : 400;
		friendCity = -1;
		friendValue = 0;
		for (k=0; k<MAX_LINKS; k++) {
			if ((lcy = g_AIMatrix.link[cy][k].linkCity) == MAX_CITIES) continue;
			if (g.City[lcy].bLevel == 0) continue;
			if (g.City[lcy].bOwner != g_currentPlayer) continue;
			status = g.AI_PD[g_currentPlayer].cityStatus[lcy];
			if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	continue; 

			// work out the value of returning to city
			normOps = min(100, g_AIMatrix.link[cy][k].linkPt[LINK_NORMAL].ops);
			// XTBD - what about flying attack cities only???
			if (! normOps) continue;

			value = max(1, (100 - normOps)/10) + 100 + attackAdjust;

			if (value > friendValue) {
				friendValue = value;
				friendCity  = lcy;
			}
		}
		if (friendCity != -1 && friendValue > bestFriendValue) {
			bestFriendValue = friendValue;
			bestFriendCity  = friendCity;
			enemyCity = cy;
		}
	}
	short c1y = *p_fromCity;
	short c2y = *p_bestCity;
	short c3y = bestFriendCity;
	short c4y = enemyCity;
	sprintf(tempStr, "Reverse attack %d %s - > %d %s : %d %s %d %s [%d ]", 
		c1y, c1y == -1 ? "" : g.City[c1y].szName,
		c2y, c2y == -1 ? "" : g.City[c2y].szName,
		c3y, c3y == -1 ? "" : g.City[c3y].szName,
		c4y, c4y == -1 ? "" : g.City[c4y].szName,
		c3y == -1 ? 0 : isCityAlreadyTargetedForAttack(enemyCity));
	setupPrintMatrix(l_line++, tempStr);
	printWaitOrEvent(2000);

	if (bestFriendCity == -1) return;
	// if there was no city anyway then automatically accept this one
	if (*p_bestCity == -1) {
		*p_bestCity = enemyCity;
		*p_fromCity = bestFriendCity;
	} else if (! isCityAlreadyTargetedForAttack(enemyCity)) {
		*p_bestCity = enemyCity;
		*p_fromCity = bestFriendCity;
	}
}

/*------------------------------------------------------------*/
/* 	setupLongNewAttack : 970520
*/
static short setupLongNewAttack(void)
{
	short cy, enemyCity, xp, yp;
	//short attacked, value, dist, temp, fcy;
	short fcy, attackCost, temp, attacked, attackCity, dice;
	short scanOps = 250, attacks;
	//clearPrintMatrix();
	//l_line = 2;

	attacks = 0;
	for (cy=g.nMaxCities; cy--;) {
		short status;

		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK) attacks++;
	}
	if (attacks >= 3) return FALSE;
	//sprintf(tempStr, "Set up long attack player %d", g_currentPlayer);
	//setupPrintMatrix(l_line++, tempStr);

	enemyCity = -1;
	attackCost = 10000;
	attackCity = -1;
	for (cy=g.nMaxCities; cy--;) {
		short attackFrom, cost;

		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner == g_currentPlayer) continue;
		if (! isHostileToCurrentAI(g.City[cy].bOwner)) continue;
		gMapDisplay.Redraw();

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;

		// and give a burst with this enemy city
		computeReachableMovementCosts(g_currentPlayer, xp, yp, scanOps, NULL, GROUP_NORMAL);

		attackFrom = -1;
		cost = 10000;
		for (fcy=g.nMaxCities; fcy--;) {
			short status;

			if (g.City[fcy].bLevel == 0) continue;
			if (g.City[fcy].bOwner != g_currentPlayer) continue;

			// can't use cities that are already attacking
			status = g.AI_PD[g_currentPlayer].cityStatus[fcy];
			if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK) continue;
			// are we attacking this city
			if (g.AI_PD[g_currentPlayer].cityAttack[fcy] == (xBYTE) cy)
				attacked = TRUE;

			// get the lowest cost in this city
			if (! (temp = getMapCost(g_currentPlayer, g.City[fcy].nX, g.City[fcy].nY))) continue;
			if (temp < cost) {
				attackFrom = fcy;
				cost = temp;
			}
		}

		//sprintf(tempStr, "Enemy Cost %3d Target %d City %s -> %s", 
		//	cost, attacked, attackFrom == -1 ? "***" : g.City[attackFrom].szName, 
		//	g.City[cy].szName);
		//setupPrintMatrix(l_line++, tempStr);
		if (attackFrom == -1) continue;

		if (cost < attackCost) {
			enemyCity = cy;
			attackCost = cost;
			attackCity = attackFrom;
		}
		//return FALSE;
	}

	if (enemyCity == -1 || attackCity == -1) return FALSE;

	//sprintf(tempStr, "Setup Attack From City %s -> %s", 
	//	g.City[attackCity].szName, g.City[enemyCity].szName);
	//setupPrintMatrix(l_line++, tempStr);
	//printWaitOrEvent(2000);

	g.AI_PD[g_currentPlayer].cityStatus[attackCity]			= CYS_ATTACK;
	g.AI_PD[g_currentPlayer].cityAttack[attackCity]			= (xBYTE)enemyCity;
	// SCREW_POINT - knights never persue attacks with rigor
	if (g.Player[g_currentPlayer].nLevel == KNIGHT) 
		 dice = xDice(1, 10, 5);
	else dice = xDice(1, 20, 5);
	g.AI_PD[g_currentPlayer].cityAttackCount[attackCity]	= (xBYTE)dice;

	sprintf(tempStr, "Turn %2d, Player %d, Attacks %d Long Attack From City %s -> %s\n", 
		gTurn.GetCurrentTurn(), g_currentPlayer, attacks, g.City[attackCity].szName,
		g.City[enemyCity].szName);
	debugMsg((0, tempStr));

	// return TRUE;
	// only 1 attack setup this way per turn - to long otherwise
	return FALSE;
}

// end of AISTATUS.CPP