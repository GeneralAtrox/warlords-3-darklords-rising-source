/*-----------------------[ WARLORDS III ]-----------------------
AIFIRE.CPP	970513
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
#include "game/ai/ai_diplomacy.h"
#include "game/ai/ai_search.h"
#include "game/ai/ai_debug_display.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_city_razing.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/campaign/victory_dialog.h"
#include "game/ui/setup/options_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/ai/ai_status.h"

/*------------------------------------------------------------*/
/* 	amITheArsonist : 970513
*/
short amITheArsonist(void)
{
	return g.AI_PD[g_currentPlayer].arsonist;
}

/*------------------------------------------------------------*/
/* 	arsonistPhase : 970513
*/
void arsonistPhase(void)
{
	short k;

	// Wire out for the moment
	//return;

	// no razing allowed
	if (g.Options.bRazing == RAZE_NEVER) return;

	//// TEST: this is a test *************************************
	//if (! g_currentPlayer && ! g.AI_PD[g_currentPlayer].arsonist) {
	//	g.AI_PD[g_currentPlayer].arsonist = 1;
	//	return;
	//}

	// I am already the arsonist
	if (g.AI_PD[g_currentPlayer].arsonist) return;

	// it is possible for a human to be the arsonist if sides are changed
	for (k=0; k<MAX_PLAYERS; k++) {
		if (! g.Player[k].fAlive) continue;
		if (g.AI_PD[k].arsonist) return;
		}
	// there is no arsonist so do we make this person it
	if (xDice(1, 20, 0) == 1) {
		g.AI_PD[g_currentPlayer].arsonist = 1;
	}
}

/*------------------------------------------------------------*/
/* 	shouldRazeCapturedCity : 970513
*/
short shouldRazeCapturedCity(short p_cy, short p_aGrade)
{
	short k, lcy, cy, myCloseCities, cityPoints, myCities, enemyCloseCities;
	short pillage, dice = xDice(1, 20, 0);
	short pointLimit = 5;

	// wire out for the moment
	//return FALSE;
	if (g.Options.bRazing == RAZE_NEVER) return FALSE;

	// you are not the arsonist (or A grade stack)
	if (! g.AI_PD[g_currentPlayer].arsonist && ! p_aGrade) return FALSE;

	// A grades that are not arsonists get a -2 to the calculation
	cityPoints = g.AI_PD[g_currentPlayer].arsonist ? 0 : -2;

	// if this is the A grade stack then a bonus
	if (p_aGrade && g.City[p_cy].bOwner != NO_OWNER) cityPoints++;

	// let check the city - is gold < 200gp
	pillage = findPillageAmount(p_cy);
	if (pillage < 150) cityPoints++;

	// a low value city?
	//if (g.City[p_cy].bLevel == 1) cityPoints++;

	// distance to any of my other cities
	myCloseCities = 0;
	enemyCloseCities = 0;
	for (k=0; k<MAX_LINKS; k++) {
		short normOps, adjust;

		if ((lcy = g_AIMatrix.link[p_cy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[lcy].bLevel == 0) continue;

		normOps = g_AIMatrix.link[lcy][k].linkPt[LINK_NORMAL].ops;
		if (! normOps || normOps > 30) continue;

		adjust = (normOps < 15) ? 2 : 1;
		if (g.City[lcy].bOwner == g_currentPlayer) 
			myCloseCities += adjust;
		else if (g.City[lcy].bOwner == NO_OWNER)
			continue;
		else if (isHostileToCurrentAI(g.City[lcy].bOwner))
			enemyCloseCities += adjust;
	}
	// this could take the number into the negative
	cityPoints += enemyCloseCities - myCloseCities;

	// I have a lot of cities
	myCities = 0;
	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		myCities++;
	}
	if (myCities >  5) cityPoints++;
	if (myCities > 15) cityPoints++;
#if 0
	sprintf(tempStr, "Turn %2d Player %d [%d] Points A(%d):%d, Gold(%3d):%d Close(%d/%d):+%d Mine(%2d):%d BURN(%d) Dice(%d) %s\n",
		gTurn.GetCurrentTurn(), g_currentPlayer, g.AI_PD[g_currentPlayer].arsonist,
		p_aGrade, p_aGrade && g.City[p_cy].bOwner != NO_OWNER, 
		pillage, pillage < 150,
		myCloseCities, enemyCloseCities, enemyCloseCities - myCloseCities, 
		myCities, myCities > 5,
		! (g.AI_PD[g_currentPlayer].arsonist + cityPoints < pointLimit), dice,
		g.City[p_cy].szName);
	debugMsg((0, tempStr));
	//return TRUE;
#endif
	// and a chance to improve the arsonist level 20%
	if (g.AI_PD[g_currentPlayer].arsonist && g.AI_PD[g_currentPlayer].arsonist < 4 && dice == 1) {
		g.AI_PD[g_currentPlayer].arsonist++;
	}

	// 10% chance that no razing will be done
	if (dice >= 19) return FALSE;

	if (g.AI_PD[g_currentPlayer].arsonist + cityPoints < pointLimit) return FALSE;
	return TRUE;
}

// end of AIFIRE.CPP