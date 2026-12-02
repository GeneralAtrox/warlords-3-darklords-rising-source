/*-----------------------[ WARLORDS III ]-----------------------
AIDIP.CPP	970103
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
#include "game/rules/turn_processing.h"

#define MAX_DIP_VALUES			20

#define DIP_CITY_CONNECT		 0	// +1  / city
#define DIP_CITY_EXPIRED		 1	// +4  / city
#define DIP_AT_WAR				 2	// +10 
#define DIP_ALLIED				 3	// -100
#define DIP_OFFERS_ALLIED		 4 	// -5
#define DIP_WAR_WITH_ALLY		 5	// +5  / ally
#define DIP_ALLY_WITH_ALLY		 6	// -5  / ally
#define DIP_TREACHERY_ALLIED	 7	// +10 / treachery
#define DIP_TREACHERY_PEACE		 8	// +5  / treachery
#define DIP_TREACHERY_WAR		 9	// +1  / treachery
#define DIP_LOOT				10	// +1  / 100 gp's	(# of gp's to get -1 on index)
#define DIP_HAS_MY_CITY			11	// +5  / city
#define DIP_HAS_ALLY_CITY		12  // +2  / city
#define DIP_I_HAVE_THEIR_CY		13	// +5  / city
#define DIP_HAS_RAZED_ALLY		14	// +5  / city
#define DIP_HAS_RAZED_ENEMY		15	// +20 / city
#define DIP_HAS_MORE_HEROS		16	// +5  / excess hero
#define DIP_HAS_MORE_ARMIES		17	// +1  / 5 armies
#define DIP_IATG_MY_CITY		18	// +10 / city
#define DIP_IATG_COMPTUER_CITY	19	// -5  / city towards computer player	

static short l_aiValues[MAX_PLAYERS][MAX_DIP_VALUES] = {
	//0   1   2    3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18   19
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 0
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 1
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 2
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 3
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 4
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 5
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 6
	{ 1,  4, 10, -100, -5,  5, -5, 10,  5,  1,  50,  5,  2,  5,  5, 20,  5,  1, 20, -10},	// 7
};

static short l_line;
static void setKingOfTheHillDiplomacy	(void);
static void setFortressDiplomacy	(void);

/*------------------------------------------------------------*/
/* 	calculateHateIndex : 970213
*/
void calculateHateIndex(short p_player, short p_aiTestPrintOut)
{
	short k, cy, lcy, pl, number, hatred[MAX_PLAYERS], temp[MAX_PLAYERS];

	l_line = 2;
	clearPrintMatrix();

	for (k=MAX_PLAYERS; k--;) hatred[k] = 0;

	// first +1 / city that any of mine connects to
	// this is basically to establish initial positions
	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if (g.City[cy].bOwner != p_player) continue;

		// get cities linked to this city
		for (k=MAX_LINKS; k--;) {
			if ((lcy = g_AIMatrix.link[cy][k].linkCity) == MAX_CITIES) continue;
			if (g.City[lcy].bOwner == NO_OWNER) continue;
			if (g.City[lcy].bOwner == p_player) continue;
			// is this city observed
			if (! isCityObserved(lcy, p_player)) continue;

			hatred[g.City[lcy].bOwner] += l_aiValues[p_player][DIP_CITY_CONNECT];
		}
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Cities",
			hatred[0], hatred[1], hatred[2], hatred[3],
			hatred[4], hatred[5], hatred[6], hatred[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}

	// Any player (other than myself) owning a city of an 'expired' player +4 / city
	// using AI neutral city grab to establish ownership
	for (cy=0;cy<g.nMaxCities;cy++) {
		short tagged, owner;

		if (g.City[cy].bLevel == 0) continue;
		if ((tagged = g_AIMatrix.claimNeutral[cy]) == NO_OWNER) continue;
		if (g.Player[tagged].fAlive) continue;
		if ((owner = g.City[cy].bOwner) == p_player) continue;
		if (owner == NO_OWNER) continue;
		// this city must be observed
		if (! isCityObserved(cy, p_player)) continue;

		hatred[owner] += l_aiValues[p_player][DIP_CITY_EXPIRED];
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : expired",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}

	// Diplomatic standings affecting hatred
	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == p_player) continue;

		// WAR + 10 - PEACE NA - ALLIED -10
		switch (g.Diplomacy[pl].bStanding[p_player]) {
			case WAR:
				hatred[pl] += l_aiValues[p_player][DIP_AT_WAR]; 
				break;
			case ALLIED:
				hatred[pl] += l_aiValues[p_player][DIP_ALLIED]; 
				break;
		}
		// offer of allied -5
		if (g.Diplomacy[pl].bMyOffer[p_player] == ALLIED)		
			hatred[pl] += l_aiValues[p_player][DIP_OFFERS_ALLIED]; 

		// if I am ALLIED to a player then others get bonuses/hatred based on their attitude
		// WAR +5 or ALLIED -5
		for (short plc=0; plc<MAX_PLAYERS; plc++) {
			if (! g.Player[plc].fAlive) continue;
			if (plc == pl || plc == p_player) continue;
			if (g.Diplomacy[p_player].bStanding[plc] != ALLIED) continue;

			switch (g.Diplomacy[pl].bStanding[plc]) {
				case WAR:
					hatred[pl] += l_aiValues[p_player][DIP_WAR_WITH_ALLY]; 
					break;
				case ALLIED:
					hatred[pl] += l_aiValues[p_player][DIP_ALLY_WITH_ALLY]; 
					break;
			}
		}
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Diplomatic linked",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}


	// Treachery  - recorded in database
	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == p_player) continue;
		if (! (number = g.AI_PD[pl].treachery[p_player])) continue;
		// has player pl committed treachery against me +10/treachery
		hatred[pl] += (number * l_aiValues[p_player][DIP_TREACHERY_ALLIED]);
	}
	// now treachery against others
	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == p_player) continue;

		for (short plc=0; plc<MAX_PLAYERS; plc++) {
			if (! g.Player[plc].fAlive) continue;
			if (plc == pl || plc == p_player) continue;
			if (! (number = g.AI_PD[pl].treachery[plc])) continue;

			switch (g.Diplomacy[p_player].bStanding[plc]) {
				case ALLIED:
					hatred[pl] += (number * l_aiValues[p_player][DIP_TREACHERY_ALLIED]);
					break;
				case PEACE:
					hatred[pl] += (number * l_aiValues[p_player][DIP_TREACHERY_PEACE]);
					break;
				case WAR:
					hatred[pl] += (number * l_aiValues[p_player][DIP_TREACHERY_WAR]);
					break;
			}
		}
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Treachery",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}

	// now for the 'loot' adjustment
	for (pl=0; pl<MAX_PLAYERS; pl++) {
		short goldEffect;

		if (! g.Player[pl].fAlive) continue;
		if (pl == p_player) continue;

		if (! (number = g.AI_PD[pl].gold[p_player])) continue;
		if (! l_aiValues[p_player][DIP_LOOT]) continue;

		// SCREW_POINT - knights are suckers for a little gold
		goldEffect = l_aiValues[p_player][DIP_LOOT];
		if (g.Player[p_player].nLevel == KNIGHT) {
			goldEffect = goldEffect/4 + 1;
		}

		// NOTE: this is the only -ve value as others are in the database
		// gold is stored as the amount to bring value down by -1
		hatred[pl] -= (number / goldEffect);
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Loot",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}

	// check each city to see who 'owns' it and allocate hatred
	for (cy=0;cy<g.nMaxCities;cy++) {
		short assignedOwner, currentOwner;

		if (g.City[cy].bLevel == 0) continue;

		assignedOwner = g_AIMatrix.claimNeutral[cy];

		if ((currentOwner = g.City[cy].bOwner) == p_player) {
			// If I have their city then they will hate me so I should hate them - logical
			if (assignedOwner != NO_OWNER && assignedOwner != p_player)
				hatred[assignedOwner] += l_aiValues[p_player][DIP_I_HAVE_THEIR_CY];
			continue;
		}
		if (currentOwner == NO_OWNER) continue;
		if (assignedOwner == NO_OWNER) continue;

		if (assignedOwner == p_player) {
			hatred[currentOwner] += l_aiValues[p_player][DIP_HAS_MY_CITY];
			//sprintf(tempStr, "#1 player %d", currentOwner);
			//setupPrintMatrix(l_line++, tempStr);
		} else if (g.Diplomacy[p_player].bStanding[assignedOwner] == ALLIED) {
			hatred[currentOwner] += l_aiValues[p_player][DIP_HAS_ALLY_CITY];
			//sprintf(tempStr, "#2 player %d", currentOwner);
			//setupPrintMatrix(l_line++, tempStr);
		}
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Owned Cities %d %d %d",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7],
			l_aiValues[p_player][DIP_HAS_MY_CITY], l_aiValues[p_player][DIP_HAS_ALLY_CITY],
			l_aiValues[p_player][DIP_I_HAVE_THEIR_CY]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}

	// how do we view players that raze cities
	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == p_player) continue;

		if (! (number = g.AI_PD[pl].razed)) continue;

		if (g.Diplomacy[p_player].bStanding[pl] == ALLIED) 
			hatred[pl] += (number * l_aiValues[p_player][DIP_HAS_RAZED_ALLY]);
		else 
			hatred[pl] += (number * l_aiValues[p_player][DIP_HAS_RAZED_ENEMY]);
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Razed hatred",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}

	// now lets analyse heros and armies compared to my number
	short myHeros = 0, myArmies = 0, theirHeros, theirArmies;

	for (short ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != p_player) continue;
		if (g.Army[ar].bType == AT_HERO) myHeros++;
		else 							 myArmies++;
	}

	for (pl=0; pl<MAX_PLAYERS; pl++) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == p_player) continue;

		theirHeros = theirArmies = 0;
		for (short ar=g.nMaxArmies;ar--;) {
			if (! g.Army[ar].fUsed) continue;
			if (g.Army[ar].bOwner != p_player) continue;
			if (g.Army[ar].bType == AT_HERO) theirHeros++;
			else 							 theirArmies++;
		}
		if ((number = myHeros - theirHeros) > 0)
			hatred[pl] += (number * l_aiValues[p_player][DIP_HAS_MORE_HEROS]);
		if ((number = myArmies - theirArmies) > 0)
			hatred[pl] += ((number/5) * l_aiValues[p_player][DIP_HAS_MORE_HEROS]);
	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Heros / Armies",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}

	// and the adjustments for the 'I am the Greatest' option
	if (g.Options.fIAmTheGreatest) {
		for (cy=0;cy<g.nMaxCities;cy++) {
			short owner, currentOwner;

			if (g.City[cy].bLevel == 0) continue;
			if ((currentOwner = g.City[cy].bOwner) == NO_OWNER) continue;
			if ((owner = g_AIMatrix.claimNeutral[cy]) == NO_OWNER) continue;


			if (g.Player[currentOwner].nLevel == HUMAN && owner == p_player && g.Player[owner].nLevel != HUMAN)
				hatred[currentOwner] += l_aiValues[p_player][DIP_IATG_MY_CITY];
			if (g.Player[currentOwner].nLevel != HUMAN && g.Player[owner].fAlive && g.Player[owner].nLevel == HUMAN)
				hatred[currentOwner] += l_aiValues[p_player][DIP_IATG_COMPTUER_CITY];
		}
		if (p_aiTestPrintOut) {
			sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : I am the Greatest",
				hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
				hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
			setupPrintMatrix(l_line++, tempStr);
			for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
		}
	}
	// XSCF - Permanent Bias is done at setup time (once only)
	// It is dependant upon the scenario
	// It is more prevalent in campaign games,
	// But it can be used in any scenario
	// You can twiddle the values in LOAD.CPP
	//	short test[MAX_PLAYERS];
	for (k=MAX_PLAYERS; k--;)  {

		hatred[k] += g.Diplomacy[p_player].nPermanentBias[k];
		//test[k] = g.Diplomacy[p_player].nPermanentBias[k];

	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : Permanent Bias",
			hatred[0]-temp[0], hatred[1]-temp[1], hatred[2]-temp[2], hatred[3]-temp[3],
			hatred[4]-temp[4], hatred[5]-temp[5], hatred[6]-temp[6], hatred[7]-temp[7]);
		setupPrintMatrix(l_line++, tempStr);
		for (k=MAX_PLAYERS; k--;) temp[k] = hatred[k];
	}
	// and place the results into the global database for access
	for (k=MAX_PLAYERS; k--;)  {
		hatred[k] = max(  0, hatred[k]);
		hatred[k] = min(100, hatred[k]);
		//g.Diplomacy[p_player].nHateIndex[k] = hatred[k];  
		g.Diplomacy[k].nHateIndex[p_player] = hatred[k];  
		//debugMsg((0, "*** For side %d -> side %d, dip %d [%d]\n", 
		//	k, p_player, g.Diplomacy[p_player].nHateIndex[k],
		//	g.Diplomacy[k].nHateIndex[p_player]));

	}
	if (p_aiTestPrintOut) {
		sprintf(tempStr, "%2d * %2d * %2d * %2d * %2d * %2d * %2d * %2d : TOTAL",
			hatred[0], hatred[1], hatred[2], hatred[3],
			hatred[4], hatred[5], hatred[6], hatred[7]);
		setupPrintMatrix(++l_line, tempStr);
	}
}

/*------------------------------------------------------------*/
/* 	recordDiplomaticIncidence : 970213
*/
void recordDiplomaticIncidence(short p_type, short p_byPlayer, short p_toPlayer, short p_value)
{
	switch(p_type) {
		case RECORD_DIP_TREACHERY:
			g.AI_PD[p_byPlayer].treachery[p_toPlayer]++;
			break;
		case RECORD_DIP_LOOT:
			if (g.AI_PD[p_byPlayer].gold[p_toPlayer] > 64000) break;
			g.AI_PD[p_byPlayer].gold[p_toPlayer] += p_value;
			//sprintf(tempStr, "Player %d gives Player %d %d gps Total %d\n", 
			//	p_byPlayer, p_toPlayer, p_value, g.AI_PD[p_byPlayer].gold[p_toPlayer]);
			//debugMsg((0, tempStr));
			break;
		case RECORD_DIP_RAZED:
			//sprintf(tempStr, "Turn %2d, Raze penalty recorded against %d\n",
			//	gTurn.GetCurrentTurn(), p_byPlayer);
			//debugMsg((0, tempStr));
			g.AI_PD[p_byPlayer].razed++;
			break;
	}
}

/*------------------------------------------------------------*/
/* 	mostHatedPlayer : 970228
*/
short mostHatedPlayer(void)
{
	short pl, dice, rndValue, enemy = -1, value = 0;

	calculateHateIndex(g_currentPlayer, FALSE);

	for (pl=MAX_PLAYERS; pl--;)  {
		if (! g.Player[pl].fAlive) continue;
		if (pl == g_currentPlayer) continue;
		if (g.Diplomacy[pl].bStanding[g_currentPlayer] == ALLIED) continue;

		dice = xDice(1, 100, 0);
		if (g.Diplomacy[g_currentPlayer].nHateIndex[pl] > value) {
			value = g.Diplomacy[g_currentPlayer].nHateIndex[pl];
			enemy = pl;
			rndValue = dice;
		} else if (g.Diplomacy[g_currentPlayer].nHateIndex[pl] == value && dice > rndValue) {
			enemy = pl;
			rndValue = dice;
		}
	}
	return enemy;
}

/*------------------------------------------------------------*/
/* 	setPlayerDiplomacy : 970302
*/
void setPlayerDiplomacy(void)
{
	short cy, pl, targetCy, targetOwner, status, atWar[MAX_PLAYERS];
	short neutralNum, ownedNumber[MAX_PLAYERS], currentOwner, enemy;

#ifdef WARLORDS_3_DELUXE
	if (g.nVictoryConditions == VIC_KINGOFTHEHILL && g.nKingCity >= 0) {
		if (g.City[g.nKingCity].bLevel > 0 && g.City[g.nKingCity].bOwner != NO_OWNER) {
			setKingOfTheHillDiplomacy();
			return;
		}
	} else if (g.nVictoryConditions == VIC_FORTRESS) {
		setFortressDiplomacy();
		return;
	}
#endif

	// calculateHateIndex(g_currentPlayer, FALSE);
	// this is calculated in mostHated....
	enemy = mostHatedPlayer();

	if (! g.Options.fDiplomacy) return;
	// there is no diplomacy until turn 3 - treachory only is allowed

	neutralNum = 0;
	for (pl=MAX_PLAYERS; pl--;) {
		atWar[pl] = FALSE;
		ownedNumber[pl] = 0;
		if (g.Diplomacy[g_currentPlayer].bStanding[pl] == WAR && pl == enemy)
			atWar[pl] = TRUE;
	}
	// work out some numbers
	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if ((currentOwner = g.City[cy].bOwner) == NO_OWNER) {
			neutralNum++;
			continue;
		}
		ownedNumber[currentOwner] += 1;
	}


	l_line = 2;
	clearPrintMatrix();

	if (gTurn.GetCurrentTurn() >= 3) {
		for (cy=g.nMaxCities; cy--;) {
			if (g.City[cy].bOwner != g_currentPlayer) continue;
			if (g.City[cy].bLevel == 0) continue;

			status = g.AI_PD[g_currentPlayer].cityStatus[cy];
			if (status < CYS_ATTACK || status > CYS_VERY_FAST_ATTACK) continue; 

			targetCy = g.AI_PD[g_currentPlayer].cityAttack[cy];
			if (g.City[targetCy].bLevel == 0) continue;
			targetOwner = g.City[targetCy].bOwner;
			// just in case a slipup occurs
			if (targetOwner == NO_OWNER) continue;
			atWar[targetOwner] = TRUE;
		}

		for (pl=MAX_PLAYERS; pl--;) {
			short dice, peaceOk;

			if (! g.Player[pl].fAlive) continue;
			if (pl == g_currentPlayer) continue;

			if (g.Diplomacy[g_currentPlayer].nPermanentBias[pl] > 0) 
				peaceOk = FALSE;
			else 
				peaceOk = TRUE;

			sprintf(tempStr, "Diplomacy Player %d atWar (%d) Allied %d",
				pl, atWar[pl], g.Diplomacy[g_currentPlayer].bStanding[pl] == ALLIED);
			setupPrintMatrix(++l_line, tempStr);

			if (! atWar[pl] && g.Diplomacy[g_currentPlayer].bStanding[pl] == ALLIED) continue;

			// there is only a 25% of declaring peace unless WARLORDS involved
			if (g.Player[g_currentPlayer].nLevel == WARLORD && g.Player[pl].nLevel == WARLORD)
				 dice = 0;
			else dice = xDice(1, 4, -1);
			if (atWar[pl])	 {
				setDiplomacyOffer(pl, WAR);
			} else if (! dice && peaceOk) setDiplomacyOffer(pl, PEACE);
		}

		// Declare WAR on players, not ALLIES, who have 2 or less cities if you have 8 or
		// more and there are 2 or less neutrals
		if (neutralNum <= 2 && ownedNumber[g_currentPlayer] >= 8) {
			for (pl=MAX_PLAYERS; pl--;) {
				if (! g.Player[pl].fAlive) continue;
				if (pl == g_currentPlayer) continue;
				if (g.Diplomacy[g_currentPlayer].bStanding[pl] == ALLIED) continue;

				if (ownedNumber[pl] <= 2) setDiplomacyOffer(pl, WAR);
			}
		}
	}

	// Do we autodeclare WAR or offer Alliance due to initial values
	// if your hatred index has exceeded 30+ then WAR automatic
	// if you have achieved a negative index then ALLIED ok
	for (pl=MAX_PLAYERS; pl--;) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == g_currentPlayer) continue;

		if (! g.Diplomacy[g_currentPlayer].nPermanentBias[pl]) continue;

		sprintf(tempStr, "Permanent Diplomacy Player %d bias %d hatred %d",
			pl, g.Diplomacy[g_currentPlayer].nPermanentBias[pl],
			g.Diplomacy[g_currentPlayer].nHateIndex[pl]);
		setupPrintMatrix(++l_line, tempStr);

		if (g.Diplomacy[g_currentPlayer].nPermanentBias[pl] < 0) {
			if (! g.Diplomacy[g_currentPlayer].nHateIndex[pl] && ! atWar[pl]) 
				setDiplomacyOffer(pl, ALLIED);
		} else {
			if (g.Diplomacy[g_currentPlayer].nHateIndex[pl] >= 30) 
				setDiplomacyOffer(pl, WAR);
		}
	}
}

/*------------------------------------------------------------*/
/* 	setResignDiplomacy : 970530
*/
void setResignDiplomacy(void)
{
	short pl;

	// to stop rjk ai interference
	if (g.Player[g_currentPlayer].nLevel == HUMAN) return;

	for (pl=MAX_PLAYERS; pl--;) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == g_currentPlayer) continue;

		//if (g.fResign || ! g.Options.fDiplomacy) {
		if (g.Player[pl].nLevel == HUMAN) {
			if (g.fResign && g.Diplomacy[pl].bStanding[g_currentPlayer] == ALLIED) continue;
			if (g.Diplomacy[pl].bStanding[g_currentPlayer] == WAR) continue;
			setDiplomacyOffer(pl, WAR);
		} else {
			if (g.Diplomacy[pl].bStanding[g_currentPlayer] == ALLIED) continue;
			if (! g.fResign && g.Player[g_currentPlayer].nLevel != WARLORD) continue;
			setDiplomacyOffer(pl, ALLIED);
		}
	}
}


#ifdef WARLORDS_3_DELUXE

/*------------------------------------------------------------*/
/* 	setKingOfTheHillDiplomacy : 980203
*/
static void setKingOfTheHillDiplomacy(void)
{
	short pl, cy, owner, king = g.City[g.nKingCity].bOwner;
	short cityNum[MAX_PLAYERS];

	for (pl=MAX_PLAYERS; pl--;) 
		cityNum[pl] = 0;

	for (cy=0;cy<g.nMaxCities;cy++) {
		if (g.City[cy].bLevel == 0) continue;
		if ((owner = g.City[cy].bOwner) == NO_OWNER) continue;
		cityNum[owner]++;
	}

	if (king == g_currentPlayer) {
		// if I own the city then declare war on all others
		for (pl=MAX_PLAYERS; pl--;) {
			if (! g.Player[pl].fAlive) continue;
			if (pl == g_currentPlayer) continue;

			setDiplomacyOffer(pl, WAR);
			}
	} else {
		// declare war on owner and 'small' players (unless a 'small' player yourself
		for (pl=MAX_PLAYERS; pl--;) {
			if (! g.Player[pl].fAlive) continue;
			if (pl == g_currentPlayer) continue;

			if (pl == king)
				setDiplomacyOffer(pl, WAR);
			else if (cityNum[g_currentPlayer] > 8 && cityNum[pl] <= 4)
				setDiplomacyOffer(pl, WAR);
			else 
				setDiplomacyOffer(pl, PEACE);
			}
	}
}

/*------------------------------------------------------------*/
/* 	setFortressDiplomacy : 980203
*/
static void setFortressDiplomacy(void)
{
	short pl;

	// How can I hate you, let me count the ways
	for (pl=MAX_PLAYERS; pl--;) {
		if (! g.Player[pl].fAlive) continue;
		if (pl == g_currentPlayer) continue;

		setDiplomacyOffer(pl, WAR);
		}
}

#endif

// end of AIDIP.CPP