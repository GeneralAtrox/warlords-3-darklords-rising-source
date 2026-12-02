/*-----------------------[ WARLORDS III ]-----------------------
AIGRADE1.CPP	970430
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
#include "game/ai/ai_hiring.h"
#include "game/rules/battle_resolution.h"
#include "game/ai/ai_quests.h"
#include "game/ai/ai_scan.h"
#include "game/ai/ai_stacks.h"
#include "game/ui/world/raze_confirmation.h"
#include "game/rules/quest_rules.h"
#include "game/ui/world/build_dialog.h"

#ifdef WARLORDS_3_DELUXE


static short l_id;
static AI_A_GRADE_DATA *l_aid;

static void doContinuedAGradeSweep	(short p_id, short p_testing);
static void clearAGradeTask	(void);
static short rebuildAGradeStackAfterTask	(short p_x, short p_y);
static short moveAStack		(short p_x, short p_y);
static short aGotoRuin		(short p_rn);
static short aGotoItem		(short p_it);
static short aGotoSite		(short p_sn, short p_andDoWhat);
static short aGotoEnemyCity	(short p_cy, short p_type);
static short moveAGradeStackToAssemblyCity	(short p_cy);
static short aGotoRebuild	(short p_cy);
static short aGotoEnemyHero	(short p_hero);
static short aGotoQuest		(void);

static void pickUpItemsInOpen		(short p_hero, short p_x, short p_y);
static short collectNearbyAGradeRecruits	(short p_x, short p_y, short p_armies[MAXGROUP]);
static short tryAttackHumanArmyOnTile		(short p_x, short p_y, short p_toX, short p_toY);
static void tryCollectItemsAtArmyLocation		(short p_id);

/*------------------------------------------------------------*/
/* 	doAGradePhase : 970428
*/
void doAGradePhase(short p_id, short p_testing)
{
	AI_A_GRADE_DATA *p_aid = &g.AI_PD[g_currentPlayer].adata[p_id];
	short leader = p_aid->armies[0];
	//short k, ar, pnum, disburse;
	//short hx, hy, hcy;

	//sprintf(tempStr, "A Grade Stach Phase *** Side %d\n", g_currentPlayer);
	//debugMsg((0, tempStr));
	//sprintf(tempStr, "singleHuman %d, Close to Human %d\n", singleHumanPlayerGame(NULL), closeToHumanPlayer(g_currentPlayer));
	//debugMsg((0, tempStr));
	//sprintf(tempStr, "0: %d 2: %d 3: %d 5: %d 6: %d 7: %d",
	//closeToHumanPlayer(0), closeToHumanPlayer(2), closeToHumanPlayer(3), 
	//closeToHumanPlayer(5), closeToHumanPlayer(6), closeToHumanPlayer(7));
	//debugMsg((0, tempStr));
	clearPrintMatrix();
	g_line = 2;
	sprintf(tempStr, "A Grade stack %d leader %d - continued move", p_id, leader); 
	setupPrintMatrix(g_line++, tempStr);

	// Checks for disbanding etc. are done in aiscan
	// Assigning a quest to a hero is done in the aiscan routines
	doContinuedAGradeSweep(p_id, p_testing);

	if (g.AI_PD[g_currentPlayer].adata[p_id].questing) {
		g.AI_PD[g_currentPlayer].adata[p_id].questNumber++;
		// if a quest has not been attempted for 5 turns then close down quest
		if (g.AI_PD[g_currentPlayer].adata[p_id].questNumber > 5) {
			g.AI_PD[g_currentPlayer].adata[p_id].questNumber = 0;
			g.AI_PD[g_currentPlayer].adata[p_id].questing    = 0;
			ccCancelQuest(g_currentPlayer, FALSE);
		}
	}
}

/*------------------------------------------------------------*/
/* 	clearAGradeTask : 970428
*/
static void clearAGradeTask(void)
{
	short k, ar;

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = l_aid->armies[k])) continue;

		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (k == 0 && g.Army[ar].bType != AT_HERO) continue;

		clearArmyTask(ar);
	}
}

/*------------------------------------------------------------*/
/* 	moveAStack : 970429
*/
static short moveAStack(short p_x, short p_y)
{
	short leader = l_aid->armies[0];

	moveArmy(p_x, p_y, FALSE);


	// may replace the leader
	if (! g.Army[leader].fUsed && ! l_aid->heroDriven) {
		performLegalCheckOnThisStack(l_id);
		leader = l_aid->armies[0];
		sprintf(tempStr, "Leader KIAd Now %d", leader);
		setupPrintMatrix(g_line++, tempStr);
		printWaitOrEvent(2000);
	}
	// have we lost the our hero along the way
	if (! g.Army[leader].fUsed) {
		clearAGradeTask();
		clearStack(l_id);
		return FALSE;
	}
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoRuin : 970429
*/
static short aGotoRuin(short p_rn)
{
	short rx, ry, x, y;
	short leader = l_aid->armies[0];

	rx = g.Ruin[p_rn].nX;
	ry = g.Ruin[p_rn].nY;
	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_RUIN, p_rn, NULL, NULL);
	// let the system know what your doing
	l_aid->aTask = AGRADE_RUIN;
	l_aid->aTaskNum = p_rn;

	if (! moveAStack(rx, ry)) return FALSE;

	if (! g.Army[leader].bMoveLeft) return FALSE;
	// are we 1 away and held up by an army sitting over the ruin
	x = g.Army[leader].nX;
	y = g.Army[leader].nY;
	if (! tryAttackHumanArmyOnTile(x, y, rx, ry)) return FALSE;

	// and if we are there then let's explore it
	if (g.Army[leader].nX != rx || g.Army[leader].nY != ry) return FALSE;
	if (! g.Army[leader].bMoveLeft) return FALSE;

	selectSingleArmyForAIAction(leader);
	clearPrintMatrix();
	g_line = 2;
	sprintf(tempStr, "Hero at ruin %s - now explore", g.Ruin[p_rn].szName);
	setupPrintMatrix(g_line++, tempStr);
	printWaitOrEvent(2000);
	searchRuinByIndexForAI(p_rn);
	deselectGroup();
	if (! g.Army[leader].fUsed) {
		clearAGradeTask();
		clearStack(l_id);
		return FALSE;
	}
	// yes - everything went according to plan
	l_aid->aTask = AGRADE_NULL;
	l_aid->aTaskNum = 0;
	clearAGradeTask();

	rebuildAGradeStackAfterTask(rx, ry);
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	rebuildAGradeStackAfterTask : 971203
*/
static short rebuildAGradeStackAfterTask(short p_x, short p_y)
{
	short pnum, armies[MAXGROUP];

	// see if the hero can make use of these first
	recruitForAGradeStack(l_id);

	pnum = collectNearbyAGradeRecruits(p_x, p_y, armies);
	sprintf(tempStr, "New Armies? Should we now reinforce/reform [%d] %d %d %d %d - %d %d %d %d", 
		pnum, armies[0], armies[1], armies[2], armies[3], armies[4], armies[5], armies[6], armies[7]);
	setupPrintMatrix(g_line++, tempStr);
	printWaitOrEvent(2000);

	if (pnum >= 2) {
		// let's establish a new 'A' grade stack from these dudes
		createAGradeStack(armies[0], armies);
		return TRUE;
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	aGotoSite : 970508
*/
static short aGotoSite(short p_sn, short p_andDoWhat)
{
	short sx, sy, x, y;
	short leader = l_aid->armies[0];
	short hero = gCurrent[g.nThisPlayer].nHero;

	sx = g.Site[p_sn].nX;
	sy = g.Site[p_sn].nY;
	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_POINT, NULL, sx, sy);
	// let the system know what your doing
	l_aid->aTask = AGRADE_SITE;
	l_aid->aTaskNum = p_sn;

	if (! moveAStack(sx, sy)) return FALSE;

	if (! g.Army[leader].bMoveLeft) return FALSE;
	// are we 1 away and held up by an army sitting over the site
	x = g.Army[leader].nX;
	y = g.Army[leader].nY;
	if (! tryAttackHumanArmyOnTile(x, y, sx, sy)) return FALSE;

	// and if we are there then let's explore it
	if (g.Army[leader].nX != sx || g.Army[leader].nY != sy) return FALSE;

	// are we expected to burn it down?
	if (p_andDoWhat == QUEST_RAZESITE) {
		//checkQuests(CQ_RAZESITE,gCurrent[g.nThisPlayer].nHero,0,0,p_sn);
		checkQuests(CQ_RAZESITE,hero,0,0,p_sn);
		ccRazeSite(p_sn,g.nThisPlayer);
		//doRazeSite(p_sn);
	}
	printWaitOrEvent(2000);
	// yes - everything went according to plan
	l_aid->aTask = AGRADE_NULL;
	l_aid->aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoItem : 970429
*/
static short aGotoItem(short p_it)
{
	short ix, iy, xp, yp;
	short leader = l_aid->armies[0];

	ix = g.Item[p_it].nX;
	iy = g.Item[p_it].nY;
	xp = g.Army[leader].nX;
	yp = g.Army[leader].nY;

	// just in case you are actually standing on top of said items
	if (ix == xp && iy == yp) {
		pickUpItemsInOpen(leader, xp, yp);
		return TRUE;
	}
	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_POINT, NULL, ix, iy);
	// let the system know what your doing
	l_aid->aTask = AGRADE_ITEM;
	l_aid->aTaskNum = p_it;

	if (! moveAStack(ix, iy)) return FALSE;

	// are we 1 away and held up by an army sitting over the ruin
	xp = g.Army[leader].nX;
	yp = g.Army[leader].nY;
	if (! tryAttackHumanArmyOnTile(xp, yp, ix, iy)) return FALSE;

	// and if we are there then let's explore it
	if (g.Army[leader].nX != ix || g.Army[leader].nY != iy) return FALSE;
	if (! g.Army[leader].bMoveLeft) return FALSE;

	// yes - everything went according to plan
	l_aid->aTask = AGRADE_NULL;
	l_aid->aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoQuest : 971203
*/
static short aGotoQuest(void)
{
	//short ex, ey, xp, yp;
	short type, num, xp, yp;
	short hero = g.AI_PD[g_currentPlayer].adata[l_id].armies[0];
	short qx = g.AI_PD[g_currentPlayer].adata[l_id].qx;
	short qy = g.AI_PD[g_currentPlayer].adata[l_id].qy;

	// signal to the stack that the quest is underway
	g.AI_PD[g_currentPlayer].adata[l_id].questNumber	= 0;

	if (qx == -1 || qy == -1) return TRUE;

	if (! (type = getCurrentQuestTarget(&xp, &yp, &num))) return TRUE;

	sprintf(tempStr, "*******New Quest Stuff (%d, %d) *******", qx, qy); 
	setupPrintMatrix(g_line++, tempStr);
	sprintf(tempStr, "*******Goto (%d, %d) *******", xp, yp);
	setupPrintMatrix(g_line++, tempStr);
	sprintf(tempStr, "Check Army 69 %d",  g.Army[69].aiGrade);
	setupPrintMatrix(g_line++, tempStr);

	switch (type) {
		case QUEST_OCCUPYCITY:
		case QUEST_RAZECITY:
		case QUEST_TRAVELENEMYCITY:
		case QUEST_TRAVELMYCITY:
			sprintf(tempStr, "*******Goto City %s *******", g.City[num].szName); 
			setupPrintMatrix(g_line++, tempStr);
			if (aGotoEnemyCity(num, AGRADE_QUEST)) {
				sprintf(tempStr, "Check A Grade Stack"); 
				setupPrintMatrix(g_line++, tempStr);
				rebuildAGradeStackAfterTask(xp, yp);
				return TRUE;
			} else {
				sprintf(tempStr, "Don't check A Grade Stack"); 
				setupPrintMatrix(g_line++, tempStr);
				return FALSE;
			}
			// enemy city then attack
			// my city then travel
			// other then give up (razed)
			break;
		case QUEST_SEARCH:
			sprintf(tempStr, "*******Goto Ruin %s *******", g.Ruin[num].szName); 
			setupPrintMatrix(g_line++, tempStr);
			return aGotoRuin(num);
		case QUEST_RAZESITE:
		case QUEST_TRAVELSITE:
			sprintf(tempStr, "*******Goto Site %s *******", g.Site[num].szName); 
			setupPrintMatrix(g_line++, tempStr);
			return aGotoSite(num, type);
	}
//if (cy != -1) {
//		return aGotoEnemyCity(cy, AGRADE_QUEST);
//	}
	//	case QUEST_OCCUPYCITY:
	//	case QUEST_RAZECITY:
	//	case QUEST_TRAVELENEMYCITY:
	//	case QUEST_TRAVELMYCITY:

	//if (! moveAStack(qx, qy)) return FALSE;
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoEnemyCity : 970429
*/
static short aGotoEnemyCity(short p_cy, short p_type)
{
	short toX, toY, xp, yp, hcy;
	short leader = l_aid->armies[0];

	setGroupTask(ATASK_CITY_DIRECT, p_cy, NULL, NULL);
	// let the system know what your doing
	l_aid->aTask = p_type;
	l_aid->aTaskNum = p_cy;

	toX = g.City[p_cy].nX;
	toY = g.City[p_cy].nY;
	xp = g.Army[leader].nX;
	yp = g.Army[leader].nY;
	// and modify to the closest corner if not escort quest
	if (g.City[p_cy].bOwner == g_currentPlayer) {
		toX++;
		toY++;
	} else {
		adjustCityTargetForApproach(xp, yp, &toX, &toY);
	}
	hcy = findCityAt(xp, yp, FALSE);
	if (hcy == p_cy) return TRUE;

	if (! moveAStack(toX, toY)) return FALSE;
	// are we there yet
	if (g.City[p_cy].bLevel && g.City[p_cy].bOwner != g_currentPlayer) return FALSE;
	// yes we have arrived
	l_aid->aTask = AGRADE_NULL;
	l_aid->aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoFormCity : 970429
*/
static short moveAGradeStackToAssemblyCity(short p_cy)
{
	short toX, toY, xp, yp, toCy;
	short leader = l_aid->armies[0];

	setGroupTask(ATASK_CITY_MOVE, p_cy, NULL, NULL);
	// let the system know what your doing
	l_aid->aTask = AGRADE_NULL;
	l_aid->aTaskNum = 0;

	toX = g.City[p_cy].nX+1;
	toY = g.City[p_cy].nY+1;
	xp = g.Army[leader].nX;
	yp = g.Army[leader].nY;
	// and go to the bottom right corner
	//modifyCityXY(xp, yp, &toX, &toY);
	if (! moveAStack(toX, toY)) return FALSE;
	// are we there yet
	toCy = findCityAt(g.Army[leader].nX, g.Army[leader].nY, FALSE);

	if (toCy == p_cy) {
		cleanUpCity(p_cy, FALSE);
		clearAGradeTask();
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	aGotoRebuild : 970429
*/
static short aGotoRebuild(short p_cy)
{
	short toX, toY, xp, yp, toCy;
	short leader = l_aid->armies[0];

	setGroupTask(ATASK_CITY_MOVE, p_cy, NULL, NULL);
	// let the system know what your doing
	l_aid->aTask = AGRADE_REBUILD;
	l_aid->aTaskNum = 0;

	toX = g.City[p_cy].nX;
	toY = g.City[p_cy].nY;
	xp = g.Army[leader].nX;
	yp = g.Army[leader].nY;
	// and modify to the closest corner
	adjustCityTargetForApproach(xp, yp, &toX, &toY);
	if (! moveAStack(toX, toY)) return FALSE;
	// are we there yet
	toCy = findCityAt(g.Army[leader].nX, g.Army[leader].nY, TRUE);

	if (toCy == p_cy) {
		//sprintf(tempStr, "Has rebuilt city %s", g.City[p_cy].szName);
		//xErrorBox(tempStr);
		ccRequestCityConstruction(p_cy, 1, buildingCosts(p_cy,1));
		cleanUpCity(p_cy, FALSE);
		clearAGradeTask();
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	aGotoEnemyHero : 970501
*/
static short aGotoEnemyHero(short p_hero)
{
	short toX, toY, xp, yp;
	short leader = l_aid->armies[0];
	short inCy;

	l_aid->aTask = AGRADE_HERO;
	l_aid->aTaskNum = p_hero;

	// if we are at peace then go straight to war first
	if (g.nVictoryConditions == VIC_CAPTURETHEFLAG) 
		checkTreacheryEnemy(g.Army[p_hero].bOwner);

	toX = g.Army[p_hero].nX;
	toY = g.Army[p_hero].nY;
	inCy = findCityAt(toX, toY, FALSE);
	if (inCy != -1) {
		// is the enemy hero in a city
		setGroupTask(ATASK_CITY_DIRECT, inCy, NULL, NULL);

		toX = g.City[inCy].nX;
		toY = g.City[inCy].nY;
		xp = g.Army[leader].nX;
		yp = g.Army[leader].nY;
		// and modify to the closest corner
		adjustCityTargetForApproach(xp, yp, &toX, &toY);
		if (! moveAStack(toX, toY)) return FALSE;
		// are we there yet
		if (g.City[inCy].bOwner != g_currentPlayer) return FALSE;
		// yes we have arrived
		l_aid->aTask = AGRADE_NULL;
		l_aid->aTaskNum = 0;
		clearAGradeTask();
		return TRUE;
	} else {
		// in the open - go get him
		setGroupTask(ATASK_TO_ENEMY, NULL, toX, toY);

		if (! moveAStack(toX, toY)) return FALSE;
		// we may be 1 away and not had a fight so go for it
		if (! isHostileToCurrentAI(g.Army[p_hero].bOwner) && g.Army[leader].fUsed) {
			xp = g.Army[leader].nX;
			yp = g.Army[leader].nY;
			if (! tryAttackHumanArmyOnTile(xp, yp, toX, toY)) return FALSE;
		}

		// have we kia'd the hero
		if (! g.Army[p_hero].fUsed || g.Army[p_hero].bType != AT_HERO) return TRUE;
		return FALSE;
	}
}

/*------------------------------------------------------------*/
/* 	doContinuedAGradeSweep : 970430
*/
static void doContinuedAGradeSweep(short p_id, short p_testing)
{
	short continueMove, num, leader;
	short hcy, hx, hy, questOk, moveLeft;
	short thisTask, thisNumber, count = 3;
	short firstTime = TRUE;

	l_id = p_id;
	l_aid = &g.AI_PD[g_currentPlayer].adata[p_id];
	num = l_aid->aTaskNum;
	leader = l_aid->armies[0];

	////checkKIAsInAGradeStack();
	for (;;) {
		// if in 'king' city then do nothing, just defend
		if (g.nVictoryConditions == VIC_KINGOFTHEHILL && g.City[g.nKingCity].bLevel > 0) {
			hx = g.Army[leader].nX;
			hy = g.Army[leader].nY;
			hcy = findCityAt(hx, hy, FALSE);
			if (hcy != -1 && hcy == g.nKingCity) {
				fillAGradeStackFromCityGarrison(p_id, hcy, TRUE);
				return;
			}
		}
		// if there is no quest and this is a hero in a city then go get a quest
		tryToAllocateAQuest(p_id);
		// and see if there are any items around
		tryCollectItemsAtArmyLocation(p_id);

		activateArmyGroupForAIAction(l_aid->armies);
		if (! p_testing) evaluateAGradeTask(p_id);
		if (! p_testing) chooseAGradeTask(&thisTask, &thisNumber);
		else {
			thisTask = p_testing/1000;
			thisNumber = p_testing - thisTask*1000;
		}
		p_testing = 0;
		// if there is nothing to do we may disband this group
		if (firstTime && thisTask == AGRADE_NULL) {
			sprintf(tempStr, "Stack %d Nothing to do - we could disband", p_id); 
			setupPrintMatrix(g_line++, tempStr);
			if (! isNearAGradeFormationTarget(g.Army[leader].nX, g.Army[leader].nY, g.Army[leader].bType == AT_HERO)) {
				// yes we do disband
				sprintf(tempStr, "Stack %d Nothing to do - we could disband", p_id); 
				setupPrintMatrix(g_line++, tempStr);
				clearStack(p_id);
				performLegalCheckOnStacks();
				return;
			}
		}
		firstTime = FALSE;

		switch (thisTask) {
			case AGRADE_CITY:
				continueMove = aGotoEnemyCity(thisNumber, AGRADE_CITY);
				sprintf(tempStr, "Ctd - Enemy City %s", g.City[thisNumber].szName); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			case AGRADE_FORM:
				continueMove = moveAGradeStackToAssemblyCity(thisNumber);
				sprintf(tempStr, "Ctd - Form to City %s", g.City[thisNumber].szName); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			case AGRADE_ITEM:
				continueMove = aGotoItem(thisNumber);
				sprintf(tempStr, "Ctd - Item %s", g.Item[thisNumber].szName); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			case AGRADE_RUIN:
				continueMove = aGotoRuin(thisNumber);
				sprintf(tempStr, "Ctd - Ruin %s", g.Ruin[thisNumber].szName); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			case AGRADE_SITE:
				continueMove = aGotoSite(thisNumber, NULL);
				sprintf(tempStr, "Ctd - Site %s", g.Site[thisNumber].szName); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			case AGRADE_REBUILD:
				continueMove = aGotoRebuild(thisNumber);
				sprintf(tempStr, "Ctd - Rebuild %s", g.City[thisNumber].szName); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			case AGRADE_QUEST:
				continueMove = aGotoQuest();
				sprintf(tempStr, "*******New Quest Stuff [%d] *******", thisNumber); 
				setupPrintMatrix(g_line++, tempStr);
				printWaitOrEvent(2000);
				break;
			case AGRADE_HERO:
				continueMove = aGotoEnemyHero(thisNumber);
				sprintf(tempStr, "Ctd - Hero %d", thisNumber); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			case AGRADE_NEUTRAL:
				continueMove = aGotoEnemyCity(thisNumber, AGRADE_NEUTRAL);
				sprintf(tempStr, "Ctd - Neutral %s", g.City[thisNumber].szName); 
				setupPrintMatrix(g_line++, tempStr);
				break;
			default:
				break;
		}

		////checkKIAsInAGradeStack();
		if (! performLegalCheckOnThisStack(l_id)) break;
		moveLeft = gCurrent[g_currentPlayer].nMove;

		if (! continueMove) break;

		// are we in a city without a quest -> take a hard one
		questOk = TRUE;
		if (! g.Options.fQuests || g.Quest[g_currentPlayer].fUsed) questOk = FALSE;

		hx = g.Army[leader].nX;
		hy = g.Army[leader].nY; 
		hcy = findCityAt(hx, hy, FALSE);
		if (hcy != -1)
			cleanUpCity(hcy, FALSE);

		sprintf(tempStr, "Leader %d is at City %s Quest %d MoveLeft %d", leader, 
			hcy == -1 ? "None" : g.City[hcy].szName, questOk, moveLeft); 
		setupPrintMatrix(g_line++, tempStr);
#if 0
		if (questOk && hcy != -1)
			assignAGradeQuest(leader, hcy);
#endif
		if (moveLeft < 8) break;
		if (count-- < 0) break;
	}
	// call for reinforcements
	hx = g.Army[leader].nX;
	hy = g.Army[leader].nY; 
	// XTBD - do this later
	//callForReinforcements(hx, hy);
	// and cure the 'unknown' update problem for the moment
	for (short k=0; k<MAXGROUP; k++) {
		short ar;
		if (! (ar =  l_aid->armies[k])) continue;

		g.Army[ar].nOrderToY = g.Army[ar].nOrderToX = -1;
		sendAIArmyRecordUpdate(ar);
	}

}

/*------------------------------------------------------------*/
/* 	tryCollectItemsAtArmyLocation : 980203
*/				 
static void tryCollectItemsAtArmyLocation(short p_id)
{
	short hx, hy, hcy;
	short hero = l_aid->armies[0];

	if (! g.AI_PD[g_currentPlayer].adata[p_id].heroDriven) return;

	hx = g.Army[hero].nX;
	hy = g.Army[hero].nY; 
	hcy = findCityAt(hx, hy, FALSE);
	if (hcy != -1) {
		// pick up item in city
		pickUpItemsInCity(hcy, hero);
	} else {
		pickUpItemsInOpen(hero, hx, hy);
	}
}

/*------------------------------------------------------------*/
/* 	pickUpItemsInOpen : 970504
*/				 
static void pickUpItemsInOpen(short p_hero, short p_x, short p_y)
{
	short it, xp, yp;

	// check item on the ground within this city and 'give' them to the hero
	for (it=0; it<g.nMaxItems; it++) {
		if (g.Item[it].bLocationType != LT_GROUND) continue;

		xp = g.Item[it].nX;
		yp = g.Item[it].nY;
		if (xp != p_x || yp != p_y) continue;
		// pick it up
		ccTakeItem(g.Army[p_hero].bHeroId, it);
	}
}

/*------------------------------------------------------------*/
/* 	collectNearbyAGradeRecruits : 971202
*/				 
static short collectNearbyAGradeRecruits(short p_x, short p_y, short p_armies[MAXGROUP])
{
	short k, ar, x, y, type, maxMove, tempArmies[MAXGROUP], flyersOnly, flyers = 0, pnum = 0;
	short numberOfMerc = g.ArmyData.nMercs[g_currentPlayer];
	short numberOfAllies = g.ArmyData.nAllies[g_currentPlayer];

	for (k=0; k<MAXGROUP; k++) {
		tempArmies[k] = p_armies[k] = 0;
	}

	maxMove = 0;
	for (ar=g.nMaxArmies; ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType == AT_HERO) continue;
		//if (! p_heroCanFly && ! isArmyFlying(ar, g_currentPlayer)) continue;
		//if (getArmyValue(g.Army[ar].bType, FALSE) < 10) continue;

		x = g.Army[ar].nX;
		y = g.Army[ar].nY;
		if (x < 0 || y < 0) continue;
		if (truncatedEuclideanTileDistance(x, y, p_x, p_y) > 2) continue;

		if (g.Army[ar].aiGrade || g.Army[ar].aiTask) {
			sprintf(tempStr, "**NO Form Army %d %s grade %d task %d",  
				ar, g.ArmyData.Army[g.Army[ar].bOwner][g.Army[ar].bType].szName,
				g.Army[ar].aiGrade, g.Army[ar].aiTask); 
			setupPrintMatrix(g_line++, tempStr);
			continue;
		}

		sprintf(tempStr, "Adding Form Army %d %s",  
			ar, g.ArmyData.Army[g.Army[ar].bOwner][g.Army[ar].bType].szName); 
		setupPrintMatrix(g_line++, tempStr);

		type = g.Army[ar].bType;
		if (type >= MERC_OFFSET(g_currentPlayer) && 
			type < MERC_OFFSET(g_currentPlayer) + numberOfMerc) {
			if (pnum < MAXGROUP) {
				maxMove = max(maxMove, g.Army[ar].bMoveMax);
				if (isArmyFlying(ar, g_currentPlayer)) flyers++;
				tempArmies[pnum++] = ar;
			}
		} else if (type >= ALLY_OFFSET(g_currentPlayer) && 
			type < ALLY_OFFSET(g_currentPlayer) + numberOfAllies) {
			if (pnum < MAXGROUP) {
				if (isArmyFlying(ar, g_currentPlayer)) flyers++;
				maxMove = max(maxMove, g.Army[ar].bMoveMax);
				tempArmies[pnum++] = ar;
			}
		} else if (getArmyValue(g.Army[ar].bType, FALSE) >= 10) {
			if (pnum < MAXGROUP) {
				if (isArmyFlying(ar, g_currentPlayer)) flyers++;
				maxMove = max(maxMove, g.Army[ar].bMoveMax);
				tempArmies[pnum++] = ar;
			}
		}
	}

	flyersOnly = (flyers*2 > pnum);
	// now knock out the slow ones and the non-flyers in a predominantly flying army
	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = tempArmies[k])) continue;
		if (g.Army[ar].bMoveMax + 5 < maxMove)
			tempArmies[k] = 0;
		if (flyersOnly && ! isArmyFlying(ar, g_currentPlayer))
			tempArmies[k] = 0;
	}
	// and build up the new acceptable armies
	pnum = 0;
	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = tempArmies[k])) continue;
		p_armies[pnum++] = ar;
	}
	return pnum;
}

/*------------------------------------------------------------*/
/* 	tryAttackHumanArmyOnTile : 971211
*/				 
static short tryAttackHumanArmyOnTile(short p_x, short p_y, short p_toX, short p_toY)
{
	if (truncatedEuclideanTileDistance(p_x, p_y, p_toX, p_toY) == 1) {
		xWORD arr[MAX_ARMIESPERSQUARE];
		xWORD armyNum = countArmy(p_toX, p_toY, arr);
		short testCombat, enemy, fightMessage;

		if (! armyNum || ! arr[0]) return FALSE;
		enemy = g.Army[arr[0]].bOwner;
		if (enemy == g_currentPlayer) return FALSE;
		if (g.Player[enemy].nLevel != HUMAN) return FALSE;
		testCombat = estimateCombatWinPercentage(p_toX, p_toY);

		sprintf(tempStr, "Player %d occupies ruin - cause for war combat %d (%d, %d)", 
			enemy, testCombat, p_toX, p_toY);
		setupPrintMatrix(g_line++, tempStr);
		// ok - lets go
		ccTreachery(g_currentPlayer,enemy);
		ccDiplomacyStanding(g_currentPlayer,enemy,WAR,TRUE);
		ccDiplomacyStanding(enemy,g_currentPlayer,WAR,FALSE);
		////checkKIAsInAGradeStack();
		activateArmyGroupForAIAction(l_aid->armies);
		fightMessage = doFight(g_currentPlayer,p_toX, p_toY);	
		////checkKIAsInAGradeStack();
	}
	return TRUE;
}


#else //************************************************************


static short l_line;

static void doContinuedAGradeSweep	(void);
static void clearAGradeTask	(void);
static short moveAStack		(short p_x, short p_y);
static short aGotoRuin		(short p_rn);
static short aGotoItem		(short p_it);
static short aGotoEnemyCity	(short p_cy, short p_type);
static short moveAGradeStackToAssemblyCity	(short p_cy);
static short aGotoEnemyHero	(short p_hero);

static void pickUpItemsInOpen	(short p_hero, short p_x, short p_y);

/*------------------------------------------------------------*/
/* 	doAGradePhase : 970428
*/
void doAGradePhase(void)
{
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];
	short k, ar, pnum, disburse, tempArmies[MAXGROUP];
	short hx, hy, hcy;

	if (! g.AI_PD[g_currentPlayer].adata.active) return;

	clearPrintMatrix();
	l_line = 2;
	sprintf(tempStr, "A Grade stack hero %d - continued move", hero); 
	setupPrintMatrix(l_line++, tempStr);

	// at least the  hero and 1 army must be alive - else disband
	for (k=1; k<MAXGROUP; k++) {
		tempArmies[k] = g.AI_PD[g_currentPlayer].adata.armies[k];
		g.AI_PD[g_currentPlayer].adata.armies[k] = 0;
	}
	disburse = FALSE;
	if (! g.Army[hero].fUsed)					disburse = TRUE;
	if (g.Army[hero].bOwner != g_currentPlayer) disburse = TRUE;
	if (g.Army[hero].bType != AT_HERO)			disburse = TRUE;

	if (disburse) {
		clearAGradeTask();
		clearAGradeStack();
		sprintf(tempStr, "Hero %d dead for the moment - disband 'A' stack", hero); 
		setupPrintMatrix(l_line++, tempStr);
		return;
	}
	pnum = 1;
	for (k=1; k<MAXGROUP; k++) {
		if (! (ar = tempArmies[k])) continue;

		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;

		g.AI_PD[g_currentPlayer].adata.armies[pnum++] = ar;
	}
	if (pnum == 1) {
		// disburse as only hero remaining
		clearAGradeTask();
		clearAGradeStack();
		sprintf(tempStr, "Hero %d very alone - disband 'A' stack", hero); 
		setupPrintMatrix(l_line++, tempStr);
		return;
	}
	// should we assign a quest to this hero
	hx = g.Army[hero].nX;
	hy = g.Army[hero].nY; 
	hcy = findCityAt(hx, hy, FALSE);
	if (hcy != -1 && g.Options.fQuests && ! g.Quest[g_currentPlayer].fUsed) {
		assignAGradeQuest(hero, hcy);
	}
	// have to think about this scan later
	doContinuedAGradeSweep();
}

/*------------------------------------------------------------*/
/* 	clearAGradeTask : 970428
*/
static void clearAGradeTask(void)
{
	short k, ar;

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = g.AI_PD[g_currentPlayer].adata.armies[k])) continue;

		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (k == 0 && g.Army[ar].bType != AT_HERO) continue;

		clearArmyTask(ar);
	}
}

/*------------------------------------------------------------*/
/* 	moveAStack : 970429
*/
static short moveAStack(short p_x, short p_y)
{
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

	moveArmy(p_x, p_y, FALSE);

	// have we lost the our hero along the way
	if (! g.Army[hero].fUsed) {
		clearAGradeTask();
		clearAGradeStack();
		return FALSE;
	}
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoRuin : 970429
*/
static short aGotoRuin(short p_rn)
{
	short rx, ry, x, y;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

	rx = g.Ruin[p_rn].nX;
	ry = g.Ruin[p_rn].nY;
	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_RUIN, p_rn, NULL, NULL);
	// let the system know what your doing
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_RUIN;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = p_rn;

	if (! moveAStack(rx, ry)) return FALSE;

	if (! g.Army[hero].bMoveLeft) return FALSE;
	// are we 1 away and held up by an army sitting over the ruin
	x = g.Army[hero].nX;
	y = g.Army[hero].nY;
	if (truncatedEuclideanTileDistance(x, y, rx, ry) == 1) {
		xWORD arr[MAX_ARMIESPERSQUARE];
		xWORD armyNum = countArmy(rx, ry, arr);
		short testCombat, enemy, fightMessage;

		if (! armyNum || ! arr[0]) return FALSE;
		enemy = g.Army[arr[0]].bOwner;
		if (enemy == g_currentPlayer) return FALSE;
		testCombat = estimateCombatWinPercentage(rx, ry);

		sprintf(tempStr, "Player %d occupies ruin - cause for war combat %d (%d, %d)", 
			enemy, testCombat, rx, ry);
		setupPrintMatrix(l_line++, tempStr);
		// ok - lets go
		ccTreachery(g_currentPlayer,enemy);
		ccDiplomacyStanding(g_currentPlayer,enemy,WAR,TRUE);
		ccDiplomacyStanding(enemy,g_currentPlayer,WAR,FALSE);
		checkKIAsInAGradeStack();
		activateArmyGroupForAIAction(g.AI_PD[g_currentPlayer].adata.armies);
		fightMessage = doFight(g_currentPlayer,rx, ry);	
		checkKIAsInAGradeStack();
	}

	// and if we are there then let's explore it
	if (g.Army[hero].nX != rx || g.Army[hero].nY != ry) return FALSE;
	if (! g.Army[hero].bMoveLeft) return FALSE;

	selectSingleArmyForAIAction(hero);
	sprintf(tempStr, "Hero at ruin %s - now explore", g.Ruin[p_rn].szName);
	setupPrintMatrix(l_line++, tempStr);
	searchRuinByIndexForAI(p_rn);
	deselectGroup();
	if (! g.Army[hero].fUsed) {
		clearAGradeTask();
		clearAGradeStack();
		return FALSE;
	}
	// yes - everything went according to plan
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_NULL;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoSite : 970508
*/
static short aGotoSite(short p_sn)
{
	short sx, sy, x, y;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

	sx = g.Site[p_sn].nX;
	sy = g.Site[p_sn].nY;
	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_POINT, NULL, sx, sy);
	// let the system know what your doing
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_SITE;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = p_sn;

	if (! moveAStack(sx, sy)) return FALSE;

	if (! g.Army[hero].bMoveLeft) return FALSE;
	// are we 1 away and held up by an army sitting over the site
	x = g.Army[hero].nX;
	y = g.Army[hero].nY;
	if (truncatedEuclideanTileDistance(x, y, sx, sy) == 1) {
		xWORD arr[MAX_ARMIESPERSQUARE];
		xWORD armyNum = countArmy(sx, sy, arr);
		short testCombat, enemy, fightMessage;

		if (! armyNum || ! arr[0]) return FALSE;
		enemy = g.Army[arr[0]].bOwner;
		if (enemy == g_currentPlayer) return FALSE;
		testCombat = estimateCombatWinPercentage(sx, sy);

		sprintf(tempStr, "Player %d occupies site - cause for war combat %d (%d, %d)", 
			enemy, testCombat, sx, sy);
		setupPrintMatrix(l_line++, tempStr);
		// ok - lets go
		ccTreachery(g_currentPlayer,enemy);
		ccDiplomacyStanding(g_currentPlayer,enemy,WAR,TRUE);
		ccDiplomacyStanding(enemy,g_currentPlayer,WAR,FALSE);
		checkKIAsInAGradeStack();
		activateArmyGroupForAIAction(g.AI_PD[g_currentPlayer].adata.armies);
		fightMessage = doFight(g_currentPlayer, sx, sy);	
		checkKIAsInAGradeStack();
	}

	// and if we are there then let's explore it
	if (g.Army[hero].nX != sx || g.Army[hero].nY != sy) return FALSE;

	// yes - everything went according to plan
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_NULL;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoItem : 970429
*/
static short aGotoItem(short p_it)
{
	short ix, iy, xp, yp;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

	ix = g.Item[p_it].nX;
	iy = g.Item[p_it].nY;
	xp = g.Army[hero].nX;
	yp = g.Army[hero].nY;

	// just in case you are actually standing on top of said items
	if (ix == xp && iy == yp) {
		pickUpItemsInOpen(hero, xp, yp);
		return TRUE;
	}
	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_POINT, NULL, ix, iy);
	// let the system know what your doing
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_ITEM;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = p_it;

	if (! moveAStack(ix, iy)) return FALSE;
	// and if we are there then let's explore it
	if (g.Army[hero].nX != ix || g.Army[hero].nY != iy) return FALSE;
	if (! g.Army[hero].bMoveLeft) return FALSE;

	// yes - everything went according to plan
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_NULL;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	pursueTargetHeroWithAGradeStack : 970507
*/
static short pursueTargetHeroWithAGradeStack(short p_enemy)
{
	short ex, ey, xp, yp;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

	ex = g.Army[p_enemy].nX;
	ey = g.Army[p_enemy].nY;
	xp = g.Army[hero].nX;
	yp = g.Army[hero].nY;

	// the stack is set up at this point so no need to initialise
	setGroupTask(ATASK_TO_POINT, NULL, ex, ey);
	// let the system know what your doing
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_QUEST_HERO;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = p_enemy;

	if (! moveAStack(ex, ey)) return FALSE;
	// and if we are there then let's explore it
	if (g.Army[hero].nX != ex || g.Army[hero].nY != ey) return FALSE;
	if (! g.Army[hero].bMoveLeft) return FALSE;

	// yes - everything went according to plan
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_NULL;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	aGotoEnemyCity : 970429
*/
static short aGotoEnemyCity(short p_cy, short p_type)
{
	short toX, toY, xp, yp;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

	setGroupTask(ATASK_CITY_DIRECT, p_cy, NULL, NULL);
	// let the system know what your doing
	g.AI_PD[g_currentPlayer].adata.aTask = p_type;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = p_cy;

	toX = g.City[p_cy].nX;
	toY = g.City[p_cy].nY;
	xp = g.Army[hero].nX;
	yp = g.Army[hero].nY;

	// and modify to the closest corner
	adjustCityTargetForApproach(xp, yp, &toX, &toY);
	if (! moveAStack(toX, toY)) return FALSE;
	// are we there yet
	if (g.City[p_cy].bLevel && g.City[p_cy].bOwner != g_currentPlayer) return FALSE;
	// yes we have arrived
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_NULL;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = 0;
	clearAGradeTask();
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	moveAGradeStackToAssemblyCity : 970429
*/
static short moveAGradeStackToAssemblyCity(short p_cy)
{
	short toX, toY, xp, yp, toCy;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];

	setGroupTask(ATASK_CITY_MOVE, p_cy, NULL, NULL);
	// let the system know what your doing
	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_NULL;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = 0;

	toX = g.City[p_cy].nX;
	toY = g.City[p_cy].nY;
	xp = g.Army[hero].nX;
	yp = g.Army[hero].nY;
	// and modify to the closest corner
	adjustCityTargetForApproach(xp, yp, &toX, &toY);
	if (! moveAStack(toX, toY)) return FALSE;
	// are we there yet
	toCy = findCityAt(g.Army[hero].nX, g.Army[hero].nY, FALSE);

	if (toCy == p_cy) {
		cleanUpCity(p_cy, FALSE);
		clearAGradeTask();
	}
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	aGotoEnemyHero : 970501
*/
static short aGotoEnemyHero(short p_hero)
{
	short toX, toY, xp, yp;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];
	short inCy;

	g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_HERO;
	g.AI_PD[g_currentPlayer].adata.aTaskNum = p_hero;

	toX = g.Army[p_hero].nX;
	toY = g.Army[p_hero].nY;
	inCy = findCityAt(toX, toY, FALSE);
	if (inCy != -1) {
		// is the enemy hero in a city
		setGroupTask(ATASK_CITY_DIRECT, inCy, NULL, NULL);

		toX = g.City[inCy].nX;
		toY = g.City[inCy].nY;
		xp = g.Army[hero].nX;
		yp = g.Army[hero].nY;
		// and modify to the closest corner
		adjustCityTargetForApproach(xp, yp, &toX, &toY);
		if (! moveAStack(toX, toY)) return FALSE;
		// are we there yet
		if (g.City[inCy].bOwner != g_currentPlayer) return FALSE;
		// yes we have arrived
		g.AI_PD[g_currentPlayer].adata.aTask = AGRADE_NULL;
		g.AI_PD[g_currentPlayer].adata.aTaskNum = 0;
		clearAGradeTask();
		return TRUE;
	} else {
		// in the open - go get him
		setGroupTask(ATASK_TO_ENEMY, NULL, toX, toY);

		if (! moveAStack(toX, toY)) return FALSE;
		// have we kia'd the hero
		if (! g.Army[p_hero].fUsed || g.Army[p_hero].bType != AT_HERO) return FALSE;
		return TRUE;
	}
}

/*------------------------------------------------------------*/
/* 	doContinuedAGradeSweep : 970430
*/
static void doContinuedAGradeSweep(void)
{
	short continueMove, num = g.AI_PD[g_currentPlayer].adata.aTaskNum;
	short hero = g.AI_PD[g_currentPlayer].adata.armies[0];
	short hcy, hx, hy, questOk, moveLeft;
	short thisTask, thisNumber, count = 3;

	checkKIAsInAGradeStack();
	for (;;) {
		activateArmyGroupForAIAction(g.AI_PD[g_currentPlayer].adata.armies);
		evaluateAGradeTask();
		chooseAGradeTask(&thisTask, &thisNumber);

		switch (thisTask) {
			case AGRADE_CITY:
				continueMove = aGotoEnemyCity(thisNumber, AGRADE_CITY);
				sprintf(tempStr, "Ctd - Enemy City %s", g.City[thisNumber].szName); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			case AGRADE_FORM:
				continueMove = moveAGradeStackToAssemblyCity(thisNumber);
				sprintf(tempStr, "Ctd - Form to City %s", g.City[thisNumber].szName); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			case AGRADE_ITEM:
				continueMove = aGotoItem(thisNumber);
				sprintf(tempStr, "Ctd - Item %s", g.Item[thisNumber].szName); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			case AGRADE_RUIN:
				continueMove = aGotoRuin(thisNumber);
				sprintf(tempStr, "Ctd - Ruin %s", g.Ruin[thisNumber].szName); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			case AGRADE_SITE:
				continueMove = aGotoSite(thisNumber);
				sprintf(tempStr, "Ctd - Site %s", g.Site[thisNumber].szName); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			case AGRADE_QUEST_CITY:
				continueMove = aGotoEnemyCity(thisNumber, AGRADE_QUEST_CITY);
				sprintf(tempStr, "Ctd %d - Quest to City %s", continueMove, g.City[thisNumber].szName); 
				setupPrintMatrix(l_line++, tempStr);
				//printWaitOrEvent(2000);
				// if a quest has been completed try to recruit members
				if (g.City[thisNumber].bOwner == g_currentPlayer) {
					recruitReinforcements(g.Army[hero].nX, g.Army[hero].nY);
					sprintf(tempStr, "Recruit members"); 
					setupPrintMatrix(l_line++, tempStr);
				}
				break;
			case AGRADE_QUEST_HERO:
				continueMove = pursueTargetHeroWithAGradeStack(thisNumber);
				sprintf(tempStr, "Ctd - Hero chase %d", thisNumber); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			case AGRADE_HERO:
				continueMove = aGotoEnemyHero(thisNumber);
				sprintf(tempStr, "Ctd - Hero %d", thisNumber); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			case AGRADE_NEUTRAL:
				continueMove = aGotoEnemyCity(thisNumber, AGRADE_NEUTRAL);
				sprintf(tempStr, "Ctd - Neutral %s", g.City[thisNumber].szName); 
				setupPrintMatrix(l_line++, tempStr);
				break;
			default:
				break;
		}

		checkKIAsInAGradeStack();
		moveLeft = gCurrent[g_currentPlayer].nMove;

		if (! continueMove) break;

		// are we in a city without a quest -> take a hard one
		questOk = TRUE;
		if (! g.Options.fQuests || g.Quest[g_currentPlayer].fUsed) questOk = FALSE;

		hx = g.Army[hero].nX;
		hy = g.Army[hero].nY; 
		hcy = findCityAt(hx, hy, FALSE);
		if (hcy != -1)
			cleanUpCity(hcy, FALSE);

		sprintf(tempStr, "Hero %d is at City %s Quest %d MoveLeft %d", hero, 
			hcy == -1 ? "None" : g.City[hcy].szName, questOk, moveLeft); 
		setupPrintMatrix(l_line++, tempStr);
		if (questOk && hcy != -1)
			assignAGradeQuest(hero, hcy);

		if (moveLeft < 8) break;
		if (count-- < 0) break;
	}
	// call for reinforcements
	hx = g.Army[hero].nX;
	hy = g.Army[hero].nY; 
	callForReinforcements(hx, hy);
	// and cure the 'unknown' update problem for the moment
	for (short k=0; k<MAXGROUP; k++) {
		short ar;
		if (! (ar =  g.AI_PD[g_currentPlayer].adata.armies[k])) continue;

		g.Army[ar].nOrderToY = g.Army[ar].nOrderToX = -1;
		sendAIArmyRecordUpdate(ar);
	}

}

/*------------------------------------------------------------*/
/* 	skipUnimplementedAGradeTaskHook : 970428
*/
void skipUnimplementedAGradeTaskHook(void)
{
	// 1: search ruins - particularly clumps of ruins and nearby
	//aGotoRuin(l_dag.ruin);
	// *2: go on enemy hero 'search and destroy'
	//aScanForEnemyHeros(x, y);
	// *3: go to form city to pick up extras
	//aScanForFormCity(x, y);
	// 4: neutral cities
	//aGotoNeutral(l_dag.neutralCity);
	// *5: complete and act on hard quests - no EASY quests for these guys - build cities
	// *6: scan for items - in open (or in cities ?)
	// *7: open ambush - sit in open in enemy territory
}

/*------------------------------------------------------------*/
/* 	pickUpItemsInOpen : 970504
*/				 
static void pickUpItemsInOpen(short p_hero, short p_x, short p_y)
{
	short it, xp, yp;

	// check item on the ground within this city and 'give' them to the hero
	for (it=0; it<g.nMaxItems; it++) {
		if (g.Item[it].bLocationType != LT_GROUND) continue;

		xp = g.Item[it].nX;
		yp = g.Item[it].nY;
		if (xp != p_x || yp != p_y) continue;
		// pick it up
		ccTakeItem(g.Army[p_hero].bHeroId, it);
	}
}

#endif

// end of AIGRADE1.CPP