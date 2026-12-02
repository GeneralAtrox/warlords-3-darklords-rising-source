/*-----------------------[ WARLORDS III ]-----------------------
AISTACK.CPP	970930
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
#include "game/ai/ai_cleanup.h"
#include "game/rules/army_powers.h"
#include "game/ui/world/search_dialog.h"
#include "game/ai/ai_hiring.h"

#ifdef WARLORDS_3_DELUXE

static short l_stack;

static void displayEligibleAIStackMembers			(short p_hero);
static short acceptStackWithoutIntegrityCheck		(void);
static void tryObtainQuestForHeroGroup				(short p_id);
static void skipUnimplementedAIStackValidation		(void);
static short getFreeStack				(void);

static void printStackLeader			(short p_stk);
static void printStackArmies			(short p_stk);
static short notAtSameLocation			(short p_stk);

/*------------------------------------------------------------*/
/* 	runAIStackManagementPhase : 971202
*/
void runAIStackManagementPhase(void)
{
	// this is a WARLORD only routine
	if (g.Player[g_currentPlayer].nLevel != WARLORD) return;

	// check out the stacks for any problems since last turn
	clearPrintMatrix();
	g_line = 2;
	performLegalCheckOnStacks();

	//sprintf(tempStr, "Check Army 69 %d",  g.Army[69].aiGrade);
	//setupPrintMatrix(g_line++, tempStr);
	//return;

	sprintf(tempStr, "Do New Stack Procedures"); 
	setupPrintMatrix(g_line++, tempStr);

	// form any new hero groups
	formFreeHeroStacks();

	// carry on the groups in progress
	sprintf(tempStr, "Continue New Stack Procedures"); 
	setupPrintMatrix(g_line++, tempStr);
	continueStacks();
}

/*------------------------------------------------------------*/
/* 	continueStacks : 971201
*/
void continueStacks(void)
{
	short stk, value, index, tempValue, questCity;

	for (stk=0; stk<MAX_A_GRADE_STACKS; stk++) 
		g.AI_PD[g_currentPlayer].adata[stk].doneTurn = FALSE;

	for (;;) {
		value = 0;
		index = -1;
		//for (stk=0; stk<MAX_A_GRADE_STACKS; stk++) {
		for (stk=0; stk<MAX_A_GRADE_STACKS; stk++) {
			sprintf(tempStr, "stk %d active %d done %d leader %d - %d %d %d %d %d %d %d", 
				stk, g.AI_PD[g_currentPlayer].adata[stk].active, 
				g.AI_PD[g_currentPlayer].adata[stk].doneTurn,
				g.AI_PD[g_currentPlayer].adata[stk].armies[0], g.AI_PD[g_currentPlayer].adata[stk].armies[1], 
				g.AI_PD[g_currentPlayer].adata[stk].armies[2], g.AI_PD[g_currentPlayer].adata[stk].armies[3], 
				g.AI_PD[g_currentPlayer].adata[stk].armies[4], g.AI_PD[g_currentPlayer].adata[stk].armies[5], 
				g.AI_PD[g_currentPlayer].adata[stk].armies[6], g.AI_PD[g_currentPlayer].adata[stk].armies[7]);
			setupPrintMatrix(g_line++, tempStr);

			if (! g.AI_PD[g_currentPlayer].adata[stk].active) continue;
			if (g.AI_PD[g_currentPlayer].adata[stk].doneTurn) continue;

			sprintf(tempStr, "New Stack priority %d", g.AI_PD[g_currentPlayer].adata[stk].priority); 
			setupPrintMatrix(g_line++, tempStr);

			tempValue = g.AI_PD[g_currentPlayer].adata[stk].priority;
			if (g.AI_PD[g_currentPlayer].adata[stk].questing)
				tempValue += 10000;

			if (tempValue > value) {
				value = tempValue;
				index = stk;
			}
		}
		if (index == -1) break;

		// do this stack for this turn
		clearPrintMatrix();
		g_line = 2;

		sprintf(tempStr, "Continue %d Stack %d %d %d %d - %d %d %d %d", index,
			g.AI_PD[g_currentPlayer].adata[index].armies[0], g.AI_PD[g_currentPlayer].adata[index].armies[1], 
			g.AI_PD[g_currentPlayer].adata[index].armies[2], g.AI_PD[g_currentPlayer].adata[index].armies[3], 
			g.AI_PD[g_currentPlayer].adata[index].armies[4], g.AI_PD[g_currentPlayer].adata[index].armies[5], 
			g.AI_PD[g_currentPlayer].adata[index].armies[6], g.AI_PD[g_currentPlayer].adata[index].armies[7]);
		setupPrintMatrix(g_line++, tempStr);

		g.AI_PD[g_currentPlayer].adata[index].doneTurn = TRUE;
		sprintf(tempStr, "Stack %d is Active check (%d, %d)", 
			index, g.Army[73].nX, g.Army[73].nY); 
		setupPrintMatrix(g_line++, tempStr);

		if (g.AI_PD[g_currentPlayer].adata[index].questing) {
			sprintf(tempStr, "Questing (%d, %d) hero %d", g.AI_PD[g_currentPlayer].adata[index].qx, 
			g.AI_PD[g_currentPlayer].adata[index].qy, g.AI_PD[g_currentPlayer].adata[index].qHero); 
			setupPrintMatrix(g_line++, tempStr);
		}
		printWaitOrEvent(2000);

		if (notAtSameLocation(index)) continue;
		
		if (acceptStackWithoutIntegrityCheck()) {
			doAGradePhase(index, FALSE);
		}
		recruitForAGradeStack(index);
		// and may set quest city
		questCity = TRUE;
		g.AI_PD[g_currentPlayer].questCity = MAX_CITIES;
		if (! g.Options.fQuests || ! g.Quest[g_currentPlayer].fUsed)	questCity = FALSE;
		if (! (g.Quest[g_currentPlayer].nType == QUEST_OCCUPYCITY ||
		       g.Quest[g_currentPlayer].nType == QUEST_RAZECITY))		questCity = FALSE;
		// let everyone know about the current quest city
		if (questCity) {
			sprintf(tempStr, "Quest City set as %s", g.City[g.Quest[g_currentPlayer].nData].szName);
			setupPrintMatrix(g_line++, tempStr);
			g.AI_PD[g_currentPlayer].questCity = (BYTE) g.Quest[g_currentPlayer].nData;
		} else {
			sprintf(tempStr, "No Quest City Set");
			setupPrintMatrix(g_line++, tempStr);
			g.AI_PD[g_currentPlayer].questCity = (BYTE) g.Quest[g_currentPlayer].nData;
		}
	}
}

/*------------------------------------------------------------*/
/* 	tryToAllocateAQuest : 971202
*/
void tryToAllocateAQuest(short p_id)
{
	short hcy, hx, hy, leader;

	if (! g.AI_PD[g_currentPlayer].adata[p_id].heroDriven) return;
	if (! g.Options.fQuests || g.Quest[g_currentPlayer].fUsed) return;

	leader = g.AI_PD[g_currentPlayer].adata[p_id].armies[0];
	hx = g.Army[leader].nX;
	hy = g.Army[leader].nY; 
	hcy = findCityAt(hx, hy, FALSE);

	if (hcy == -1) return;
	// and try to get a quest
	tryObtainQuestForHeroGroup(p_id);
}

/*------------------------------------------------------------*/
/* 	formFreeHeroStacks : 970930
*/
void formFreeHeroStacks(void)
{
	short ar, xp, yp, cy;

	sprintf(tempStr, "Starting new stack procedures"); 
	setupPrintMatrix(g_line++, tempStr);

	// NOTE: armies assigned to heros are in the same city, not necessarily in the same hex
	// let's search for any hero that is not flagged 'A' grade
	for (ar=1; ar<g.nMaxArmies; ar++) {
		short id;

		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask) continue;
		if (g.Army[ar].aiGrade) continue;
		if (g.Army[ar].nX < 0 || g.Army[ar].nY < 0) continue;
		if (g.Army[ar].bType != AT_HERO) continue;
		xp = g.Army[ar].nX;
		yp = g.Army[ar].nY;
		if ((cy =findCityAt(xp, yp, FALSE)) == -1) continue;
		// do we treat as regular army
		sprintf(tempStr, "Hero %d aiTask %d in city %2d [%-20s] Legal [%d]", 
			ar, g.Army[ar].aiTask, cy, g.City[cy].szName, isNearAGradeFormationTarget(xp, yp, TRUE));
		setupPrintMatrix(g_line++, tempStr);

		if (! isNearAGradeFormationTarget(xp, yp, TRUE)) continue;

		// create a legal stack with this hero as the 'leader'
		if ((id = createAGradeStack(ar, NULL)) != -1) {
			fillAGradeStackFromCityGarrison(id, cy, TRUE);
			//selectLegalStack(id);
		}
		printStackArmies(id);
		printWaitOrEvent(2000);
		//evaluateAGradeTask(id);
		tryObtainQuestForHeroGroup(id);
 	}
}

/*------------------------------------------------------------*/
/* 	acceptStackWithoutIntegrityCheck : 971202
*/
static short acceptStackWithoutIntegrityCheck(void)
{
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	createHeroStack : 971201
*/
short createAGradeStack(short p_leader, short p_armies[MAXGROUP])
{
	short leaderIsHero = (g.Army[p_leader].bType == AT_HERO);
	short k, id = getFreeStack();

	if (id == -1) return id;

	g.AI_PD[g_currentPlayer].adata[id].active		= TRUE;
	g.AI_PD[g_currentPlayer].adata[id].heroDriven	= leaderIsHero;
	g.AI_PD[g_currentPlayer].adata[id].maxMove		= g.Army[p_leader].bMoveMax > 30 ? 30 : g.Army[p_leader].bMoveMax;
	g.AI_PD[g_currentPlayer].adata[id].level		= leaderIsHero ? g.Hero[g.Army[p_leader].bHeroId].bLevel : 0;
	g.Army[p_leader].aiGrade = TRUE;	// this could be used for keeping the stack number???
	// priority random % + 100 for heros (+50 for flying allies)
	g.AI_PD[g_currentPlayer].adata[id].priority		= xDice(1, 100, 0) + leaderIsHero ? 100 : 0;
	// these are current task performers
	g.AI_PD[g_currentPlayer].adata[id].aTask		= 0;
	g.AI_PD[g_currentPlayer].adata[id].aTaskNum		= 0;

	g.AI_PD[g_currentPlayer].adata[id].tarX			= 0;
	g.AI_PD[g_currentPlayer].adata[id].tarY			= 0;
	g.AI_PD[g_currentPlayer].adata[id].tarType		= 0;
	g.AI_PD[g_currentPlayer].adata[id].tarNum		= 0;
	// clear the stack armies ready for action
	for (k=0; k<MAXGROUP; k++) {
		if (! p_armies) {
			g.AI_PD[g_currentPlayer].adata[id].armies[k] = 0;
		} else {
			g.AI_PD[g_currentPlayer].adata[id].armies[k] = p_armies[k];
			if (p_armies[k])
				g.Army[p_armies[k]].aiGrade = TRUE;
		}
	}
	// the first army is always the leader
	g.AI_PD[g_currentPlayer].adata[id].armies[0]	= p_leader;

	// must decide later what these do
	g.AI_PD[g_currentPlayer].adata[id].evaluated	= 0;
	g.AI_PD[g_currentPlayer].adata[id].doneTurn		= 0;
	g.AI_PD[g_currentPlayer].adata[id].rating		= 0;
	g.AI_PD[g_currentPlayer].adata[id].size			= 0;
	g.AI_PD[g_currentPlayer].adata[id].couldFly		= 0;
	g.AI_PD[g_currentPlayer].adata[id].heroCanFly	= 0;
	g.AI_PD[g_currentPlayer].adata[id].freeFlag2	= 0;
	g.AI_PD[g_currentPlayer].adata[id].personality	= 0;
	// must check each turn
	g.AI_PD[g_currentPlayer].adata[id].canFly		= FALSE;
	g.AI_PD[g_currentPlayer].adata[id].questing		= FALSE;
	g.AI_PD[g_currentPlayer].adata[id].formCity		= -1;
	g.AI_PD[g_currentPlayer].adata[id].gradeBias		= 0;
	g.AI_PD[g_currentPlayer].adata[id].gradeBiasNumber	= 0;
	g.AI_PD[g_currentPlayer].adata[id].questNumber	= 0;

	printStackLeader(id);
	return id;
}

/*------------------------------------------------------------*/
/* 	displayEligibleAIStackMembers : 971001
*/
static void displayEligibleAIStackMembers(short p_stackId)
{
	short k, ar;
	short armies[MAXGROUP], pnum = 1;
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
		if (g.Army[ar].bType == AT_HERO) continue;
		if (pnum >= MAXGROUP) continue;
		armies[pnum++] = ar;
		
		sprintf(tempStr, "Select Army %d, %s", 
			ar, g.ArmyData.Army[g.Army[ar].bOwner][g.Army[ar].bType].szName);
		setupPrintMatrix(g_line++, tempStr);
 	}
#if 0
	evaluateAGradeTask(AI_A_GRADE_DATA *p_aid)
#endif
	// and trial for selecting quest
#if 0
	{
	short scanArea;
	activateArmyGroupForAIAction(armies);
	if (g.Hero[g.Army[p_hero].bHeroId].bLevel < 2)
		scanArea = g.Army[p_hero].bMoveMax;
	else if (g.Hero[g.Army[p_hero].bHeroId].bLevel < 5)
		scanArea = g.Army[p_hero].bMoveMax*3;
	else
		scanArea = g.Army[p_hero].bMoveMax*5;
	//scanArea = g.Army[hero].bMoveMax*100;
	//scanArea = g.Army[p_hero].bMoveMax*3;
	computeSelectedGroupReachableCosts(scanArea);
	setupPrintMatrix(g_line++, "And select quest");
	doHeroQuest(p_hero);
	}
#endif
}

/*------------------------------------------------------------*/
/* 	tryObtainQuestForHeroGroup : 971201
*/
static void tryObtainQuestForHeroGroup(short p_id)
{
	short scanArea, hero = g.AI_PD[g_currentPlayer].adata[p_id].armies[0];
	QuestInfo qi = {0};

	if (g.Army[hero].bType != AT_HERO) return;

	activateArmyGroupForAIAction(g.AI_PD[g_currentPlayer].adata[p_id].armies);
	if (g.Hero[g.Army[hero].bHeroId].bLevel < 2)
		scanArea = g.Army[hero].bMoveMax*2;
	else if (g.Hero[g.Army[hero].bHeroId].bLevel < 5)
		scanArea = g.Army[hero].bMoveMax*3;
	else
		scanArea = g.Army[hero].bMoveMax*5;
	//scanArea = g.Army[hero].bMoveMax*100;
	//scanArea = g.Army[p_hero].bMoveMax*3;
	computeSelectedGroupReachableCosts(scanArea);
	if (doHeroQuest(hero, &qi)) {
		g.AI_PD[g_currentPlayer].adata[p_id].questing = TRUE;
		g.AI_PD[g_currentPlayer].adata[p_id].qx = qi.x;
		g.AI_PD[g_currentPlayer].adata[p_id].qy = qi.y;
		g.AI_PD[g_currentPlayer].adata[p_id].qHero = qi.enemyHero;
	}
	//printWaitOrEvent(2000);
	//sprintf(tempStr, "And select quest Scan Area %d", scanArea);
	//setupPrintMatrix(g_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	skipUnimplementedAIStackValidation : 970930
*/
static void skipUnimplementedAIStackValidation(void)
{
	short k;

	for(k=0; k<MAX_A_GRADE_STACKS; k++) {
	}
}

/*------------------------------------------------------------*/
/* 	performLegalCheckOnStacks : 971003
*/
void performLegalCheckOnStacks(void)
{
	short stk, ar;

	// take off ALL aigrade stack indicators from all armies of this side
	for (ar=1; ar<g.nMaxArmies; ar++) {
		//if (g.Army[ar].fUsed && g.Army[ar].bOwner != g_currentPlayer) continue;
		g.Army[ar].aiGrade = FALSE;
	}

	for (stk=0; stk<MAX_A_GRADE_STACKS; stk++) {
		if (! g.AI_PD[g_currentPlayer].adata[stk].active) continue;

		performLegalCheckOnThisStack(stk);
	}
}

/*------------------------------------------------------------*/
/* 	performLegalCheckOnThisStack : 971203
*/
short performLegalCheckOnThisStack(short p_stk)
{
	short k, ar, leader, hcy, x, y, leaderIsKIAd, rejected = FALSE;
	short pnum, dismissAll, tempArmies[MAXGROUP];
	short atLeastOneFlyer, atLeastOneNoneFlyer, leaderIsHero;

	if (! g.AI_PD[g_currentPlayer].adata[p_stk].active) return FALSE;

	leader = g.AI_PD[g_currentPlayer].adata[p_stk].armies[0];
	leaderIsHero = (g.Army[leader].bType == AT_HERO);

	if (! g.Army[leader].fUsed || g.Army[leader].bOwner != g_currentPlayer) 
		leaderIsKIAd = TRUE;
	else 
		leaderIsKIAd = FALSE;

	// if a stack has lost its leader then another is bought in to replace it if possible
	if (! g.AI_PD[g_currentPlayer].adata[p_stk].heroDriven && leaderIsKIAd) {
		short newLeader = -1, newIndex = -1, numArmies = 0;

		for (k=0; k<MAXGROUP; k++) {
			if (! (ar = g.AI_PD[g_currentPlayer].adata[p_stk].armies[k])) continue;
			if (! g.Army[ar].fUsed || g.Army[ar].bOwner != g_currentPlayer) continue;
			// only flyers
			if (! isArmyFlying(ar, g_currentPlayer)) continue;
			numArmies++;
			newLeader = ar;
			newIndex = k;
		}

		if (numArmies >= 2 && newIndex != -1) {
			g.AI_PD[g_currentPlayer].adata[p_stk].armies[0] = newLeader;
			g.AI_PD[g_currentPlayer].adata[p_stk].armies[newIndex] = 0;
			leader = newLeader;
			leaderIsHero = (g.Army[leader].bType == AT_HERO);
		}
	}

	g.AI_PD[g_currentPlayer].adata[p_stk].size			= 0;
	g.AI_PD[g_currentPlayer].adata[p_stk].canFly		= FALSE;
	g.AI_PD[g_currentPlayer].adata[p_stk].couldFly		= FALSE;
	g.AI_PD[g_currentPlayer].adata[p_stk].heroCanFly	= FALSE;
	g.AI_PD[g_currentPlayer].adata[p_stk].maxMove			= 
		g.Army[leader].bMoveMax > 30 ? 30 : g.Army[leader].bMoveMax;

	x = g.Army[leader].nX;
	y = g.Army[leader].nY;
	hcy = findCityAt(x, y, FALSE);

	if (leaderIsHero && getHeroFlightCapability(leader))
		g.AI_PD[g_currentPlayer].adata[p_stk].heroCanFly = TRUE;
	atLeastOneFlyer = atLeastOneNoneFlyer = FALSE;
	g.AI_PD[g_currentPlayer].adata[p_stk].level = leaderIsHero ? g.Hero[g.Army[leader].bHeroId].bLevel : 0;

	//isArmyFlying(ar, g_currentPlayer)

	// assign armies to a temporary database
	for (k=0; k<MAXGROUP; k++) {
		tempArmies[k] = g.AI_PD[g_currentPlayer].adata[p_stk].armies[k];
		g.AI_PD[g_currentPlayer].adata[p_stk].armies[k] = 0;
	}

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = tempArmies[k])) continue;
		if (! g.Army[ar].fUsed || g.Army[ar].bOwner != g_currentPlayer) continue;
			g.Army[ar].aiGrade = FALSE;
		}

	g.AI_PD[g_currentPlayer].adata[p_stk].questing = FALSE;

	// now to check out the armies one by one
	pnum = 0;
	dismissAll = FALSE;
	// first check out that the leader is alive
	if (! g.Army[leader].fUsed) dismissAll = TRUE;
	if (g.Army[leader].bOwner != g_currentPlayer) dismissAll = TRUE;
	if (dismissAll) {
		sprintf(tempStr, "Leader %d of Stack %d KIA'd so dismissAll", leader, p_stk);
		setupPrintMatrix(g_line++, tempStr);
	} else if (! leaderIsHero) {
		if (isArmyFlying(leader, g_currentPlayer))  atLeastOneFlyer = TRUE;
		else										atLeastOneNoneFlyer = TRUE;;
	}

	if (! dismissAll) {
		if (g.Quest[g_currentPlayer].fUsed && g.Quest[g_currentPlayer].nHero == leader)
			g.AI_PD[g_currentPlayer].adata[p_stk].questing = TRUE;
		g.AI_PD[g_currentPlayer].adata[p_stk].armies[pnum++] = leader;
		g.Army[leader].aiGrade = TRUE;
		g.AI_PD[g_currentPlayer].adata[p_stk].size += 1;

		for (k=1; k<MAXGROUP; k++) {
			if (! (ar = tempArmies[k])) continue;
			if (! g.Army[ar].fUsed || g.Army[ar].bOwner != g_currentPlayer) {
				sprintf(tempStr, "%d Army %d has been KIA'd", k, ar);
				setupPrintMatrix(g_line++, tempStr);
				continue;
			}
			// if in a city then strip out slow moving armies
			if (hcy != -1 && g.Army[ar].bMoveMax + 4 < g.AI_PD[g_currentPlayer].adata[p_stk].maxMove) {
				sprintf(tempStr, "%d Army %d has been removed as SLOW", k, ar);
				setupPrintMatrix(g_line++, tempStr);
				rejected = TRUE;
				continue;
			}
			g.AI_PD[g_currentPlayer].adata[p_stk].armies[pnum++] = ar;
			g.Army[ar].aiGrade = TRUE;
			g.AI_PD[g_currentPlayer].adata[p_stk].size += 1;
			if (isArmyFlying(ar, g_currentPlayer))	atLeastOneFlyer = TRUE;
			else									atLeastOneNoneFlyer = TRUE;;

		}
	}

	// now check the flyer specs
	if (g.AI_PD[g_currentPlayer].adata[p_stk].heroCanFly) {
		g.AI_PD[g_currentPlayer].adata[p_stk].canFly		= TRUE;
		g.AI_PD[g_currentPlayer].adata[p_stk].couldFly		= TRUE;
	} else if (atLeastOneFlyer && leaderIsHero) {
		g.AI_PD[g_currentPlayer].adata[p_stk].couldFly		= TRUE;
		if (! atLeastOneNoneFlyer)
			g.AI_PD[g_currentPlayer].adata[p_stk].canFly		= TRUE;
	} else if (atLeastOneFlyer && ! atLeastOneNoneFlyer) {
		g.AI_PD[g_currentPlayer].adata[p_stk].canFly		= TRUE;
	}

	//sprintf(tempStr, "Stack %d atLeast %d non %d hero %d fly %d", p_stk, 
	//	atLeastOneFlyer, atLeastOneNoneFlyer, leaderIsHero,
	//	mmm);
	//setupPrintMatrix(g_line++, tempStr);
	// clear the database if leader has been killed - and is a hero
	if (dismissAll) {
		clearStack(p_stk);
	}

	if (rejected) {
		cleanUpCity(hcy, TRUE);
	}
	return dismissAll ? FALSE : TRUE;
}

/*------------------------------------------------------------*/
/* 	clearStack : 971003
*/
void clearStack(short p_index)
{
	short k;

	//sprintf(tempStr, "Clear Stack Called for %d", p_index);
	//setupPrintMatrix(g_line++, tempStr);
	//printWaitOrEvent(2000);
	g.AI_PD[g_currentPlayer].adata[p_index].active		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].evaluated	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].questing	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].heroDriven	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].doneTurn	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].canFly		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].rating		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].size		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].couldFly	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].heroCanFly	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].freeFlag2	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].personality = 0;
	g.AI_PD[g_currentPlayer].adata[p_index].priority	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].aTask		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].aTaskNum	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].formCity	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].gradeBias	= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].tarX		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].tarY		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].tarType		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].tarNum		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].gradeBiasNumber = 0;
	g.AI_PD[g_currentPlayer].adata[p_index].questNumber		= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].level			= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].maxMove			= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].qx				= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].qy				= 0;
	g.AI_PD[g_currentPlayer].adata[p_index].qHero			= 0;

	for (k=0; k<MAXGROUP; k++) {
		g.AI_PD[g_currentPlayer].adata[p_index].armies[k] = 0;
	}
}

/*------------------------------------------------------------*/
/* 	getFreeStack : 971201
*/
static short getFreeStack(void)
{
	short k;

	for (k=0; k<MAX_A_GRADE_STACKS; k++) {
		if (! g.AI_PD[g_currentPlayer].adata[k].active) return k;
	}
	return -1;
}

/*------------------------------------------------------------*/
/* 	showStackDeatils : 971203
*/
void showStackDetails(void)
{
	short firstStack = -1, lastStack = l_stack, done = FALSE;
	short stk, act[MAX_A_GRADE_STACKS];

	for (stk=0; stk<MAX_A_GRADE_STACKS; stk++) {
		act[stk] = 0;
		if (! g.AI_PD[g_currentPlayer].adata[stk].active) continue;
		act[stk] = stk+1;
		if (firstStack == -1) firstStack = stk;
		if (! done && stk > lastStack) {
			l_stack = stk;
			done = TRUE;
		}
	}

	if (! done) {
		if (firstStack == -1) return;
		l_stack = firstStack;
		done = TRUE;
	}

	clearPrintMatrix();
	g_line = 2;
	if (done) {
		sprintf(tempStr, "Active Stacks %d %d %d %d %d %d %d %d %d %d",
			act[0], act[1], act[2], act[3], act[4], act[5], act[6], act[7], act[8], act[9]); 
	} else {
	}
	setupPrintMatrix(g_line++, tempStr);

	if (! done) return;

	performLegalCheckOnStacks();
	printStackLeader(l_stack);
	printStackArmies(l_stack);
	// this is a test
	performLegalCheckOnThisStack(l_stack);
	//recruitForAGradeStack(l_stack);
}

/*------------------------------------------------------------*/
/* 	showStackEvents : 971203
*/
void showStackEvents(void)
{
	clearPrintMatrix();
	g_line = 2;
	sprintf(tempStr, "Current Stack %d Events", l_stack); 
	setupPrintMatrix(g_line++, tempStr);
	printStackLeader(l_stack);
	printStackArmies(l_stack);
	printWaitOrEvent(2000);
	evaluateAGradeTask(l_stack);
}

/*------------------------------------------------------------*/
/* 	doStackEvents : 971203
*/
void doStackEvents(void)
{
//AGRADE_NULL 0 AGRADE_FORM 1 AGRADE_RUIN 2 AGRADE_NEUTRAL 3 AGRADE_ITEM 4
//AGRADE_HERO 5 AGRADE_QUEST 6 AGRADE_CITY 7 AGRADE_SITE 8
	static char *task[] = {"NULL", "Form", "Ruin", "Neut", "Item", "Hero", "Quest",
		"City", "Site"};
	short thisTask, thisNumber;
	char nameStr[80];

	clearPrintMatrix();
	g_line = 2;
	sprintf(tempStr, "Stack %d Events and Actions", l_stack); 
	setupPrintMatrix(g_line++, tempStr);
	sprintf(tempStr, "Current Stack %d Events", l_stack); 
	setupPrintMatrix(g_line++, tempStr);
	printStackLeader(l_stack);
	printStackArmies(l_stack);
	printWaitOrEvent(2000);
	evaluateAGradeTask(l_stack);
	printWaitOrEvent(2000);
	chooseAGradeTask(&thisTask, &thisNumber);
	switch(thisTask) {
		case AGRADE_QUEST:	
		case AGRADE_NULL: sprintf(nameStr, "");	
			break;
		case AGRADE_CITY:
		case AGRADE_NEUTRAL:
		case AGRADE_FORM: sprintf(nameStr, "%s", g.City[thisNumber].szName);	
			break;
		case AGRADE_RUIN: sprintf(nameStr, "%s", g.Ruin[thisNumber].szName);	
			break;
		case AGRADE_ITEM: sprintf(nameStr, "%s", g.Item[thisNumber].szName);	
			break;
		case AGRADE_HERO: sprintf(nameStr, "%s", g.Hero[g.Army[thisNumber].bHeroId].szName);	
			break;
		case AGRADE_SITE: sprintf(nameStr, "%s", g.Site[thisNumber].szName);	
			break;
	}
	sprintf(tempStr, "Task %d [%s] Number %d [%s]", thisTask, task[thisTask], thisNumber, nameStr); 
	setupPrintMatrix(g_line++, tempStr);
	printWaitOrEvent(2000);
	doAGradePhase(l_stack, thisTask*1000+thisNumber);
	recruitForAGradeStack(l_stack);
}

/*------------------------------------------------------------*/
/* 	printStackLeader : 971203
*/
static void printStackLeader(short p_stk)
{
	short ncy, leader = g.AI_PD[g_currentPlayer].adata[p_stk].armies[0];
	short leaderIsHero = (g.Army[leader].bType == AT_HERO);

	sprintf(tempStr, "Current Stack [%d]", l_stack+1);
	setupPrintMatrix(g_line++, tempStr);

	if (leaderIsHero) 
		sprintf(tempStr, "Hero Stack [%d] hero %d '%s' max move %d level %d", 
			p_stk, leader, g.Hero[g.Army[leader].bHeroId].szName,
			g.AI_PD[g_currentPlayer].adata[p_stk].maxMove,
			g.AI_PD[g_currentPlayer].adata[p_stk].level);
	else 
		sprintf(tempStr, "Non Hero Stack [%d] leader %d '%s' max move %d level %d", 
			p_stk, leader, g.ArmyData.Army[g.Army[leader].bOwner][g.Army[leader].bType].szName,
			g.AI_PD[g_currentPlayer].adata[p_stk].maxMove,
			g.AI_PD[g_currentPlayer].adata[p_stk].level);
	setupPrintMatrix(g_line++, tempStr);

	ncy = findClosestCity(g.Army[leader].nX, g.Army[leader].nY, INCLUDE_NO_RAZED, INCLUDE_ALL);
	if (ncy == -1) return;

	sprintf(tempStr, "Position (%d, %d) Closest City %2d [%-20s]", 
		g.Army[leader].nX, g.Army[leader].nY, ncy, g.City[ncy].szName);
	setupPrintMatrix(g_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	printStackArmies : 971203
*/
static void printStackArmies(short p_stk)
{
	short k;

	for (k=1; k<MAXGROUP; k++) {
		short sar;

		if (! (sar = g.AI_PD[g_currentPlayer].adata[p_stk].armies[k])) continue;
		sprintf(tempStr, "Stack Army %d, %s", 
			sar, g.ArmyData.Army[g.Army[sar].bOwner][g.Army[sar].bType].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	isNearAGradeFormationTarget : 971204
*/
short isNearAGradeFormationTarget(short p_x, short p_y, short p_hero)
{
	short ncy = findClosestCity(p_x, p_y, INCLUDE_NO_RAZED, INCLUDE_ENEMY_ONLY);
	short rn, rx, ry, temp, closeDist;
	short nFlag = 0x01 << g_currentPlayer;
	MAP *pmap;

	closeDist = truncatedEuclideanTileDistance(p_x, p_y, g.City[ncy].nX, g.City[ncy].nY);
	//sprintf(tempStr, "Form Check city %s dist %d hero %d", 
	//	ncy == -1 ? "-" : g.City[ncy].szName, closeDist, p_hero); 
	//setupPrintMatrix(g_line++, tempStr);
	if (closeDist <= 15) return TRUE;
	if (! p_hero) return FALSE;

	// and if a hero then look for close unexposed riuns
	for (rn=0; rn<g.nMaxRuins; rn++) {
		rx = g.Ruin[rn].nX;
		ry = g.Ruin[rn].nY;
		pmap = PMAPXY(rx, ry);

		if (g.Ruin[rn].fExplored) continue;
		if (g.Options.fHiddenMap && !(pmap->bSideSeen & nFlag)) continue;
		if (g.Options.fHiddenRuins && !(g.Ruin[rn].bSeen & nFlag)) continue;

		temp = truncatedEuclideanTileDistance(p_x, p_y, rx, ry);
		closeDist = min(closeDist, temp);
	}

	return closeDist <= 15 ? TRUE : FALSE;
}

/*------------------------------------------------------------*/
/* 	notAtSameLocation : 971206
*/
static short notAtSameLocation(short p_id)
{
	AI_A_GRADE_DATA *p_aid = &g.AI_PD[g_currentPlayer].adata[p_id];
	short hx, hy, leader = p_aid->armies[0];
	short k, ar;

	hx = g.Army[leader].nX;
	hy = g.Army[leader].nY; 

	//clearPrintMatrix();
	//g_line = 2;
	//setupPrintMatrix(g_line++, "Checking Stack Position");
	printWaitOrEvent(2000);
	for (k=1; k<MAXGROUP; k++) {
		if (! (ar = p_aid->armies[k])) continue;
		if (g.Army[ar].nX != hx || g.Army[ar].nY != hy) {
			//sprintf(tempStr, "%d Army %d not with leader", k, ar);
			//setupPrintMatrix(g_line++, tempStr);
			//printWaitOrEvent(2000);

			if (! callInAbsentMember(ar, hx, hy, p_id)) {
				//sprintf(tempStr, "%d Army %d not with leader and dispatched", k, ar);
				//setupPrintMatrix(g_line++, tempStr);
				//printWaitOrEvent(2000);
				p_aid->armies[k] = 0;
			}
		}
	}
	return FALSE;
}

#endif

// end of AISTACK.CPP