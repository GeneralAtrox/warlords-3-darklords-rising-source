/*-----------------------[ WARLORDS III ]-----------------------
AISCAN.CPP	971003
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
#include "game/ai/ai_quests.h"
#include "game/ai/ai_scan.h"
#include "game/ui/world/build_dialog.h"

#ifdef WARLORDS_3_DELUXE

typedef struct {
	short leaderIsHero;
	// these are the co-ordinates that the quest specifies
	short locX;					// where we are know
	short locY;
	short questX;				// where the quest says to go
	short questY;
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
	short questTurns;
	short questCost;
	short questCombat;
	// site info
	short site;
	short siteCost;
	short siteValue;
	// King of the Hill info
	short kingCity;
	short kingCost;
	short kingValue;
	// rebuild razed cities
	short razeCity;
	short razeCost;
	short razeValue;
	// group info
	short numberInGroup;
	//short numberOfReplacements;
} DoAGrade;

static DoAGrade l_dag;
static short l_cityAdjust;
static AI_A_GRADE_DATA *l_aid;
static short l_id;

#define BIAS_RUIN	0
#define BIAS_HERO	1
#define BIAS_CITY	2
#define BIAS_ITEM	3

#define ALLY_OFFSET(side) (MAX_AS_REGULAR)
#define MERC_OFFSET(side) (MAX_AS_REGULAR+MAX_AS_ALLY)

static short l_moveAllowance;
static short l_alliedCandidates[MAXGROUP], l_mercCandidates[MAXGROUP], l_flyingCandidates[MAXGROUP];

static void resetAGradeTaskCandidates		(void);
static void formAGradeStack	(short p_hero);
static void aScanForQuest	(short p_x, short p_y);
static void aScanForRuin	(short p_x, short p_y);
static void aScanForSite	(short p_x, short p_y);
static void checkHillVictoryCityForDiagnostics	(short p_x, short p_y);
static void aScanForEnemyHeros		(short p_isHero, short p_x, short p_y);
static short aCountItemsHeroCarrying(short p_hero);
static void aScanForNeutrals		(short p_isHero, short p_x, short p_y);
static void aScanForEnemyCities		(short p_isHero, short p_x, short p_y);
static void scoreRazedCitiesForRebuilding			(short p_x, short p_y);
static short canAIRebuildRazedCity			(short p_cy, short p_owner);
static short scoreNearbyAGradeOpportunities		(short p_x, short p_y);
static void selectAGradeAssemblyCity		(short p_x, short p_y);
static void aScanForItems			(short p_x, short p_y);
static short checkQuestZone			(short p_x, short p_y);

static short callInMember			(short p_ar, short p_x, short p_y);
static short weAreBlockingAccess	(short p_cx, short p_cy, short p_number);
//static void isAGradePossible		(void);


/*------------------------------------------------------------*/
/* 	resetAGradeTaskCandidates : 970428
*/
static void resetAGradeTaskCandidates(void)
{
	l_dag.leaderIsHero		= -1;
	l_dag.locX				= l_dag.locY					= -1;
	l_dag.questX			= l_dag.questY					= -1;
	l_dag.neutralCity		= -1;
	l_dag.neutralCityCost	= l_dag.neutralCityValue		= 0;
	l_dag.enemyCity			= -1;
	l_dag.enemyCityCost		= l_dag.enemyCityValue			= 0;
	l_dag.ruin				= -1;
	l_dag.ruinCost			= l_dag.ruinValue				= 0;
	l_dag.site				= -1;
	l_dag.siteCost			= l_dag.siteValue				= 0;
	l_dag.kingCity			= -1;
	l_dag.kingCost			= l_dag.kingValue				= 0;
	l_dag.razeCity			= -1;
	l_dag.razeCost			= l_dag.razeValue				= 0;
	l_dag.enemyHero			= l_dag.enemyHeroCity			= -1;
	l_dag.enemyHeroCost		= l_dag.enemyHeroValue			= 0;
	l_dag.formCity			= -1;
	l_dag.formCityCost		= l_dag.formCityValue			= 0;
	l_dag.numberInGroup		= 0; //l_dag.numberOfReplacements	= 0;
	l_dag.itemNumber		= l_dag.itemX					= l_dag.itemY	= -1;
	l_dag.itemCost			= l_dag.itemValue				= 0;
	l_dag.questTurns		= -1;
	l_dag.questCombat		= l_dag.questCost				= 0;
}
/*------------------------------------------------------------*/
/* 	evaluateAGradeTask : 970428
*/
void evaluateAGradeTask(short p_id)
{
	short k, scanArea, ncy, dist, scanValue, cy, myCities;
	short leader, x, y, leaderIsHero;

	l_aid = &g.AI_PD[g_currentPlayer].adata[p_id];
	l_id = p_id;
	leader = l_aid->armies[0];
	x = g.Army[leader].nX;
	y = g.Army[leader].nY;
	leaderIsHero = (g.Army[leader].bType == AT_HERO);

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
	// does this stack have a quest?
	// XTBD - enemy hero location should be placed here also
	if (g.AI_PD[g_currentPlayer].adata[p_id].questing && g.AI_PD[g_currentPlayer].adata[p_id].qx != -1) {
		l_dag.questX = g.AI_PD[g_currentPlayer].adata[p_id].qx;
		l_dag.questY = g.AI_PD[g_currentPlayer].adata[p_id].qy;
	}
	// and where are we
	l_dag.locX = g.Army[leader].nX;
	l_dag.locY = g.Army[leader].nY;
	l_dag.leaderIsHero = leaderIsHero;
	clearPrintMatrix();
	g_line = 2;

	ncy = findClosestCity(x, y, INCLUDE_NO_RAZED, INCLUDE_ENEMY_ONLY);
	dist = ncy == -1 ? 0 : truncatedEuclideanTileDistance(x, y, g.City[ncy].nX, g.City[ncy].nY);
	sprintf(tempStr, "My Cities %d Enemy City Dist %d [%d: %s]", myCities, dist,
		ncy, ncy == -1 ? "***" : g.City[ncy].szName); 
	setupPrintMatrix(g_line++, tempStr);

	//if (g.AI_PD[g_currentPlayer].adata.activity) scanValue = 3;
	//else scanValue = 10;
	scanValue = (dist < 30) ? 3 : 10;
	activateArmyGroupForAIAction(l_aid->armies);
	//scanArea = g.Army[hero].bMoveMax*100;
	scanArea = 40 + g.AI_PD[g_currentPlayer].adata[l_id].level*5;
	if (g.AI_PD[g_currentPlayer].adata[l_id].canFly)
		scanArea += 20;
	computeSelectedGroupReachableCosts(scanArea);
	//l_moveAllowance = g.Army[hero].bMoveMax;
	for (k=1; k<MAXGROUP; k++) {
		if (l_aid->armies[k])
			l_dag.numberInGroup++;
	}
	// tasks for 'A' grade stack
	// 1: search ruins - particularly clumps of ruins and nearby
	if (leaderIsHero) aScanForRuin(x, y);
	// 2: search ruins - particularly clumps of ruins and nearby
	if (leaderIsHero) aScanForSite(x, y);
	// 3: if it is a 'King of the Hill' scenario
	checkHillVictoryCityForDiagnostics(x, y);
	// 4: go on enemy hero 'search and destroy'
	aScanForEnemyHeros(leaderIsHero, x, y);
	// 5: go to form city to pick up extras
	selectAGradeAssemblyCity(x, y);
	// 6: neutral cities
	aScanForNeutrals(leaderIsHero, x, y);
	// 7: rebuild a razed site?
	scoreRazedCitiesForRebuilding(x, y);
	// 8: enemy cities
	aScanForEnemyCities(leaderIsHero, x, y);
	// 9: complete and act on hard quests - no EASY quests for these guys - build cities
	if (leaderIsHero) aScanForQuest(x, y);
	// a: scan for items - in open (or in cities ?)
	if (leaderIsHero) aScanForItems(x, y);
	// *b: open ambush - sit in open in enemy territory
	// calculate number in group (excluding hero) and replacements
	//l_dag.numberOfReplacements

	sprintf(tempStr, "%d Armies in 'A' grade stack", l_dag.numberInGroup); 
	setupPrintMatrix(g_line++, tempStr);
	for (k=leaderIsHero ? 1 : 0; k<MAXGROUP; k++) {
		short sar;
		if (! (sar = l_aid->armies[k])) continue;

		sprintf(tempStr, "Army %d: %d, %s", k,
			sar, g.ArmyData.Army[g.Army[sar].bOwner][g.Army[sar].bType].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForRuin : 970429
*/
static void aScanForRuin(short p_x, short p_y)
{
	short rn, rx, ry, nFlag = 0x01 << g_currentPlayer;
	short bx, by, bestRuin, bestValue, bestCost, temp, pnum, cost, bestIndex, noGo;
	MAP *pmap;

	bestRuin = -1;
	bestValue = 0;

	if (g.Quest[g_currentPlayer].nType == QUEST_SEARCH && ! l_aid->questing)
		noGo = g.Quest[g_currentPlayer].nData;
	else 
		noGo = -1;

	for (rn=0; rn<g.nMaxRuins; rn++) {
		rx = g.Ruin[rn].nX;
		ry = g.Ruin[rn].nY;
		pmap = PMAPXY(rx, ry);

		if (noGo == rn) continue;
		if (g.Ruin[rn].fExplored) continue;
		if (g.Options.fHiddenMap && !(pmap->bSideSeen & nFlag))
					continue;
		if (g.Options.fHiddenRuins && !(g.Ruin[rn].bSeen & nFlag))
					continue;

		if (! (cost = getMapCost(g_currentPlayer, rx, ry))) continue;
		//dist = lordsDistance(rx, ry, p_x, p_y);
		//dist = cost;
		//if(dist > 30) continue;

		// are we blocking access
		if (weAreBlockingAccess(rx, ry, l_dag.numberInGroup+1)) continue;

		// now get a value for this ruin
		pnum = scoreNearbyAGradeOpportunities(rx, ry);
		pnum += checkQuestZone(rx, ry);

		if (g.AI_PD[g_currentPlayer].adata[l_id].aTask == AGRADE_RUIN &&
			g.AI_PD[g_currentPlayer].adata[l_id].aTaskNum == rn)
				cost -= 15;

		// are we in range
		temp = 0;
		temp = max(0, 50 - cost);
		temp += pnum;
		temp += xDice(1, 6, 0);
		//sprintf(tempStr, "Value %2d Ruin %-15s Cost %2d Pnum %d [%d]", 
		//	temp, g.Ruin[rn].szName, cost, pnum, checkQuestZone(rx, ry));
		//setupPrintMatrix(g_line++, tempStr);

		if (temp > bestValue) {
			bestRuin = rn;
			bestValue  = temp;
			bestCost = cost-10;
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
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForSite : 970508
*/
static void aScanForSite(short p_x, short p_y)
{
	short sn, sx, sy, nFlag = 0x01 << g_currentPlayer;
	short bestSite, bestValue, bestCost, temp, pnum, cost, bestIndex, nType, noGo;
	short k, ar, theUnBlessed = 0;
	short leader = l_aid->armies[0];
	short xp = g.Army[leader].nX;
	short yp = g.Army[leader].nY;
	MAP *pmap;
	POWER pwr;

	if ((g.Quest[g_currentPlayer].nType == QUEST_RAZESITE ||
		 g.Quest[g_currentPlayer].nType == QUEST_TRAVELSITE) && ! l_aid->questing)
		noGo = g.Quest[g_currentPlayer].nData;
	else 
		noGo = -1;

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = l_aid->armies[k])) continue;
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

		if (noGo == sn) continue;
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
		pnum += checkQuestZone(sx, sy);

		if (g.AI_PD[g_currentPlayer].adata[l_id].aTask == AGRADE_SITE &&
			g.AI_PD[g_currentPlayer].adata[l_id].aTaskNum == sn)
				cost -= 15;

		// are we in range
		temp = 0;
		temp = max(0, 50 - cost);
		temp += pnum;
		temp += xDice(1, 6, 0);
		//sprintf(tempStr, "Value %2d Bless Site %-15s Cost %2d Pnum %d", 
		//	temp, g.Site[sn].szName, cost, pnum);
		//setupPrintMatrix(g_line++, tempStr);

		if (temp > bestValue) {
			bestSite   = sn;
			bestValue  = temp;
			bestCost	= cost-10;
			bestIndex	= pnum;
		}
	}
	if (bestSite != -1) {
		l_dag.site		= bestSite;
		l_dag.siteCost	= bestCost;
		l_dag.siteValue = bestIndex;

		sprintf(tempStr, "Unblessed %d Value %2d Index %d Cost %d Site %-15s is best *******", 
			theUnBlessed, bestValue, bestIndex, bestCost, g.Site[bestSite].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	checkHillVictoryCityForDiagnostics : 980203
*/
static void checkHillVictoryCityForDiagnostics(short p_x, short p_y)
{
	// king of the hill stuff
	if (g.nVictoryConditions != VIC_KINGOFTHEHILL || g.nKingCity < 0) return;
	if (g.City[g.nKingCity].bLevel == 0) return;


	// is this city mine, neutral or belonging to an enemy
	if (g.City[g.nKingCity].bOwner == NO_OWNER) {
	} else if (g.City[g.nKingCity].bOwner == g_currentPlayer) {
	} else {
	}

	sprintf(tempStr, "King of the Hill is best *******");
	setupPrintMatrix(g_line++, tempStr);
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
		//setupPrintMatrix(g_line++, tempStr);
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
static void aScanForEnemyHeros(short p_isHero, short p_x, short p_y)
{
	short ar, ax, ay, acy, atWar, testCombat, bestHero, bestValue, bestCost, bestCombat;
	short bcy, bx, by, temp, cost, goForIt, items;
	short nFlag = 0x01 << g_currentPlayer;
	MAP *pmap;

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
		// can I see the hero
		pmap = PMAPXY(ax, ay);
		if (g.Options.fHiddenMap && !(pmap->bSideSeen & nFlag))		continue;

		acy = findCityAt(ax, ay, FALSE);
		if (acy == -1) {
			if (! (cost = getMapCost(g_currentPlayer, ax, ay))) continue;
			cost -= 10;
		} else {
			short xq, yq, sea;
			if (! lowestMpAroundCity(acy, &xq, &yq, &sea, &cost, g_currentPlayer)) continue;
		}
		items = 0;
		if (g.nVictoryConditions == VIC_CAPTURETHEFLAG)
			items = aCountItemsHeroCarrying(ar);

		testCombat = estimateCombatWinPercentage(ax, ay);
		atWar = isHostileToCurrentAI(g.Army[ar].bOwner);
		goForIt = testForTreachory(ar, TEST_HERO);
		if (items) {
			atWar = TRUE;
			testCombat += 20;
		}
		temp = max(0, 30 - cost) + xDice(1,6,0);
		if (g.Player[g.Army[ar].bOwner].nLevel == HUMAN) temp += 20;

		//sprintf(tempStr, "Value %2d Hero %d (%d, %d) com %d cost %d war %d items %d [%d] in City %s", 
		//	temp, ar, ax, ay, testCombat, cost, atWar, items,
		//	g.nVictoryConditions == VIC_CAPTURETHEFLAG,
		//	acy == -1 ? "[out]" : g.City[acy].szName);
		//xErrorBox(tempStr);
		//setupPrintMatrix(g_line++, tempStr);
		//sprintf(tempStr, "Check Hero %d '%s' Owner %d Combat %d atWar %d goForIt %d\n", 
		//	ar, g.Hero[g.Army[ar].bHeroId].szName, g.Army[ar].bOwner, testCombat, atWar, goForIt);
		//debugMsg((0, tempStr));

		if (! atWar && ! goForIt) continue;
		if (p_isHero && testCombat < 95) continue;
		if (! p_isHero && testCombat < 50) continue;

		if (g.AI_PD[g_currentPlayer].adata[l_id].aTask == AGRADE_HERO &&
			g.AI_PD[g_currentPlayer].adata[l_id].aTaskNum == ar)
				cost -= 15;

		if (temp > bestValue) {
			bx = ax;
			by = ay;
			bcy = acy;
			bestHero = ar;
			bestValue = temp;
			bestCost = cost;
			bestCombat = testCombat;
		}
	}

	if (bestHero) {
		l_dag.enemyHero			= bestHero;
		l_dag.enemyHeroCost		= bestCost;
		l_dag.enemyHeroValue	= bestCombat;
		l_dag.enemyHeroCity		= bcy;

		sprintf(tempStr, "Value %2d Hero %d (%d, %d) in City %s is best *******", 
			bestValue, bestHero, bx, by, bcy == -1 ? "[out]" : g.City[bcy].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aCountItemsHeroCarrying : 980204
	this is for the capture the flag scenario
*/
static short aCountItemsHeroCarrying(short p_hero)
{
	static char *itemNames[] = {"artwhite","artyello","artorang","artred","artgreen","artblue","artcyan","artblack"};
	xWORD hero=-1,side=-1;
	short pl, k, items = 0;

	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fUsed) continue;
		for (k=0; k<g.nMaxItems; k++) {
			if (stricmp(g.Item[k].szCode, itemNames[pl])==0) {
				if (g.Item[k].bLocationType == LT_HERO) {

					//sprintf(tempStr, "item %d '%s' place %d id %d p_hero %d", k, itemNames[pl], 
					//	g.Item[k].nPlaceId, g.Army[p_hero].bHeroId, p_hero);
					//xErrorBox(tempStr);
					if (g.Army[p_hero].bHeroId == g.Item[k].nPlaceId) {
						items++;
					}
				}
			}
		}
	}
	return items;
}

/*------------------------------------------------------------*/
/* 	aScanForNeutrals : 970429
*/
static void aScanForNeutrals(short p_isHero, short p_x, short p_y)
{
	short cy, cost, xp, yp, testCombat, temp, pnum, noGo;
	short bestCity, bestValue, bestCost, bestIndex;
	short closeToHuman = closeToHumanPlayer(g_currentPlayer);

	if ((g.Quest[g_currentPlayer].nType == QUEST_OCCUPYCITY ||
		 g.Quest[g_currentPlayer].nType == QUEST_RAZECITY) && ! l_aid->questing)
		noGo = g.Quest[g_currentPlayer].nData;
	else 
		noGo = -1;

	bestCity = -1;
	bestValue = bestCost = 0;

	for (cy=g.nMaxCities; cy--;) {
		short xq, yq, sea, comValue;

		if (cy == noGo) continue;
		if (g.City[cy].bOwner != NO_OWNER) continue;
		if (g.City[cy].bLevel == 0) continue;

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (! lowestMpAroundCity(cy, &xq, &yq, &sea, &cost, g_currentPlayer)) continue;

		comValue = 95;
		if (g.AI_PD[g_currentPlayer].adata[l_id].aTask == AGRADE_NEUTRAL &&
			g.AI_PD[g_currentPlayer].adata[l_id].aTaskNum == cy) {
				cost -= 15;
				comValue = 80;
		}

		testCombat = estimateCombatWinPercentage(xp, yp);
		if (p_isHero && testCombat < comValue) continue;
		if (! p_isHero && testCombat < comValue - 40) continue;


		temp = 0;
		pnum = scoreNearbyAGradeOpportunities(xp, yp);
		pnum += checkQuestZone(xp, yp);
		// if this city is closer to the human player then bias towards it
		if (closeToHuman && cost < 30) {
			pnum += scoreProximityToHumanHomeCity(xp, yp);
		}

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
		//sprintf(tempStr, "Value %2d Combat %3d ComValue %3d Cost %3d Pnum %3d City %s", 
		//	temp, testCombat, comValue, cost, pnum, g.City[cy].szName);
		//setupPrintMatrix(g_line++, tempStr);
	}


	if (bestCity != -1) {
		l_dag.neutralCity		= bestCity;
		l_dag.neutralCityCost	= bestCost;
		l_dag.neutralCityValue  = bestIndex;

		sprintf(tempStr, "Value %2d Cost %d Neutral City %s is best *******", 
			bestValue, bestCost, g.City[bestCity].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForEnemyCities : 970501
*/
static void aScanForEnemyCities(short p_isHero, short p_x, short p_y)
{
	short cy, cost, xp, yp, testCombat, temp, pnum, noGo, kingAdjust;
	short bestCity, bestValue, bestCost, bestIndex, atWar, goForIt;
	short k, cities[MAX_PLAYERS];

	if ((g.Quest[g_currentPlayer].nType == QUEST_OCCUPYCITY ||
		 g.Quest[g_currentPlayer].nType == QUEST_RAZECITY) && ! l_aid->questing)
		noGo = g.Quest[g_currentPlayer].nData;
	else 
		noGo = -1;

	bestCity = -1;
	bestValue = bestCost = 0;

	for (k=MAX_PLAYERS; k--;) {
		cities[k] = 0;
	}
	// calculate those owners with 1 or 2 cities
	for (cy=0;cy<g.nMaxCities;cy++) {
		if (noGo == cy) continue;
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
		kingAdjust = 0;
		if (g.nVictoryConditions == VIC_KINGOFTHEHILL && g.nKingCity == cy) {
			testCombat += ((g.nKingCounter+1)*5);
			kingAdjust = 1000;
		}
		if (p_isHero && testCombat < 90) continue;
		if (! p_isHero && testCombat < 60) continue;

		atWar = isHostileToCurrentAI(g.City[cy].bOwner);
		goForIt = testForTreachory(cy, TEST_CITY);
		if (! atWar && ! goForIt) continue;

		pnum = scoreNearbyAGradeOpportunities(xp, yp);
		pnum += checkQuestZone(xp, yp);

		temp = (testCombat == 100) ? 20 : 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		temp += kingAdjust;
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
		setupPrintMatrix(g_line++, tempStr);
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
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	scoreRazedCitiesForRebuilding : 980205
*/
static void scoreRazedCitiesForRebuilding(short p_x, short p_y)
{
	short cy, xp, yp, cost, pnum, temp, bestRaze, bestValue, bestCost;
	short k, dist, ncy, normOps, notClear, closeOps, closeDist;
	short reluctant = g.AI_PD[g_currentPlayer].arsonist;

	closeOps  = (reluctant) ? 40 : 20;
	closeDist = (reluctant) ? 30 : 15;
	// *********** take this one out
	//g.Player[g_currentPlayer].lGold = 1000;

	bestRaze = bestValue = bestCost = -1;
	for (cy=g.nMaxCities; cy--;) {
		// look at razed cities only
		if (g.City[cy].bLevel != 0) continue;

		if (! canAIRebuildRazedCity(cy, g_currentPlayer)) continue;
		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (! (cost = getMapCost(g_currentPlayer, xp, yp))) continue;

		// and check links
		notClear = FALSE;
		for (k=0; k<MAX_LINKS; k++) {
			if ((ncy = g_AIMatrix.link[cy][k].linkCity) == MAX_CITIES) continue;
			if (g.City[ncy].bLevel == 0) continue;
			if (g.City[ncy].bOwner == g_currentPlayer) continue;
			if (g.City[ncy].bOwner == NO_OWNER) continue;

			normOps = min(100, g_AIMatrix.link[cy][k].linkPt[LINK_NORMAL].ops);
			//sprintf(tempStr, "'%d' %d City %s: Arson %d Ops %2d War %d Own %d level %d :%d %s", 
			//	k, cy, g.City[cy].szName, g.AI_PD[g_currentPlayer].arsonist,
			//	normOps, isHostileToCurrentAI(g.City[ncy].bOwner), g.City[ncy].bOwner,
			//	g.City[ncy].bLevel, ncy, g.City[ncy].szName);
			//xErrorBox(tempStr);
			if (! normOps) continue;
			if (! isHostileToCurrentAI(g.City[ncy].bOwner)) continue;

			if (normOps > closeOps) continue;
			notClear = TRUE;
		}

		// find out the closest enemy
		dist = closestEnemyArmy(xp, yp, NULL);
		if (dist < closeDist) continue;

		pnum = scoreNearbyAGradeOpportunities(xp, yp);
		pnum += checkQuestZone(xp, yp);

		temp = 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		temp += xDice(1, 6, 0);

		if (temp > bestValue) {
			bestRaze	= cy;
			bestValue   = temp;
			bestCost	= cost;
		}
		sprintf(tempStr, "Value %2d Cost %3d Pnum %3d Dist %d City %s", 
			temp, cost, pnum, dist, g.City[cy].szName);
		setupPrintMatrix(g_line++, tempStr);
	}

	if (bestRaze != -1) {
		l_dag.razeCity	 = bestRaze;
		l_dag.razeCost	 = bestCost;
		l_dag.razeValue  = 1;
		sprintf(tempStr, "Value %2d Cost %d Enemy City %s is best *******", 
			l_dag.razeValue, bestCost, g.City[bestRaze].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
	printWaitOrEvent(2000);
}

static short canAIRebuildRazedCity(short p_cy, short p_owner)
{
	// Check that only one side is here...
	xWORD i;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 
			INRANGE(g.Army[i].nX,g.City[p_cy].nX,g.City[p_cy].nX+1) &&
			INRANGE(g.Army[i].nY,g.City[p_cy].nY,g.City[p_cy].nY+1)) {

			if (p_owner != g.Army[i].bOwner) return FALSE;
		}
	}

	if (buildingCosts(p_cy,1) > g.Player[g_currentPlayer].lGold) return FALSE;

	//ccBuild(l_nCity,1,buildingCosts(l_nCity,1));
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	selectAGradeAssemblyCity : 970429
*/
static void selectAGradeAssemblyCity(short p_x, short p_y)
{
	short cy, xp, yp, cost, temp, pnum;
	short bestCity, bestValue, bestCost, bestIndex;
	short hcy = findCityAt(p_x, p_y, FALSE);

	bestCity = -1;
	bestValue = bestCost = 0;

	for (cy=g.nMaxCities; cy--;) {

		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (g.City[cy].bLevel == 0) continue;

		xp = g.City[cy].nX;
		yp = g.City[cy].nY;
		if (! (cost = getMapCost(g_currentPlayer, xp, yp))) continue;

		//temp = 0;
		pnum = scoreNearbyAGradeOpportunities(xp, yp);
		pnum += checkQuestZone(xp, yp);

		temp = 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		temp += xDice(1, 6, 0);
		if (g.nVictoryConditions == VIC_KINGOFTHEHILL && g.nKingCity == cy && g.City[g.nKingCity].bLevel >= 0) 
			temp += 10000;

		if (temp > bestValue) {
			bestCity	= cy;
			bestValue   = temp;
			bestCost	= cost-10;
			bestIndex	= pnum;
		}
		//sprintf(tempStr, "Value %2d Cost %3d Pnum %3d City %s", 
		//	temp, cost, pnum, g.City[cy].szName);
		//setupPrintMatrix(g_line++, tempStr);
	}

	if (bestCity != -1 && bestCity == hcy) {
		sprintf(tempStr, "Already in Form City %s *******", g.City[bestCity].szName);
		setupPrintMatrix(g_line++, tempStr);
	} else if (bestCity != -1) {
		l_dag.formCity		 = bestCity;
		l_dag.formCityCost	 = bestCost;
		l_dag.formCityValue  = bestIndex;

		sprintf(tempStr, "Value %2d Index %2d Cost %d Form City %s is best *******", 
			bestValue, bestIndex, bestCost, g.City[bestCity].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	aScanForQuest : 970429
*/
static void aScanForQuest(short p_x, short p_y)
{
	short leader = l_aid->armies[0];
	//short testCombat, xp, yp, enemy, ecy;
	//short xq, yq, sea, cost;
	short type, qcy, cost, turns, testCombat;

	if (! g.Options.fQuests) return;
	if (! g.Quest[g_currentPlayer].fUsed) return;
	if (g.Quest[g_currentPlayer].nHero != leader) return;

	if (l_dag.questX == -1 || l_dag.questY == -1) return;

	type = g.Quest[g_currentPlayer].nType;
	qcy  = g.Quest[g_currentPlayer].nData;

	// check if we can get there in 1 turn??
	if (! (cost = getMapCost(g_currentPlayer, l_dag.questX, l_dag.questY))) return; 
	cost -= 10;
	turns = cost/g.Army[leader].bMoveMax + 1;

	sprintf(tempStr, "Questing hero to (%d, %d) cost %d turns %d",
		l_dag.questX, l_dag.questY, cost, turns);
	setupPrintMatrix(g_line++, tempStr);

	// now decide if it is ok to go on this quest (win the combat etc.)
	if (checkHeroQuest(l_id, &testCombat)) {
		l_dag.questCombat = testCombat;
		l_dag.questCost   = cost;
		l_dag.questTurns  = turns;
	}
#if 0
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
			leader, enemy, testCombat, ecy); // == -1 ? "Open" : g.City[ecy].szName);
		setupPrintMatrix(g_line++, tempStr);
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
			leader, enemy, testCombat, ecy == -1 ? "Open" : g.City[ecy].szName);
	} else {
		l_dag.questHero = -1;
		l_dag.questCity = qcy;
		if (lowestMpAroundCity(qcy, &xq, &yq, &sea, &cost, g_currentPlayer)) 
			 l_dag.questCost = cost;
		else l_dag.questCost = 10000;
		sprintf(tempStr, "Quest Hero %d to City %s Combat %d", 
			leader, g.City[qcy].szName, testCombat);
	}
	setupPrintMatrix(g_line++, tempStr);
#endif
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

		if (g.AI_PD[g_currentPlayer].adata[l_id].aTask == AGRADE_ITEM &&
			g.AI_PD[g_currentPlayer].adata[l_id].aTaskNum == it)
				cost -= 15;

		pnum = scoreNearbyAGradeOpportunities(xp, yp);
		pnum += checkQuestZone(xp, yp);

		temp = 0;
		temp = max(0, 50 - cost);
		temp += 2*pnum;
		temp += xDice(1, 6, 0);
		//sprintf(tempStr, "Cost %d pnum %d item %s", cost, pnum, g.Item[it].szName);
		//setupPrintMatrix(g_line++, tempStr);
		if (temp > bestValue) {
			bestItem	= it;
			bestValue   = temp;
			bestCost	= cost-10;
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
		setupPrintMatrix(g_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	checkQuestZone : 971202
*/
static short checkQuestZone(short p_x, short p_y)
{
	short d1, d2, d3, adjustValue = 0;

	if (! g.Options.fQuests) return adjustValue;
	if (! g.Quest[g_currentPlayer].fUsed) return adjustValue;
	if (l_dag.questX == -1 || l_dag.questY == -1) return adjustValue;

	// this is the quest
	//if (l_dag.questX == p_x && l_dag.questY == p_y) return 1000;

	// within the 'envelope'
	d1 = truncatedEuclideanTileDistance(l_dag.locX,	l_dag.locY, p_x,			p_y);
	d2 = truncatedEuclideanTileDistance(p_x,			p_y,		l_dag.questX,	l_dag.questY);
	d3 = truncatedEuclideanTileDistance(l_dag.locX,	l_dag.locY, l_dag.questX,	l_dag.questY);

	if (d1 + d2 <= d3 + 2) return 20;
	if (d1 + d2 <= d3 + 4) return 10;
	// there is a quest and this is 'out of zone'
	return 0;
}

/*------------------------------------------------------------*/
/* 	weAreBlockingAccess : 980212
*/
static short weAreBlockingAccess(short p_cx, short p_cy, short p_number)
{
	xWORD arr[MAX_ARMIESPERSQUARE];
	xWORD armyNum = countArmy(p_cx, p_cy, arr);

	//sprintf(tempStr, "Num %d, Mine %d, Stack %d", armyNum, 
	//	g.Army[arr[0]].bOwner == g_currentPlayer, p_number);
	//xErrorBox(tempStr);
	if (! armyNum) return FALSE;
	if (g.Army[arr[0]].bOwner != g_currentPlayer) return FALSE;
	if (armyNum + p_number > g.Player[g_currentPlayer].nStackingLimit) return TRUE;
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	chooseAGradeTask : 971202
*/
void chooseAGradeTask(short *p_action, short *p_number)
{
	short temp, sNum = l_dag.numberInGroup+1;
	short bestValue = 0, bestAction = -1, bestNumber = 0;
	short itemsImportant = FALSE, kingCityImportant = FALSE;

	if (! l_dag.leaderIsHero) 
		sNum = max(sNum, 4);
	else {
		if (g.nVictoryConditions == VIC_CAPTURETHEFLAG) 
			itemsImportant = TRUE;
		else if (g.nVictoryConditions == VIC_KINGOFTHEHILL) 
			kingCityImportant = TRUE;
	}

	//sprintf(tempStr, "sNum = %d\n", sNum);
	//debugMsg((0, tempStr));
	//sprintf(tempStr, "hero %d ehc %d ehv %d\n", l_dag.enemyHero, l_dag.enemyHeroCost, l_dag.enemyHeroValue);
	//debugMsg((0, tempStr));
	//sprintf(tempStr, "rc %d\n", l_dag.ruinCost);
	//debugMsg((0, tempStr));
	// do quests
	if (sNum >= 2 && l_dag.enemyHero > 0) {
		temp = 4;
		if (l_dag.enemyHeroCost <= 10 && l_dag.enemyHeroValue == 100) temp += 150;
		if (l_dag.enemyHeroCost <= 10) temp +=20;
		if (l_dag.enemyHeroCost <= 20) temp +=2;
		if (l_dag.enemyHeroCity != -1) temp += l_cityAdjust;
		if (itemsImportant && aCountItemsHeroCarrying(l_dag.enemyHero)) temp += 20000;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_HERO)
		//	temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY && l_dag.enemyHeroCity != -1)
		//	temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_HERO;
			bestNumber = l_dag.enemyHero;
			sprintf(tempStr, "Evaluate hero %d Value %d++++++++", bestNumber, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// do neutrals
	//if (sNum >= 4 && l_dag.neutralCity != -1) {
	if (sNum >= 2 && l_dag.neutralCity != -1) {
		temp = 2;
		//temp = 2 + max(0, (l_dag.neutralCityValue-4)/2);
		if (l_dag.neutralCityCost <= 10) temp ++;
		if (l_dag.neutralCityCost <= 20) temp ++;
		temp += l_cityAdjust;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY)
		//	temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_NEUTRAL;
			bestNumber = l_dag.neutralCity;
			sprintf(tempStr, "Evaluate neutral %s Value %d++++++++", 
				g.City[bestNumber].szName, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// do enemy cities
	if (sNum >= 4 && l_dag.enemyCity != -1) {
		temp = l_dag.enemyCityValue;
		temp += l_cityAdjust;
		if (kingCityImportant && g.nKingCity == l_dag.enemyCity)
			temp += 10000;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY)
		//	temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_CITY;
			bestNumber = l_dag.enemyCity;
			sprintf(tempStr, "Evaluate enemy %s Value %d++++++++", 
				g.City[bestNumber].szName, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// do items
	if ((itemsImportant || sNum >= 2) && l_dag.itemNumber != -1) {
		temp = 3 + max(0, (l_dag.itemValue-4)/2);
		if (l_dag.itemCost <= 10) temp ++;
		if (l_dag.itemCost <= 20) temp ++;
		if (itemsImportant) temp += 10000;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_ITEM)
		//	temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_ITEM;
			bestNumber = l_dag.itemNumber;
			sprintf(tempStr, "Evaluate item %s Value %d ++++++++", 
				g.Item[bestNumber].szName, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// do quests
	//if (sNum >= 3 && l_dag.questTurns != -1) {
	if (l_dag.questTurns != -1) {
		temp = 4;
		if (l_dag.questTurns <= 2) temp +=2;
		if (l_dag.questTurns <= 1) temp +=100;
		temp += l_cityAdjust;
		sprintf(tempStr, "###Evaluate Quest Cost %d Turns %d Value %d++++++++", 
			l_dag.questCost, l_dag.questTurns, temp);
		setupPrintMatrix(g_line++, tempStr);
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_CITY)
		//	temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_QUEST;
			//bestNumber = l_dag.questHero;
			sprintf(tempStr, "Evaluate Quest Cost %d Turns %d Value %d++++++++", 
				l_dag.questCost, l_dag.questTurns, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// look at ruins
	if (sNum >= 2 && l_dag.ruin != -1) {
		temp = 4 + l_dag.ruinValue;
		if (l_dag.ruinCost <= 10) temp +=100;
		if (l_dag.ruinCost <= 20) temp ++;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_RUIN)
		//	temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_RUIN;
			bestNumber = l_dag.ruin;
			sprintf(tempStr, "Evaluate ruin %s Value %d++++++++", 
				g.Ruin[bestNumber].szName, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// look at sites
	if (sNum >= 2 && l_dag.site != -1) {
		temp = 1 + l_dag.siteValue; 
		if (l_dag.siteCost <= 10) temp += 4;
		if (l_dag.siteCost <= 20) temp += 2;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_RUIN ||
		//	g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_ITEM)
		//		temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_SITE;
			bestNumber = l_dag.site;
			sprintf(tempStr, "Evaluate site %s Value %d++++++++", 
				g.Site[bestNumber].szName, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// look at rebuilding a city
	if (sNum >= 2 && l_dag.razeCity != -1) {
		temp = 1 + l_dag.razeValue; 
		if (l_dag.razeCost <= 10) temp += 4;
		if (l_dag.razeCost <= 20) temp += 2;
		//if (g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_RUIN ||
		//	g.AI_PD[g_currentPlayer].adata.gradeBias == BIAS_ITEM)
		//		temp += g.AI_PD[g_currentPlayer].adata.gradeBiasNumber;
		if (temp > bestValue) {
			bestValue = temp;
			bestAction = AGRADE_REBUILD;
			bestNumber = l_dag.razeCity;
			sprintf(tempStr, "Evaluate rebuild %s Value %d++++++++", 
				g.City[bestNumber].szName, bestValue);
			setupPrintMatrix(g_line++, tempStr);
		}
	}
	// nothing doing so look at form city
	if (bestAction == -1 && l_dag.formCity != -1) {
		bestAction = AGRADE_FORM;
		bestNumber = l_dag.formCity;
		sprintf(tempStr, "Evaluate form %s ++++++++", g.City[bestNumber].szName);
		setupPrintMatrix(g_line++, tempStr);
	}
	if (bestAction == -1) {
		bestAction = AGRADE_NULL;
		bestNumber = 0;
		sprintf(tempStr, "Evaluate NULL ++++++++");
		setupPrintMatrix(g_line++, tempStr);
	}
	if (p_action) *p_action = bestAction;
	if (p_number) *p_number = bestNumber;
}

#endif

// end of AISCAN.CPP