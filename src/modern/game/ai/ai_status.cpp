/*-----------------------[ WARLORDS III ]-----------------------
AISTATUS.CPP	970226
---------------------------------------------------------------*/

#include "game/platform/game_pch.h" 
#include <math.h>
#include <conio.h>
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"

#include "game/platform/game_application.h"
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
#include "game/ai/ai_status.h"
#include "game/ai/ai_diplomacy.h"

char *g_status[] = {"NULL", "NEW", "SEARCH", "NEUTRAL", "LEAVE", "ACTIVE", 
	"FLYER", "SIEGE", "SCOUT", "FAST", "VFAST", "ATTACK", "FLY ATTACK", "QUEST ATTACK",
	"VERY FAST ATTACK",};
static short l_line;

/*------------------------------------------------------------*/
/* 	determineCityStatus : 970226
*/
void determineCityStatus(short p_update)
{
	short cy;

	// if a city is not owned => NULL else NEW or it's old value
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) {
			// check if we have lost this city
			if (g.AI_PD[g_currentPlayer].cityStatus[cy] != CYS_NULL)
				g.AI_PD[g_currentPlayer].lostCities++;
			g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_NULL;
			g.AI_PD[g_currentPlayer].cityTurns[cy] = 0;
			continue;
		}
		if (g.AI_PD[g_currentPlayer].cityStatus[cy] >= CYS_NEW) {
			if (p_update)
				g.AI_PD[g_currentPlayer].cityTurns[cy]++;
			continue;
		}
		// this is a new city
		g.AI_PD[g_currentPlayer].cityTurns[cy] = 0;
		g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_NEW;
	}
}

/*------------------------------------------------------------*/
/* 	printCityStatus : 970226
*/
void printCityStatus(void)
{
	short cy, status, ty, phase;
	short attackCities, neutralCities, searchCities, activeCities;

	// just in for the moment
	l_line = 1;
	//clearPrintMatrix();
	//determineNewAttackCity();
	//return;


	l_line = 1;
	clearPrintMatrix();
	determineCityStatus(FALSE);

	attackCities = neutralCities = searchCities = activeCities = 0;
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;

		status = g.AI_PD[g_currentPlayer].cityStatus[cy];
		if (status == CYS_NEUTRAL)											neutralCities++;
		else if (status == CYS_SEARCH)										searchCities++;
		else if (status >= CYS_ACTIVE && status <= CYS_VERY_FAST)			activeCities++;
		else if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	attackCities++; 
	}
	sprintf(tempStr, "Attack %d, Neutral %d, Search %d Active %d", 
		attackCities, neutralCities, searchCities, activeCities);
	setupPrintMatrix(l_line++, tempStr);

	for (phase=0; phase<2; phase++)
		for (cy=g.nMaxCities; cy--;) {
			if (g.City[cy].bOwner != g_currentPlayer) continue;
						
			if (g.AI_PD[g_currentPlayer].cityStatus[cy] > CYS_MAX_TYPES) continue;

			status = g.AI_PD[g_currentPlayer].cityStatus[cy];
			if (status >= CYS_ATTACK && status <= CYS_VERY_FAST_ATTACK)	{
				if (phase) continue;
				ty = g.AI_PD[g_currentPlayer].cityAttack[cy];
				sprintf(tempStr, "**STATUS** %d city %s [ %s ] -> %d %s [%d (%d, %d)] Count %d", 
					cy, g.City[cy].szName, g_status[g.AI_PD[g_currentPlayer].cityStatus[cy]],
					ty, g.City[ty].szName, g.City[ty].bOwner, g.City[ty].nX, g.City[ty].nY,
					g.AI_PD[g_currentPlayer].cityAttackCount[cy]);
			} else {
				if (! phase) continue;
				sprintf(tempStr, "**STATUS** %d city %s [ %s ]", 
					cy, g.City[cy].szName, g_status[g.AI_PD[g_currentPlayer].cityStatus[cy]]);
			}

			setupPrintMatrix(l_line++, tempStr);
		}
}

/*------------------------------------------------------------*/
/* 	isHostileToCurrentAI : 970226
*/
short isHostileToCurrentAI(short p_player)
{
	if (p_player == g_currentPlayer) return FALSE;

#ifdef WARLORDS_3_DELUXE
	if (g.nVictoryConditions == VIC_KINGOFTHEHILL && g.nKingCity >= 0 && g.City[g.nKingCity].bLevel > 0) {
		if (g.nKingCounter >= 2) {
			if (g.City[g.nKingCity].bOwner == p_player) return TRUE;
			else return FALSE;
		}
	}
#endif

	//if (! g.Options.fDiplomacy) return TRUE;
	if (p_player == NO_OWNER) return TRUE;
	if (g.Diplomacy[g_currentPlayer].bStanding[p_player] == WAR) return TRUE;
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	isCityAlreadyTargetedForAttack : 970226
*/
short isCityAlreadyTargetedForAttack(short p_thisCity)
{
	short cy;

	if (p_thisCity < 0 ) return TRUE;
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.AI_PD[g_currentPlayer].cityStatus[cy] != CYS_ATTACK) continue;
		if (g.AI_PD[g_currentPlayer].cityAttack[cy] == p_thisCity) return TRUE;
	}
	return FALSE;
}

// end of AISTATUS.CPP