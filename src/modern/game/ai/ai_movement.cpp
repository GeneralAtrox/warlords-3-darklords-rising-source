/*-----------------------[ WARLORDS III ]-----------------------
AIMOVE.CPP	970103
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
#include "game/rules/turn_processing.h"
#include "game/rules/battle_resolution.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_cleanup.h"
#include "game/ui/campaign/victory_dialog.h"
#include "game/ai/ai_search.h"
#include "game/ai/ai_ruins.h"
#include "game/rules/quest_rules.h"
#include "game/ai/ai_grading.h"
#include "game/ai/ai_city_razing.h"


#ifdef WARLORDS_3_DELUXE


//#define MOVE_WAIT        -2
//#define MOVE_ILLEGAL     -1
//#define MOVE_OK			0
//#define MOVE_GOTTHERE		1
//#define MOVE_ENEMYARMY	2
//#define MOVE_ENEMYCITY	3
//#define MOVE_SQUAREFULL	4
//#define MOVE_NOMPS		5
//#define MOVE_COMBAT		6
//#define MOVE_NEUTRALARMY	7
//#define MOVE_NOCOMBAT		8
static char *l_mid[] = {"NULL", "Wait", "Search", "City Point", "City Direct", "City Move",
	"To Point", "***"};

static short tryAttackArmyBlockingMovement	(xWORD p_currentGroup[MAXGROUP]);

static void checkAttackCity		(void);
static void nowAttackCity		(short p_cy, short p_fx, short p_fy);
static short updateFriendlyCityMoveTarget	(short p_ar, short *p_toX, short *p_toY);
static short updateEnemyCityMoveTarget		(short p_ar, short p_point, short *p_toX, short *p_toY);
static void changeGroupToFriendlyCity	(short p_ar, short *p_toX, short *p_toY);
static void changeGroupToEnemyCity		(short p_ar, short *p_toX, short *p_toY);
static short nextToCity					(short p_cy, short p_x, short p_y);
static short collectMovingArmiesAndCheckStackLimit			(short p_ar, short p_toX, short p_toY, short armies[MAXGROUP]);

/*---------------------------------------------------------------------
 *   moveArmy : 970113
 */
short moveArmy(short p_x, short p_y, short p_cont)
{
	//static short secondTime = 0;
	//xWORD mplen;
	//MOVEPATH mp;
	short moveMessage, task, taskNum, taskX, taskY;
	short k, ar, car, currentCity, continuedMove;
	xWORD currentGroup[MAXGROUP];

	xWORD nCurr = gTurn.GetCurrentPlayer();
	//if (secondTime++ == 1) return FALSE;
	
	// is trying to get outside the boundaries of the game !!!!
	if (p_x < 0 || p_y < 0 || p_x >= gMapHdr.nWidth || p_y >= gMapHdr.nHeight) 
		return ERROR;

	if (g_aiPrintOut) {
		g.nThisPlayer = g.nViewingPlayer = g_currentPlayer;
	}

	do {
		continuedMove = FALSE;

		car     = gCurrent[g_currentPlayer].nArmy;
		task	= g.Army[car].aiTask;
		taskNum = g.Army[car].aiNum;
		taskX	= g.Army[car].aiX;
		taskY	= g.Army[car].aiY;
		currentCity = getCityAt(g.Army[car].nX, g.Army[car].nY);
		if (task < 0 || task >= ATASK_MAX) task = NULL;

		//msgActivateGroup(g_currentPlayer);
		for (k=0; k<MAXGROUP; k++) {
			currentGroup[k] = 0;
			if (! (ar = gCurrent[g_currentPlayer].nGroup[k])) continue;

			currentGroup[k] = ar;
			g.Army[ar].nOrderToX = p_x;
			g.Army[ar].nOrderToY = p_y;
			// and set the city which has control of this army
			if (currentCity >= 0)
				g.Army[ar].aiCity = (char) currentCity;
			sendAIArmyRecordUpdate(ar);
		}
		//g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToX = p_x;
		//g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToY = p_y;
		sprintf(tempStr, "play %d army %d [%s] -> (%d, %d) current %d", 
			g_currentPlayer, car, l_mid[task], p_x, p_y, nCurr);
		setupPrintMatrix(10, tempStr);
		//printWaitOrEvent(2000);

		ccMovePath(g_currentPlayer, p_x, p_y);
		moveMessage = doMove(g_currentPlayer);

		sprintf(tempStr, "Move message [ar %d to (%d, %d) at (%d, %d)] lgl %d %d %d [ %d ]", 
			gCurrent[g_currentPlayer].nArmy,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToX,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToY,
			g.Army[gCurrent[g_currentPlayer].nArmy].nX,
			g.Army[gCurrent[g_currentPlayer].nArmy].nY,
			! gCurrent[g_currentPlayer].nArmy,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToX < 0,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToY < 0,
			moveMessage);
		setupPrintMatrix(11, tempStr);

		// are we in a position to attack the party
		switch (moveMessage) {
			case MOVE_GOTTHERE:
			case MOVE_ENEMYCITY:
				sprintf(tempStr, "Combat City [%d] (%d, %d) Task %d", moveMessage, 
					g.Army[gCurrent[g_currentPlayer].nArmy].nX, g.Army[gCurrent[g_currentPlayer].nArmy].nY,
					g.Army[gCurrent[g_currentPlayer].nArmy].aiTask);
					setupPrintMatrix(15, tempStr);

					checkAttackCity();
				break;
			case MOVE_NOMPS:
				if (! gCurrent[g_currentPlayer].nArmy || ! gCurrent[g_currentPlayer].nMove) break;
				// may be if a position to attack city
				checkAttackCity();
				break;
			case MOVE_ENEMYARMY:
				continuedMove = tryAttackArmyBlockingMovement(currentGroup);
				break;
			case MOVE_OK:
				break;
		}
	} while (continuedMove);

	if (gCurrent[g_currentPlayer].nArmy)
		ccDeselectCurrentGroup(g_currentPlayer);
	runGarrisonCleanupForOwnedCities();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	dealWithEnemyArmy : 970410
*/
static short tryAttackArmyBlockingMovement(xWORD p_currentGroup[MAXGROUP])
{
	short k, testCombat, fightMessage, enemyX, enemyY, ar;

	// An enemy army is in the way // XSCF
	getEnemyArmySquare(g_currentPlayer,&enemyX,&enemyY);
	// Decide what to do with the enemy at this square

	testCombat = estimateCombatWinPercentage(enemyX, enemyY);
	fightMessage = doFight(g_currentPlayer, enemyX, enemyY);

	// ATTACKER means to continue movement
	sprintf(tempStr, "Stopped at enemy square (%d, %d) test %d message %d move %d continued %d", 
		enemyX, enemyY, testCombat, fightMessage, gCurrent[g_currentPlayer].nMove, 
		fightMessage == ATTACKER);
	setupPrintMatrix(17, tempStr);	 
	//printWaitOrEvent(2000);

	if (fightMessage != ATTACKER) return FALSE;

	// now reselect current group to move
	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = p_currentGroup[k])) continue;
		if (! g.Army[ar].fUsed) p_currentGroup[k] = 0;
	}
	activateArmyGroupForAIAction(p_currentGroup);
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	checkAttackCity : 970131
*/
static void checkAttackCity(void)
{
	short xp, yp, task, taskNum, groupHero = gCurrent[g.nThisPlayer].nHero;

	// no current army then something is wrong
	if (gCurrent[g_currentPlayer].nArmy <= 0) return;

	task	= g.Army[gCurrent[g_currentPlayer].nArmy].aiTask;
	taskNum = g.Army[gCurrent[g_currentPlayer].nArmy].aiNum;
	xp		= g.Army[gCurrent[g_currentPlayer].nArmy].nX;
	yp		= g.Army[gCurrent[g_currentPlayer].nArmy].nY;

	// in a hidden map game a player can attack themselves
	if (g.City[taskNum].bOwner == g_currentPlayer) return;
	//xErrorBox("Checking attack city");
	// only attack if asked to do so
	if (! (task == ATASK_CITY_DIRECT || task == ATASK_CITY_POINT)) return;

	// we should check if there is any other cities to ravage etc. before fighting
	nowAttackCity(taskNum, xp, yp);

	// after the fight is over then any armies in the city should have their task zero'd
	if (g.City[taskNum].bOwner == g_currentPlayer) { 
		if (groupHero) {
			//sprintf(tempStr, "Hero %d %d Check on city %d\n", 
			//	g.Quest[g_currentPlayer].nHero, groupHero, taskNum);
			//debugMsg((0, tempStr));

			checkQuests(CQ_OCCUPYCITY,groupHero,
				g.City[taskNum].nX, g.City[taskNum].nY, taskNum);
		}

		// change task to zero for remaining members of the group
		setGroupTask(ATASK_NULL, NULL, NULL, NULL);
		deselectGroup();
	}
}

/*------------------------------------------------------------*/
/* 	nowAttackCity : 970114
*/
static void nowAttackCity(short p_cy, short p_fx, short p_fy)
{
	static short xAdj[] = {0, +1, +1, 0}, yAdj[] = {0, 0, +1, +1};
	short k, pillage, testCombat, xp, yp, fightMessage, distOk = FALSE;
	short defender = g.City[p_cy].bOwner, razeQuest, hero;
	short groupHero = gCurrent[g_currentPlayer].nHero;
	short aGrade = g.Army[groupHero].aiGrade;
	short questCity;

	// TLB this could be a 'friends' city so an attack may not be opportune

	// get the closest co-ordinates inside the city
	for (k=0; k<4; k++) {
		xp = g.City[p_cy].nX + xAdj[k];
		yp = g.City[p_cy].nY + yAdj[k];
		if (truncatedEuclideanTileDistance(xp, yp, p_fx, p_fy) == 1) {
			distOk = TRUE;
			break;
		}
	}
	if (! distOk) return;
	if (! g.City[p_cy].bLevel) return;

	testCombat = estimateCombatWinPercentage(xp, yp);
	// may pull back, or wait, if this is to 
	checkTreacheryEnemy(g.City[p_cy].bOwner);
	fightMessage = doFight(g_currentPlayer, xp, yp);
	if (fightMessage != ATTACKER) return;

	pillage = findPillageAmount(p_cy);
	if (g.AI_PD[g_currentPlayer].questCity == p_cy)
		pillage = 0;
	// SCREW_POINT - knights never, never pillage a city
	if (g.Player[g_currentPlayer].nLevel == KNIGHT) 
		pillage = 0;

	//printWaitOrEvent(2000);
	// and if we have won this city then we automatically pillage it
	questCity = TRUE;
	if (! g.Options.fQuests || ! g.Quest[g_currentPlayer].fUsed)	questCity = FALSE;
	if (g.Quest[g_currentPlayer].nData != p_cy)						questCity = FALSE;
	if (g.Quest[g_currentPlayer].nHero != groupHero)				questCity = FALSE;


	if (questCity && g.Quest[g_currentPlayer].nType == QUEST_OCCUPYCITY) {
		pillage = 0;
		//sprintf(tempStr, "Test Quest p_cy %d %s questData %d questCity %d pillage %d, type %d %d \n",
		//	p_cy, g.City[p_cy].szName, g.Quest[g_currentPlayer].nData, questCity, pillage,
		//	g.Quest[g_currentPlayer].nType, QUEST_OCCUPYCITY);
		//debugMsg((0, tempStr));
		//sprintf(tempStr, "Hero %d GroupHero %d\n", groupHero, g.Quest[g_currentPlayer].nHero);
		//debugMsg((0, tempStr));
	}

	razeQuest = TRUE;
	if (! questCity)												razeQuest = FALSE;
	if (g.Quest[g_currentPlayer].nType != QUEST_RAZECITY)			razeQuest = FALSE;
	hero = g.Quest[g_currentPlayer].nHero;
	if (g.Army[hero].nX != xp || g.Army[hero].nY != yp)				razeQuest = FALSE;
	if (g.Quest[g_currentPlayer].nData != p_cy)						razeQuest = FALSE;
	
	sprintf(tempStr, "Attack City %d '%s' [k %d] Com %d fight [%d] pill [ %d gps ] Raze [%d]", 
		p_cy, g.City[p_cy].szName, k, testCombat, fightMessage, pillage, razeQuest);
	setupPrintMatrix(16, tempStr);
	sprintf(tempStr, "Hero %d grp hero %d", 
		gCurrent[g_currentPlayer].nHero, groupHero);
	setupPrintMatrix(17, tempStr);
	if (! questCity && shouldRazeCapturedCity(p_cy, aGrade))
		razeQuest = TRUE;

	if (g.nVictoryConditions == VIC_KINGOFTHEHILL && g.nKingCity == p_cy) 
		razeQuest = FALSE;

	//sprintf(tempStr, "xp/yp (%d, %d) hero (%d, %d)", xp, yp, g.Army[hero].nX, g.Army[hero].nY);
	//setupPrintMatrix(17, tempStr);
	//printWaitOrEvent(2000);

	if (razeQuest) {
		//sprintf(tempStr, "Turn %2d Burning down lvl [%d] own %d %s\n",
		//	gTurn.GetCurrentTurn(), g.City[p_cy].bLevel, 
		//	g.City[p_cy].bOwner, g.City[p_cy].szName);
		//debugMsg((0, tempStr));

		ccRaze(p_cy, g_currentPlayer, defender);
		//if (gCurrent[g_currentPlayer].nHero)
		//	checkQuests(CQ_RAZECITY,gCurrent[g_currentPlayer].nHero,0,0,p_cy);
		if (groupHero)
			checkQuests(CQ_RAZECITY,groupHero,0,0,p_cy);
	} else if (pillage >= 20) {
		short pillageOk = TRUE;
		short level = g.City[p_cy].bLevel;

		if (level == 2 && pillage <=  80) pillageOk = FALSE;
		if (level == 3 && pillage <= 160) pillageOk = FALSE;


		if (pillageOk)
			ccPillage(p_cy, g_currentPlayer);
	}
	//ccFightRequest(g_currentPlayer, xp, yp);
	// DoComputerFight(xp, yp, TRUE);
}

#define ARMY_IGNORE		   -1		// Ignore this army - doesn't need moving
#define ARMY_NULL			0		// Continue on in current mode
#define ARMY_THERE			1		// NULL armies - same as RESCUE, name more convenient
#define ARMY_RESCUE			2		// Finished move - NULL and let rescue or clean take over
#define ARMY_CITY_MOVE		3		// goto ATASK_CITY_MOVE and move to friendly city 
#define ARMY_CITY_DIRECT	4		// goto ATASK_CITY_DIRECT and move to enemy city
#define ARMY_ATTACK_CITY	5		// outside city so goto attack routines
/*------------------------------------------------------------*/
/* 	moveCurrentArmies : 970123
*/
void moveCurrentArmies(short p_phase)
{
	short ar, toX, toY, switchIt, armies[MAXGROUP];

	// set the 'used' flags
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		g.Army[ar].aiUsed = FALSE;
	}

	// check the city takers and city movers are doing
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (! g.Army[ar].aiTask) continue;
		if (g.Army[ar].aiUsed) continue;
		// not if they are vectoring
		if (g.Army[ar].nX < 0 || g.Army[ar].nY < 0) continue;
		if (g.Army[ar].bMoveMax > 8 && g.Army[ar].bMoveLeft < 5) continue;
		if (g.Army[ar].aiGrade)  continue;

		// ********************** OUT ******************8
		//if (! (g.Army[ar].nX == 23 && g.Army[ar].nY == 54)) continue;
		//if (g.Army[ar].aiTask != ATASK_CITY_DIRECT) continue;

		switchIt = ARMY_IGNORE;
		switch(g.Army[ar].aiTask) {
			case ATASK_CITY_MOVE:
				switchIt = updateFriendlyCityMoveTarget(ar, &toX, &toY);
				break;
			case ATASK_CITY_POINT:
				switchIt = updateEnemyCityMoveTarget(ar, ATASK_CITY_POINT, &toX, &toY);
				break;
			case ATASK_CITY_DIRECT:
				switchIt = updateEnemyCityMoveTarget(ar, ATASK_CITY_DIRECT, &toX, &toY);
				break;
			case ATASK_TO_POINT:
				if (g.Army[ar].nX == g.Army[ar].aiX && g.Army[ar].nY == g.Army[ar].aiY)
					switchIt = ARMY_RESCUE;
				else {
					toX = g.Army[ar].aiX;
					toY = g.Army[ar].aiY;
					switchIt = ARMY_NULL;
				}
				break;
			case ATASK_TO_ENEMY:
				selectSingleArmyForAIAction(ar);
				setGroupTask(ATASK_NULL, NULL, NULL, NULL);
				deselectGroup();
				continue;
#if 0 // oldHero
			case ATASK_TO_RUIN:
				resumeRuinSearchWithHeroGroup(ar);
				continue;
#endif // oldHero
		}

		//ccSetPercent(1,TRUE,40);

		if (g.Army[ar].nX == -13333 &&  g.Army[ar].nY == 75) {
		//if (findCityAt(g.Army[ar].nX, g.Army[ar].nY, TRUE) == -1) {
			sprintf(tempStr, "##1 Move army %d at (%d, %d) order [%d] to (%d, %d) aiCity %d switchIt %d", 
				ar, g.Army[ar].nX, g.Army[ar].nY, g.Army[ar].aiTask, toX, toY,
				g.Army[ar].aiCity, switchIt);
			setupPrintMatrix(5, tempStr);
			printWaitOrEvent(2000);
			//switchIt = ARMY_RESCUE;
		}
		// XTBD - when in a city don't need to go (end move will clear this up soon)
		//if (findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE) != -1) continue;
		if (switchIt == ARMY_IGNORE) continue;

//#define ARMY_IGNORE	   -1		// Ignore this army - doesn't need moving
//#define ARMY_NULL			0		// Continue on in current mode
//#define ARMY_THERE		1		// NULL armies - same as RESCUE, name more convenient
//#define ARMY_RESCUE		2		// Finished move - NULL and let rescue or clean take over
//#define ARMY_CITY_MOVE	3		// goto ATASK_CITY_MOVE and move to friendly city 
//#define ARMY_CITY_DIRECT	4		// goto ATASK_CITY_DIRECT and move to enemy city
//#define ARMY_ATTACK_CITY	5		// outside city so goto attack routines
		short overStack;
		if (overStack = collectMovingArmiesAndCheckStackLimit(ar, toX, toY, armies)) {
			if (! switchIt) {
				short dist = truncatedEuclideanTileDistance(g.Army[ar].nX, g.Army[ar].nY, toX, toY);

				sprintf(tempStr, "Overstacked %d, and delayed Dist %d Phase %d", 
					overStack, dist, p_phase);
				setupPrintMatrix(5, tempStr);
				printWaitOrEvent(2000);
				if (! p_phase) continue;
				if (p_phase && dist <= 4) continue;
			}
		}

		//setThisArmyAndGroup(ar);
		activateArmyGroupForAIAction(armies);
		switch (switchIt) {
			case ARMY_NULL:
				break;
			case ARMY_THERE:
			case ARMY_RESCUE:
				setGroupTask(ATASK_NULL, NULL, NULL, NULL);
				deselectGroup();
				continue;
			case ARMY_CITY_MOVE:
				changeGroupToFriendlyCity(ar, &toX, &toY);
				break;
			case ARMY_CITY_DIRECT:
				changeGroupToEnemyCity(ar, &toX, &toY);
				break;
			case ARMY_ATTACK_CITY:
				checkAttackCity();
				continue;
		}

		if (ar == -1333) {
			sprintf(tempStr, "## Move army %d at (%d, %d) order [%d] to (%d, %d) aiCity %d", 
				ar, g.Army[ar].nX, g.Army[ar].nY, g.Army[ar].aiTask, toX, toY,
				g.Army[ar].aiCity);
			setupPrintMatrix(5, tempStr);
			printWaitOrEvent(2000);
		}
		moveArmy(toX, toY, FALSE);
	}
}

/*------------------------------------------------------------*/
/* 	changeGroupToFriendlyCity : 970131
*/
static void changeGroupToFriendlyCity(short p_ar, short *p_toX, short *p_toY)
{
	short gotoCity = g.Army[p_ar].aiNum;

	setGroupTask(ATASK_CITY_MOVE, gotoCity, NULL, NULL);
	updateFriendlyCityMoveTarget(p_ar, p_toX, p_toY);
}

/*------------------------------------------------------------*/
/* 	checkFriendlyCity : 970131
*/
static short updateFriendlyCityMoveTarget(short p_ar, short *p_toX, short *p_toY)
{
	short xp = g.Army[p_ar].nX;
	short yp = g.Army[p_ar].nY;
	short city = findCityAt(xp, yp, TRUE);
	short gotoCity = g.Army[p_ar].aiNum;

	// calculate the co-ordinates to go for - if legal
	*p_toX = g.City[gotoCity].nX+1;
	*p_toY = g.City[gotoCity].nY+1;

	// logic check
	if (gotoCity >= g.nMaxCities) return ARMY_RESCUE;

	// if someone razed it (maybe me!) then lets just forget about it
	if (g.City[gotoCity].bLevel == 0) return ARMY_RESCUE;

	// first check if we are already at that city (highly unlikely)
	if (city != -1 && city == gotoCity) return ARMY_THERE;

	// is this city still on our 'owned' list
	if (g.City[gotoCity].bOwner == g_currentPlayer) return ARMY_NULL;

	// must be owned by someone else - XTBD is this a friend, if so RESCUE
	// else it is someone I hate
	return ARMY_CITY_DIRECT;
}

/*------------------------------------------------------------*/
/* 	changeGroupToEnemyCity : 970131
*/
static void changeGroupToEnemyCity(short p_ar, short *p_toX, short *p_toY)
{
	short gotoCity = g.Army[p_ar].aiNum;

	setGroupTask(ATASK_CITY_DIRECT, gotoCity, NULL, NULL);
	updateEnemyCityMoveTarget(p_ar, ATASK_CITY_DIRECT, p_toX, p_toY);
}

/*------------------------------------------------------------*/
/* 	checkEnemyCity : 970131
*/
static short updateEnemyCityMoveTarget(short p_ar, short p_task, short *p_toX, short *p_toY)
{
	short xp = g.Army[p_ar].nX;
	short yp = g.Army[p_ar].nY;
	short city = findCityAt(xp, yp, TRUE);
	short gotoCity = g.Army[p_ar].aiNum;
	short toX = g.Army[p_ar].aiX;
	short toY = g.Army[p_ar].aiY;
	short owner = g.City[gotoCity].bOwner;

	// calculate the co-ordinates to go for - if legal
	if (p_task == ATASK_CITY_POINT) {
		*p_toX = toX;
		*p_toY = toY;
	} else {
		// get the closest point inside the target city
		*p_toX = g.City[gotoCity].nX;
		*p_toY = g.City[gotoCity].nY;
		// and modify to the closest corner
		adjustCityTargetForApproach(xp, yp, p_toX, p_toY);
	}

	// if someone razed it (maybe me!) then lets just forget about it
	if (g.City[gotoCity].bLevel == 0) return ARMY_RESCUE;
	// if ALLIED then do NOT attack
	if (owner != NO_OWNER && 
		g.Diplomacy[g_currentPlayer].bStanding[owner] == ALLIED) return ARMY_RESCUE;
	// mine - don't attack
	if( g.City[gotoCity].bOwner == g_currentPlayer) return ARMY_RESCUE;

	if (p_task == ATASK_CITY_DIRECT && nextToCity(gotoCity, xp, yp)) return ARMY_ATTACK_CITY;
	// we are outside the city so can just attack
	if (p_task == ATASK_CITY_POINT && xp == toX && yp == toY) return ARMY_ATTACK_CITY;

	// first check if we are already at that city (highly unlikely)
	if (city != -1 && city == gotoCity) return ARMY_THERE;

	// we may now be friends with this person -> RESCUE
	if (! isEligibleEnemyMovementTarget(g.City[gotoCity].bOwner)) return ARMY_RESCUE;

	// is this city still on our 'owned' list
	if (g.City[gotoCity].bOwner != g_currentPlayer) return ARMY_NULL;

	// my home city - lets go visit it
	return ARMY_CITY_MOVE;
}

/*------------------------------------------------------------*/
/* 	nextToCity : 970114
*/
static short nextToCity(short p_cy, short p_x, short p_y)
{
	static short xAdj[] = {0, +1, +1, 0}, yAdj[] = {0, 0, +1, +1};
	short k, xp, yp, nextToIt = FALSE;

	// get the closest co-ordinates inside the city
	for (k=0; k<4; k++) {
		xp = g.City[p_cy].nX + xAdj[k];
		yp = g.City[p_cy].nY + yAdj[k];
		if (truncatedEuclideanTileDistance(xp, yp, p_x, p_y) == 1) {
			return TRUE;
		}
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	armyStartAndEnd : 970304
*/
static short collectMovingArmiesAndCheckStackLimit(short p_ar, short p_toX, short p_toY, short p_armies[MAXGROUP])
{
	short k, ar, aiTask, aiNum, aiX, aiY, xp, yp;
	short pnum, goNum = 0, endNum = 0;
	short moveLeft = 10000, moveMax = 10000, moveOk;

	if (! p_ar) return 10000;

	aiTask	= g.Army[p_ar].aiTask;	// char
	aiNum	= g.Army[p_ar].aiNum;	// char
	aiX		= g.Army[p_ar].aiX;		// xBYTE
	aiY		= g.Army[p_ar].aiY;		// xBYTE
	xp		= g.Army[p_ar].nX;
	yp		= g.Army[p_ar].nY;

	for (k=MAXGROUP; k--;)
		p_armies[k] = 0;
	pnum = 1;
	if (p_toX == xp && p_toY == yp)
		p_toX = p_toY = -1;
	goNum = endNum = 0;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (p_ar == ar) continue;

		if (g.Army[ar].nX == p_toX && g.Army[ar].nY == p_toY) {
			endNum += 1;
			continue;
		}
		//if (g.Army[ar].bMoveMax > 8 && g.Army[ar].bMoveLeft < 2) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;
		if (g.Army[ar].aiTask	!= aiTask) continue;
		if (g.Army[ar].aiNum  	!= aiNum) continue;
		if (g.Army[ar].aiX		!= aiX) continue;
		if (g.Army[ar].aiY		!= aiY) continue;

		if (pnum < MAXGROUP) p_armies[pnum++] = ar;
		moveLeft = min(moveLeft, g.Army[ar].bMoveLeft);
		moveMax  = min(moveMax, g.Army[ar].bMoveMax);
		goNum += 1;
		}
	p_armies[0] = p_ar;
	moveLeft = min(moveLeft, g.Army[p_ar].bMoveLeft);
	moveMax  = min(moveMax, g.Army[p_ar].bMoveMax);
	goNum++;

	moveOk = (moveMax <= 8 || moveLeft >= 5);
	//sprintf(tempStr, "Stack info start %d end %d limit %d", goNum, endNum, g.Player[g_currentPlayer].nStackingLimit);
	//setupPrintMatrix(5, tempStr);
	//printWaitOrEvent(2000);

	// and signal that they have been dealt with
	for (k=MAXGROUP; k--;) {
		if (! (ar = p_armies[k])) continue;
		g.Army[ar].aiUsed = TRUE;
	}

	// are we going to make it
	if (! moveOk || goNum + endNum <= g.Player[g_currentPlayer].nStackingLimit) return NULL;
	// set the assigned armies to used
	return goNum + endNum;
}

#else //*********************************************************

//#define MOVE_WAIT        -2
//#define MOVE_ILLEGAL     -1
//#define MOVE_OK			0
//#define MOVE_GOTTHERE		1
//#define MOVE_ENEMYARMY	2
//#define MOVE_ENEMYCITY	3
//#define MOVE_SQUAREFULL	4
//#define MOVE_NOMPS		5
//#define MOVE_COMBAT		6
//#define MOVE_NEUTRALARMY	7
//#define MOVE_NOCOMBAT		8
static char *l_mid[] = {"NULL", "Wait", "Search", "City Point", "City Direct", "City Move",
	"To Point", "***"};

static short tryAttackArmyBlockingMovement	(xWORD p_currentGroup[MAXGROUP]);

static void checkAttackCity		(void);
static void nowAttackCity		(short p_cy, short p_fx, short p_fy);
static short updateFriendlyCityMoveTarget	(short p_ar, short *p_toX, short *p_toY);
static short updateEnemyCityMoveTarget		(short p_ar, short p_point, short *p_toX, short *p_toY);
static void changeGroupToFriendlyCity	(short p_ar, short *p_toX, short *p_toY);
static void changeGroupToEnemyCity		(short p_ar, short *p_toX, short *p_toY);
static short nextToCity					(short p_cy, short p_x, short p_y);
static short collectMovingArmiesAndCheckStackLimit			(short p_ar, short p_toX, short p_toY, short armies[MAXGROUP]);

/*---------------------------------------------------------------------
 *   moveArmy : 970113
 */
short moveArmy(short p_x, short p_y, short p_cont)
{
	//static short secondTime = 0;
	//xWORD mplen;
	//MOVEPATH mp;
	short moveMessage, task, taskNum, taskX, taskY;
	short k, ar, car, currentCity, continuedMove;
	xWORD currentGroup[MAXGROUP];

	xWORD nCurr = gTurn.GetCurrentPlayer();
	//if (secondTime++ == 1) return FALSE;
	
	// is trying to get outside the boundaries of the game !!!!
	if (p_x < 0 || p_y < 0 || p_x >= gMapHdr.nWidth || p_y >= gMapHdr.nHeight) 
		return ERROR;

	if (g_aiPrintOut) {
		g.nThisPlayer = g.nViewingPlayer = g_currentPlayer;
	}

	do {
		continuedMove = FALSE;

		car     = gCurrent[g_currentPlayer].nArmy;
		task	= g.Army[car].aiTask;
		taskNum = g.Army[car].aiNum;
		taskX	= g.Army[car].aiX;
		taskY	= g.Army[car].aiY;
		currentCity = getCityAt(g.Army[car].nX, g.Army[car].nY);
		if (task < 0 || task >= ATASK_MAX) task = NULL;

		//msgActivateGroup(g_currentPlayer);
		for (k=0; k<MAXGROUP; k++) {
			currentGroup[k] = 0;
			if (! (ar = gCurrent[g_currentPlayer].nGroup[k])) continue;

			currentGroup[k] = ar;
			g.Army[ar].nOrderToX = p_x;
			g.Army[ar].nOrderToY = p_y;
			// and set the city which has control of this army
			if (currentCity >= 0)
				g.Army[ar].aiCity = (char) currentCity;
			sendAIArmyRecordUpdate(ar);
		}
		//g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToX = p_x;
		//g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToY = p_y;
		sprintf(tempStr, "play %d army %d [%s] -> (%d, %d) current %d", 
			g_currentPlayer, car, l_mid[task], p_x, p_y, nCurr);
		setupPrintMatrix(10, tempStr);
		//printWaitOrEvent(2000);

		ccMovePath(g_currentPlayer, p_x, p_y);
		moveMessage = doMove(g_currentPlayer);

		sprintf(tempStr, "Move message [ar %d to (%d, %d) at (%d, %d)] lgl %d %d %d [ %d ]", 
			gCurrent[g_currentPlayer].nArmy,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToX,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToY,
			g.Army[gCurrent[g_currentPlayer].nArmy].nX,
			g.Army[gCurrent[g_currentPlayer].nArmy].nY,
			! gCurrent[g_currentPlayer].nArmy,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToX < 0,
			g.Army[gCurrent[g_currentPlayer].nArmy].nOrderToY < 0,
			moveMessage);
		setupPrintMatrix(11, tempStr);

		// are we in a position to attack the party
		switch (moveMessage) {
			case MOVE_GOTTHERE:
			case MOVE_ENEMYCITY:
				sprintf(tempStr, "Combat City [%d] (%d, %d) Task %d", moveMessage, 
					g.Army[gCurrent[g_currentPlayer].nArmy].nX, g.Army[gCurrent[g_currentPlayer].nArmy].nY,
					g.Army[gCurrent[g_currentPlayer].nArmy].aiTask);
					setupPrintMatrix(15, tempStr);

					checkAttackCity();
				break;
			case MOVE_NOMPS:
				if (! gCurrent[g_currentPlayer].nArmy || ! gCurrent[g_currentPlayer].nMove) break;
				// may be if a position to attack city
				checkAttackCity();
				break;
			case MOVE_ENEMYARMY:
				continuedMove = tryAttackArmyBlockingMovement(currentGroup);
				break;
			case MOVE_OK:
				break;
		}
	} while (continuedMove);

	if (gCurrent[g_currentPlayer].nArmy)
		ccDeselectCurrentGroup(g_currentPlayer);
	runGarrisonCleanupForOwnedCities();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	tryAttackArmyBlockingMovement : 970410
*/
static short tryAttackArmyBlockingMovement(xWORD p_currentGroup[MAXGROUP])
{
	short k, testCombat, fightMessage, enemyX, enemyY, ar;

	// An enemy army is in the way // XSCF
	getEnemyArmySquare(g_currentPlayer,&enemyX,&enemyY);
	// Decide what to do with the enemy at this square

	testCombat = estimateCombatWinPercentage(enemyX, enemyY);
	fightMessage = doFight(g_currentPlayer, enemyX, enemyY);

	// ATTACKER means to continue movement
	sprintf(tempStr, "Stopped at enemy square (%d, %d) test %d message %d move %d continued %d", 
		enemyX, enemyY, testCombat, fightMessage, gCurrent[g_currentPlayer].nMove, 
		fightMessage == ATTACKER);
	setupPrintMatrix(17, tempStr);	 
	//printWaitOrEvent(2000);

	if (fightMessage != ATTACKER) return FALSE;

	// now reselect current group to move
	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = p_currentGroup[k])) continue;
		if (! g.Army[ar].fUsed) p_currentGroup[k] = 0;
	}
	activateArmyGroupForAIAction(p_currentGroup);
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	checkAttackCity : 970131
*/
static void checkAttackCity(void)
{
	short xp, yp, task, taskNum;

	// no current army then something is wrong
	if (gCurrent[g_currentPlayer].nArmy <= 0) return;

	task	= g.Army[gCurrent[g_currentPlayer].nArmy].aiTask;
	taskNum = g.Army[gCurrent[g_currentPlayer].nArmy].aiNum;
	xp		= g.Army[gCurrent[g_currentPlayer].nArmy].nX;
	yp		= g.Army[gCurrent[g_currentPlayer].nArmy].nY;

	// in a hidden map game a player can attack themselves
	if (g.City[taskNum].bOwner == g_currentPlayer) return;
	//xErrorBox("Checking attack city");
	// only attack if asked to do so
	if (! (task == ATASK_CITY_DIRECT || task == ATASK_CITY_POINT)) return;

	// we should check if there is any other cities to ravage etc. before fighting
	nowAttackCity(taskNum, xp, yp);

	// after the fight is over then any armies in the city should have their task zero'd
	if (g.City[taskNum].bOwner == g_currentPlayer) { 
		if (gCurrent[g.nThisPlayer].nHero)
			checkQuests(CQ_OCCUPYCITY,gCurrent[g_currentPlayer].nHero,
				g.City[taskNum].nX, g.City[taskNum].nY, taskNum);

		// change task to zero for remaining members of the group
		setGroupTask(ATASK_NULL, NULL, NULL, NULL);
		deselectGroup();
	}
}

/*------------------------------------------------------------*/
/* 	nowAttackCity : 970114
*/
static void nowAttackCity(short p_cy, short p_fx, short p_fy)
{
	static short xAdj[] = {0, +1, +1, 0}, yAdj[] = {0, 0, +1, +1};
	short k, pillage, testCombat, xp, yp, fightMessage, distOk = FALSE;
	short defender = g.City[p_cy].bOwner, razeQuest, hero;
	short groupHero = gCurrent[g_currentPlayer].nHero;
	short aGrade = isArmyInAGradeStack(groupHero);
	short questCity;

	// TLB this could be a 'friends' city so an attack may not be opportune

	// get the closest co-ordinates inside the city
	for (k=0; k<4; k++) {
		xp = g.City[p_cy].nX + xAdj[k];
		yp = g.City[p_cy].nY + yAdj[k];
		if (truncatedEuclideanTileDistance(xp, yp, p_fx, p_fy) == 1) {
			distOk = TRUE;
			break;
		}
	}
	if (! distOk) return;
	if (! g.City[p_cy].bLevel) return;

	testCombat = estimateCombatWinPercentage(xp, yp);
	// may pull back, or wait, if this is to 
	checkTreacheryEnemy(g.City[p_cy].bOwner);
	fightMessage = doFight(g_currentPlayer, xp, yp);
	if (fightMessage != ATTACKER) return;

	pillage = findPillageAmount(p_cy);
	if (g.AI_PD[g_currentPlayer].questCity == p_cy)
		pillage = 0;
	// SCREW_POINT - knights never, never pillage a city
	if (g.Player[g_currentPlayer].nLevel == KNIGHT) 
		pillage = 0;

	//printWaitOrEvent(2000);
	// and if we have won this city then we automatically pillage it
	questCity = TRUE;
	if (! g.Options.fQuests || ! g.Quest[g_currentPlayer].fUsed)	questCity = FALSE;
	if (g.AI_PD[g_currentPlayer].questCity != p_cy)					questCity = FALSE;

	razeQuest = TRUE;
	if (! questCity)												razeQuest = FALSE;
	if (g.Quest[g_currentPlayer].nType != QUEST_RAZECITY)			razeQuest = FALSE;
	hero = g.Quest[g_currentPlayer].nHero;
	if (g.Army[hero].nX != xp || g.Army[hero].nY != yp)				razeQuest = FALSE;
	if (g.Quest[g_currentPlayer].nData != p_cy)						razeQuest = FALSE;
	
	sprintf(tempStr, "Attack City %d '%s' [k %d] Com %d fight [%d] pill [ %d gps ] Raze [%d]", 
		p_cy, g.City[p_cy].szName, k, testCombat, fightMessage, pillage, razeQuest);
	setupPrintMatrix(16, tempStr);
	sprintf(tempStr, "Hero %d grp hero %d", 
		gCurrent[g_currentPlayer].nHero, groupHero);
	setupPrintMatrix(17, tempStr);
	if (! questCity && shouldRazeCapturedCity(p_cy, aGrade))
		razeQuest = TRUE;

	//sprintf(tempStr, "xp/yp (%d, %d) hero (%d, %d)", xp, yp, g.Army[hero].nX, g.Army[hero].nY);
	//setupPrintMatrix(17, tempStr);
	//printWaitOrEvent(2000);

	if (razeQuest) {
		//sprintf(tempStr, "Turn %2d Burning down lvl [%d] own %d %s\n",
		//	gTurn.GetCurrentTurn(), g.City[p_cy].bLevel, 
		//	g.City[p_cy].bOwner, g.City[p_cy].szName);
		//debugMsg((0, tempStr));

		ccRaze(p_cy, g_currentPlayer, defender);
		//if (gCurrent[g_currentPlayer].nHero)
		//	checkQuests(CQ_RAZECITY,gCurrent[g_currentPlayer].nHero,0,0,p_cy);
		if (groupHero)
			checkQuests(CQ_RAZECITY,groupHero,0,0,p_cy);
	} else if (pillage >= 20) {
		short pillageOk = TRUE;
		short level = g.City[p_cy].bLevel;

		if (level == 2 && pillage <=  80) pillageOk = FALSE;
		if (level == 3 && pillage <= 160) pillageOk = FALSE;


		if (pillageOk)
			ccPillage(p_cy, g_currentPlayer);
	}
	//ccFightRequest(g_currentPlayer, xp, yp);
	// DoComputerFight(xp, yp, TRUE);
}

#define ARMY_IGNORE		   -1		// Ignore this army - doesn't need moving
#define ARMY_NULL			0		// Continue on in current mode
#define ARMY_THERE			1		// NULL armies - same as RESCUE, name more convenient
#define ARMY_RESCUE			2		// Finished move - NULL and let rescue or clean take over
#define ARMY_CITY_MOVE		3		// goto ATASK_CITY_MOVE and move to friendly city 
#define ARMY_CITY_DIRECT	4		// goto ATASK_CITY_DIRECT and move to enemy city
#define ARMY_ATTACK_CITY	5		// outside city so goto attack routines
/*------------------------------------------------------------*/
/* 	moveCurrentArmies : 970123
*/
void moveCurrentArmies(short p_phase)
{
	short ar, toX, toY, switchIt, armies[MAXGROUP];

	// set the 'used' flags
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		g.Army[ar].aiUsed = FALSE;
	}

	// check the city takers and city movers are doing
	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (! g.Army[ar].aiTask) continue;
		if (g.Army[ar].aiUsed) continue;
		// not if they are vectoring
		if (g.Army[ar].nX < 0 || g.Army[ar].nY < 0) continue;
		if (g.Army[ar].bMoveMax > 8 && g.Army[ar].bMoveLeft < 5) continue;
		if (isArmyInAGradeStack(ar))  continue;

		// ********************** OUT ******************8
		//if (! (g.Army[ar].nX == 23 && g.Army[ar].nY == 54)) continue;
		//if (g.Army[ar].aiTask != ATASK_CITY_DIRECT) continue;

		switchIt = ARMY_IGNORE;
		switch(g.Army[ar].aiTask) {
			case ATASK_CITY_MOVE:
				switchIt = updateFriendlyCityMoveTarget(ar, &toX, &toY);
				break;
			case ATASK_CITY_POINT:
				switchIt = updateEnemyCityMoveTarget(ar, ATASK_CITY_POINT, &toX, &toY);
				break;
			case ATASK_CITY_DIRECT:
				switchIt = updateEnemyCityMoveTarget(ar, ATASK_CITY_DIRECT, &toX, &toY);
				break;
			case ATASK_SEARCHING:
				moveThisSearchArmy(ar, NULL);
				continue;
			case ATASK_TO_POINT:
				if (g.Army[ar].nX == g.Army[ar].aiX && g.Army[ar].nY == g.Army[ar].aiY)
					switchIt = ARMY_RESCUE;
				else {
					toX = g.Army[ar].aiX;
					toY = g.Army[ar].aiY;
					switchIt = ARMY_NULL;
				}
				break;
			case ATASK_TO_ENEMY:
				selectSingleArmyForAIAction(ar);
				setGroupTask(ATASK_NULL, NULL, NULL, NULL);
				deselectGroup();
				continue;
			case ATASK_TO_RUIN:
				resumeRuinSearchWithHeroGroup(ar);
				continue;
		}

		//ccSetPercent(1,TRUE,40);

		if (g.Army[ar].nX == -13333 &&  g.Army[ar].nY == 75) {
		//if (findCityAt(g.Army[ar].nX, g.Army[ar].nY, TRUE) == -1) {
			sprintf(tempStr, "##1 Move army %d at (%d, %d) order [%d] to (%d, %d) aiCity %d switchIt %d", 
				ar, g.Army[ar].nX, g.Army[ar].nY, g.Army[ar].aiTask, toX, toY,
				g.Army[ar].aiCity, switchIt);
			setupPrintMatrix(5, tempStr);
			printWaitOrEvent(2000);
			//switchIt = ARMY_RESCUE;
		}
#if 0
		if (g.Army[ar].aiTask == TASK_CAPTURE_NEUTRAL || g.Army[ar].aiTask == TASK_CAPTURE_CITY) {
			moveOk = TRUE;
			ncy = g.Army[ar].aiNum;
			toX = g.Army[ar].nOrderToX;
			toY = g.Army[ar].nOrderToY;
			if (g.City[ncy].bLevel == 0) 
				switchIt = ARMY_RESCUE;
			else if (g.City[ncy].bOwner == g_currentPlayer) 
				switchIt = ARMY_TO_CITY;
			// XTBD else if (at peace)
			//	switchIt = ARMY_CITY_ALLIED;

		} else if (g.Army[ar].aiTask == TASK_TO_CITY) {
			// if we don't own it then change to TASK_CAPTURE_CITY
			moveOk = TRUE;
			ncy = g.Army[ar].aiNum;
			toX = g.Army[ar].nOrderToX;
			toY = g.Army[ar].nOrderToY;
			if (g.City[ncy].bLevel == 0) 
				switchIt = ARMY_RESCUE;
			else if (g.City[ncy].bOwner != g_currentPlayer)
				switchIt = ARMY_CITY_TAKEN;
		}
#endif
		// XTBD - when in a city don't need to go (end move will clear this up soon)
		//if (findCityAt(g.Army[ar].nX, g.Army[ar].nY, FALSE) != -1) continue;
		if (switchIt == ARMY_IGNORE) continue;

//#define ARMY_IGNORE	   -1		// Ignore this army - doesn't need moving
//#define ARMY_NULL			0		// Continue on in current mode
//#define ARMY_THERE		1		// NULL armies - same as RESCUE, name more convenient
//#define ARMY_RESCUE		2		// Finished move - NULL and let rescue or clean take over
//#define ARMY_CITY_MOVE	3		// goto ATASK_CITY_MOVE and move to friendly city 
//#define ARMY_CITY_DIRECT	4		// goto ATASK_CITY_DIRECT and move to enemy city
//#define ARMY_ATTACK_CITY	5		// outside city so goto attack routines
		short overStack;
		if (overStack = collectMovingArmiesAndCheckStackLimit(ar, toX, toY, armies)) {
			if (! switchIt) {
				short dist = truncatedEuclideanTileDistance(g.Army[ar].nX, g.Army[ar].nY, toX, toY);

				sprintf(tempStr, "Overstacked %d, and delayed Dist %d Phase %d", 
					overStack, dist, p_phase);
				setupPrintMatrix(5, tempStr);
				printWaitOrEvent(2000);
				if (! p_phase) continue;
				if (p_phase && dist <= 4) continue;
			}
		}

		//setThisArmyAndGroup(ar);
		activateArmyGroupForAIAction(armies);
		switch (switchIt) {
			case ARMY_NULL:
				break;
			case ARMY_THERE:
			case ARMY_RESCUE:
				setGroupTask(ATASK_NULL, NULL, NULL, NULL);
				deselectGroup();
				continue;
			case ARMY_CITY_MOVE:
				changeGroupToFriendlyCity(ar, &toX, &toY);
				break;
			case ARMY_CITY_DIRECT:
				changeGroupToEnemyCity(ar, &toX, &toY);
				break;
			case ARMY_ATTACK_CITY:
				checkAttackCity();
				continue;
		}

		if (ar == -1333) {
			sprintf(tempStr, "## Move army %d at (%d, %d) order [%d] to (%d, %d) aiCity %d", 
				ar, g.Army[ar].nX, g.Army[ar].nY, g.Army[ar].aiTask, toX, toY,
				g.Army[ar].aiCity);
			setupPrintMatrix(5, tempStr);
			printWaitOrEvent(2000);
		}
		moveArmy(toX, toY, FALSE);
	}
}

/*------------------------------------------------------------*/
/* 	changeGroupToFriendlyCity : 970131
*/
static void changeGroupToFriendlyCity(short p_ar, short *p_toX, short *p_toY)
{
	short gotoCity = g.Army[p_ar].aiNum;

	setGroupTask(ATASK_CITY_MOVE, gotoCity, NULL, NULL);
	updateFriendlyCityMoveTarget(p_ar, p_toX, p_toY);
}

/*------------------------------------------------------------*/
/* 	updateFriendlyCityMoveTarget : 970131
*/
static short updateFriendlyCityMoveTarget(short p_ar, short *p_toX, short *p_toY)
{
	short xp = g.Army[p_ar].nX;
	short yp = g.Army[p_ar].nY;
	short city = findCityAt(xp, yp, TRUE);
	short gotoCity = g.Army[p_ar].aiNum;

	// calculate the co-ordinates to go for - if legal
	*p_toX = g.City[gotoCity].nX+1;
	*p_toY = g.City[gotoCity].nY+1;

	// logic check
	if (gotoCity >= g.nMaxCities) return ARMY_RESCUE;

	// if someone razed it (maybe me!) then lets just forget about it
	if (g.City[gotoCity].bLevel == 0) return ARMY_RESCUE;

	// first check if we are already at that city (highly unlikely)
	if (city != -1 && city == gotoCity) return ARMY_THERE;

	// is this city still on our 'owned' list
	if (g.City[gotoCity].bOwner == g_currentPlayer) return ARMY_NULL;

	// must be owned by someone else - XTBD is this a friend, if so RESCUE
	// else it is someone I hate
	return ARMY_CITY_DIRECT;
}

/*------------------------------------------------------------*/
/* 	changeGroupToEnemyCity : 970131
*/
static void changeGroupToEnemyCity(short p_ar, short *p_toX, short *p_toY)
{
	short gotoCity = g.Army[p_ar].aiNum;

	setGroupTask(ATASK_CITY_DIRECT, gotoCity, NULL, NULL);
	updateEnemyCityMoveTarget(p_ar, ATASK_CITY_DIRECT, p_toX, p_toY);
}

/*------------------------------------------------------------*/
/* 	updateEnemyCityMoveTarget : 970131
*/
static short updateEnemyCityMoveTarget(short p_ar, short p_task, short *p_toX, short *p_toY)
{
	short xp = g.Army[p_ar].nX;
	short yp = g.Army[p_ar].nY;
	short city = findCityAt(xp, yp, TRUE);
	short gotoCity = g.Army[p_ar].aiNum;
	short toX = g.Army[p_ar].aiX;
	short toY = g.Army[p_ar].aiY;
	short owner = g.City[gotoCity].bOwner;

	// calculate the co-ordinates to go for - if legal
	if (p_task == ATASK_CITY_POINT) {
		*p_toX = toX;
		*p_toY = toY;
	} else {
		// get the closest point inside the target city
		*p_toX = g.City[gotoCity].nX;
		*p_toY = g.City[gotoCity].nY;
		// and modify to the closest corner
		adjustCityTargetForApproach(xp, yp, p_toX, p_toY);
	}

	// if someone razed it (maybe me!) then lets just forget about it
	if (g.City[gotoCity].bLevel == 0) return ARMY_RESCUE;
	// if ALLIED then do NOT attack
	if (owner != NO_OWNER && 
		g.Diplomacy[g_currentPlayer].bStanding[owner] == ALLIED) return ARMY_RESCUE;
	// mine - don't attack
	if( g.City[gotoCity].bOwner == g_currentPlayer) return ARMY_RESCUE;

	if (p_task == ATASK_CITY_DIRECT && nextToCity(gotoCity, xp, yp)) return ARMY_ATTACK_CITY;
	// we are outside the city so can just attack
	if (p_task == ATASK_CITY_POINT && xp == toX && yp == toY) return ARMY_ATTACK_CITY;

	// first check if we are already at that city (highly unlikely)
	if (city != -1 && city == gotoCity) return ARMY_THERE;

	// we may now be friends with this person -> RESCUE
	if (! isEligibleEnemyMovementTarget(g.City[gotoCity].bOwner)) return ARMY_RESCUE;

	// is this city still on our 'owned' list
	if (g.City[gotoCity].bOwner != g_currentPlayer) return ARMY_NULL;

	// my home city - lets go visit it
	return ARMY_CITY_MOVE;
}

/*------------------------------------------------------------*/
/* 	nextToCity : 970114
*/
static short nextToCity(short p_cy, short p_x, short p_y)
{
	static short xAdj[] = {0, +1, +1, 0}, yAdj[] = {0, 0, +1, +1};
	short k, xp, yp, nextToIt = FALSE;

	// get the closest co-ordinates inside the city
	for (k=0; k<4; k++) {
		xp = g.City[p_cy].nX + xAdj[k];
		yp = g.City[p_cy].nY + yAdj[k];
		if (truncatedEuclideanTileDistance(xp, yp, p_x, p_y) == 1) {
			return TRUE;
		}
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	collectMovingArmiesAndCheckStackLimit : 970304
*/
static short collectMovingArmiesAndCheckStackLimit(short p_ar, short p_toX, short p_toY, short p_armies[MAXGROUP])
{
	short k, ar, aiTask, aiNum, aiX, aiY, xp, yp;
	short pnum, goNum = 0, endNum = 0;
	short moveLeft = 10000, moveMax = 10000, moveOk;

	if (! p_ar) return 10000;

	aiTask	= g.Army[p_ar].aiTask;	// char
	aiNum	= g.Army[p_ar].aiNum;	// char
	aiX		= g.Army[p_ar].aiX;		// xBYTE
	aiY		= g.Army[p_ar].aiY;		// xBYTE
	xp		= g.Army[p_ar].nX;
	yp		= g.Army[p_ar].nY;

	for (k=MAXGROUP; k--;)
		p_armies[k] = 0;
	pnum = 1;
	if (p_toX == xp && p_toY == yp)
		p_toX = p_toY = -1;
	goNum = endNum = 0;

	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (p_ar == ar) continue;

		if (g.Army[ar].nX == p_toX && g.Army[ar].nY == p_toY) {
			endNum += 1;
			continue;
		}
		//if (g.Army[ar].bMoveMax > 8 && g.Army[ar].bMoveLeft < 2) continue;
		if (g.Army[ar].nX != xp || g.Army[ar].nY != yp) continue;
		if (g.Army[ar].aiTask	!= aiTask) continue;
		if (g.Army[ar].aiNum  	!= aiNum) continue;
		if (g.Army[ar].aiX		!= aiX) continue;
		if (g.Army[ar].aiY		!= aiY) continue;

		if (pnum < MAXGROUP) p_armies[pnum++] = ar;
		moveLeft = min(moveLeft, g.Army[ar].bMoveLeft);
		moveMax  = min(moveMax, g.Army[ar].bMoveMax);
		goNum += 1;
		}
	p_armies[0] = p_ar;
	moveLeft = min(moveLeft, g.Army[p_ar].bMoveLeft);
	moveMax  = min(moveMax, g.Army[p_ar].bMoveMax);
	goNum++;

	moveOk = (moveMax <= 8 || moveLeft >= 5);
	//sprintf(tempStr, "Stack info start %d end %d limit %d", goNum, endNum, g.Player[g_currentPlayer].nStackingLimit);
	//setupPrintMatrix(5, tempStr);
	//printWaitOrEvent(2000);

	// and signal that they have been dealt with
	for (k=MAXGROUP; k--;) {
		if (! (ar = p_armies[k])) continue;
		g.Army[ar].aiUsed = TRUE;
	}

	// are we going to make it
	if (! moveOk || goNum + endNum <= g.Player[g_currentPlayer].nStackingLimit) return NULL;
	// set the assigned armies to used
	return goNum + endNum;
}

#endif

// end of AIMOVE.CPP