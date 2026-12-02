/*-----------------------[ WARLORDS III ]-----------------------
AIPROD.CPP	970129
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
#include "game/rules/city_production.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_production.h"
#include "game/rules/turn_processing.h"
#include "game/ui/world/build_dialog.h"
#include "game/ai/ai_grading.h"

// these flags define army attributes for the production cycle
#define AC_NULL			0x0000
#define AC_LIGHT_FLYER	0x0001	// primarily for searching time <= 2
#define AC_CLASS_FLYER	0x0002	// fighting type flyer strn >= 4
#define AC_LIGHT_GRUNT	0x0004	// fighting dude that time <= 2
#define AC_CLASS_GRUNT	0x0008	// fignting dude - no time limit
#define AC_SIEGE		0x0010	// create a siege engine
#define AC_SCOUT		0x0020	// helps in movement
#define AC_POWER		0x0040	// has a power associated with the army
#define AC_FAST			0x0080	// move >= 16
#define AC_VERY_FAST	0x0100	// move >= 24

static short l_line, l_buildThisTurn;
static short l_armyTypeCurrent;
static unsigned short l_armyTypes, l_armyFlags[MAX_AS_REGULAR];

static short rebuildThisCity	(short p_cy, short p_type, short p_army);
static short canFundCityProduction		(short p_spend, short p_cy, short p_quest, short *p_error);
static short adviseBestArmy		(short p_type);
static void buyCityArmyProductionSlot		(short p_cy, short p_army);
static void classifyArmyProductionRoles		(void);
static short chooseCityArmyProductionSlot	(short p_cy, short *p_prodNum);
static void defineSearchingArmy	(void);

/*------------------------------------------------------------*/
/* 	classifyAIProductionTypes : 970302
*/
void classifyAIProductionTypes(void)
{
	classifyArmyProductionRoles();
	if (g.AI_PD[g_currentPlayer].searcher == AI_NO_ARMY_DEFINED) {
		defineSearchingArmy();
	}
}

/*------------------------------------------------------------*/
/* 	doProduction : 961121
*/
void doProduction(void)
{
	short cy, prodType, prodNum;
	PRODSTATS ps;

	l_line = 1;
	if (l_armyTypeCurrent != g_currentPlayer)
		classifyArmyProductionRoles();

	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (! g.City[cy].bNumProd) {
			// attempt to upgrade this city so it can produce
			if (! rebuildThisCity(cy, AC_LIGHT_GRUNT, AI_NO_ARMY_DEFINED)) continue;
		}
		if (isCityProducing(cy)) continue;

		// always cancel vectoring at this stage
		g.City[cy].fOrderOn = FALSE;
		g.City[cy].bOrderTo = CITY_NOT_CONNECTED;

		// try to get a proper army or just produce best one
		if (! chooseCityArmyProductionSlot(cy, &prodNum)) {
			prodNum = g.City[cy].bNumProd - 1;
		}
		prodType = g.City[cy].bProd[prodNum];
		findProdStats(cy, g.City[cy].bOwner, prodType, &ps);

		g.City[cy].bCurrent = (xBYTE) prodType;
		g.City[cy].bTime = ps.bTime;
		//g.City[cy].OrderToX = -1;
		//g.City[cy].OrderToY = -1;
		//for (i=g.City[p_city].bNumProd;i--;) {
			//if (i == 0) break;
			//tot += g.ArmyData.Army[g.City[p_city].bOwner][g.City[p_city].bProd[i]].nNewCost;
		sendAICityRecordUpdate(cy);
	//}

		sprintf(tempStr, "prodCity %d, '%s' max %d Armies %d - %d - %d - %d Prod %d Time %d", 
			cy, g.City[cy].szName, g.City[cy].bNumProd, 
			g.City[cy].bProd[0], g.City[cy].bProd[1], g.City[cy].bProd[2], g.City[cy].bProd[3],
			g.City[cy].bCurrent, g.City[cy].bTime);
		setupPrintMatrix(l_line++, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	rebuildThisCity : 970227
*/
static short rebuildThisCity(short p_cy, short p_type, short p_army)
{
	short adviceArmy, newCost, spendOk, error;

	if (p_army != AI_NO_ARMY_DEFINED) adviceArmy = p_army;
	else							  adviceArmy = adviseBestArmy(p_type);
	if (adviceArmy == -1) return FALSE;


	newCost = g.ArmyData.Army[g_currentPlayer][adviceArmy].nNewCost;
	spendOk = canFundCityProduction(newCost, p_cy, FALSE, &error);
	if (! spendOk) {
#if 0
		static char *reason[] = {"", "No H. & <1000gp", "No H. & No Prod & < 1500gp", 
			"Owned < 5 & Prod", "Most VPs Saving", "Most Gold Saving"};

		sprintf(tempStr, "Failed to Build %s in %s - Reason %s\n", 
			g.ArmyData.Army[g_currentPlayer][adviceArmy].szName, g.City[p_cy].szName, 
			reason[error]);
		if (! g_currentPlayer) debugMsg((0, tempStr));
#endif
		return FALSE;
	}
#if 0
	sprintf(tempStr, "Successful Build %s in %s\n", 
		g.ArmyData.Army[g_currentPlayer][adviceArmy].szName, g.City[p_cy].szName);
	if (! g_currentPlayer) debugMsg((0, tempStr));
#endif
	sprintf(tempStr, "Lets rebuild this %d city %s [adviceArmy %d]", 
		p_cy, g.City[p_cy].szName, adviceArmy); 
	setupPrintMatrix(l_line++, tempStr);

	// ok - lets build this guy
	buyCityArmyProductionSlot(p_cy, adviceArmy);
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	canFundCityProduction : 970508
*/
static short canFundCityProduction(short p_spend, short p_cy, short p_quest, short *p_error)
{
	long currentGold = g.Player[g_currentPlayer].lGold;
	short productionInCity = g.City[p_cy].bNumProd;
	short turnsOwned = g.AI_PD[g_currentPlayer].cityTurns[p_cy];
	short ar, apresGold, currentHeros;
	short notLegalBuild = 0;

	apresGold = currentGold - p_spend;
	if (p_error) *p_error = 0;
	if (apresGold <= 0) {
		if (p_error) *p_error = 1;
		return FALSE;
	}

	currentHeros = 0;
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType == AT_HERO) currentHeros++;
		//if (findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE) == p_cy)
		//	armiesInCity++;
		//
	}
		if (! currentHeros) {
		if (apresGold < 1000)						notLegalBuild = 1;
		if (! productionInCity && apresGold < 1500) notLegalBuild = 2;
	}

	if (! p_quest && turnsOwned < 5 && productionInCity) 
		notLegalBuild = 3;
	// if victory points and getting close to the end then don't build
	if (g.nVictoryConditions == VIC_MOSTVPS && g.nDurationType == DUR_TURNS && gTurn.GetCurrentTurn()+3 > g.nDurationData)
		notLegalBuild = 4;
	if (g.nVictoryConditions == VIC_MOSTGOLD && productionInCity)
		notLegalBuild = 5;

#if 0 // xrjk
	// lets record this for the debug system
	if (g_currentPlayer == 0)
	{
	// turns owned - other armies in it - number of heros
	sprintf(tempStr, "********* NotLegal#[%d] city -%20s *********\n", notLegalBuild, g.City[p_cy].szName);
	debugMsg((0, tempStr));
	sprintf(tempStr, "Rebuild turn %2d Player %d, cost %3d, gold %4d\n",
		gTurn.GetCurrentTurn(), g_currentPlayer, p_spend, currentGold);
	debugMsg((0, tempStr));

	sprintf(tempStr, "heros %d TurnsOwned %2d\n", currentHeros, turnsOwned);
	debugMsg((0, tempStr));
	// current armies in city
	for (short k=MAX_PROD; k--;) {
		short type;
		if (k >= g.City[p_cy].bNumProd) continue;
		type = g.City[p_cy].bProd[k];

		sprintf(tempStr, "%d: Strn %2d Hits %d Turns %d Army %d %s\n", k,
			g.ArmyData.Army[g_currentPlayer][type].bStrength,
			g.ArmyData.Army[g_currentPlayer][type].bHits,
			g.ArmyData.Army[g_currentPlayer][type].bTime,
			type, g.ArmyData.Army[g_currentPlayer][type].szName);
		debugMsg((0, tempStr));
	}
	}
#endif
	if (p_error) *p_error = notLegalBuild;
	return notLegalBuild ? FALSE : TRUE;
}

/*------------------------------------------------------------*/
/* 	adviseBestArmy : 970227
*/
static short adviseBestArmy(short p_type)
{
	short k, cost, strn, move, hits, time, fly, temp, value, bestArmy, bonus;
	xDWORD haveGold;

	haveGold = g.Player[g_currentPlayer].lGold;
	//sprintf(tempStr, "Buying Production? Have Gold %ld gps", haveGold);
	//setupPrintMatrix(l_line++, tempStr);

	// don't have the necessary fundamentals here
	if (haveGold < 100) return -1;

	bestArmy = -1;
	value = 0;
	for (k=0; k<MAX_AS_REGULAR; k++) {
		if (k >= g.ArmyData.nRegulars[g_currentPlayer]) continue;
		if (! (l_armyFlags[k] & p_type)) continue;

		fly  = g.ArmyData.Army[g_currentPlayer][k].bMoveBonus == TB_FLIER;
		cost = g.ArmyData.Army[g_currentPlayer][k].nNewCost;
		strn = g.ArmyData.Army[g_currentPlayer][k].bStrength;
		move = g.ArmyData.Army[g_currentPlayer][k].bMoveMax;
		hits = g.ArmyData.Army[g_currentPlayer][k].bHits;
		time = g.ArmyData.Army[g_currentPlayer][k].bTime;

		if (haveGold < cost) continue;

		bonus = (l_armyFlags[k] & AC_SIEGE ?		1 : 0) +
				(l_armyFlags[k] & AC_POWER ?		1 : 0) +
				(l_armyFlags[k] & AC_SCOUT ?		1 : 0) +
				(l_armyFlags[k] & AC_FAST ?			1 : 0) +
				(l_armyFlags[k] & AC_VERY_FAST ?	1 : 0);

		temp = strn + 2*hits + bonus + xDice(1, 4, 0);
		if (value < temp) {
			value = temp;
			bestArmy = k;
		}
		//sprintf(tempStr, "Army %d - Cost %3d Strn %2d Move %2d Hits %d Time %d Fly %d {%d = %d,%d } [ %s ]", 
		//	k, cost, strn, move, hits, time, fly, temp, value, bestArmy, 
		//	g.ArmyData.Army[g_currentPlayer][k].szName);
		//setupPrintMatrix(l_line++, tempStr);
	}
	return bestArmy;
}

/*------------------------------------------------------------*/
/* 	getArmyValue : 970227
*/
short getArmyValue(short p_army, short p_random)
{
	short temp;

	if (l_armyTypeCurrent != g_currentPlayer)
		classifyArmyProductionRoles();

	short hits = g.ArmyData.Army[g_currentPlayer][p_army].bHits;
	short strn = g.ArmyData.Army[g_currentPlayer][p_army].bStrength;
	short bonus =	(l_armyFlags[p_army] & AC_SIEGE ?		1 : 0) +
					(l_armyFlags[p_army] & AC_POWER ?		1 : 0) +
					(l_armyFlags[p_army] & AC_SCOUT ?		1 : 0) +
					(l_armyFlags[p_army] & AC_FAST ?		1 : 0) +
					(l_armyFlags[p_army] & AC_VERY_FAST ?	1 : 0);


	temp = strn + 2*hits + bonus;
	if (p_random) temp += xDice(1, 4, 0);
	return temp;
}

/*------------------------------------------------------------*/
/* 	buyCityArmyProductionSlot : 970227
*/
static void buyCityArmyProductionSlot(short p_cy, short p_army)
{
	short bestSlot;

	// take the first available slot
	if (g.City[p_cy].bNumProd >= MAXPROD) return;

	bestSlot = g.City[p_cy].bNumProd;
	ccBuyProduction(p_cy, g_currentPlayer, p_army, bestSlot);
}

/*------------------------------------------------------------*/
/* 	classifyArmyProductionRoles : 970227
*/
static void classifyArmyProductionRoles(void)
{
	short k;

	l_armyTypeCurrent = g_currentPlayer;
	l_armyTypes = AC_NULL;
	for (k=0; k<MAX_AS_REGULAR; k++) {
		short fly, scout, strn, move, hits, time, power;

		l_armyFlags[k] = AC_NULL;
		if (k >= g.ArmyData.nRegulars[g_currentPlayer]) continue;

		fly  = g.ArmyData.Army[g_currentPlayer][k].bMoveBonus == TB_FLIER;
		scout  = g.ArmyData.Army[g_currentPlayer][k].bMoveBonus == TB_BONUS12;
		
		strn = g.ArmyData.Army[g_currentPlayer][k].bStrength;
		move = g.ArmyData.Army[g_currentPlayer][k].bMoveMax;
		hits = g.ArmyData.Army[g_currentPlayer][k].bHits;
		time = g.ArmyData.Army[g_currentPlayer][k].bTime;
		if (power = g.ArmyData.Army[g_currentPlayer][k].Power.nType)
			strn++;

		if (fly && time <=2)		l_armyFlags[k] |= AC_LIGHT_FLYER;
		if (fly && strn >= 4)		l_armyFlags[k] |= AC_CLASS_FLYER; 
		if (time <= 2)				l_armyFlags[k] |= AC_LIGHT_GRUNT;
		if (strn >= 4)				l_armyFlags[k] |= AC_CLASS_GRUNT;
		if (power == POWER_SIEGE)	l_armyFlags[k] |= AC_SIEGE;
		if (power)					l_armyFlags[k] |= AC_POWER;
		if (scout)					l_armyFlags[k] |= AC_SCOUT;
		if (move >= 16)				l_armyFlags[k] |= AC_FAST;
		if (move >= 24)				l_armyFlags[k] |= AC_VERY_FAST;
		l_armyTypes |= l_armyFlags[k];
#if 0
		sprintf(tempStr, "%-20s flags - ", g.ArmyData.Army[g_currentPlayer][k].szName); 
		if (l_armyFlags[k] & AC_LIGHT_FLYER)	strcat(tempStr, "Lflyer ");
		if (l_armyFlags[k] & AC_CLASS_FLYER)	strcat(tempStr, "Cflyer ");
		if (l_armyFlags[k] & AC_LIGHT_GRUNT)	strcat(tempStr, "Lgrunt ");
		if (l_armyFlags[k] & AC_CLASS_GRUNT)	strcat(tempStr, "Cgrunt ");
		if (l_armyFlags[k] & AC_SIEGE)			strcat(tempStr, "Siege ");
		if (l_armyFlags[k] & AC_POWER)			strcat(tempStr, "Power ");
		if (l_armyFlags[k] & AC_SCOUT)			strcat(tempStr, "Scout ");
		if (l_armyFlags[k] & AC_FAST)			strcat(tempStr, "Fast ");
		if (l_armyFlags[k] & AC_VERY_FAST)		strcat(tempStr, "VFast ");
		setupPrintMatrix(l_line++, tempStr);
#endif
	}
}

/*------------------------------------------------------------*/
/* 	chooseCityArmyProductionSlot : 970227
*/
static short chooseCityArmyProductionSlot(short p_cy, short *p_prodNum)
{
	short k, ar, tryToBuild;
	short cityStatus = g.AI_PD[g_currentPlayer].cityStatus[p_cy];
	short cityTypes, doType, bestValue, trialValue, trialBuild, count, doArmy;
#if 0
//#define CYS_NULL				 0	// not mine or not allocated
//#define CYS_NEW				 1	// just acquired  so who knows
//#define CYS_SEARCH			 2	// search for them phase
//#define CYS_NEUTRAL			 3	// neutral phase
//#define CYS_LEAVE				 4	// to be implemented later
// these are the production options
//#define CYS_ACTIVE			 5	// active for allocation
//#define CYS_FLYER				 6	// produce flyers
//#define CYS_SIEGE				 7	// produce siege engines
//#define CYS_SCOUT				 8	// produce scouts
//#define CYS_FAST				 9	// produce fast men
//#define CYS_VERY_FAST			10	// produce very fast men
// these are the attack options
//#define CYS_ATTACK			11	// standard attack mode
//#define CYS_FLY_ATTACK		12	// attack with flyers
//#define CYS_FAST_ATTACK		13	// fast attackers
//#define CYS_VERY_FAST_ATTACK	14	// very fast attackers
#endif
	// there must be 1 to produce at this stage
	cityTypes = AC_NULL; 
	for (k=MAX_PROD; k--;) {
		if (k < g.City[p_cy].bNumProd) 
			ar = g.City[p_cy].bProd[k];
		else continue;
		cityTypes |= l_armyFlags[ar]; 
	}

	doType = AC_NULL;
	doArmy = AI_NO_ARMY_DEFINED;
	tryToBuild = TRUE;
	if (cityStatus == CYS_SEARCH) {
		if (cityTypes & AC_LIGHT_FLYER)
			doType = AC_LIGHT_FLYER;
		else if (cityTypes & AC_CLASS_FLYER)
			doType = AC_CLASS_FLYER;
		else if (g.AI_PD[g_currentPlayer].searcher != AI_NO_ARMY_DEFINED)
			doArmy = g.AI_PD[g_currentPlayer].searcher;
	} else if (cityStatus == CYS_NEUTRAL) {
		if (cityTypes & AC_LIGHT_GRUNT)
			doType = AC_LIGHT_GRUNT;
		else if (cityTypes & AC_CLASS_GRUNT)
			doType = AC_CLASS_GRUNT;
	} else if (cityStatus == CYS_NEW || cityStatus == CYS_NULL) {
		// XTBD - may want to build a light_grunt at this point
		if (cityTypes & AC_LIGHT_GRUNT)
			doType = AC_LIGHT_GRUNT;
		else if (cityTypes & AC_CLASS_GRUNT)
			doType = AC_CLASS_GRUNT;
	} else if (cityStatus == CYS_ACTIVE) {
		doType = AC_CLASS_GRUNT;
	}

	// not worth looking into this - take the best army
	if (doType == AC_NULL && doArmy == AI_NO_ARMY_DEFINED) return FALSE;

	if (doArmy == AI_NO_ARMY_DEFINED)
		 trialBuild = adviseBestArmy(doType);
	else trialBuild = doArmy;

	if (doArmy != AI_NO_ARMY_DEFINED) {
		short tryBuild = TRUE;
		// lets see if we can build this else rebuild the city
		for (k=g.City[p_cy].bNumProd; k--;) {
			if (g.City[p_cy].bProd[k] == doArmy) {
				tryBuild = FALSE;
				break;
			}
		}

		if (tryBuild) {
			rebuildThisCity(p_cy, NULL, doArmy);
		}
		tryToBuild = FALSE;
	}
	if (trialBuild != -1)	trialValue = getArmyValue(trialBuild, TRUE);
	else 					trialValue = 0;

	count = 0;
	for (;;) {
		*p_prodNum = -1;
		bestValue = 0;
		for (k=g.City[p_cy].bNumProd; k--;) {
			short temp;

			if (g.City[p_cy].bProd[k] == doArmy) {
				*p_prodNum = k;
				continue;
			}
			ar = g.City[p_cy].bProd[k];
			if (! (l_armyFlags[ar] & doType)) continue;
			temp = getArmyValue(ar, TRUE);

			sprintf(tempStr, "k %d: City [%s] Army [%d] Value [%d]", k,
				g.City[p_cy].szName, ar, temp);
			setupPrintMatrix(l_line++, tempStr);

			if (temp > bestValue) {
				bestValue = temp;
				*p_prodNum = k;
			}
		}

		if (count++) break;

		// do we attempt a rebuild
		if (tryToBuild && bestValue + 4 < trialValue && g.Player[g_currentPlayer].lGold >= 500) {
			sprintf(tempStr, "City [%s] Needs To Build an new Army [%d / %d] %d", 
				g.City[p_cy].szName, bestValue, trialValue, trialBuild);
			setupPrintMatrix(l_line++, tempStr);
			rebuildThisCity(p_cy, doType, AI_NO_ARMY_DEFINED);
		} else 
			break;
	}

	return *p_prodNum == -1 ? FALSE : TRUE;
}

/*------------------------------------------------------------*/
/* 	defineSearchingArmy : 970212
*/
static void defineSearchingArmy(void)
{
	short k, searcher = -1, value = 0, temp, scoutHalf, mb;

	l_line = 1;
	clearPrintMatrix();

	for (k=0; k<MAX_AS_REGULAR; k++) {
		short fly, scout, strn, move, hits, time, power;

		if (k >= g.ArmyData.nRegulars[g_currentPlayer]) continue;

		mb = g.ArmyData.Army[g_currentPlayer][k].bMoveBonus;
		fly    = (mb == TB_FLIER);
		scoutHalf = FALSE;
		scout  = (mb == TB_BONUS12);
		if (! scout && (mb == TB_BONUS1 || mb == TB_BONUS2))
			scoutHalf = TRUE;
		
		strn = g.ArmyData.Army[g_currentPlayer][k].bStrength;
		move = g.ArmyData.Army[g_currentPlayer][k].bMoveMax;
		hits = g.ArmyData.Army[g_currentPlayer][k].bHits;
		time = g.ArmyData.Army[g_currentPlayer][k].bTime;
		if (power = g.ArmyData.Army[g_currentPlayer][k].Power.nType)
			strn++;

		temp  = (time <= 2) ? 1000 : 0;
		temp += (time == 1)	?  300 : 0;
		temp += (fly)		?  200 : 0;
		temp += (scout)		?  100 : 0;
		temp += (scoutHalf) ?   50 : 0;
		temp += strn + 2*hits + 2*move;
		if (temp > value) {
			value = temp;
			searcher = k;
		}
		sprintf(tempStr, "%-20s value - tim %d, fly %d sct %d stn %d hit %d pow %d mv %d - %d [%d, %d]", 
			g.ArmyData.Army[g_currentPlayer][k].szName, time, fly, scout, strn, hits, power, move,
			temp, value, searcher); 
		setupPrintMatrix(l_line++, tempStr);
	}

	if (searcher == -1) return;

	g.AI_PD[g_currentPlayer].searcher = (xBYTE)searcher;
	sprintf(tempStr, "Searching Army defined as %d", searcher);
	setupPrintMatrix(l_line++, tempStr);
	printWaitOrEvent(2000);
}

/*------------------------------------------------------------*/
/* 	clearAIBuiltThisTurnFlag : 970508
*/
void clearAIBuiltThisTurnFlag(void)
{
	l_buildThisTurn = FALSE;
}

/*------------------------------------------------------------*/
/* 	buildUpCity : 970508
*/
short buildUpCity(short p_cy, short p_toLevel, short p_aGrade)
{
	short costToBuild, error, spendOk;
	long currentGold;

	// level already there
	if (g.City[p_cy].bLevel >= p_toLevel) return TRUE;
	// only one build per turn - unless 'A' grade asks for it
	if (l_buildThisTurn && ! p_aGrade) return FALSE;

	costToBuild = buildingCosts(p_cy,p_toLevel);
	currentGold = g.Player[g_currentPlayer].lGold;
	if (costToBuild >= currentGold) return FALSE;

	spendOk = canFundCityProduction(costToBuild, p_cy, p_aGrade ? TRUE : FALSE, &error);

	sprintf(tempStr, "Try to get a quest at %s", g.City[p_cy].szName);
	setupPrintMatrix(2, tempStr);
	sprintf(tempStr, "**** level %d cost %d gold %d spendOk %d [Error %d]", 
		g.City[p_cy].bLevel, buildingCosts(p_cy, p_toLevel), 
		g.Player[g_currentPlayer].lGold, spendOk, error);
	setupPrintMatrix(3, tempStr);
	//printWaitOrEvent(2000);

	if (spendOk) {
		ccRequestCityConstruction(p_cy, p_toLevel, buildingCosts(p_cy, p_toLevel));
	 	l_buildThisTurn = TRUE;
		return TRUE;
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	buildACityPhase : 970516
*/
void buildACityPhase(void)
{
	short cy, level, value, bestCity, bestLevel, cost1, cost2, temp, status, toLevel;
	long currentGold = g.Player[g_currentPlayer].lGold;

	l_line = 2;
	clearPrintMatrix();

	sprintf(tempStr, "*** Build up a city phase lgl [%d] Gold %d", 
		l_buildThisTurn, currentGold);
	setupPrintMatrix(l_line++, tempStr);

	if (l_buildThisTurn) return;
	if (currentGold < 200) return;
	// lets evaluate a city to build up
	bestCity = -1;
	value = 0;
	for (cy=g.nMaxCities; cy--;) {
		short cxp, cyp, ar, number;
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if ((level = g.City[cy].bLevel) == 3) continue;

		cxp = g.City[cy].nX;
		cyp = g.City[cy].nY;
		number = 0;
		for (ar=g.nMaxArmies;ar--;) {
			if (! g.Army[ar].fUsed) continue;
			if (! (g.Army[ar].nX >= cxp && g.Army[ar].nX <= cxp+1 &&
				   g.Army[ar].nY >= cyp && g.Army[ar].nY <= cyp+1)) continue;
#ifdef WARLORDS_3_DELUXE
			if (g.Army[ar].aiGrade) continue;
#else
			if (isArmyInAGradeStack(ar)) continue;
#endif

			number++;
		}

		cost1 = cost2 = 0;
		if (level == 1) {
			cost1 = buildingCosts(cy, level+1);
			cost2 = buildingCosts(cy, level+2);
		} else {
			cost1 = buildingCosts(cy, level+1);
		}
		temp = 0;
		// the status of the city - attack gives a +5
		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	temp += 5; 
		// the number of turns owned
		if (g.AI_PD[g_currentPlayer].cityTurns[cy] >=  8)	temp += 2;
		if (g.AI_PD[g_currentPlayer].cityTurns[cy] >= 12)	temp += 2;
		// if it is a level 1 city
		if (level == 1) temp += 2;
		// adjust for armies
		temp += number;
		// and a bit of randomness
		temp += xDice(1, 4, 0);

		sprintf(tempStr, "Level %d Cost1 %3d Cost2 %3d Att %d Turns %d Value %d Armies %2d City %s", 
			g.City[cy].bLevel, cost1, cost2, 
			status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK,
			g.AI_PD[g_currentPlayer].cityTurns[cy], temp, number, g.City[cy].szName);
		setupPrintMatrix(l_line++, tempStr);

		if (! cost1 || cost1 >= currentGold) continue;
		if (! number || g.AI_PD[g_currentPlayer].cityTurns[cy] <= 5) continue;

		if (temp > value) {
			value = temp;
			bestCity = cy;
			bestLevel = level;
		}
	}
	if (bestCity == -1) return;

	toLevel = 2;
	if (bestLevel == 1 && buildingCosts(bestCity, 3) < currentGold)	toLevel = 3;
	if (bestLevel == 2)												toLevel = 3;

	//sprintf(tempStr, "Turn %2d Player %d Rebuild City %-20s level %d -> %d Gold %4d Cost %3d Owned %d\n", 
	//	gTurn.GetCurrentTurn(), g_currentPlayer, g.City[bestCity].szName, bestLevel, toLevel,
	//	currentGold, buildingCosts(bestCity, toLevel), g.AI_PD[g_currentPlayer].cityTurns[bestCity]);
	//debugMsg((0, tempStr));

	// ok let's build it up
	sprintf(tempStr, "Improve City %s from level %d to level %d Owned %d", 
		g.City[bestCity].szName, bestLevel, toLevel, g.AI_PD[g_currentPlayer].cityTurns[bestCity]);
	setupPrintMatrix(l_line++, tempStr);
	ccRequestCityConstruction(bestCity, toLevel, buildingCosts(bestCity, toLevel));
	l_buildThisTurn = TRUE;
}

// end of AIPROD.CPP