/*-----------------------[ WARLORDS III ]-----------------------
AI.CPP	961121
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
#include "game/ai/ai_neutral_cities.h"
#include "game/ai/ai_evaluation.h"
#include "game/ai/ai_search.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_rescue.h"
#include "game/ai/ai_cleanup.h"
#include "game/ai/ai_production.h"
#include "game/ai/ai_diplomacy.h"
#include "game/ai/ai_status.h"
#include "game/ai/ai_attack.h"
#include "game/ai/ai_vectoring.h"
#include "game/ui/turn/save_as_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/ai/ai_ruins.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ai/ai_quests.h"
#include "game/ai/ai_grading.h"
#include "game/ai/ai_grading_actions.h"
#include "game/ai/ai_stacks.h"
#include "game/ai/ai_city_razing.h"
#include "game/ai/ai_exploration.h"
#include "game/ai/ai_scan.h"

#ifdef WARLORDS_3_DELUXE

short g_line;

short g_currentPlayer = STORM_GIANT;
short g_aiPrintOut = FALSE;
AI_Current_Player_Data g_AI_CPD;
//AI_Player_Data g_AI_PD[MAX_PLAYERS];	// this need going globalO
AILinkData g_AIMatrix;
xBOOL g_BailOut;

char tempStr[80];

static void doAiTurn			(void);
static short allComputerGame	(void);

#define RJK_ALLCOMPUTERSAVE FALSE

// Used numbers
//  1:  human based complete AI turn
//  2:  sets the player data for this turn
//  3:  continues to move (neutral only for the moment) armies
//  4:	update hidden city status
// 	5:	neutral (& search phase)
//  6:  initial rescue routines
//  7:  clean city phase
//  8:  calculate the diplomatic index against others
//  9:	do the map matrix
// 11:  clear the AI printout
// 12:  print out city status
// 
/*------------------------------------------------------------*/
/* 	doAI : 961121
*/
void runComputerPlayerTurnWithDiagnostics(short p_do)
{
	short aiNum = p_do ? p_do - xk_K_F1 + 1 : 1;

	g_BailOut = FALSE;
	g_aiPrintOut = p_do ? TRUE : FALSE;
	g_currentPlayer = g.nThisPlayer;

	if (gWar3Script.fAiOnly && gWar3Script.nAiTurns > 0 && gTurn.GetCurrentTurn() >= gWar3Script.nAiTurns) {
		ExitProcess(0);
	}
	if (gTurn.GetCurrentTurn() == 1 && g.Player[g_currentPlayer].fExposedMap && g.fCampaign) {
		exposeMap(g_currentPlayer);
	}
	// setup this turns armies characteristics
	classifyAIProductionTypes();
	clearAIBuiltThisTurnFlag();

	//if (g_currentPlayer == 7)
	//	exposeMap(g_currentPlayer);

	if (! p_do) {
		//if (g_currentPlayer != 7) return;
		//return;

#if RJK_ALLCOMPUTERSAVE
		//sprintf(tempStr, "Side %d AllComputer %d", g_currentPlayer, allComputerGame());
		//debugMsg((0, tempStr));

		if (allComputerGame()) {
			sprintf(gSaveGame.szName, "ComputerAI");
			g.Player[g_currentPlayer].nLevel = HUMAN;
			gTurn.RestoreNetworkTurnOrder(g_currentPlayer);
			gTurn.SetLock(FALSE);
			xUpdateActiveControlStates();
			doFastSave();
			g.Player[g_currentPlayer].nLevel = WARLORD;
			gTurn.SetLock(TRUE);
		}
#endif
		doAiTurn();
		//g.nThisPlayer = g_currentPlayer;
		//g.nViewingPlayer = g_currentPlayer;
		if (gCurrent[g_currentPlayer].nArmy)
			ccDeselectCurrentGroup(g_currentPlayer);
		return;
	}
	// this is only needed for testing purposes
	if (p_do) g.Player[g_currentPlayer].nLevel = WARLORD;
	setNoHiddenEffect(TRUE);

	if (aiNum >= 10) aiNum++;

	if (aiNum == 9) {
		//sprintf(tempStr, "Player %d Resigned %s", g.nResignSide, g.fResign ? "Yes" : "Nope");
		//setupPrintMatrix(4, tempStr);
		//initMapMatrix();
		//exposeMap(g_currentPlayer);
		compareMultiplayerSaveStateForDebugging();
		setNoHiddenEffect(FALSE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		return;
	}
	if (aiNum == 11) {
		clearPrintMatrix();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 2) {
		doCurrentAIEvaluation(TRUE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	} else {
		doCurrentAIEvaluation(FALSE);
		assignCityToNullTaskArmies();
	}


	// *******************************************************
	// after this point the underlying matrices MUST be active
	if (! g_AIMatrix.matrixActive) {
		//sprintf(tempStr, "Do matrix calculation");
		//setupPrintMatrix(0, tempStr);
		//printWaitOrEvent(2000);
		initMapMatrix();
	}
	setNoHiddenEffect(TRUE);

	if (aiNum == 1) {
		g_aiPrintOut = FALSE;

		doAiTurn();
		setNoHiddenEffect(FALSE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		return;
	}
	if (aiNum == 3) {
		// clear the map
		//g.Player[g_currentPlayer].nLevel = HUMAN;
		moveCurrentArmies(FALSE);
		moveCurrentArmies(TRUE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 4) {
		//formStacks();
		//continueStacks();
		runAIStackManagementPhase();

		//exposeMap(g_currentPlayer);
		//buildACityPhase();
		//isAGradePossible();
		//doAIVectoring();
		//setPlayerDiplomacy();
		//decrementAndCheckAttacks();
		//doAIVectoring();
		//currentAttackStatus();
		
		//updateCityStatus();
		//updateHiddenStatus();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 5) {
		showStackDetails();
		//chooseAGradeTask(NULL, NULL);
		//testCityLink();

		//doExplorePhase();
		//tryToFormAnGradeStack();
		//scanForRuins();
		//carryOutHardQuest();
		//currentAttackStatus();
		//neutralCityScan();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 6) {
		showStackEvents();
		//doAGradePhase();
		//doInitialRescue();
		//attackPhase();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 7) {
		//doStackEvents();
		//evaluateAGradeTask();
		//cleanUpCityPhase();
		//doProduction();
		setNoHiddenEffect(FALSE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		return;
	}
	if (aiNum == 8) {
		//chooseAGradeTask(NULL, NULL);
#if 1
		calculateHateIndex(g_currentPlayer, TRUE);
		//setPlayerDiplomacy();
		// and print the results out
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Diplomacy Values",
			g.Diplomacy[g_currentPlayer].nHateIndex[0], g.Diplomacy[g_currentPlayer].nHateIndex[1],
			g.Diplomacy[g_currentPlayer].nHateIndex[2], g.Diplomacy[g_currentPlayer].nHateIndex[3],
			g.Diplomacy[g_currentPlayer].nHateIndex[4], g.Diplomacy[g_currentPlayer].nHateIndex[5],
			g.Diplomacy[g_currentPlayer].nHateIndex[6], g.Diplomacy[g_currentPlayer].nHateIndex[7]);
		setupPrintMatrix(0, tempStr);
#endif
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 12) {
		printCityStatus();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}

	sprintf(tempStr, "In AI Routines keystroke %d", aiNum);
	setupPrintMatrix(0, tempStr);
	setupPrintMatrix(1, "Test Line 1");
	setupPrintMatrix(2, "Test Line 2");
	setupPrintMatrix(3, "Test Line 3");
	setupPrintMatrix(4, "Test Line 4");
	setupPrintMatrix(5, "Test Line 5");
	setupPrintMatrix(6, "Test Line 6");
	setupPrintMatrix(7, "Test Line 7");
	setupPrintMatrix(8, "Test Line 8");
	setupPrintMatrix(9, "Test Line 9");
	setupPrintMatrix(10, "Test Line 10");
	if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
	setNoHiddenEffect(FALSE);
}

/*------------------------------------------------------------*/
/* 	 doAiTurn : 970129
*/
static void doAiTurn(void)
{

	short waitOn = FALSE;

	ccUpdateComputerTurnProgress(0);

	if (! g_AIMatrix.matrixActive) {
		initMapMatrix();
	}
	sprintf(tempStr, "Real AI Player this %d view %d", g.nThisPlayer, g.nViewingPlayer);
	setupPrintMatrix(0, tempStr);
	printWaitOrEvent(2000);
	g_currentPlayer = g.nThisPlayer;

	// if the human player has said that he will crush the world then the others listen
	if (g.fResign || ! g.Options.fDiplomacy) {
		setResignDiplomacy();
	}

	//doExplorePhase();
	skipDisabledAIScenarioCityRefresh();
	arsonistPhase();
#if 0	// oldHero
	scanForRuins();
#endif	// oldHero
	////formStacks();
#if 0	// temperary out for new design
	//if (! g_currentPlayer) {
		tryToFormAnGradeStack();
		doAGradePhase();
	//}
#endif
	// this is the old hero stuff
	//doHeroQuest();
	// this is the new 'A' grade stack stuff
	runAIStackManagementPhase();
	doExplorePhase();

	//carryOutHardQuest();

	// makes sure that all cities have their correct status
	//ccSetPercent(10);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(1);
	recalcMap();
	determineCityStatus(TRUE);
	// calculates current armies/heros/cities and that sort of thing
	//ccSetPercent(20);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	doCurrentAIEvaluation(FALSE);
	skipDisabledAIArmyDiagnostics(2);
	// all armies MUST have an aiCity value so that they can be 'tied' down
	//ccSetPercent(25);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(3);
	assignCityToNullTaskArmies();
	// move any armies which are currently moving to targets
	//ccSetPercent(30);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(4);
	moveCurrentArmies(FALSE);
	moveCurrentArmies(TRUE);
	// pick up the cities in the open and shift them - or leave them waiting
	//ccSetPercent(40);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(5);
	doInitialRescue();
	// look at the status of all cities
	//ccSetPercent(50);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(6);
	updateCityStatus();
	// redo the cities
	//ccSetPercent(55);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(7);
	cleanUpCityPhase();
	// now the attack city phase
	//ccSetPercent(60);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(8);
	rebalanceAICityAttackOrders();
	//ccSetPercent(65);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(9);
	attackPhase();
	//ccSetPercent(70);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(10);
	decrementAndCheckAttacks();
	//ccSetPercent(75);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(11);
	doAIVectoring();

	// do the neutral city scan
	//ccSetPercent(80);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(12);
	neutralCityScan();
	// set the production of all current cities
	//ccSetPercent(90);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(13);
	doProduction();
	// and finally let players know what you think of them
	skipDisabledAIArmyDiagnostics(14);
	setPlayerDiplomacy();
	buildACityPhase();
	skipDisabledAIArmyDiagnostics(15);
	//ccSetPercent(95);

	ccUpdateComputerTurnProgress(99);
}

/*------------------------------------------------------------*/
/* 	 aiPrintRoutine : 970102
*/
void aiPrintRoutine(void)
{
	//if (! tempStr[0]) return;

	printMatrixOnMap();

	//setupPrintMatrix(0, tempStr);
	//xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTTOPSHADOW);
	//xStringLBM(BM_OSBM, 100, 100, tempStr);
}

/*------------------------------------------------------------*/
/* 	allComputerGame : 970222
*/
static short allComputerGame(void)
{
	short pl, human = FALSE, computer = FALSE;

	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (g.Player[pl].nLevel == HUMAN) human = TRUE;
		else computer = TRUE;
	}
	return (computer && ! human);
}

/*------------------------------------------------------------*/
/* 	recalculateAIMatrix : 970301
*/
void recalculateAIMatrix(short p_andInit, short p_newGame)
{
	short k;

	if (p_newGame) 
		for (k=0; k<MAX_PLAYERS; k++) 
			g.AI_PD[k].initialised = FALSE;

	g_AIMatrix.matrixActive = NULL;
	if (p_andInit)
		initMapMatrix();
	//sprintf(tempStr, "Set AI Initialise andInit %d newGame %d\n", p_andInit, p_newGame);
	//debugMsg((0, tempStr));
}

/*------------------------------------------------------------*/
/* 	bugCatch : 970301
*/
void skipDisabledAIArmyDiagnostics(short p_num)
{
	//if (p_num != 15) {
	//	sprintf(tempStr, "%d-", p_num);
	//} else {
	//	sprintf(tempStr, "%d:\n", p_num);
	//}
	//short cy = 28;
	//sprintf(tempStr, "%d City %d %s is %d\n", p_num, cy, g.City[cy].szName,
	//	g.AI_PD[g_currentPlayer].cityStatus[cy]);
	//debugMsg((0, tempStr));
	return;

	// no current bugs to catch
	short ar;

	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].fUsed && g.Army[ar].bOwner == g_currentPlayer && g.Army[ar].nX < 0) {
			if (g.Army[ar].bOrderTo == -1) {
				sprintf(tempStr, "AI Illegal (Hero %d) Side %d Number %d Turn %d\n", 
					g.Army[ar].bType == AT_HERO, g_currentPlayer, p_num, gTurn.GetCurrentTurn());
				debugMsg((0, tempStr));
			}
		}
	}

}

#else

short g_currentPlayer = STORM_GIANT;
short g_aiPrintOut = FALSE;
AI_Current_Player_Data g_AI_CPD;
//AI_Player_Data g_AI_PD[MAX_PLAYERS];	// this need going globalO
AILinkData g_AIMatrix;
xBOOL g_BailOut;

char tempStr[80];

static void doAiTurn			(void);
static short allComputerGame	(void);

#define RJK_ALLCOMPUTERSAVE FALSE

// Used numbers
//  1:  human based complete AI turn
//  2:  sets the player data for this turn
//  3:  continues to move (neutral only for the moment) armies
//  4:	update hidden city status
// 	5:	neutral (& search phase)
//  6:  initial rescue routines
//  7:  clean city phase
//  8:  calculate the diplomatic index against others
//  9:	do the map matrix
// 11:  clear the AI printout
// 12:  print out city status
// 
/*------------------------------------------------------------*/
/* 	runComputerPlayerTurnWithDiagnostics : 961121
*/
void runComputerPlayerTurnWithDiagnostics(short p_do)
{
	short aiNum = p_do ? p_do - xk_K_F1 + 1 : 1;

	g_BailOut = FALSE;
	g_aiPrintOut = p_do ? TRUE : FALSE;
	g_currentPlayer = g.nThisPlayer;

	if (gWar3Script.fAiOnly && gWar3Script.nAiTurns > 0 && gTurn.GetCurrentTurn() >= gWar3Script.nAiTurns) {
		ExitProcess(0);
	}
	if (gTurn.GetCurrentTurn() == 1 && g.Player[g_currentPlayer].fExposedMap && g.fCampaign) {
		exposeMap(g_currentPlayer);
	}
	// setup this turns armies characteristics
	classifyAIProductionTypes();
	clearAIBuiltThisTurnFlag();

	//if (g_currentPlayer == 7)
	//	exposeMap(g_currentPlayer);

	if (! p_do) {
		//if (g_currentPlayer != 1) return;
		//return;

#if RJK_ALLCOMPUTERSAVE
		//sprintf(tempStr, "Side %d AllComputer %d", g_currentPlayer, allComputerGame());
		//debugMsg((0, tempStr));

		if (allComputerGame()) {
			sprintf(gSaveGame.szName, "ComputerAI");
			g.Player[g_currentPlayer].nLevel = HUMAN;
			gTurn.RestoreNetworkTurnOrder(g_currentPlayer);
			gTurn.SetLock(FALSE);
			xUpdateActiveControlStates();
			doFastSave();
			g.Player[g_currentPlayer].nLevel = WARLORD;
			gTurn.SetLock(TRUE);
		}
#endif
		doAiTurn();
		//g.nThisPlayer = g_currentPlayer;
		//g.nViewingPlayer = g_currentPlayer;
		if (gCurrent[g_currentPlayer].nArmy)
			ccDeselectCurrentGroup(g_currentPlayer);
		return;
	}
	// this is only needed for testing purposes
	if (p_do) g.Player[g_currentPlayer].nLevel = WARLORD;
	setNoHiddenEffect(TRUE);

	if (aiNum >= 10) aiNum++;

	if (aiNum == 9) {
		//sprintf(tempStr, "Player %d Resigned %s", g.nResignSide, g.fResign ? "Yes" : "Nope");
		//setupPrintMatrix(4, tempStr);
		//initMapMatrix();
		compareMultiplayerSaveStateForDebugging();
		setNoHiddenEffect(FALSE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		return;
	}
	if (aiNum == 11) {
		clearPrintMatrix();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 2) {
		doCurrentAIEvaluation(TRUE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	} else {
		doCurrentAIEvaluation(FALSE);
		assignCityToNullTaskArmies();
	}


	// *******************************************************
	// after this point the underlying matrices MUST be active
	if (! g_AIMatrix.matrixActive) {
		//sprintf(tempStr, "Do matrix calculation");
		//setupPrintMatrix(0, tempStr);
		//printWaitOrEvent(2000);
		initMapMatrix();
	}
	setNoHiddenEffect(TRUE);

	if (aiNum == 1) {
		g_aiPrintOut = FALSE;

		doAiTurn();
		setNoHiddenEffect(FALSE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		return;
	}
	if (aiNum == 3) {
		// clear the map
		//g.Player[g_currentPlayer].nLevel = HUMAN;
		moveCurrentArmies(FALSE);
		moveCurrentArmies(TRUE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 4) {
		exposeMap(g_currentPlayer);
		//buildACityPhase();
		//isAGradePossible();
		//doHeroQuest();
		//doAIVectoring();
		//setPlayerDiplomacy();
		//decrementAndCheckAttacks();
		//doAIVectoring();
		//currentAttackStatus();
		
		//updateCityStatus();
		//updateHiddenStatus();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 5) {
		//testCityLink();

		doExplorePhase();
		//tryToFormAnGradeStack();
		//scanForRuins();
		//carryOutHardQuest();
		//currentAttackStatus();
		//neutralCityScan();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 6) {
		//doAGradePhase();
		doInitialRescue();
		//attackPhase();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 7) {
		evaluateAGradeTask();
		//cleanUpCityPhase();
		//doProduction();
		setNoHiddenEffect(FALSE);
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		return;
	}
	if (aiNum == 8) {
		//chooseAGradeTask(NULL, NULL);
#if 1
		calculateHateIndex(g_currentPlayer, TRUE);
		//setPlayerDiplomacy();
		// and print the results out
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Diplomacy Values",
			g.Diplomacy[g_currentPlayer].nHateIndex[0], g.Diplomacy[g_currentPlayer].nHateIndex[1],
			g.Diplomacy[g_currentPlayer].nHateIndex[2], g.Diplomacy[g_currentPlayer].nHateIndex[3],
			g.Diplomacy[g_currentPlayer].nHateIndex[4], g.Diplomacy[g_currentPlayer].nHateIndex[5],
			g.Diplomacy[g_currentPlayer].nHateIndex[6], g.Diplomacy[g_currentPlayer].nHateIndex[7]);
		setupPrintMatrix(0, tempStr);
#endif
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}
	if (aiNum == 12) {
		printCityStatus();
		if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
		setNoHiddenEffect(FALSE);
		return;
	}

	sprintf(tempStr, "In AI Routines keystroke %d", aiNum);
	setupPrintMatrix(0, tempStr);
	setupPrintMatrix(1, "Test Line 1");
	setupPrintMatrix(2, "Test Line 2");
	setupPrintMatrix(3, "Test Line 3");
	setupPrintMatrix(4, "Test Line 4");
	setupPrintMatrix(5, "Test Line 5");
	setupPrintMatrix(6, "Test Line 6");
	setupPrintMatrix(7, "Test Line 7");
	setupPrintMatrix(8, "Test Line 8");
	setupPrintMatrix(9, "Test Line 9");
	setupPrintMatrix(10, "Test Line 10");
	if (p_do) g.Player[g_currentPlayer].nLevel = HUMAN;
	setNoHiddenEffect(FALSE);
}

/*------------------------------------------------------------*/
/* 	 doAiTurn : 970129
*/
static void doAiTurn(void)
{

	short waitOn = FALSE;

	ccUpdateComputerTurnProgress(0);

	if (! g_AIMatrix.matrixActive) {
		initMapMatrix();
	}
	sprintf(tempStr, "Real AI Player this %d view %d", g.nThisPlayer, g.nViewingPlayer);
	setupPrintMatrix(0, tempStr);
	printWaitOrEvent(2000);
	g_currentPlayer = g.nThisPlayer;

	// if the human player has said that he will crush the world then the others listen
	if (g.fResign || ! g.Options.fDiplomacy) {
		setResignDiplomacy();
	}

	doExplorePhase();
	skipDisabledAIScenarioCityRefresh();
	arsonistPhase();
	scanForRuins();
	//if (! g_currentPlayer) {
		tryToFormAnGradeStack();
		doAGradePhase();
	//}
	doHeroQuest();
	carryOutHardQuest();

	// makes sure that all cities have their correct status
	//ccSetPercent(10);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(1);
	recalcMap();
	determineCityStatus(TRUE);
	// calculates current armies/heros/cities and that sort of thing
	//ccSetPercent(20);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	doCurrentAIEvaluation(FALSE);
	skipDisabledAIArmyDiagnostics(2);
	// all armies MUST have an aiCity value so that they can be 'tied' down
	//ccSetPercent(25);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(3);
	assignCityToNullTaskArmies();
	// move any armies which are currently moving to targets
	//ccSetPercent(30);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(4);
	moveCurrentArmies(FALSE);
	moveCurrentArmies(TRUE);
	// pick up the cities in the open and shift them - or leave them waiting
	//ccSetPercent(40);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(5);
	doInitialRescue();
	// look at the status of all cities
	//ccSetPercent(50);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(6);
	updateCityStatus();
	// redo the cities
	//ccSetPercent(55);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(7);
	cleanUpCityPhase();
	// now the attack city phase
	//ccSetPercent(60);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(8);
	rebalanceAICityAttackOrders();
	//ccSetPercent(65);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(9);
	attackPhase();
	//ccSetPercent(70);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(10);
	decrementAndCheckAttacks();
	//ccSetPercent(75);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(11);
	doAIVectoring();

	// do the neutral city scan
	//ccSetPercent(80);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(12);
	neutralCityScan();
	// set the production of all current cities
	//ccSetPercent(90);
	if (waitOn) gTimer.xWaitOrEvent(2000);
	skipDisabledAIArmyDiagnostics(13);
	doProduction();
	// and finally let players know what you think of them
	skipDisabledAIArmyDiagnostics(14);
	setPlayerDiplomacy();
	buildACityPhase();
	skipDisabledAIArmyDiagnostics(15);
	//ccSetPercent(95);

	ccUpdateComputerTurnProgress(99);
}

/*------------------------------------------------------------*/
/* 	 aiPrintRoutine : 970102
*/
void aiPrintRoutine(void)
{
	//if (! tempStr[0]) return;

	printMatrixOnMap();

	//setupPrintMatrix(0, tempStr);
	//xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTTOPSHADOW);
	//xStringLBM(BM_OSBM, 100, 100, tempStr);
}

/*------------------------------------------------------------*/
/* 	allComputerGame : 970222
*/
static short allComputerGame(void)
{
	short pl, human = FALSE, computer = FALSE;

	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (g.Player[pl].nLevel == HUMAN) human = TRUE;
		else computer = TRUE;
	}
	return (computer && ! human);
}

/*------------------------------------------------------------*/
/* 	recalculateAIMatrix : 970301
*/
void recalculateAIMatrix(short p_andInit, short p_newGame)
{
	short k;

	if (p_newGame) 
		for (k=0; k<MAX_PLAYERS; k++) 
			g.AI_PD[k].initialised = FALSE;

	g_AIMatrix.matrixActive = NULL;
	if (p_andInit)
		initMapMatrix();
	//sprintf(tempStr, "Set AI Initialise andInit %d newGame %d\n", p_andInit, p_newGame);
	//debugMsg((0, tempStr));
}

/*------------------------------------------------------------*/
/* 	skipDisabledAIArmyDiagnostics : 970301
*/
void skipDisabledAIArmyDiagnostics(short p_num)
{
	//if (p_num != 15) {
	//	sprintf(tempStr, "%d-", p_num);
	//} else {
	//	sprintf(tempStr, "%d:\n", p_num);
	//}
	//short cy = 28;
	//sprintf(tempStr, "%d City %d %s is %d\n", p_num, cy, g.City[cy].szName,
	//	g.AI_PD[g_currentPlayer].cityStatus[cy]);
	//debugMsg((0, tempStr));
	return;

	// no current bugs to catch
	short ar;

	for (ar=1; ar<g.nMaxArmies; ar++) {
		if (g.Army[ar].fUsed && g.Army[ar].bOwner == g_currentPlayer && g.Army[ar].nX < 0) {
			if (g.Army[ar].bOrderTo == -1) {
				sprintf(tempStr, "AI Illegal (Hero %d) Side %d Number %d Turn %d\n", 
					g.Army[ar].bType == AT_HERO, g_currentPlayer, p_num, gTurn.GetCurrentTurn());
				debugMsg((0, tempStr));
			}
		}
	}

}

#endif

// end of AI.CPP