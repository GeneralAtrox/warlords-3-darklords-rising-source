/*-----------------------[ WARLORDS III ]-----------------------
AIHIRE.CPP	971201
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
#include "game/rules/quest_rules.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_matrix.h"
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_vectoring.h"
#include "game/ai/ai_diplomacy.h"
#include "game/ai/ai_production.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_grading.h"
#include "game/ai/ai_grading_actions.h"
#include "game/ai/ai_stacks.h"
#include "game/ai/ai_status.h"
#include "game/ai/ai_quests.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_scan.h"
#include "game/rules/army_powers.h"
#include "game/ui/world/search_dialog.h"
#include "game/ai/ai_cleanup.h"
#include "game/ai/ai_hiring.h"

#ifdef WARLORDS_3_DELUXE

#define MAX_STACK_GROUP (MAXGROUP*6)
static short l_stackCandidates[MAX_STACK_GROUP], l_stackValue[MAX_STACK_GROUP], l_numberCandidates;

static short collectNearbyStackRecruitCandidates	(short p_x, short p_y, short p_flyersOnly, short p_move, short p_allowance);
static short callInMembers	(short p_num, short p_x, short p_y, short p_stackInd, short p_hcy, short p_test);

/*------------------------------------------------------------*/
/* 	assignAvailableAGradeStackMembers : 971201
*/
short assignAvailableAGradeStackMembers(short p_stackId)
{
	short k, j, ar, pnum, armies[MAXGROUP], selectedArmies = 0;
	short leader = g.AI_PD[g_currentPlayer].adata[p_stackId].armies[0];
	short level  = g.AI_PD[g_currentPlayer].adata[p_stackId].level;
	short maxMove = g.AI_PD[g_currentPlayer].adata[p_stackId].maxMove;
	short xp = g.Army[leader].nX;
	short yp = g.Army[leader].nY;

	for (k=0; k<MAXGROUP; k++) {
		armies[k] = 0;
	}
	pnum = 1;

	// this looks around the city to see if there are any opportunities to hire
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask) continue;
		if (g.Army[ar].aiGrade) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;
		if (g.Army[ar].bMoveMax < maxMove) continue;
		if (g.Army[ar].bMoveMax > maxMove + 5) continue;
		if (g.Army[ar].bType == AT_HERO) continue;
		if (pnum >= MAXGROUP) continue;
		armies[pnum++] = ar;
		
		// and attempt to add it to the new stack segment
		// this definitely needs rewritten
		for (j=0; j<MAXGROUP; j++) {
			if (g.AI_PD[g_currentPlayer].adata[p_stackId].armies[j]) continue;
			g.AI_PD[g_currentPlayer].adata[p_stackId].armies[j] = ar;
			g.Army[ar].aiGrade = TRUE;
			selectedArmies++;
			break;
		}
		
		//sprintf(tempStr, "Select Army %d, %s", 
		//	ar, g.ArmyData.Army[g.Army[ar].bOwner][g.Army[ar].bType].szName);
		//setupPrintMatrix(l_line++, tempStr);
 	}
	return selectedArmies;
}

/*------------------------------------------------------------*/
/* 	fillAGradeStackFromCityGarrison : 971202
*/
short fillAGradeStackFromCityGarrison(short p_stackId, short p_cy, short p_atLeastOne)
{
	short k, j, ar, cy, pnum, armies[MAXGROUP], selectedArmies = 0;
	short leader = g.AI_PD[g_currentPlayer].adata[p_stackId].armies[0];
	short level  = g.AI_PD[g_currentPlayer].adata[p_stackId].level;
	short maxMove = g.AI_PD[g_currentPlayer].adata[p_stackId].maxMove;
	short xp = g.Army[leader].nX;
	short yp = g.Army[leader].nY;
	short temp, oneArmy = 0, oneValue = 0;

	for (k=0; k<MAXGROUP; k++) {
		armies[k] = 0;
	}
	pnum = 1;
	// this looks around the city to see if there are any opportunities to hire
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask) continue;
		if (g.Army[ar].aiGrade) continue;
		if (g.Army[ar].nX < 0 || g.Army[ar].nY < 0) continue;
		if ((cy =findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE)) == -1) continue;
		if (cy != p_cy) continue;
		// get one army as one at least is requested
		temp = getArmyValue(g.Army[ar].bType, FALSE);
		if (temp > oneValue) {
			oneValue = temp;
			oneArmy = ar;
		}
		if (g.Army[ar].bMoveMax < maxMove) continue;
		if (g.Army[ar].bMoveMax > maxMove + 5) continue;
		if (g.Army[ar].bType == AT_HERO) continue;
		if (pnum >= MAXGROUP) continue;
		armies[pnum++] = ar;
		
		for (j=0; j<MAXGROUP; j++) {
			if (g.AI_PD[g_currentPlayer].adata[p_stackId].armies[j]) continue;
			g.AI_PD[g_currentPlayer].adata[p_stackId].armies[j] = ar;
			g.Army[ar].aiGrade = TRUE;
			selectedArmies++;
			break;
		}
		
		//sprintf(tempStr, "Select Army %d, %s", 
		//	ar, g.ArmyData.Army[g.Army[ar].bOwner][g.Army[ar].bType].szName);
		//setupPrintMatrix(l_line++, tempStr);
 	}

	if (! selectedArmies && oneArmy) {
		for (j=0; j<MAXGROUP; j++) {
			if (g.AI_PD[g_currentPlayer].adata[p_stackId].armies[j]) continue;
			g.AI_PD[g_currentPlayer].adata[p_stackId].armies[j] = oneArmy;
			g.Army[oneArmy].aiGrade = TRUE;
			selectedArmies++;
			break;
		}
	}

	return selectedArmies;
}

/*------------------------------------------------------------*/
/* 	recruitForAGradeStack : 971204
*/
void recruitForAGradeStack(short p_stackId)
{
	AI_A_GRADE_DATA *p_aid = &g.AI_PD[g_currentPlayer].adata[p_stackId];
	short leader = p_aid->armies[0];
	short xp = g.Army[leader].nX;
	short yp = g.Army[leader].nY;
	short leaderIsHero = (g.Army[leader].bType == AT_HERO);
	short level = p_aid->level;
	short hcy = findCityAt(xp, yp, FALSE);
	short flyersOnly, move, allowance;
	short othersInGrid, numberAllowed, numberInStack, callInNumber;
	short maxStack = g.Player[g_currentPlayer].nStackingLimit;

	//clearPrintMatrix();
	//g_line = 2;
	performLegalCheckOnThisStack(p_stackId);
	// determine if it is a hero / flying / city based 
	sprintf(tempStr, "Hiring Department Stack %d Hero %d City %s", p_stackId,
		leaderIsHero, hcy == -1 ? "-" : g.City[hcy].szName); 
	setupPrintMatrix(g_line++, tempStr);
	sprintf(tempStr, "canFly %d couldFly %d heroCanFly %d", 
		g.AI_PD[g_currentPlayer].adata[p_stackId].canFly, 
		g.AI_PD[g_currentPlayer].adata[p_stackId].couldFly,
		g.AI_PD[g_currentPlayer].adata[p_stackId].heroCanFly); 
	setupPrintMatrix(g_line++, tempStr);

	move = g.AI_PD[g_currentPlayer].adata[p_stackId].maxMove-2;
	allowance = min(maxStack, 5 + g.AI_PD[g_currentPlayer].adata[p_stackId].level*2);
	flyersOnly = FALSE;
	if (! g.AI_PD[g_currentPlayer].adata[p_stackId].heroCanFly && 
		  g.AI_PD[g_currentPlayer].adata[p_stackId].canFly)
			flyersOnly = TRUE;

	sprintf(tempStr, "Flyers Only %d Move %d -> %d", flyersOnly,
		move, move+allowance);
	setupPrintMatrix(g_line++, tempStr);

	// work out the stack parameters
	// level 0 stacks are allowed maxstack/2 armies + the level value up to stack
	numberAllowed = min(maxStack, maxStack/2 + g.AI_PD[g_currentPlayer].adata[p_stackId].level);
	numberInStack = g.AI_PD[g_currentPlayer].adata[p_stackId].size;
	othersInGrid = countArmy(xp, yp, NULL) - numberInStack;
	callInNumber = min(numberAllowed - numberInStack, maxStack - numberInStack - othersInGrid);
	if (callInNumber <= 0) return;

	sprintf(tempStr, "Number Others in Grid %d Allowed %d in Stack %d Call In Max %d", 
		othersInGrid, numberAllowed, numberInStack, callInNumber);
	setupPrintMatrix(g_line++, tempStr);

	sprintf(tempStr, "(%d, %d) fly %d move %d allow %d lgl %d", xp, yp, flyersOnly,
		move, allowance, collectNearbyStackRecruitCandidates(xp, yp, flyersOnly, move, allowance));
	setupPrintMatrix(g_line++, tempStr);
	if (! collectNearbyStackRecruitCandidates(xp, yp, flyersOnly, move, allowance)) return;
	// and call in the armies
	callInMembers(callInNumber, xp, yp, p_stackId, hcy, FALSE);
}

/*------------------------------------------------------------*/
/* 	skipUnimplementedCityReinforcementHook : 971204
*/
static void skipUnimplementedCityReinforcementHook(short p_x, short p_y)
{
}

/*------------------------------------------------------------*/
/* 	collectNearbyStackRecruitCandidates : 971204
*/
static short collectNearbyStackRecruitCandidates(short p_x, short p_y, short p_flyersOnly, short p_move, short p_allowance)
{
	short k, ar, x, y, type, maxDist, value, hcy;
	short numberOfMerc	 = g.ArmyData.nMercs[g_currentPlayer];
	short numberOfAllies = g.ArmyData.nAllies[g_currentPlayer];

	for (k=MAX_STACK_GROUP; k--;) {
		l_stackCandidates[k] = l_stackValue[k] = 0;
	}

	l_numberCandidates = 0;
	type = 0;
	for (ar=g.nMaxArmies; ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].aiGrade) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType == AT_HERO) continue;
		if (p_flyersOnly && ! isArmyFlying(ar, g_currentPlayer)) continue;
		if ((value = getArmyValue(g.Army[ar].bType, FALSE)) < 5) continue;
		// flying armies are just worth that much extra
		if (isArmyFlying(ar, g_currentPlayer)) 
			value += 10;
		// no vectoring armies
		x = g.Army[ar].nX;
		y = g.Army[ar].nY;
		if (x < 0 || y < 0) continue;
		// no armies in the open that have tasks assigned to them
		if (PMAPXY(x,y)->bOvrType != OVR_CITY && g.Army[ar].aiTask) 
			continue;
		// not if they are a long way off
		maxDist = g.Army[ar].bMoveMax/2 + g.Army[ar].bMoveMax/6;
		if (truncatedEuclideanTileDistance(x, y, p_x, p_y) > maxDist) continue;
		// has to fit in the general move allowance
		if (g.Army[ar].bMoveMax < p_move) continue;
		if (g.Army[ar].bMoveMax > p_move + p_allowance) continue;

		hcy = findCityAt(x, y, FALSE);
		// if in a city it must be in the 'attack' position
		if (hcy != -1 && ! (x == g.City[hcy].nX && y == g.City[hcy].nY)) continue;

		// this one is ok so let's tag it
		if (l_numberCandidates >= MAX_STACK_GROUP) continue;
		l_stackCandidates[l_numberCandidates]	= ar;
		l_stackValue[l_numberCandidates]		= value;
		sprintf(tempStr, "%d Hire Army %d, [%d] %s City %s", l_numberCandidates,
			ar, l_stackValue[l_numberCandidates], 
			g.ArmyData.Army[g.Army[ar].bOwner][g.Army[ar].bType].szName,
			hcy == -1 ? "Open" : g.City[hcy].szName);
		setupPrintMatrix(g_line++, tempStr);

		l_numberCandidates++;
	}

	return l_numberCandidates;
}

/*------------------------------------------------------------*/
/* 	callInAbsentMember : 971206
*/
short callInAbsentMember(short p_ar, short p_x, short p_y, short p_id)
{
	short k;

	for (k=0; k<MAX_STACK_GROUP; k++)
		l_stackCandidates[k] = 0;
	l_stackCandidates[0] = p_ar;
	l_stackValue[0] = 100;

	callInMembers(1, p_x, p_y, p_id, -1, TRUE);

	if (g.Army[p_ar].nX == p_x && g.Army[p_ar].nY == p_y)
		return TRUE;
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	callInMembers : 971205
*/
static short callInMembers(short p_num, short p_x, short p_y, short p_id, short p_hcy, short p_test)
{
	short k, cy, scanArea, cost, ar, value, index, successes = 0;

	// sort out the most valuable army on offer
	while (p_num) {
		index = ar = -1;
		value = 0;
		for (k=0; k<MAX_STACK_GROUP; k++) {
			if (! l_stackCandidates[k]) continue;

			if (l_stackValue[k] > value) {
				ar = l_stackCandidates[k];
				value = l_stackValue[k];
				index = k;
			}
		}
		// no further armies to call in - try again next time
		if (ar == -1) return successes;
		// record that we have taken it
		l_stackCandidates[index] = l_stackValue[index] = 0;

		// if in the same city then don't go through the moving function as they are already there
		cy = findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE);

		if (cy == -1 || cy != p_hcy) {
			selectSingleArmyForAIAction(ar);
			scanArea = g.Army[ar].bMoveLeft;
			computeSelectedGroupReachableCosts(scanArea);
			// check to see if the move routines tell you army can make it
			if (! (cost = getMapCost(g_currentPlayer, p_x, p_y))) continue;
			// send them on their way
			setGroupTask(ATASK_TO_POINT, NULL, p_x, p_y);
			moveArmy(p_x, p_y, FALSE);
			// and are we there - we should be!
			if (p_x != g.Army[ar].nX || p_y != g.Army[ar].nY) continue;
		}
		// and they made it
		clearArmyTask(ar);
		// and add to the 'A' grade stack (if possible)
		if (! p_test) {
			for (k=1; k<MAXGROUP; k++) {
				if (g.AI_PD[g_currentPlayer].adata[p_id].armies[k]) continue;

				sprintf(tempStr, "%d Army %d %s has been added top stack %d", successes, ar, 
					g.ArmyData.Army[g.Army[ar].bOwner][g.Army[ar].bType].szName, p_id);
				setupPrintMatrix(g_line++, tempStr);
				g.AI_PD[g_currentPlayer].adata[p_id].armies[k] = ar;
				g.Army[ar].aiGrade = TRUE;
				successes++;
				break;
			}
			p_num--;
		}
	}
	return successes;
	// add to the A Grade stack
	//for (k=0; k<MAXGROUP; k++) {
	//	if (g.AI_PD[g_currentPlayer].adata.armies[k]) continue;
	//	g.AI_PD[g_currentPlayer].adata.armies[k] = p_ar;
		//sprintf(tempStr, "Army %d has been added to A Grade stack", p_ar);
		//setupPrintMatrix(l_line++, tempStr);
	//	break;
	//}
	return TRUE;
}

#endif

// end of AIHIRE.CPP