/*-----------------------[ WARLORDS III ]-----------------------
AIQUEST.CPP	970422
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
#include "game/ai/ai_quests.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_status.h"
#include "game/ai/ai_grading.h"
#include "game/ui/world/build_dialog.h"


#ifdef WARLORDS_3_DELUXE


static short l_line;

static short getHeroQuest	(short p_hero, QUEST *p_q, short p_level, QuestInfo *p_qi);

/*------------------------------------------------------------*/
/* 	doHeroQuest : 970301
*/
short doHeroQuest(short p_hero, QuestInfo *p_qi)
{
	short heroCity, cityLevel, hx, hy, questOn;
	QUEST q;
	QuestInfo qi = {0};


	hx = g.Army[p_hero].nX;
	hy = g.Army[p_hero].nY;
	// reasons that a hero may not accept a quest
	if (! g.Options.fQuests)			return FALSE;
	if (g.Quest[g_currentPlayer].fUsed) return FALSE;
	heroCity = getCityAt(hx, hy);
	if (heroCity == -1)					return FALSE;
	cityLevel = g.City[heroCity].bLevel;

	clearPrintMatrix();
	l_line = 2;
	sprintf(tempStr, "Quest hero [%d: %s] Level %d", p_hero, 
		g.Hero[g.Army[p_hero].bHeroId].szName, g.Hero[g.Army[p_hero].bHeroId].bLevel); 
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "City %s Level %d", g.City[heroCity].szName, cityLevel); 
	setupPrintMatrix(l_line++, tempStr);

	questOn = getHeroQuest(p_hero, &q, HARD_QUEST,		&qi);
	printWaitOrEvent(2000);
	clearPrintMatrix();
	l_line = 2;
	questOn |= getHeroQuest(p_hero, &q, AVERAGE_QUEST,	&qi);
	printWaitOrEvent(2000);
	clearPrintMatrix();
	l_line = 2;
	questOn |= getHeroQuest(p_hero, &q, EASY_QUEST,		&qi);

	if (questOn) {
		char questStr[80];

		getQuestShortName(&q, questStr);
		sprintf(tempStr, "Quest Assigned [%s]", questStr); 
		setupPrintMatrix(l_line++, tempStr);
		sprintf(tempStr, "Location (%d, %d) NP %d Hero %d", qi.x, qi.y, qi.noPosition, qi.enemyHero); 
		setupPrintMatrix(l_line++, tempStr);
		ccSetQuest(g_currentPlayer, &q);
		*p_qi = qi;
		return TRUE;
	} else {
		return FALSE;
	}
}

#define TEST_QUESTS 3
/*------------------------------------------------------------*/
/* 	getHeroQuest : 970301
*/
static short getHeroQuest(short p_hero, QUEST *p_quest, short p_level, QuestInfo *p_qi)
{
	short k, cost, rx, ry, rhero, sea, noQuest, value, tempValue, acceptIndex;
	short vx, vy, vhero;
	char questStr[255];
	QUEST tq[TEST_QUESTS];
	// choose the best from 3 possible quests
	//#define EASY_QUEST		0
	//#define AVERAGE_QUEST	1
	//#define HARD_QUEST		2
	value = p_qi->value;
	acceptIndex = -1;
	for (k=0; k<TEST_QUESTS; k++) {
		if (! getPossibleQuest(p_hero, p_level, &tq[k])) return FALSE;

		getQuestShortName(&tq[k], questStr);
		sprintf(tempStr, "[%d] Select Level %d Quest [%s]", k, p_level, questStr); 
		setupPrintMatrix(l_line++, tempStr);
		getQuestLongName(&tq[k], questStr);
		sprintf(tempStr, "[%s]", questStr); 
		setupPrintMatrix(l_line++, tempStr);

		noQuest = FALSE;
		tempValue = 0;
		switch (tq[k].nType) {
		case QUEST_TRAVELMYCITY:
			rhero = -1;
			rx = g.City[tq[k].nData].nX;
			ry = g.City[tq[k].nData].nY;
			cost = getMapCost(g_currentPlayer, rx, ry);
			if (cost) {
				tempValue = 1333;
				cost -= 10;
			} else noQuest = TRUE;
			sprintf(tempStr, "To: (%d, %d) Cost %d", rx, ry, cost); 
			break;
		case QUEST_TRAVELENEMYCITY:
			rhero = -1;
			if (lowestMpAroundCity(tq[k].nData, &rx, &ry, &sea, &cost, g_currentPlayer)) {
				tempValue = 100;
				sprintf(tempStr, "Travel Cy: (%d, %d) Cost %d", rx, ry, cost); 
			} else 
				noQuest = TRUE; 
			break;
		case QUEST_PILLAGE:
			rx = ry = rhero = -1;
			tempValue = 100;
			sprintf(tempStr, "GP's only"); 
			break;
		case QUEST_SEARCH:
			rhero = -1;
			rx= g.Ruin[tq[k].nData].nX;
			ry= g.Ruin[tq[k].nData].nY;
			cost = getMapCost(g_currentPlayer, rx, ry);
			if (cost) {
				tempValue = 1333;
				cost -= 10;
			} else noQuest = TRUE;
			sprintf(tempStr, "Search: (%d, %d) Cost %d", rx, ry, cost); 
			break;
		case QUEST_SLAYUNITS:
			rx = ry = rhero = -1;
			sprintf(tempStr, "Slay units only"); 
			noQuest = TRUE;
			break;
		case QUEST_TRAVELSITE:
			rhero = -1;
			rx = g.Site[tq[k].nData].nX;
			ry = g.Site[tq[k].nData].nY;
			cost = getMapCost(g_currentPlayer, rx, ry);
			if (cost) {
				tempValue = 1333;
				cost -= 10;
			} else	
				noQuest = TRUE;
			sprintf(tempStr, "Site: (%d, %d) Cost %d", rx, ry, cost); 
			break;
		case QUEST_OCCUPYCITY:
			rhero = -1;
			if (lowestMpAroundCity(tq[k].nData, &rx, &ry, &sea, &cost, g_currentPlayer)) {
				tempValue = 1333;
				sprintf(tempStr, "Occupy Cy: (%d, %d) Cost %d", rx, ry, cost); 
			} else 
				noQuest = TRUE;
			break;
		case QUEST_RAZECITY:
			// if not the arsonist do NOT accept this quest
			rhero = -1;
			if (! g.AI_PD[g_currentPlayer].arsonist)
				noQuest = TRUE;
			else if (lowestMpAroundCity(tq[k].nData, &rx, &ry, &sea, &cost, g_currentPlayer)) {
				tempValue = 1333;
				sprintf(tempStr, "Raze Cy: (%d, %d) Cost %d", rx, ry, cost); 
			} else
				noQuest = TRUE;
			break;
		case QUEST_FINDITEM:
			rx = ry = rhero = -1;
			noQuest = TRUE;
			break;
		case QUEST_RAZESITE:
			rhero = -1;
			rx = g.Site[tq[k].nData].nX;
			ry = g.Site[tq[k].nData].nY;
			cost = getMapCost(g_currentPlayer, rx, ry);
			if (! g.AI_PD[g_currentPlayer].arsonist)
				noQuest = TRUE;
			else if (cost) {
				tempValue = 1333;
				cost -= 10;
			} else noQuest = TRUE;
			sprintf(tempStr, "Raze Site: (%d, %d) Cost %d", rx, ry, cost); 
			break;
		case QUEST_KILLHERO:
			rx = ry = -1;
			rhero = 0;	// this is to be the id of the offending hero
			noQuest = TRUE;
			sprintf(tempStr, "[No Implemented]"); 
			break;
		case QUEST_KILLSPECIFICUNIT:
			rx = ry = rhero = -1;
			noQuest = TRUE;
			sprintf(tempStr, "[Not Implemented]"); 
			break;
		}
		if (noQuest)
			sprintf(tempStr, "[Not Accepted]"); 
		setupPrintMatrix(l_line++, tempStr);
		if (! noQuest) {
			if (tempValue > value) {
				value = tempValue;
				vx = rx;
				vy = ry;
				vhero = rhero;
				acceptIndex = k;
			}
		}
	}

	// and choose a quest to select
	if (acceptIndex == -1)
		sprintf(tempStr, "[Don't accept a quest]"); 
	else {
		sprintf(tempStr, "[accept quest %d]", acceptIndex); 
		*p_quest = tq[acceptIndex];
		p_qi->value = value;
		p_qi->x     = vx;
		p_qi->y     = vy;
		p_qi->enemyHero  = vhero;
		p_qi->noPosition = (vx == -1) ? TRUE : FALSE;

	}
	setupPrintMatrix(l_line++, tempStr);
	return acceptIndex == -1 ? FALSE : TRUE;
}

/*------------------------------------------------------------*/
/* 	checkHeroQuest : 971202
*/
short checkHeroQuest(short p_id, short *p_combat)
{
	short type, data, xp, yp, sea, cost, testCombat, qcy, hcy;
	short checkEnemyCity, checkSquare, checkFriendlyCity;
	AI_A_GRADE_DATA *p_aid = &g.AI_PD[g_currentPlayer].adata[p_id];
	short leader = p_aid->armies[0];

	type = g.Quest[g_currentPlayer].nType;
	data = g.Quest[g_currentPlayer].nData;
	hcy = findCityAt( g.Army[leader].nX,  g.Army[leader].nY, FALSE);

	checkEnemyCity = checkSquare = checkFriendlyCity = FALSE;
	switch (type) {
		case QUEST_TRAVELMYCITY:
			checkFriendlyCity = TRUE;
			xp = g.City[data].nX;
			yp = g.City[data].nY;
			break;
		case QUEST_TRAVELENEMYCITY:
			if (hcy == data) {
				// something has gone wrong as this is supposed to be an enemy city
				//xErrorBox("At quest city");
				ccCancelQuest(g_currentPlayer, FALSE);
				return FALSE;
			}
			checkSquare = TRUE;
			if (! lowestMpAroundCity(data, &xp, &yp, &sea, &cost, g_currentPlayer)) 
				return FALSE;
			break;
		case QUEST_PILLAGE:
			return FALSE;
		case QUEST_SEARCH:
			checkSquare = TRUE;
			xp= g.Ruin[data].nX;
			yp= g.Ruin[data].nY;
			break;
		case QUEST_RAZESITE:
		case QUEST_TRAVELSITE:
			checkSquare = TRUE;
			xp = g.Site[data].nX;
			yp = g.Site[data].nY;
			break;
		case QUEST_OCCUPYCITY:
		case QUEST_RAZECITY:
			checkEnemyCity = TRUE;
			xp = g.City[data].nX;
			yp = g.City[data].nY;
			break;
		// these quest can't occur
		case QUEST_KILLSPECIFICUNIT:
		case QUEST_FINDITEM:
		case QUEST_SLAYUNITS:
			return FALSE;
		// finish this later
		case QUEST_KILLHERO:
			return FALSE;
	}

	// if co-ords on an enemy city then check city not the square
	qcy = findCityAt(xp, yp, FALSE);
	if (checkSquare && qcy != -1) {
		checkSquare = FALSE;
		checkEnemyCity = TRUE;
	}
	// now see if we can beat these odds
	if (checkFriendlyCity) {
		if (g.City[data].bLevel == 0)				return FALSE;
		if (g.City[data].bOwner != g_currentPlayer) return FALSE;
		*p_combat = 100;
		return TRUE;
	} else if (checkEnemyCity) {
		if (g.City[data].bLevel == 0)				return FALSE;
		if (g.City[data].bOwner == g_currentPlayer) return FALSE;
		if (! isHostileToCurrentAI(g.City[data].bOwner))	return FALSE;
		activateArmyGroupForAIAction(p_aid->armies);
		testCombat = estimateCombatWinPercentage(g.City[data].nX, g.City[data].nY);
		*p_combat = testCombat;
		if (testCombat < 90) return FALSE;
		return TRUE;
	} else if (checkSquare) {
		xWORD arr[MAX_ARMIESPERSQUARE];
		xWORD armyNum = countArmy(xp, yp, arr);
		short enemy;

		*p_combat = 100;
		if (! armyNum || ! arr[0])	  return TRUE;
		enemy = g.Army[arr[0]].bOwner;
		if (enemy == g_currentPlayer) return TRUE;
		testCombat = estimateCombatWinPercentage(xp, yp);
		*p_combat = testCombat;
		if (testCombat < 90) return FALSE;
		return TRUE;
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	getCurrentQuestTarget : 971203
*/
short getCurrentQuestTarget(short *p_x, short *p_y, short *p_num)
{
	short type, data;

	type = g.Quest[g_currentPlayer].nType;
	data = g.Quest[g_currentPlayer].nData;
	*p_x = *p_y = *p_num = -1;

	switch (type) {
		case QUEST_OCCUPYCITY:
		case QUEST_RAZECITY:
		case QUEST_TRAVELENEMYCITY:
		case QUEST_TRAVELMYCITY:
			*p_num = data;
			*p_x = g.City[data].nX;
			*p_y = g.City[data].nY;
			break;
		case QUEST_PILLAGE:
			return FALSE;
		case QUEST_SEARCH:
			*p_num = data;
			*p_x= g.Ruin[data].nX;
			*p_y= g.Ruin[data].nY;
			break;
		case QUEST_RAZESITE:
		case QUEST_TRAVELSITE:
			*p_num = data;
			*p_x = g.Site[data].nX;
			*p_y = g.Site[data].nY;
			break;
		// these quest can't occur
		case QUEST_KILLSPECIFICUNIT:
		case QUEST_FINDITEM:
		case QUEST_SLAYUNITS:
			return FALSE;
		// finish this later
		case QUEST_KILLHERO:
			return FALSE;
	}
	return type;
}


#else //************************************************************




static short l_line;

static short assignComputerQuest	(short p_army, short p_type, short p_AGrade);
static short goOnEasyQuest			(void);
static short selectStagingCityForHardQuest			(short p_hcy, short p_qcy);
static void setQuestCity			(short p_toCy, short p_fromCy);
static short overwhelmingCityStatus	(void);

/*------------------------------------------------------------*/
/* 	doHeroQuest : 970301
*/
void doHeroQuest(void)
{
	short ar, cy, questAssigned, myCities, atWar, hero = 0;
	short highMove;
	short easyOnly = TRUE;

	if (! g.Options.fQuests) return;
	if (g.Quest[g_currentPlayer].fUsed) return;
	// SCREW POINT - WARLORDS only do quests
	if (g.Player[g_currentPlayer].nLevel != WARLORD) return; 

	// always check quest city at this point just in case a hero dies
	releaseInactiveQuestCityReservations();

	// do I have at least 2 cities else NO quests
	myCities = 0;
	atWar = 0;

	for (cy=0;cy<g.nMaxCities;cy++) {
		short status, targetCy, targetOwner;

		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		myCities++;
		// are we at war with anyone
		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status < CYS_ATTACK || status > CYS_VERY_FAST_ATTACK) continue;
		targetCy = g.AI_PD[g_currentPlayer].cityAttack[cy];
		if (g.City[targetCy].bLevel == 0) continue;
		targetOwner = g.City[targetCy].bOwner;
		if (targetOwner == NO_OWNER || targetOwner == g_currentPlayer) continue;

		atWar++;
	}
	if (myCities < 2) return;
	if (myCities >= 5 && atWar) easyOnly = FALSE;

	// do I have any heroes in cities that are doing nothing
	highMove = 0;
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType != AT_HERO) continue;
		if (g.Army[ar].aiTask) continue;
		if (g.Army[ar].nX < 0) continue;
		if (isArmyInAGradeStack(ar)) continue;

		cy = findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE);
		if (cy == -1) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (g.City[cy].bLevel == 0) continue;

		// this is a guy in a city and with no task
		if (g.Army[ar].bMoveMax > highMove) {
			hero = ar;
			highMove = g.Army[ar].bMoveMax;
		}
	}

	if (! hero) return;

//#define EASY_QUEST 0
//#define AVERAGE_QUEST 1
//#define HARD_QUEST 2
//#define COMPUTER_EASY_QUEST 3
//#define COMPUTER_HARD_QUEST 4
	clearPrintMatrix();
	l_line = 2;

	questAssigned = 0;
	if (! easyOnly) {
		questAssigned = assignComputerQuest(hero, COMPUTER_HARD_QUEST, FALSE);
	} else {
		questAssigned = assignComputerQuest(hero, COMPUTER_EASY_QUEST, FALSE);
	}
	if (! questAssigned) return;

	// if a quest is already underway then there can be no quest
	sprintf(tempStr, "Cities [%d] Quests are %s, questing %d, hero %d" , myCities,
		g.Options.fQuests ? "On" : "Off", g.Quest[g_currentPlayer].fUsed,
		g.Quest[g_currentPlayer].nHero);
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Questing Hero %d at city %s", hero, g.City[cy].szName);
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Quest assigned [%s] type %d difficulty %d", 
		questAssigned ? "yes" : "no", g.Quest[g_currentPlayer].nType,
		g.Quest[g_currentPlayer].nDifficulty); 
	setupPrintMatrix(l_line++, tempStr);

	if (g.Quest[g_currentPlayer].nType != QUEST_TRAVELMYCITY) return;
	// easy quests are always completed (or vectored) in one turn
	goOnEasyQuest();
}

/*------------------------------------------------------------*/
/* 	assignAGradeQuest : 970430
*/
void assignAGradeQuest(short p_hero, short p_cy)
{
	if (g.City[p_cy].bLevel == 0) return;
	// have the winning number of cities
	if(overwhelmingCityStatus()) return;
	// only in level 3 cities
	if (! buildUpCity(p_cy, 3, TRUE)) return;

	assignComputerQuest(p_hero, COMPUTER_AGRADE_QUEST, TRUE);
}

/*------------------------------------------------------------*/
/* 	assignComputerQuest : 970422
*/
static short assignComputerQuest(short p_army, short p_type, short p_AGrade)
{
	QUEST q;

	if (p_type == COMPUTER_AGRADE_QUEST) {
		if(! overwhelmingCityStatus() && getPossibleQuest(p_army, p_type, &q)) {
			ccSetQuest(g_currentPlayer, &q);
			return TRUE;
		}
		return FALSE;
	} else if (p_type == COMPUTER_HARD_QUEST) {
		if(! overwhelmingCityStatus() && getPossibleQuest(p_army, p_type, &q)) {
			ccSetQuest(g_currentPlayer, &q);
			return TRUE;
		}
		if (p_AGrade) return FALSE;
	}
	// either easy quest or no hard quest available
	if (! getPossibleQuest(p_army, COMPUTER_EASY_QUEST, &q)) return FALSE;
	ccSetQuest(g_currentPlayer, &q);
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	goOnEasyQuest : 970422
*/
static short goOnEasyQuest(void)
{
	short hero, qcy, type, scanArea, fail = FALSE;
	short x, y, xp, yp, cost, leastCost, lx, ly;

	hero = g.Quest[g_currentPlayer].nHero;
	type = g.Quest[g_currentPlayer].nType;
	qcy  = g.Quest[g_currentPlayer].nData;

	// make sure hero is alive and city is ours (cancel quest otherwise)
	if (! g.Army[hero].fUsed) fail = TRUE;
	if (g.Army[hero].bOwner != g_currentPlayer) fail = TRUE;
	if (g.Army[hero].bType != AT_HERO)			fail = TRUE;
	if (g.City[qcy].bOwner != g_currentPlayer)	fail = TRUE;

	if (fail) {
		ccCancelQuest(g_currentPlayer, FALSE);
		return TRUE;
	}

	// get the questing hero and the quest city
	sprintf(tempStr, "type %d to City %s", 
		type, g.City[qcy].szName); 
	setupPrintMatrix(l_line++, tempStr);

	// can we move to the city directly
	selectSingleArmyForAIAction(hero);
	scanArea = g.Army[hero].bMoveLeft;
	computeSelectedGroupReachableCosts(scanArea);

	// now is the city movement capable
	lx = ly = -1;
	leastCost = 10000;
	for (x=0; x<2; x++)
		for (y=0; y<2; y++) {
			xp = x + g.City[qcy].nX;
			yp = y + g.City[qcy].nY;

			if (! (cost = getMapCost(g_currentPlayer, xp, yp))) continue;
			if (cost < leastCost) {
				leastCost = cost;
				lx = xp;
				ly = yp;
			}
	}

	if (lx != -1) {
		sprintf(tempStr, "City [%d, %d] move to (%d, %d) cost %d", 
			g.City[qcy].nX, g.City[qcy].nY, lx, ly, leastCost-10);
		setupPrintMatrix(l_line++, tempStr);
		setGroupTask(ATASK_CITY_DIRECT, qcy, NULL, NULL);
		moveArmy(xp, yp, FALSE);
	} else {
		// to far - let's take the vectoring route
		doVectorThisArmy(hero, qcy);
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	carryOutHardQuest : 970301
*/
void carryOutHardQuest(void)
{
	short armies[MAXGROUP], fliers[MAXGROUP];
	short hero, type, qcy, fail, hcy, vcy;

	clearPrintMatrix();
	l_line = 2;
	g.AI_PD[g_currentPlayer].questCity = MAX_CITIES;

	if (! g.Quest[g_currentPlayer].fUsed) return;
	if (g.Quest[g_currentPlayer].nType != QUEST_OCCUPYCITY) return;

	hero = g.Quest[g_currentPlayer].nHero;
	type = g.Quest[g_currentPlayer].nType;
	qcy  = g.Quest[g_currentPlayer].nData;

	// is there any reason to cancel this quest
	fail = FALSE;
	if (! g.Army[hero].fUsed)					fail = 1;
	if (g.Army[hero].bOwner != g_currentPlayer) fail = 2;
	if (g.Army[hero].bType != AT_HERO)			fail = 3;
	if (g.City[qcy].bOwner == g_currentPlayer)	fail = 4;
	if (! isHostileToCurrentAI(g.City[qcy].bOwner))		fail = 5;
	if (qcy == -1 || qcy >= MAX_CITIES)         fail = 6;

	if (fail) {
		ccCancelQuest(g_currentPlayer, FALSE);
		releaseInactiveQuestCityReservations();
		sprintf(tempStr, "Failed Hard Quest [%d]" , fail);
		setupPrintMatrix(l_line++, tempStr);
		return ;
	}

	hcy = findCityAt(g.Army[hero].nX, g.Army[hero].nY, FALSE);
	vcy = selectStagingCityForHardQuest(hcy, qcy);
	g.AI_PD[g_currentPlayer].questCity = (xBYTE)qcy;

	// are we on our way to the target
	if (hcy == -1) {
		// the normal movement routines will handle this part
		sprintf(tempStr, "Hero %d on way to quest city %s" , 
			hero, g.City[qcy].szName);
		setupPrintMatrix(l_line++, tempStr);
		return;
	}

	// get target info about current status
	// we are in a city at this point - either the attack city or another
	// and the hero better be in the attack stack - aiclean has to guarantee this
	short nx, ny, pnum, testCombat, testOk, cityOk;

	if (pnum = getCityAttackStack(hcy, fliers, armies)) {
		short k, heroOk = FALSE;

		for (k=0; k<MAXGROUP; k++) {
			if (hero == armies[k]) {
				heroOk = TRUE;
				break;
			}
		}
		// something has gone seriously wrong - let's not work it out
		if (! heroOk) return;

		activateArmyGroupForAIAction(armies);
		testCombat = estimateCombatWinPercentage(g.City[qcy].nX, g.City[qcy].nY);
		sprintf(tempStr, "Armies %d Combat %d" , pnum, testCombat);
		setupPrintMatrix(l_line++, tempStr);
	}

	testOk = TRUE;
	cityOk = FALSE;
	if (pnum == 1)		 testOk = FALSE;
	if (g.Player[g_currentPlayer].nStackingLimit < pnum && testCombat < 80) testOk = FALSE;

	// if we are in the vectoring city or can reach it in 'x' ops
	if (hcy == vcy) {
		cityOk = TRUE;
	} else {
		short xq, yq, sea, ops, scanArea = 60;

		computeSelectedGroupReachableCosts(scanArea);
		if (lowestMpAroundCity(qcy, &xq, &yq, &sea, &ops, g_currentPlayer)) {
			cityOk = TRUE;
		}

		sprintf(tempStr, "Move Check %s [%d ops]" , cityOk ? "ok" : "failed", ops);
		setupPrintMatrix(l_line++, tempStr);
	}

	// and send away from this city or vector to another city
	if (cityOk && testOk) {
		setGroupTask(ATASK_CITY_DIRECT, qcy, NULL, NULL);
		nx = g.City[qcy].nX;
		ny = g.City[qcy].nY;
		// and modify to the closest corner
		adjustCityTargetForApproach(g.City[hcy].nX, g.City[hcy].nY, &nx, &ny);
		moveArmy(nx, ny, FALSE);
		releaseInactiveQuestCityReservations();
		return;
	}

	// do we have to set up and vector to a new city
	sprintf(tempStr, "test %d %d [%d]", hcy, vcy, hcy != vcy && vcy != -1); 
	setupPrintMatrix(l_line++, tempStr);
	if (vcy != -1) {
		short k, ar;

		setQuestCity(vcy, qcy);
		// and vector the hero, and their stack, that way
		for (k=0; k<MAXGROUP; k++) {
			if (! (ar = armies[k])) continue;

			doVectorThisArmy(ar, vcy);
		}
	}
	// tag so that no other attack gets it
	sprintf(tempStr, "hero %d in %s on Hard Quest to occupy %s" , hero,
		hcy == -1 ? "open" : g.City[hcy].szName, g.City[qcy].szName);
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Attack setup city [ %s ]" ,
		vcy == -1 ? "None" : g.City[vcy].szName);
	setupPrintMatrix(l_line++, tempStr);
	// 1: If quest is under way then just complete it
	// 2: by establishing an attack stack where we are can we knock over this city
	// 3: establish an attack city for this quest - bias toward current city
}

/*------------------------------------------------------------*/
/* 	selectStagingCityForHardQuest : 970423
*/
static short selectStagingCityForHardQuest(short p_hcy, short p_qcy)
{
	short k, lcy, normOps, vcy = -1, vTotal = 10000;

	for (k=0; k<MAX_LINKS; k++) {
		if ((lcy = g_AIMatrix.link[p_qcy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[lcy].bLevel == 0) continue;
		if (g.City[lcy].bOwner != g_currentPlayer) continue;

		// work out the value of this city
		normOps = min(100, g_AIMatrix.link[p_qcy][k].linkPt[LINK_NORMAL].ops);
		if (! normOps) continue;

		if (p_hcy == lcy) normOps -= 40;

		if (normOps < vTotal) {
			vTotal = normOps;
			vcy = lcy;
		}
		sprintf(tempStr, "Choice %-20s Ops %3d lgl %d" , 
			g.City[lcy].szName, normOps, g.City[lcy].bOwner == g_currentPlayer);
		setupPrintMatrix(l_line++, tempStr);
	}

	return vcy;
}

/*------------------------------------------------------------*/
/* 	setQuestCity : 970423
*/
static void setQuestCity(short p_fromCy, short p_toCy)
{
	g.AI_PD[g_currentPlayer].cityStatus[p_fromCy]		= CYS_QUESTING;
	g.AI_PD[g_currentPlayer].cityAttack[p_fromCy]		= (xBYTE)p_toCy;
	g.AI_PD[g_currentPlayer].cityAttackCount[p_fromCy]	= 100;
	sprintf(tempStr, "Set Vector %s => %s" , g.City[p_fromCy].szName, g.City[p_toCy].szName);
	setupPrintMatrix(l_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	setQuestCity : 970423
*/
void releaseInactiveQuestCityReservations(void)
{
	short cy, cancelQuest = FALSE;

	if (! g.Options.fQuests) return;
	if (! g.Quest[g_currentPlayer].fUsed) cancelQuest = TRUE;
	if (! cancelQuest) return;

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (g.City[cy].bLevel == 0) continue;

		if (g.AI_PD[g_currentPlayer].cityStatus[cy] != CYS_QUESTING) continue;

		g.AI_PD[g_currentPlayer].cityStatus[cy]			= CYS_ACTIVE;
		g.AI_PD[g_currentPlayer].cityAttack[cy]			= (xBYTE)NULL;
		g.AI_PD[g_currentPlayer].cityAttackCount[cy]	= (xBYTE)NULL;
	}
}

/*------------------------------------------------------------*/
/* 	overwhelmingCityStatus : 970504
*/
static short overwhelmingCityStatus(void)
{
	short cy, myCities = 0, otherCities = 0, atWar = 0;

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bLevel == 0) continue;

		if (g.City[cy].bOwner == g_currentPlayer) myCities++;
		else if (isHostileToCurrentAI(g.City[cy].bOwner)) atWar++;
		else otherCities++;
	}
	if (otherCities + atWar < 6) return TRUE;
	if (myCities > 10 && atWar < 3) return TRUE;
	return FALSE;
}

#endif

// end of AIQUEST.CPP