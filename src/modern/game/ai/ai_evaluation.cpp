/*-----------------------[ WARLORDS III ]-----------------------
AIEVAL.CPP	970103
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
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_evaluation.h"
#include "game/ai/ai_matrix.h"
#include "game/rules/turn_processing.h"

static void clearAIPlayerEvaluation	(void);
#if 0
typedef struct {
	// first the current state of the cities
	xBYTE myCities;						// # of my current cities
	xBYTE enemyCities;					// # of current enemy cities
	xBYTE neutralCities;				// # of current neutral cities
	xBYTE razedCities;					// # of current razed cities
	xBYTE peaceCities;					// # of enemy cities with 'peace' diplomacy
	xBYTE alliedCities;					// # of enemy cities with 'allied' diplomacy
	xBYTE warCities;					// # of enemy cities with 'war' diplomacy
	// and for saving information
	xBYTE herosAllowed;					// heros currently allowed
	xBYTE herosCurrent;					// heros currently owned (could be vectoring)
	xBYTE herosOnBoard;					// heros currently on board
	xBYTE flyArmies;					// fly 4+SP and fly
	xBYTE fastArmies;					// fast 4+SP and 16+MP
	xBYTE goodArmies;					// good 4+SP
	// search sub-section
	// quest sub-section
	// attack information
	xBYTE flyCities;					// 4+SP flyers
	xBYTE fastCities;					// 4+SP 16+MP armies
	xBYTE goodCities;					// 4+SP armies
	xBYTE attackCities;					// number of current attacks underway
	// building information about armies - the first 8
	// city information for this current turn
	xBYTE cityFlags[MAX_CITIES];		// city flags
	xBYTE cityAttack[MAX_CITIES];		// number of armies in 'attack' position
} AI_Current_Player_Data;				// ****** for current turn info only
#endif

static void displayAIEvaluationSummary	(void);

/*------------------------------------------------------------*/
/* 	doCurrentAIEvaluation : 970109
*/
void doCurrentAIEvaluation(short p_printout)
{
	short cy, ar;

	clearAIPlayerEvaluation();
	// lets calculate the status of the current on-board cities
	for (cy=0;cy<g.nMaxCities;cy++) {

		if (g.City[cy].bLevel == 0) {
			g_AI_CPD.razedCities++;
			continue;
		}
		if (g.City[cy].bOwner == NO_OWNER)
			g_AI_CPD.neutralCities++;
		else if (g.City[cy].bOwner == g_currentPlayer)
			g_AI_CPD.myCities++;
		else {
			g_AI_CPD.enemyCities++;
			// if they are allies (or at peace) then sub-divide them XTBD
			//xBYTE peaceCities;	// # of enemy cities with 'peace' diplomacy
			//xBYTE alliedCities;	// # of enemy cities with 'allied' diplomacy
			//xBYTE warCities;		// # of enemy cities with 'war' diplomacy
		}
		// and calculate the type of armies can be produced here
	//xBYTE flyCities;					// 4+SP flyers
	//xBYTE fastCities;					// 4+SP 16+MP armies
	//xBYTE goodCities;					// 4+SP armies
	}
	// count the number of heros on the board and the number allowed
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].bType != AT_HERO) {
			if (g.Army[ar].bStrength + 2*g.Army[ar].bHits >= 8) {
				short type   = g.Army[ar].bType;

				if (g.Army[ar].bMoveMax >= 16)
					g_AI_CPD.fastArmies++;
				if (g.ArmyData.Army[g_currentPlayer][type].bMoveBonus == TB_FLIER)
					g_AI_CPD.flyArmies++;
				g_AI_CPD.goodArmies++;
			}
			continue;
		}
		// these are heros only and do not count in the army mix
		g_AI_CPD.herosCurrent++;
		if (g.Army[ar].nX >= 0) 
			g_AI_CPD.herosOnBoard++;
	}

	if (p_printout)
		displayAIEvaluationSummary();
	//gSage.xSystemTask();
	//printWaitOrEvent(1);
}

/*------------------------------------------------------------*/
/* 	clearAIPlayerEvaluation : 970109
*/
static void clearAIPlayerEvaluation(void)
{
	AI_Current_Player_Data zPD = {0};

	g_AI_CPD = zPD;
}

/*------------------------------------------------------------*/
/* 	displayAIEvaluationSummary : 970109
*/
static void displayAIEvaluationSummary(void)
{
	short pnum = 0;

	sprintf(tempStr, "In AI Evaluation Routines for Side %d", g_currentPlayer);
	setupPrintMatrix(pnum++, tempStr);

	// cities
	sprintf(tempStr, "Cities mine %2d enemy %2d neutral %2d razed %2d", 
		g_AI_CPD.myCities, g_AI_CPD.enemyCities, g_AI_CPD.neutralCities, g_AI_CPD.razedCities);
	setupPrintMatrix(pnum++, tempStr);
	sprintf(tempStr, "Enemy peaceCities ** alliedCities ** warCities **", 
		g_AI_CPD.peaceCities, g_AI_CPD.alliedCities, g_AI_CPD.warCities);
	setupPrintMatrix(pnum++, tempStr);

	sprintf(tempStr, "Heros current %d on map %d allowed %d", 
		g_AI_CPD.herosCurrent, g_AI_CPD.herosOnBoard, g_AI_CPD.herosAllowed);
	setupPrintMatrix(pnum++, tempStr);
	sprintf(tempStr, "Armies flyingt %2d fast %2d good %2d", 
		g_AI_CPD.flyArmies, g_AI_CPD.fastArmies, g_AI_CPD.goodArmies);
	setupPrintMatrix(pnum++, tempStr);
	sprintf(tempStr, "End of evaluation");
	setupPrintMatrix(pnum++, tempStr);
}

/*------------------------------------------------------------*/
/* 	checkOutRazedCities : 970519
*/
void skipDisabledAIScenarioCityRefresh(void)
{
#if 0
	short cy, razed = 0;

	for (cy=0;cy<g.nMaxCities;cy++) {

		if (g.City[cy].bLevel == 0) 
			razed++;
		}
	// this is just the initialisation routine
	if (g_AIMatrix.scenarioCities == 0) {
		g_AIMatrix.scenarioCities = g.nMaxCities;
		g_AIMatrix.scenarioRazedCities = razed;
		return;
	}

	if (g_AIMatrix.scenarioRazedCities == razed) return;
	// close enough if good enough
	if (g_AIMatrix.scenarioRazedCities + 4 > razed) return;
	// ok the number of razed cities has risen and we should re-calculate the matrix
	g_AIMatrix.scenarioRazedCities = razed;
	sprintf(tempStr, "Turn %2d: Razed Cities %2d of %2d - Re-initialise\n", 
		gTurn.GetCurrentTurn(), razed, g.nMaxCities);
	debugMsg((0, tempStr));

	g_AIMatrix.matrixActive = NULL;
	initMapMatrix();
#endif
}

// end of AIEVAL.CPP