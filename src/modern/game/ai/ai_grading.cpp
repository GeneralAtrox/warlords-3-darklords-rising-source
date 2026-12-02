/*-----------------------[ WARLORDS III ]-----------------------
AIGRADE.CPP	970428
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
#include "game/ai/ai_grading_actions.h"
#include "game/ai/ai_status.h"
#include "game/ai/ai_movement.h"
#include "game/rules/army_powers.h"
#include "game/ui/world/search_dialog.h"
#include "game/ai/ai_cleanup.h"

#ifdef WARLORDS_3_DELUXE


static short countCitiesOwnedBySide	(short p_owner);

/*------------------------------------------------------------*/
/* 	singleHumanPlayerGame : 971211
*/
short singleHumanPlayerGame(short *p_player)
{
	short k, numberOfHumans = 0, playerIs = 0;


	for (k=0; k<MAX_PLAYERS; k++) {
		if (g.Player[k].fAlive && g.Player[k].fUsed && g.Player[k].nLevel == HUMAN) {
			numberOfHumans++;
			playerIs = k;
		}
	}

	if (p_player) *p_player = playerIs;
	return (numberOfHumans == 1) ? TRUE : FALSE;
}

/*------------------------------------------------------------*/
/* 	closeToHumanPlayer : 971211
*/
short closeToHumanPlayer(short p_thisPlayer)
{
	short k, humanPlayer, cx, cy, hx, hy, dist, tempDist, numberUnder = 0;

	if (! singleHumanPlayerGame(&humanPlayer)) return FALSE;

	cx = g.City[g.Player[p_thisPlayer].nHomeCity].nX;
	cy = g.City[g.Player[p_thisPlayer].nHomeCity].nY;
	hx = g.City[g.Player[humanPlayer].nHomeCity].nX;
	hy = g.City[g.Player[humanPlayer].nHomeCity].nY;
	dist = truncatedEuclideanTileDistance(cx, cy, hx, hy);

	for (k=0; k<MAX_PLAYERS; k++) {
		if (k == p_thisPlayer) continue;
		if (! g.Player[k].fAlive || ! g.Player[k].fUsed) continue;
		if (g.Player[k].nLevel == HUMAN) continue;

		tempDist = truncatedEuclideanTileDistance(g.City[g.Player[k].nHomeCity].nX, g.City[g.Player[k].nHomeCity].nY, hx, hy);

		//sprintf(tempStr, "%d dist %d [%d] Close to Human %d\n", p_thisPlayer, dist, k, tempDist);
		//debugMsg((0, tempStr));

		if (tempDist < dist) numberUnder++;
	}

	return (numberUnder < 2) ? TRUE : FALSE;
}

/*------------------------------------------------------------*/
/* 	scoreProximityToHumanHomeCity : 971211
*/
short scoreProximityToHumanHomeCity(short p_x, short p_y)
{
	short humanPlayer, hx, hy, dist;

	if (! singleHumanPlayerGame(&humanPlayer)) return NULL;

	hx = g.City[g.Player[humanPlayer].nHomeCity].nX;
	hy = g.City[g.Player[humanPlayer].nHomeCity].nY;
	dist = truncatedEuclideanTileDistance(p_x, p_y, hx, hy);

	if (dist < 10) return 20;
	if (dist < 15) return 15;
	if (dist < 20) return 10;
	return NULL;
}

/*------------------------------------------------------------*/
/* 	testForTreachory : 971211
*/
short testForTreachory(short p_num, short p_type)
{
	short cities, owner;

	if (! closeToHumanPlayer(g_currentPlayer)) return FALSE;

	if (p_type == TEST_HERO) {
		short xp, yp, cy;

		owner = g.Army[p_num].bOwner;
		if (g.Player[owner].nLevel != HUMAN) return FALSE;
		if (g.Diplomacy[g_currentPlayer].bStanding[owner] == ALLIED) return FALSE;

		xp = g.Army[p_num].nX;
		yp = g.Army[p_num].nY;
		cy = findCityAt(xp, yp, FALSE);

		// he is out in the open
		if (cy == -1) return TRUE;
		// at the moment ALWAYS take him out
		return TRUE;

		// if he is in a city then how many cities does he have
		cities = countCitiesOwnedBySide(owner);
		return cities <= 2 ? TRUE : FALSE;
	} else if (p_type == TEST_CITY) {
		owner = g.City[p_num].bOwner;
		if (g.Player[owner].nLevel != HUMAN) return FALSE;
		if (g.Diplomacy[g_currentPlayer].bStanding[owner] == ALLIED) return FALSE;

		cities = countCitiesOwnedBySide(owner);
		return cities <= 2 ? TRUE : FALSE;
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	countCitiesOwnedBySide : 971211
*/
static short countCitiesOwnedBySide(short p_owner)
{
	short k, numCities = 0;

	for (k=0; k<g.nMaxCities; k++) {
		if (g.City[k].bOwner != p_owner) continue;
		numCities++;
	}
	return numCities;
}


#else //*************************************************************

typedef struct {
		// neutral city values
	short enemyCity;
	short enemyCityCost;
	short enemyCityValue;
	// neutral city values
	short neutralCity;
	short neutralCityCost;
	short neutralCityValue;
	// ruin values
	short ruin;
	short ruinCost;
	short ruinValue;
	// enemy hero values
	short enemyHero;
	short enemyHeroCost;
	short enemyHeroValue;
	short enemyHeroCity;
	// form city values
	short formCity;
	short formCityCost;
	short formCityValue;
	// item on ground values
	short itemNumber;
	short itemX;
	short itemY;
	short itemCost;
	short itemValue;
	// quest info
	short questCity;
	short questHero;
	short questCost;
	short questCombat;
	// site info
	short site;
	short siteCost;
	short siteValue;
	// group info
	short numberInGroup;
	short numberOfReplacements;
} DoAGrade;

static DoAGrade l_dag;
static short l_cityAdjust;

#define BIAS_RUIN	0
#define BIAS_HERO	1
#define BIAS_CITY	2
#define BIAS_ITEM	3

#define ALLY_OFFSET(side) (MAX_AS_REGULAR)
#define MERC_OFFSET(side) (MAX_AS_REGULAR+MAX_AS_ALLY)

static short l_line, l_moveAllowance;
static short l_numberAllies, l_numberMercs, l_numberArmies;
static short l_alliedCandidates[MAXGROUP], l_mercCandidates[MAXGROUP], l_flyingCandidates[MAXGROUP];

static void initAGradeData	(void);
static void resetAGradeTaskCandidates		(void);
static void formAGradeStack	(short p_hero);
static void aScanForQuest	(short p_x, short p_y);
static void aScanForRuin	(short p_x, short p_y);
static void aScanForSite	(short p_x, short p_y);
static void aScanForEnemyHeros		(short p_x, short p_y);
static void aScanForNeutrals		(short p_x, short p_y);
static void aScanForEnemyCities		(short p_x, short p_y);
static short scoreNearbyAGradeOpportunities		(short p_x, short p_y);
static void selectAGradeAssemblyCity		(short p_x, short p_y);
static void aScanForItems			(short p_x, short p_y);

static short collectAGradeArmyCandidates			(short p_x, short p_y, short p_cy, short p_heroCanFly, short p_notInA, short p_dist);
static short callInMember			(short p_ar, short p_x, short p_y);
//static void isAGradePossible		(void);

/*------------------------------------------------------------*/
/* 	isAGradePossible : 970428
*/
short isAGradePossible(void)
{
	short ok;

	//if (! g.AI_PD[g_currentPlayer].adata.evaluated)
		initAGradeData();
	clearPrintMatrix();
	l_line = 2;

	ok = collectAGradeArmyCandidates(-1, -1, -1, FALSE, FALSE, -1);
	sprintf(tempStr, "Flying Allies %d - Mercs %d - Armies %d in play [ok %d]", 
		l_numberAllies, l_numberMercs, l_numberArmies, ok);
	setupPrintMatrix(l_line++, tempStr);

	// if one already then print details
	if (g.AI_PD[g_currentPlayer].adata.active) {
		short hero = g.AI_PD[g_currentPlayer].adata.armies[0];
		short x = g.Army[hero].nX, y = g.Army[hero].nY; 
		short hcy = findCityAt(x, y, FALSE);

		sprintf(tempStr, "Stack Hero %d at (%d, %d) %s flying %d [%d]", 
			hero, x, y, hcy == -1 ? "[Open]" : g.City[hcy].szName, 
			g.AI_PD[g_currentPlayer].adata.heroCanFly, getHeroFlightCapability(hero));
		setupPrintMatrix(l_line++, tempStr);

	}
	return ok;
}

/*------------------------------------------------------------*/
/* 	initAGradeData : 970428
*/
static void initAGradeData(void)
{
	short k, type, flier, ok = FALSE;
	short numberOfMerc = g.ArmyData.nMercs[g_currentPlayer];
	short numberOfAllies = g.ArmyData.nAllies[g_currentPlayer];

	sprintf(tempStr, "Number of Allies %d" , numberOfAllies);
	setupPrintMatrix(l_line++, tempStr);
	for (k=0; k<numberOfAllies; k++) {
		type = k+ALLY_OFFSET(g_currentPlayer);
		flier = (g.ArmyData.Army[g_currentPlayer][type].bMoveBonus == TB_FLIER);
		if (flier) ok = TRUE;
		sprintf(tempStr, "%-20s - %s", 
			g.ArmyData.Army[g_currentPlayer][type].szName,
			flier ? "Flying" : "Walking"); 
		setupPrintMatrix(l_line++, tempStr);
	}
	sprintf(tempStr, "Number of Mercs %d" , numberOfMerc);
	setupPrintMatrix(l_line++, tempStr);
	for (k=0; k<numberOfMerc; k++) {
		type = k+MERC_OFFSET(g_currentPlayer);
		flier = (g.ArmyData.Army[g_currentPlayer][type].bMoveBonus == TB_FLIER);
		if (flier) ok = TRUE;
		sprintf(tempStr, "%-20s - %s", 
			g.ArmyData.Army[g_currentPlayer][type].szName,
			flier ? "Flying" : "Walking"); 
		setupPrintMatrix(l_line++, tempStr);
	}
	// only warlords form 'A' grade stacks
	if (g.Player[g_currentPlayer].nLevel != WARLORD) 
		ok = FALSE;

	g.AI_PD[g_currentPlayer].adata.notPossible = ok ? FALSE : TRUE;
	g.AI_PD[g_currentPlayer].adata.evaluated = TRUE;
}

/*------------------------------------------------------------*/
/* 	tryFormAGradeStackForHero : 970428
*/
short tryFormAGradeStackForHero(short p_hero)
{
	short heroGroupCanFly, AGradeFormed = FALSE;
	short x = g.Army[p_hero].nX;
	short y = g.Army[p_hero].nY;
	short hcy = findCityAt(x, y, FALSE);
#if 0
	clearPrintMatrix();
	l_line = 2;
	initAGradeData();
	printWaitOrEvent(2000);
	sprintf(tempStr, "A Grade Check 1:%d 2:%d 3:%d 4:%d f: %d", 
		g.AI_PD[g_currentPlayer].adata.active,
		! g.AI_PD[g_currentPlayer].adata.evaluated,
		g.AI_PD[g_currentPlayer].adata.notPossible,
		g.Player[g_currentPlayer].nLevel != WARLORD,
		isAGradePossible());
	setupPrintMatrix(l_line++, tempStr);
	printWaitOrEvent(2000);
#endif
	// only 1 'A' grade stack per player
	if (g.AI_PD[g_currentPlayer].adata.active) return FALSE;

	// make sure that the system is set up to handle this
	// if (! g.AI_PD[g_currentPlayer].adata.evaluated)
		initAGradeData();
	// not possible to form an 'A' grade stack
	if (g.AI_PD[g_currentPlayer].adata.notPossible) return FALSE;

	heroGroupCanFly = getHeroFlightCapability(p_hero);
	// find the number of possibilities at this location
	if (! collectAGradeArmyCandidates(x, y, hcy, heroGroupCanFly, FALSE, -1)) return FALSE;

	printWaitOrEvent(2000);
	clearPrintMatrix();
	l_line = 2;
	sprintf(tempStr, "Hero %d attmepts to form an 'A' grade stack", p_hero); 
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Flying Allies %d - Mercs %d - Armies %d in play", 
		l_numberAllies, l_numberMercs, l_numberArmies);
	setupPrintMatrix(l_line++, tempStr);

	// form the stack
	formAGradeStack(p_hero);
	// evaluate the possible tasks are
	evaluateAGradeTask();
	printWaitOrEvent(2000);
	// and now do one of them
	skipUnimplementedAGradeTaskHook();

	printWaitOrEvent(2000);
	return AGradeFormed;
}

/*------------------------------------------------------------*/
/* 	collectAGradeArmyCandidates : 970428
*/
static short collectAGradeArmyCandidates(short p_x, short p_y, short p_cy, short p_heroCanFly, short p_notInA, short p_dist)
{
	short k, ar, x, y, type;
	short numberOfMerc = g.ArmyData.nMercs[g_currentPlayer];
	short numberOfAllies = g.ArmyData.nAllies[g_currentPlayer];

	for (k=MAXGROUP; k--;) {
		l_alliedCandidates[k] = 0;
		l_mercCandidates[k] = 0;
		l_flyingCandidates[k] = 0;
	}

	l_numberAllies = l_numberMercs = l_numberArmies = 0;

	for (ar=g.nMaxArmies; ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType == AT_HERO) continue;
		if (! p_heroCanFly && ! isArmyFlying(ar, g_currentPlayer)) continue;
		//if (getArmyValue(g.Army[ar].bType, FALSE) < 10) continue;

		x = g.Army[ar].nX;
		y = g.Army[ar].nY;
		if (x < 0 || y < 0) continue;

		if (p_notInA) {
			short alreadyUsed = FALSE;

			if (PMAPXY(x,y)->bOvrType != OVR_CITY && g.Army[ar].aiTask) 
				continue;
			for (k=MAXGROUP; k--;) {
				if (g.AI_PD[g_currentPlayer].adata.armies[k] == ar) {
					alreadyUsed = TRUE;
					break;
				}
			}
			if (alreadyUsed) continue;
		}
		// is it on the grid (x, y) or general
		if (p_dist != -1) {
			short maxDist = g.Army[ar].bMoveMax/2 + g.Army[ar].bMoveMax/6;
			if (truncatedEuclideanTileDistance(x, y, p_x, p_y) > maxDist) continue;
		} else if (p_cy != -1) {
			// is it in this city
			if (PMAPXY(x,y)->bOvrType != OVR_CITY) continue;
			if (findCityAt(x, y, FALSE) != p_cy) continue;
		} else if (p_x != -1) {
			// is it at this point (ruin)
			if (p_x != x || p_y != y) continue;
		}

		type = g.Army[ar].bType;
		if (type >= MERC_OFFSET(g_currentPlayer) && 
			type < MERC_OFFSET(g_currentPlayer) + numberOfMerc) {
			if (l_numberMercs < MAXGROUP)
				l_mercCandidates[l_numberMercs] = ar;
			l_numberMercs++;
		} else if (type >= ALLY_OFFSET(g_currentPlayer) && 
			type < ALLY_OFFSET(g_currentPlayer) + numberOfAllies) {
			if (l_numberAllies < MAXGROUP)
				l_alliedCandidates[l_numberAllies] = ar;
			l_numberAllies++;
		} else {
			if (l_numberArmies < MAXGROUP)
				l_flyingCandidates[l_numberArmies] = ar;
			l_numberArmies++;
		}
	}

	if (l_numberAllies || l_numberMercs) return TRUE;
	return FALSE;
}


/*------------------------------------------------------------*/
/* 	isArmyInAGradeStack : 970430
*/
short isArmyInAGradeStack(short p_army)
{
	short k, ar;

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = g.AI_PD[g_currentPlayer].adata.armies[k])) continue;

		if (ar == p_army) return TRUE;
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	clearAGradeStack : 970428
*/
void clearAGradeStack(void)
{
	short k;

	g.AI_PD[g_currentPlayer].adata.active		= FALSE;
	g.AI_PD[g_currentPlayer].adata.aTask		= AGRADE_NULL;
	g.AI_PD[g_currentPlayer].adata.aTaskNum		= 0;
	g.AI_PD[g_currentPlayer].adata.formCity		= -1;
	g.AI_PD[g_currentPlayer].adata.formVectors	= 0;

	for (k=MAXGROUP; k--;)
		g.AI_PD[g_currentPlayer].adata.armies[k] = 0;
}

/*------------------------------------------------------------*/
/* 	resetAGradeTaskCandidates : 970428
*/
static void resetAGradeTaskCandidates(void)
{
	l_dag.neutralCity		= -1;
	l_dag.neutralCityCost	= l_dag.neutralCityValue		= 0;
	l_dag.enemyCity			= -1;
	l_dag.enemyCityCost		= l_dag.enemyCityValue			= 0;
	l_dag.ruin				= -1;
	l_dag.ruinCost			= l_dag.ruinValue				= 0;
	l_dag.site				= -1;
	l_dag.siteCost			= l_dag.siteValue				= 0;
	l_dag.enemyHero			= l_dag.enemyHeroCity			= -1;
	l_dag.enemyHeroCost		= l_dag.enemyHeroValue			= 0;
	l_dag.formCity			= -1;
	l_dag.formCityCost		= l_dag.formCityValue			= 0;
	l_dag.numberInGroup		= l_dag.numberOfReplacements	= 0;
	l_dag.itemNumber		= l_dag.itemX					= l_dag.itemY	= -1;
	l_dag.itemCost			= l_dag.itemValue				= 0;
	l_dag.questCity			= l_dag.questHero				= -1;
	l_dag.questCombat		= l_dag.questCost				= 0;
}

/*------------------------------------------------------------*/
/* 	formAGradeStack : 970428
*/
static void formAGradeStack(short p_hero)
{
	short k, ar, pnum, dice;
	short maxStack = g.Player[g_currentPlayer].nStackingLimit;

	clearAGradeStack();

	// first declare the stack active
	g.AI_PD[g_currentPlayer].adata.active		= TRUE;
	// then establish the hero in command
	g.AI_PD[g_currentPlayer].adata.armies[0]	= p_hero;
	// now add the appropriate armies to the stack
	sprintf(tempStr, "Allied Armies %2d %2d %2d %2d - %2d %2d %2d %2d", 
		l_alliedCandidates[0], l_alliedCandidates[1], l_alliedCandidates[2],
		l_alliedCandidates[3], l_alliedCandidates[4], l_alliedCandidates[5],
		l_alliedCandidates[6], l_alliedCandidates[7]);
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Allied Armies %2d %2d %2d %2d - %2d %2d %2d %2d", 
		l_mercCandidates[0], l_mercCandidates[1], l_mercCandidates[2],
		l_mercCandidates[3], l_mercCandidates[4], l_mercCandidates[5],
		l_mercCandidates[6], l_mercCandidates[7]);
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Allied Armies %2d %2d %2d %2d - %2d %2d %2d %2d", 
		l_flyingCandidates[0], l_flyingCandidates[1], l_flyingCandidates[2],
		l_flyingCandidates[3], l_flyingCandidates[4], l_flyingCandidates[5],
		l_flyingCandidates[6], l_flyingCandidates[7]);
	setupPrintMatrix(l_line++, tempStr);
	// now we add to the stack with what we have
	pnum = 1;
	for (k=MAXGROUP; k--;) {
		if (! (ar = l_alliedCandidates[k])) continue;
		if (pnum < maxStack)
			g.AI_PD[g_currentPlayer].adata.armies[pnum++] = ar;
	}
	for (k=MAXGROUP; k--;) {
		if (! (ar = l_mercCandidates[k])) continue;
		if (pnum < maxStack)
			g.AI_PD[g_currentPlayer].adata.armies[pnum++] = ar;
	}
	for (k=MAXGROUP; k--;) {
		if (! (ar = l_flyingCandidates[k])) continue;
		if (pnum < maxStack)
			g.AI_PD[g_currentPlayer].adata.armies[pnum++] = ar;
	}
	// does the hero fly
	g.AI_PD[g_currentPlayer].adata.heroCanFly = getHeroFlightCapability(p_hero);
	// and the stack bias
	dice = xDice(1, 4, 0);
	switch (dice) {
		case 1:
			g.AI_PD[g_currentPlayer].adata.gradeBias = BIAS_RUIN;
			g.AI_PD[g_currentPlayer].adata.gradeBiasNumber = xDice(1, 10, 10);
			break;
		case 2:
			g.AI_PD[g_currentPlayer].adata.gradeBias = BIAS_HERO;
			g.AI_PD[g_currentPlayer].adata.gradeBiasNumber = xDice(1, 10, 10);
			break;
		case 3:
			g.AI_PD[g_currentPlayer].adata.gradeBias = BIAS_CITY;
			g.AI_PD[g_currentPlayer].adata.gradeBiasNumber = xDice(1, 10, 10);
			break;
		case 4:
			g.AI_PD[g_currentPlayer].adata.gradeBias = BIAS_ITEM;
			g.AI_PD[g_currentPlayer].adata.gradeBiasNumber = xDice(1, 10, 10);
			break;
	}


	sprintf(tempStr, "A Stack lim [%d] fly [%d] = %2d %2d %2d %2d - %2d %2d %2d %2d - Bias %d Num %d", 
		maxStack, g.AI_PD[g_currentPlayer].adata.heroCanFly,
		g.AI_PD[g_currentPlayer].adata.armies[0], g.AI_PD[g_currentPlayer].adata.armies[1],
		g.AI_PD[g_currentPlayer].adata.armies[2], g.AI_PD[g_currentPlayer].adata.armies[3],
		g.AI_PD[g_currentPlayer].adata.armies[4], g.AI_PD[g_currentPlayer].adata.armies[5],
		g.AI_PD[g_currentPlayer].adata.armies[6], g.AI_PD[g_currentPlayer].adata.armies[7],
		g.AI_PD[g_currentPlayer].adata.gradeBias, g.AI_PD[g_currentPlayer].adata.gradeBiasNumber);
	setupPrintMatrix(l_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	evaluateAGradeTask : 970428
*/
void evaluateAGradeTask(void)
{
	short k, scanArea, hero = g.AI_PD[g_currentPlayer].adata.armies[0];
	short x = g.Army[hero].nX, y = g.Army[hero].nY, ncy, dist, scanValue; 
	short cy, myCities;

	if (! hero) return;

	myCities = 0;
	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner == g_currentPlayer)
			myCities++;
	}
	if (myCities == 1)		l_cityAdjust = 1000;
	else if (myCities == 2) l_cityAdjust = 10;
	else					l_cityAdjust = 0;

	resetAGradeTaskCandidates();

	clearPrintMatrix();
	l_line = 2;

	ncy = findClosestCity(x, y, FALSE, TRUE);
	dist = ncy == -1 ? 0 : truncatedEuclideanTileDistance(x, y, g.City[ncy].nX, g.City[ncy].nY);
	sprintf(tempStr, "Closest Enemy Dist %d City %d: %s", dist,
		ncy, ncy == -1 ? "***" : g.City[ncy].szName); 
	setupPrintMatrix(l_line++, tempStr);

	//if (g.AI_PD[g_currentPlayer].adata.activity) scanValue = 3;
	//else scanValue = 10;
	scanValue = (dist < 30) ? 3 : 10;
	activateArmyGroupForAIAction(g.AI_PD[g_currentPlayer].adata.armies);
	//scanArea = g.Army[hero].bMoveMax*100;
	scanArea = g.Army[hero].bMoveMax*scanValue;
	computeSelectedGroupReachableCosts(scanArea);
	//l_moveAllowance = g.Army[hero].bMoveMax;

	// tasks for 'A' grade stack
	// 1: search ruins - particularly clumps of ruins and nearby
	aScanForRuin(x, y);
	// 2: search ruins - particularly clumps of ruins and nearby
	aScanForSite(x, y);
	// 3: go on enemy hero 'search and destroy'
	aScanForEnemyHeros(x, y);
	// 4: go to form city to pick up extras
	selectAGradeAssemblyCity(x, y);
	// 5: neutral cities
	aScanForNeutrals(x, y);
	// 6: enemy cities
	aScanForEnemyCities(x, y);
	// 7: complete and act on hard quests - no EASY quests for these guys - build cities
	aScanForQuest(x, y);
	// 8: scan for items - in open (or in cities ?)
	aScanForItems(x, y);
	// *9: open ambush - sit in open in enemy territory

	// calculate number in group (excluding hero) and replacements
	//l_dag.numberOfReplacements
	for (k=1; k<MAXGROUP; k++) {
		if (g.AI_PD[g_currentPlayer].adata.armies[k])
			l_dag.numberInGroup++;
	}
	collectAGradeArmyCandidates(-1, -1, -1, g.AI_PD[g_currentPlayer].adata.heroCanFly, TRUE, -1);
	l_dag.numberOfReplacements = l_numberAllies + l_numberMercs + l_numberArmies;

	sprintf(tempStr, "%d Armies in 'A' grade stack", l_dag.numberInGroup); 
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Spare armies in other cities %d", l_dag.numberOfReplacements); 
	setupPrintMatrix(l_line++, tempStr);
}

/*------------------------------------------------------------*/
/* 	aScanForRuin : 970429
*/
static void aScanForRuin(short p_x, short p_y)
{
	short rn, rx, ry, nFlag = 0x01 << g_currentPlayer;
	short bx, by, bestRuin, bestValue, bestCost, temp, pnum, cost, bestIndex;
	MAP *pmap;

	bestRuin = -1;
	bestValue = 0;

	for (rn=0; rn<g.nMaxRuins; rn++) {
		rx = g.Ruin[rn].nX;
		ry = g.Ruin[rn].nY;
		pmap = PMAPXY(rx, ry);

		if (g.Ruin[rn].fExplored) continue;
		if (g.Options.fHiddenMap && !(pmap->bSideSeen & nFlag))
					continue;
		if (g.Options.fHiddenRuins && !(g.Ruin[rn].bSeen & nFlag))
					continue;

		if (! (cost = getMapCost(g_currentPlayer, rx, ry))) continue;
		//dist = lordsDistance(rx, ry, p_x, p_y);
		//dist = cost;
		//if(dist > 30) continue;

		// now get a value for this ruin
		pnum = scoreNearbyAGradeOpportunities(rx, ry);

		if (g.AI_PD[g_currentPlayer].adata.aTask == AGRADE_RUIN &&
			g.AI_PD[g_currentPlayer].adata.aTaskNum == rn)
				cost -= 15;

		// are we in range
		temp = 0;
		temp = max(0, 50 - cost);
		temp += pnum;
		temp += xDice(1, 6, 0);
		//sprintf(tempStr, "Value %2d Ruin %-15s Cost %2d Pnum %d", 
		//	temp, g.Ruin[rn].szName, cost, pnum);
		//setupPrintMatrix(l_line++, tempStr);

		if (temp > bestValue) {
			bestRuin = rn;
			bestValue  = temp;
			bestCost = cost;
			bestIndex = pnum;
			bx = rx;
			by = ry;
		}
	}
	if (bestRuin != -1) {
		l_dag.ruin		= bestRuin;
		l_dag.ruinCost	= bestCost;
		l_dag.ruinValue = bestIndex;

		sprintf(tempStr, "Value %2d Index %d Cost %d Ruin %-15s is best *******", 
			bestValue, bestIndex, bestCost, g.Ruin[bestRuin].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForSite : 970508
*/
static void aScanForSite(short p_x, short p_y)
{
	short sn, sx, sy, nFlag = 0x01 << g_currentPlayer;
	short bestSite, bestValue, bestCost, temp, pnum, cost, bestIndex, nType;
	short k, ar, theUnBlessed = 0;
	short xp, yp, hero = g.AI_PD[g_currentPlayer].adata.armies[0];
	MAP *pmap;
	POWER pwr;

	xp = g.Army[hero].nX;
	yp = g.Army[hero].nY;
	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = g.AI_PD[g_currentPlayer].adata.armies[k])) continue;
		if (g.Army[ar].fBless) continue;
		theUnBlessed++;
	}
	if (theUnBlessed < 4) return;

	bestSite = -1;
	bestValue = 0;

	for (sn=0; sn<g.nMaxSites; sn++) {
		sx = g.Site[sn].nX;
		sy = g.Site[sn].nY;
		pmap = PMAPXY(sx, sy);

		if (g.Site[sn].fRazed) continue;
		if (xp == sx && yp == sy) continue;
		nType = g.Site[sn].bType;
		pwr = g.SiteData[nType].Power;
		if (pwr.nType != POWER_BLESS) continue;
		if (g.Options.fHiddenMap && !(pmap->bSideSeen & nFlag))
					continue;

		if (! (cost = getMapCost(g_currentPlayer, sx, sy))) continue;
		//dist = lordsDistance(rx, ry, p_x, p_y);
		//dist = cost;
		//if(dist > 30) continue;

		// now get a value for this site
		pnum = scoreNearbyAGradeOpportunities(sx, sy);

		if (g.AI_PD[g_currentPlayer].adata.aTask == AGRADE_SITE &&
			g.AI_PD[g_currentPlayer].adata.aTaskNum == sn)
				cost -= 15;

		// are we in range
		temp = 0;
		temp = max(0, 50 - cost);
		temp += pnum;
		temp += xDice(1, 6, 0);
		//sprintf(tempStr, "Value %2d Bless Site %-15s Cost %2d Pnum %d", 
		//	temp, g.Site[sn].szName, cost, pnum);
		//setupPrintMatrix(l_line++, tempStr);

		if (temp > bestValue) {
			bestSite   = sn;
			bestValue  = temp;
			bestCost	= cost;
			bestIndex	= pnum;
		}
	}
	if (bestSite != -1) {
		l_dag.site		= bestSite;
		l_dag.siteCost	= bestCost;
		l_dag.siteValue = bestIndex;

		sprintf(tempStr, "Unblessed %d Value %2d Index %d Cost %d Site %-15s is best *******", 
			theUnBlessed, bestValue, bestIndex, bestCost, g.Site[bestSite].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	scoreNearbyAGradeOpportunities : 970429
*/
static short scoreNearbyAGradeOpportunities(short p_x, short p_y)
{
	short value = 0;
	short pointCost = getMapCost(g_currentPlayer, p_x, p_y); 
	short nFlag = 0x01 << g_currentPlayer;

	// first the value of the close ruins
	for (short tn=0; tn<g.nMaxRuins; tn++) {
		short tx, ty, cost, dist;
		MAP *pmap;

		tx = g.Ruin[tn].nX;
		ty = g.Ruin[tn].nY;
		if (tx == p_x && ty == p_y) continue;
		if (! (cost = getMapCost(g_currentPlayer, tx, ty))) continue;

		pmap = PMAPXY(tx, ty);
		if (g.Ruin[tn].fExplored)									continue;
		if (g.Options.fHiddenMap && !(pmap->bSideSeen & nFlag))		continue;
		if (g.Options.fHiddenRuins && !(g.Ruin[tn].bSeen & nFlag))	continue;

		dist = truncatedEuclideanTileDistance(p_x, p_y, tx, ty);
		if (dist <= 25) value++;
		if (dist <= 15) value++;
		//sprintf(tempStr, "**** Dist %2d Ruin %-15s", 
		//	dist, g.Ruin[tn].szName);
		//setupPrintMatrix(l_line++, tempStr);
	}

	// and look for the neutral cities around here
	for (short ty=g.nMaxCities; ty--;) {
		short xq, yq, sea, cost, dist;

		if (g.City[ty].bOwner != NO_OWNER) continue;
		if (g.City[ty].bLevel == 0) continue;
		if (g.City[ty].nX == p_x && g.City[ty].nY == p_y) continue;

		if (! lowestMpAroundCity(ty, &xq, &yq, &sea, &cost, g_currentPlayer)) continue;

		dist = truncatedEuclideanTileDistance(g.City[ty].nX, g.City[ty].nY, p_x, p_y);
		if (dist <= 25) value++;
		if (dist <= 15) value++;
	}

	return value;
}

/*------------------------------------------------------------*/
/* 	aScanForEnemyHeros : 970429
*/
static void aScanForEnemyHeros(short p_x, short p_y)
{
	short ar, ax, ay, acy, atWar, testCombat, bestHero, bestValue, bestCost;
	short bcy, bx, by, temp, cost;

	bestHero = 0;
	bestValue = 0;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner == g_currentPlayer) continue;
		if (g.Army[ar].bType != AT_HERO) continue;
		if (g.Army[ar].fInvisible) continue;
		if (g.Army[ar].nX < 0) continue;

		ax = g.Army[ar].nX;
		ay = g.Army[ar].nY;
		acy = findCityAt(ax, ay, FALSE);
		if (acy == -1) {
			if (! (cost = getMapCost(g_currentPlayer, ax, ay))) continue;
		} else {
			short xq, yq, sea;
			if (! lowestMpAroundCity(acy, &xq, &yq, &sea, &cost, g_currentPlayer)) continue;
		}
		testCombat = estimateCombatWinPercentage(ax, ay);
		atWar = isHostileToCurrentAI(g.Army[ar].bOwner);

		temp = max(0, 30 - cost) + xDice(1,6,0);
		//sprintf(tempStr, "Value %2d Hero %d (%d, %d) com %d cost %d war %d in City %s", 
		//	temp, ar, ax, ay, testCombat, cost, atWar, acy == -1 ? "[out]" : g.City[acy].szName);
		//setupPrintMatrix(l_line++, tempStr);

		if (! atWar) continue;
		if (testCombat < 95) continue;

		if (g.AI_PD[g_currentPlayer].adata.aTask == AGRADE_HERO &&
			g.AI_PD[g_currentPlayer].adata.aTaskNum == ar)
				cost -= 15;
		if (temp > bestValue) {
			bx = ax;
			by = ay;
			bcy = acy;
			bestHero = ar;
			bestValue = temp;
			bestCost = cost;
		}
	}

	if (bestHero) {
		l_dag.enemyHero			= bestHero;
		l_dag.enemyHeroCost		= bestCost;
		l_dag.enemyHeroValue	= bestValue;
		l_dag.enemyHeroCity		= bcy;

		sprintf(tempStr, "Value %2d Hero %d (%d, %d) in City %s is best *******", 
			bestValue, bestHero, bx, by, bcy == -1 ? "[out]" : g.City[bcy].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForNeutrals : 970429
*/
static void aScanForNeutrals(short p_x, short p_y)
{
	short cy, cost, xp, yp, testCombat, temp, pnum;
	//short ar, ax, ay, acy, dist, atWar, testCombat;
	short bestCity, bestValue, bestCost, bestIndex;
	//short bcy, bx, by, temp;

	bestCity = -1;
	bestValue = bestCost = 0;

	for (cy=g.nMaxCities; cy--;) {
		short xq, yq, sea;

		if (g.City[cy].bOwner != NO_OWNER) continue;
		if (g.City[cy].bLevel == 0) continue;

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (! lowestMpAroundCity(cy, &xq, &yq, &sea, &cost, g_currentPlayer)) continue;

		testCombat = estimateCombatWinPercentage(xp, yp);
		if (testCombat != 100) continue;

		if (g.AI_PD[g_currentPlayer].adata.aTask == AGRADE_NEUTRAL &&
			g.AI_PD[g_currentPlayer].adata.aTaskNum == cy)
				cost -= 15;

		temp = 0;
		pnum = scoreNearbyAGradeOpportunities(xp, yp);

		temp = 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		temp += xDice(1, 6, 0);

		if (temp > bestValue) {
			bestCity	= cy;
			bestValue   = temp;
			bestCost	= cost;
			bestIndex	= pnum;
		}
		//sprintf(tempStr, "Value %2d Combat %3d Cost %3d Pnum %3d City %s", 
		//	temp, testCombat, cost, pnum, g.City[cy].szName);
		//setupPrintMatrix(l_line++, tempStr);
	}


	if (bestCity != -1) {
		l_dag.neutralCity		= bestCity;
		l_dag.neutralCityCost	= bestCost;
		l_dag.neutralCityValue  = bestIndex;

		sprintf(tempStr, "Value %2d Cost %d Neutral City %s is best *******", 
			bestValue, bestCost, g.City[bestCity].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForEnemyCities : 970501
*/
static void aScanForEnemyCities(short p_x, short p_y)
{
	short cy, cost, xp, yp, testCombat, temp, pnum;
	//short ar, ax, ay, acy, dist, atWar, testCombat;
	short bestCity, bestValue, bestCost, bestIndex;
	short k, cities[MAX_PLAYERS];
	//short bcy, bx, by, temp;

	bestCity = -1;
	bestValue = bestCost = 0;

	for (k=MAX_PLAYERS; k--;) {
		cities[k] = 0;
	}
	// calculate those owners with 1 or 2 cities
	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner == NO_OWNER) continue;
		if (g.City[cy].bOwner == g_currentPlayer) continue;
		cities[g.City[cy].bOwner]++;
	}

	for (cy=g.nMaxCities; cy--;) {
		short xq, yq, sea;

		if (g.City[cy].bOwner == NO_OWNER || g.City[cy].bOwner == g_currentPlayer) continue;
		if (g.City[cy].bLevel == 0) continue;

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (! lowestMpAroundCity(cy, &xq, &yq, &sea, &cost, g_currentPlayer)) continue;

		testCombat = estimateCombatWinPercentage(xp, yp);
		if (testCombat < 90) continue;

		temp = 0;
		pnum = scoreNearbyAGradeOpportunities(xp, yp);

		temp = (testCombat == 100) ? 20 : 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		if (cities[g.City[cy].bOwner] == 2) temp += 10;
		if (cities[g.City[cy].bOwner] == 1) temp += 30;
		temp += xDice(1, 6, 0);

		if (temp > bestValue) {
			bestCity	= cy;
			bestValue   = temp;
			bestCost	= cost;
			bestIndex	= pnum;
		}
		sprintf(tempStr, "Value %2d Combat %3d Cost %3d Pnum %3d City %s", 
			temp, testCombat, cost, pnum, g.City[cy].szName);
		setupPrintMatrix(l_line++, tempStr);
	}


	if (bestCity != -1) {
		l_dag.enemyCity		= bestCity;
		l_dag.enemyCityCost	= bestCost;
		// is 1 normal 20 with 2 cities 50 with 1 city
		l_dag.enemyCityValue  = 1;
		if (g.City[bestCity].bOwner != NO_OWNER) {
			if (cities[g.City[bestCity].bOwner] == 2) l_dag.enemyCityValue = 20;
			if (cities[g.City[bestCity].bOwner] == 1) l_dag.enemyCityValue = 50;
		}
		sprintf(tempStr, "Value %2d Cost %d Enemy City %s is best *******", 
			l_dag.enemyCityValue, bestCost, g.City[bestCity].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	selectAGradeAssemblyCity : 970429
*/
static void selectAGradeAssemblyCity(short p_x, short p_y)
{
	short cy, xp, yp, cost, temp, pnum;
	short bestCity, bestValue, bestCost, bestIndex;

	bestCity = -1;
	bestValue = bestCost = 0;

	for (cy=g.nMaxCities; cy--;) {

		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (g.City[cy].bLevel == 0) continue;

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (! (cost = getMapCost(g_currentPlayer, xp, yp))) continue;

		temp = 0;
		pnum = scoreNearbyAGradeOpportunities(xp, yp);

		temp = 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		temp += xDice(1, 6, 0);

		if (temp > bestValue) {
			bestCity	= cy;
			bestValue   = temp;
			bestCost	= cost;
			bestIndex	= pnum;
		}
		//sprintf(tempStr, "Value %2d Cost %3d Pnum %3d City %s", 
		//	temp, cost, pnum, g.City[cy].szName);
		//setupPrintMatrix(l_line++, tempStr);
	}

	if (bestCity != -1) {
		l_dag.formCity		 = bestCity;
		l_dag.formCityCost	 = bestCost;
		l_dag.formCityValue  = bestIndex;

		sprintf(tempStr, "Value %2d Index %2d Cost %d Form City %s is best *******", 
			bestValue, bestIndex, bestCost, g.City[bestCity].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForQuest : 970429
*/
static void aScanForQuest(short p_x, short p_y)
{
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];
	short type, qcy, testCombat, xp, yp, enemy, ecy;
	short xq, yq, sea, cost;

	if (! g.Options.fQuests) return;
	if (! g.Quest[g_currentPlayer].fUsed) return;
	if (g.Quest[g_currentPlayer].nHero != hero) return;

	type = g.Quest[g_currentPlayer].nType;
	qcy  = g.Quest[g_currentPlayer].nData;

	enemy = ecy = -1;
	// type => QUEST_KILLHERO - 11 QUEST_OCCUPYCITY - 7 QUEST_RAZECITY 8
	if (type == QUEST_KILLHERO) {
		// not if dead or vectoring
		enemy = qcy;
		if (! g.Army[enemy].fUsed) return;
		if (g.Army[enemy].bOwner == g_currentPlayer) return;
		if (g.Army[enemy].bType != AT_HERO) return;
		if (g.Army[enemy].nX < 0) return;

		xp = g.Army[enemy].nX;
		yp = g.Army[enemy].nY;
		ecy = findCityAt(xp, yp, FALSE);

		// is this guy in a city or the open
		if (ecy != -1) 
			testCombat = estimateCombatWinPercentage(g.City[ecy].nX, g.City[ecy].nY);
		else 
			testCombat = estimateCombatWinPercentage(xp, yp); // xrjk
		sprintf(tempStr, "Kill Hero Quest Hero %d enemy %d Combat %d in %d", 
			hero, enemy, testCombat, ecy); // == -1 ? "Open" : g.City[ecy].szName);
		setupPrintMatrix(l_line++, tempStr);
		//printWaitOrEvent(2000);
	} else {
		// this should never happen
		if (! g.City[qcy].bLevel) return;
		testCombat = estimateCombatWinPercentage(g.City[qcy].nX, g.City[qcy].nY);
	}
	// only complete quest if it is worth it
	if (testCombat < 90) return;

	if (enemy != -1) {
		l_dag.questHero = enemy;
		l_dag.questCity = ecy;
		if (ecy != -1) {
			if (lowestMpAroundCity(ecy, &xq, &yq, &sea, &cost, g_currentPlayer)) 
				l_dag.questCost = cost;
			else l_dag.questCost = 10000;
		} else {
			if (cost = getMapCost(g_currentPlayer, xp, yp)) 
				l_dag.questCost = cost;
			else l_dag.questCost = 10000;
		}
		sprintf(tempStr, "Kill Hero Quest Hero %d enemy %d Combat %d in %d", 
			hero, enemy, testCombat, ecy == -1 ? "Open" : g.City[ecy].szName);
	} else {
		l_dag.questHero = -1;
		l_dag.questCity = qcy;
		if (lowestMpAroundCity(qcy, &xq, &yq, &sea, &cost, g_currentPlayer)) 
			 l_dag.questCost = cost;
		else l_dag.questCost = 10000;
		sprintf(tempStr, "Quest Hero %d to City %s Combat %d", 
			hero, g.City[qcy].szName, testCombat);
	}
	setupPrintMatrix(l_line++, tempStr);
	l_dag.questCombat = testCombat;
}

/*------------------------------------------------------------*/
/* 	aScanForItems : 970430
*/				 
static void aScanForItems(short p_x, short p_y)
{
	short it, xp, yp, cost, temp, pnum;
	short bestItem, bestValue, bestCost, ix, iy, bestIndex;

	bestItem = -1;
	bestValue = bestCost = 0;
	//l_dag.itemX				= l_dag.itemY					= -1;
	//l_dag.itemCost			= l_dag.itemValue				= 0;

	// check item on the ground, if in city, and how close
	for (it=0; it<g.nMaxItems; it++) {
		if (g.Item[it].bLocationType != LT_GROUND) continue;

		xp = g.Item[it].nX;
		yp = g.Item[it].nY;
		if (xp < 0 || yp < 0) continue;
		if (! (cost = getMapCost(g_currentPlayer, xp, yp))) continue;

		if (g.AI_PD[g_currentPlayer].adata.aTask == AGRADE_ITEM &&
			g.AI_PD[g_currentPlayer].adata.aTaskNum == it)
				cost -= 15;

		pnum = scoreNearbyAGradeOpportunities(xp, yp);
		temp = 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		temp += xDice(1, 6, 0);
		//sprintf(tempStr, "Cost %d pnum %d item %s", cost, pnum, g.Item[it].szName);
		//setupPrintMatrix(l_line++, tempStr);
		if (temp > bestValue) {
			bestItem	= it;
			bestValue   = temp;
			bestCost	= cost;
			bestIndex	= pnum;
			ix = xp;
			iy = yp;
		}
	}

	if (bestItem != -1) {
		short cy = findCityAt(ix, iy, FALSE);

		l_dag.itemNumber = bestItem;
		l_dag.itemX		= ix;
		l_dag.itemY     = iy;
		l_dag.itemCost	= bestCost;
		l_dag.itemValue = bestIndex;

		sprintf(tempStr, "Index %d Cost %d (%d, %d) %s Best item %s  *******", 
			bestIndex, bestCost, ix, iy, cy == -1 ? "" : g.City[cy].szName, g.Item[bestItem].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	chooseAGradeTask : 970430
*/
void chooseAGradeTask(short *p_action, short *p_number)
{
	short temp, sNum = l_dag.numberInGroup+1;
	short bestValue = 0, bestAction = -1, bestNumber = 0;

	// do heroes
	if (sNum >= 4 && l_dag.enemyHero > 0) {
		temp = 4;
		if (l_dag.enemyHeroCost <= 10) temp +=2;
		if (l_dag.enemyHeroCost <= 20) temp +=2;
		if (l_dag.enemyHeroCity != -1) temp += l_cityAdjust;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_HERO)
			temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY && l_dag.enemyHeroCity != -1)
			temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_HERO;
			bestNumber = l_dag.enemyHero;
			sprintf(tempStr, "Evaluate hero %d Value %d++++++++", bestNumber, bestValue);
			setupPrintMatrix(l_line++, tempStr);
		}
	}
	// do neutrals
	if (sNum >= 4 && l_dag.neutralCity != -1) {
		temp = 2 + max(0, (l_dag.neutralCityValue-4)/2);
		if (l_dag.neutralCityCost <= 10) temp ++;
		if (l_dag.neutralCityCost <= 20) temp ++;
		temp += l_cityAdjust;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY)
			temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_NEUTRAL;
			bestNumber = l_dag.neutralCity;
			sprintf(tempStr, "Evaluate neutral %s Value %d++++++++", 
				g.City[bestNumber].szName, bestValue);
			setupPrintMatrix(l_line++, tempStr);
		}
	}
	// do enemy cities
	if (sNum >= 4 && l_dag.enemyCity != -1) {
		temp = l_dag.enemyCityValue;
		temp += l_cityAdjust;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY)
			temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_CITY;
			bestNumber = l_dag.enemyCity;
			sprintf(tempStr, "Evaluate enemy %s Value %d++++++++", 
				g.City[bestNumber].szName, bestValue);
			setupPrintMatrix(l_line++, tempStr);
		}
	}
	// do items
	if (sNum >= 4 && l_dag.itemNumber != -1) {
		temp = 3 + max(0, (l_dag.itemValue-4)/2);
		if (l_dag.itemCost <= 10) temp ++;
		if (l_dag.itemCost <= 20) temp ++;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_ITEM)
			temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_ITEM;
			bestNumber = l_dag.itemNumber;
			sprintf(tempStr, "Evaluate item %s Value %d ++++++++", 
				g.Item[bestNumber].szName, bestValue);
			setupPrintMatrix(l_line++, tempStr);
		}
	}
	// do quests
	if (sNum >= 3 && (l_dag.questCity != -1 || l_dag.questHero != -1)) {
		temp = 4;
		if (l_dag.questCost <= 10) temp +=2;
		if (l_dag.questCost <= 20) temp +=2;
		temp += l_cityAdjust;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY)
			temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			if (l_dag.questCity == -1) {
				bestAction = AGRADE_QUEST_HERO;
				bestNumber = l_dag.questHero;
				sprintf(tempStr, "Evaluate quest hero %d in open Value %d++++++++", 
					bestNumber, bestValue);
			} else {
				bestAction = AGRADE_QUEST_CITY;
				bestNumber = l_dag.questCity;
				sprintf(tempStr, "Evaluate quest %s Value %d++++++++", 
					g.City[bestNumber].szName, bestValue);
			}
			setupPrintMatrix(l_line++, tempStr);
		}
	}
	// look at ruins
	if (sNum >= 2 && l_dag.ruin != -1) {
		temp = 2 + l_dag.ruinValue;
		if (l_dag.ruinCost <= 10) temp++;
		if (l_dag.ruinCost <= 20) temp++;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_RUIN)
			temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_RUIN;
			bestNumber = l_dag.ruin;
			sprintf(tempStr, "Evaluate ruin %s Value %d++++++++", 
				g.Ruin[bestNumber].szName, bestValue);
			setupPrintMatrix(l_line++, tempStr);
		}
	}
	// look at sites
	if (sNum >= 2 && l_dag.site != -1) {
		temp = 1 + l_dag.siteValue; 
		if (l_dag.siteCost <= 10) temp += 4;
		if (l_dag.siteCost <= 20) temp += 2;
		if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_RUIN ||
			g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_ITEM)
				temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_SITE;
			bestNumber = l_dag.site;
			sprintf(tempStr, "Evaluate site %s Value %d++++++++", 
				g.Site[bestNumber].szName, bestValue);
			setupPrintMatrix(l_line++, tempStr);
		}
	}
	// look at ambushes
#if 0 // XTBD
	if (sNum >= 7 && l_dag.ruin != -1) {
		temp = 1;
		if (l_dag.ruinCost <= 10) temp++;
		if (l_dag.ruinCost <= 20) temp++;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_AMBUSH;
		}
	}
#endif
	if (bestAction == -1 && l_dag.formCity != -1) {
		bestAction = AGRADE_FORM;
		bestNumber = l_dag.formCity;
		sprintf(tempStr, "Evaluate form %s ++++++++", g.Ruin[bestNumber].szName);
		setupPrintMatrix(l_line++, tempStr);
	}
	if (bestAction == -1) {
		bestAction = AGRADE_NULL;
		bestNumber = 0;
		sprintf(tempStr, "Evaluate NULL ++++++++");
		setupPrintMatrix(l_line++, tempStr);
	}
	if (p_action) *p_action = bestAction;
	if (p_number) *p_number = bestNumber;
}

/*------------------------------------------------------------*/
/* 	checkKIAsInAGradeStack : 970429
*/
short checkKIAsInAGradeStack(void)
{
	short k, ar, pnum = 1, tempArmies[MAXGROUP];
	short isStackFlying = g.AI_PD[g_currentPlayer].adata.heroCanFly;

	for (k=1; k<MAXGROUP; k++) {
		tempArmies[k] = g.AI_PD[g_currentPlayer].adata.armies[k];
		g.AI_PD[g_currentPlayer].adata.armies[k] = 0;
	}

	for (k=1; k<MAXGROUP; k++) {
		if (! (ar = tempArmies[k])) continue;

		// if, for any reason, there are non-flyers in the stack then eject them
		if (! isArmyFlying(ar, g_currentPlayer) && ! isStackFlying)
			continue;
		if (! g.Army[ar].fUsed || g.Army[ar].bOwner != g_currentPlayer) {
			sprintf(tempStr, "Army %d has been KIA'd", ar);
			setupPrintMatrix(l_line++, tempStr);
			continue;
		}
		g.AI_PD[g_currentPlayer].adata.armies[pnum++] = ar;
	}
	return pnum;
}

/*------------------------------------------------------------*/
/* 	callForReinforcements : 970430
*/
void callForReinforcements(short p_x, short p_y)
{
	short members = checkKIAsInAGradeStack();
	short numberInSquare = countArmy(p_x, p_y, NULL);
	short k, ar, need = g.Player[g_currentPlayer].nStackingLimit - numberInSquare;

	// modified by additional armies in this square
	if (! need) return;

	sprintf(tempStr, "*** Call for reinforcements hero fly [%d] to (%d, %d) ***", 
		g.AI_PD[g_currentPlayer].adata.heroCanFly, p_x, p_y);
	setupPrintMatrix(l_line++, tempStr);
	collectAGradeArmyCandidates(p_x, p_y, -1, g.AI_PD[g_currentPlayer].adata.heroCanFly, TRUE, 20);

	sprintf(tempStr, "Flying Allies %d - Mercs %d - Armies %d available", 
		l_numberAllies, l_numberMercs, l_numberArmies);
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Stack members %d at location (%d, %d) Need %d", members, p_x, p_y, need);
	setupPrintMatrix(l_line++, tempStr);
	// lets call in allies
	if (l_numberAllies) {
		for (k=0; k<MAXGROUP; k++) {
			if (! need) break;
			if (! (ar = l_alliedCandidates[k])) continue;
			sprintf(tempStr, "Check one ally need %d", need);
			setupPrintMatrix(l_line++, tempStr);
			if (callInMember(ar, p_x, p_y)) need--;
		}
	}
	if (l_numberMercs) {
		for (k=0; k<MAXGROUP; k++) {
			if (! need) break;
			if (! (ar = l_mercCandidates[k])) continue;
			if (callInMember(ar, p_x, p_y)) need--;
		}
	}
	if (l_numberArmies) {
		for (k=0; k<MAXGROUP; k++) {
			if (! need) break;
			if (! (ar = l_flyingCandidates[k])) continue;
			sprintf(tempStr, "Check one army need %d", need);
			setupPrintMatrix(l_line++, tempStr);
			if (callInMember(ar, p_x, p_y)) need--;
		}
	}
}

/*------------------------------------------------------------*/
/* 	callInMember : 970430
*/
static short callInMember(short p_ar, short p_x, short p_y)
{
	short k, scanArea, cost;

	if (p_x != -1) {
		selectSingleArmyForAIAction(p_ar);
		scanArea = g.Army[p_ar].bMoveLeft;
		computeSelectedGroupReachableCosts(scanArea);

		if (! (cost = getMapCost(g_currentPlayer, p_x, p_y))) return FALSE;

		//sprintf(tempStr, "Army %d can reinforce so do so", p_ar);
		//setupPrintMatrix(l_line++, tempStr);

		setGroupTask(ATASK_TO_POINT, NULL, p_x, p_y);
		moveArmy(p_x, p_y, FALSE);
		// and are we there - we should be!
		if (p_x != g.Army[p_ar].nX || p_y != g.Army[p_ar].nY) return FALSE;
	}

	clearArmyTask(p_ar);
	// add to the A Grade stack
	for (k=0; k<MAXGROUP; k++) {
		if (g.AI_PD[g_currentPlayer].adata.armies[k]) continue;
		g.AI_PD[g_currentPlayer].adata.armies[k] = p_ar;
		//sprintf(tempStr, "Army %d has been added to A Grade stack", p_ar);
		//setupPrintMatrix(l_line++, tempStr);
		break;
	}
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	recruitReinforcements : 970430
*/
void recruitReinforcements(short p_x, short p_y)
{
	short members = checkKIAsInAGradeStack();
	short k, ar, need = g.Player[g_currentPlayer].nStackingLimit - members;
	short hcy = findCityAt(p_x, p_y, FALSE);

	if (! need) return;

	sprintf(tempStr, "*** Check City reinforcements hero fly [%d] ***", 
		g.AI_PD[g_currentPlayer].adata.heroCanFly);
	setupPrintMatrix(l_line++, tempStr);
	collectAGradeArmyCandidates(-1, -1, hcy, g.AI_PD[g_currentPlayer].adata.heroCanFly, TRUE, -1);

	sprintf(tempStr, "Flying Allies %d - Mercs %d - Armies %d available", 
		l_numberAllies, l_numberMercs, l_numberArmies);
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Stack members %d at location (%d, %d) Need %d", members, p_x, p_y, need);
	setupPrintMatrix(l_line++, tempStr);
	// lets call in allies
	if (l_numberAllies) {
		for (k=0; k<MAXGROUP; k++) {
			if (! need) break;
			if (! (ar = l_alliedCandidates[k])) continue;
			if (callInMember(ar, -1, -1)) need--;
		}
	}
	if (l_numberMercs) {
		for (k=0; k<MAXGROUP; k++) {
			if (! need) break;
			if (! (ar = l_mercCandidates[k])) continue;
			if (callInMember(ar, -1, -1)) need--;
		}
	}
	if (l_numberArmies) {
		for (k=0; k<MAXGROUP; k++) {
			if (! need) break;
			if (! (ar = l_flyingCandidates[k])) continue;
			if (callInMember(ar, -1, -1)) need--;
		}
	}
}

/*------------------------------------------------------------*/
/* 	tryToFormAnGradeStack : 970501
*/
void tryToFormAnGradeStack(void)
{
	short ar, highMove, hero, cy, hcy, heroGroupCanFly;

	if (g.AI_PD[g_currentPlayer].adata.active) {
		short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

		if (! getHeroFlightCapability(hero))
			g.AI_PD[g_currentPlayer].adata.heroCanFly = 0;
		return;
	}

	// make sure that the system is set up to handle this
	//if (! g.AI_PD[g_currentPlayer].adata.evaluated)
		initAGradeData();
	// not possible to form an 'A' grade stack
	if (g.AI_PD[g_currentPlayer].adata.notPossible) return;

	// lets look at our heros

	//heroGroupCanFly = findHeroFly(p_hero);
	// find the number of possibilities at this location
	//if (! countAGradeMen(x, y, hcy, heroGroupCanFly, FALSE, -1)) return;
	clearPrintMatrix();
	l_line = 2;

	sprintf(tempStr, "Test to form an A grade stack"); 
	setupPrintMatrix(l_line++, tempStr);

	highMove = 0;
	hero = 0;
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType != AT_HERO) continue;
		if (g.Army[ar].aiTask) continue;
		if (g.Army[ar].nX < 0) continue;

		cy = findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE);
		if (cy == -1) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		// this is a guy in a city and with no task
		if (g.Army[ar].bMoveMax > highMove) {
			hero = ar;
			hcy = cy;
			highMove = g.Army[ar].bMoveMax;
		}
	}
	if (! hero) return;

	sprintf(tempStr, "Test hero %d in city %s", hero, g.City[hcy].szName); 
	setupPrintMatrix(l_line++, tempStr);

	heroGroupCanFly = getHeroFlightCapability(hero);
	// find the number of possibilities at this location
	collectAGradeArmyCandidates(-1, -1, hcy, heroGroupCanFly, FALSE, -1);

	// ok let's form one
	sprintf(tempStr, "Hero %d attmepts to form an 'A' grade stack", hero); 
	setupPrintMatrix(l_line++, tempStr);
	sprintf(tempStr, "Flying Allies %d - Mercs %d - Armies %d [total %d]in play", 
		l_numberAllies, l_numberMercs, l_numberArmies,
		l_numberAllies + l_numberMercs + l_numberArmies);
	setupPrintMatrix(l_line++, tempStr);

	if (l_numberAllies*2 + l_numberMercs*2 + l_numberArmies < 5) return;

	// form the stack
	formAGradeStack(hero);
	cleanUpCity(hcy, FALSE);
	// evaluate the possible tasks are
	evaluateAGradeTask();
	// and now do one of them
	skipUnimplementedAGradeTaskHook();
}

#endif

// end of AIGRADE.CPP