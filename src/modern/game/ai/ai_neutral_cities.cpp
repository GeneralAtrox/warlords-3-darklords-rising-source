/*-----------------------[ WARLORDS III ]-----------------------
AINEUT.CPP	970103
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
#include "game/ai/ai_neutral_cities.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_movement.h"
#include "game/ai/ai_cleanup.h"
#include "game/ai/ai_search.h"
#include "game/ai/ai_status.h"
#include "game/ui/setup/options_dialog.h"
#include "game/rules/turn_processing.h"


#ifdef WARLORDS_3_DELUXE


//typedef struct {
//	AILink link[MAX_CITIES][MAX_LINKS];
//} AILinkData;

static short l_lineNum;

static xBOOL l_hiddenTargets[MAX_LINKS];
static xBOOL l_neutralTargets[MAX_LINKS];
static short l_targets[MAX_LINKS];
static short l_targetX[MAX_LINKS];
static short l_targetY[MAX_LINKS];
static short l_targetNormOps[MAX_LINKS];
static xBOOL l_neutralFlyOnly[MAX_LINKS];
static short l_neutralArmies[MAXGROUP], l_neutralFliers[MAXGROUP];

static short neutralPhase		(short phase, char movingTo[MAX_CITIES], char tough[MAX_CITIES]);
static void assignCityToNeutralArmies	(char p_strengthInCities[MAX_CITIES]);
static short testForLinkedCities(short p_cy, short p_flyingArmies, char p_tough[MAX_CITIES]);
static short gatherNeutralCityAttackers		(short p_cy, short *p_fly, short *p_norm);
static void sortNeutralArmies	(void);
static void goForNeutralCities	(short p_cy, char p_movingTo[MAX_CITIES]);

/*------------------------------------------------------------*/
/* 	neutralCityScan : 970109
*/
xBOOL neutralCityScan(void)
{
	char movingTo[MAX_CITIES];
	char tough[MAX_CITIES];
	short k, phase, ar;

	g_BailOut = FALSE;

	for (k=MAX_CITIES; k--;) 
		movingTo[k] = tough[k] = 0;

	// work out the relative strengths of neutral cities
	assignCityToNeutralArmies(tough);

	for (ar=1; ar<g.nMaxArmies; ar++) {
		// figure out where neutral city takers are going
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask != ATASK_CITY_POINT) continue;
		if (g.Army[ar].aiNum >= g.nMaxCities) continue;

		movingTo[g.Army[ar].aiNum]++;
	}

	for (phase=0; phase<10; phase++) {
	//for (phase=0; phase<1; phase++) {
		updateHiddenStatus();
		determineCityStatus(FALSE);
		if (! neutralPhase(phase, movingTo, tough)) break;
		if (g_BailOut) return FALSE;
	}
	return TRUE;
}

/*------------------------------------------------------------*/
/* 		assignCityToNullTaskArmies : 970124
*/
static void assignCityToNeutralArmies(char p_strengthInCities[MAX_CITIES])
{
	short ar, ncy;

	// Neutral cities use aiCity to identify their home cities
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != NO_OWNER) continue;
		if (! g.Army[ar].aiUsed) {
			ncy = findClosestCity(g.Army[ar].nX, g.Army[ar].nY, INCLUDE_NO_RAZED, INCLUDE_ALL);
			if (ncy == -1) continue;
			g.Army[ar].aiCity = (xBYTE)ncy;
			g.Army[ar].aiUsed = TRUE;
		}
		p_strengthInCities[g.Army[ar].aiCity] += (char)g.Army[ar].bStrength;
	}
}

/*------------------------------------------------------------*/
/* 	neutralPhase : 970109
*/
static short neutralPhase(short p_phase, char p_movingTo[MAX_CITIES], char p_tough[MAX_CITIES])
{
	short cy, flyingArmies, normalArmies, count = 0;

	// and now deal with them
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (p_phase && g.AI_PD[g_currentPlayer].cityStatus[cy] > CYS_NEW) {

			//sprintf(tempStr, "SKIP*** %d city %s for phase %d", 
			//	cy, g.City[cy].szName, p_phase);
			//setupPrintMatrix(0, tempStr);
			//printWaitOrEvent(2000);

			continue;
		}
		if (g.AI_PD[g_currentPlayer].cityStatus[cy] == CYS_NEW) {
			
			//sprintf(tempStr, "WAIT*** Clean %d city %s for phase %d", 
			//	cy, g.City[cy].szName, p_phase);
			//setupPrintMatrix(0, tempStr);
			//printWaitOrEvent(2000);

			cleanUpCity(cy, TRUE);
			g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_NEUTRAL;
		}
		if (g_BailOut) return 0;

		// there must be armies in the Attack spot
		// this also sets up l_neutralArmies[MAXGROUP] & l_neutralFliers[MAXGROUP]
		if (! gatherNeutralCityAttackers(cy, &flyingArmies, &normalArmies)) continue;

		clearPrintMatrix();
		sprintf(tempStr, "neutral City Phase %2d '%s' Armies Fly %d Norm %d", 
			cy, g.City[cy].szName, flyingArmies, normalArmies);
		setupPrintMatrix(0, tempStr);
		sprintf(tempStr, "neutralPhase: Armies %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d", 
			l_neutralArmies[0], g.Army[l_neutralArmies[0]].bMoveMax,
			l_neutralArmies[1], g.Army[l_neutralArmies[1]].bMoveMax,
			l_neutralArmies[2], g.Army[l_neutralArmies[2]].bMoveMax,
			l_neutralArmies[3], g.Army[l_neutralArmies[3]].bMoveMax,
			l_neutralArmies[4], g.Army[l_neutralArmies[4]].bMoveMax,
			l_neutralArmies[5], g.Army[l_neutralArmies[5]].bMoveMax);
		setupPrintMatrix(1, tempStr);
		//waitPrint(tempStr);

		// TBD TEST ONLY ********
		selectSingleArmyForAIAction(l_neutralArmies[0]);
		// set up local matrices for consideration of search and neutral phase
		if (! testForLinkedCities(cy, flyingArmies, p_tough)) {
			if (g.AI_PD[g_currentPlayer].cityStatus[cy] < CYS_ACTIVE)
				g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_ACTIVE;
			continue;
		}
		// yep! something has happened so flag at least one more phase to occur
		count++;
		goForNeutralCities(cy, p_movingTo);
		printWaitOrEvent(2000);
	}
	return count;
}

/*------------------------------------------------------------*/
/* 	testForLinkedCities : 970108
*/				 
static short testForLinkedCities(short p_cy, short p_flyingArmies, char p_tough[MAX_CITIES])
{
	short k, ny, normOps, flyOps, num = 0, neutralNum = 0, hiddenNum = 0;
	short testCombat;

	l_lineNum = 4;
	for (k=MAX_LINKS; k--;) {
		l_neutralTargets[k] = FALSE;
		l_hiddenTargets[k]  = FALSE;
		l_targets[k] = -1;
		l_targetX[k] = 0;
		l_targetY[k] = 0;
		l_targetNormOps[k] = 0;
		l_neutralFlyOnly[k] = FALSE;
	}

	for (k=0; k<MAX_LINKS; k++) {
		if ((ny = g_AIMatrix.link[p_cy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[ny].bLevel == 0) continue;
		if (g.City[ny].bOwner == g_currentPlayer) continue;
		if (! isLinkedNeutralCityEligible(p_cy, k, FALSE)) continue;

		normOps = g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].ops;
		flyOps = g_AIMatrix.link[p_cy][k].linkPt[LINK_FLY].ops;
		// if no flying armies and no normal component then leave
		if (! p_flyingArmies && ! normOps) continue;

		if (g.AI_PD[g_currentPlayer].cityFlags[ny] & CF_HIDDEN) {
			hiddenNum++;
			l_hiddenTargets[num] = TRUE;
		}
		if (g.City[ny].bOwner == NO_OWNER && p_tough[ny] <= 7) {
			neutralNum++;
			l_neutralTargets[num] = TRUE;
		}
		l_targets[num] = ny;
		l_targetX[num] = g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].x;
		l_targetY[num] = g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].y;
		l_targetNormOps[num] = normOps;

		if (! normOps)
			l_neutralFlyOnly[num] = TRUE;

		// TBD - TEST ONLY
		testCombat = estimateCombatWinPercentage(g.City[ny].nX, g.City[ny].nY);

		sprintf(tempStr, "'%s' => %d '%s' [N %d / F %d] ops %d com %s %s", 
			g.City[p_cy].szName, ny, g.City[ny].szName, normOps, flyOps, testCombat,
			l_hiddenTargets[num] ? "[ Hidden - " : "[ ", l_neutralTargets[num] ? "Neutral]" : "Player]");
		setupPrintMatrix(l_lineNum++, tempStr);
		//waitPrint(tempStr);
		num++;
	}
	return neutralNum+hiddenNum;
}

/*------------------------------------------------------------*/
/* 	testForArmies : 970110
*/
static short gatherNeutralCityAttackers(short p_cy, short *p_fly, short *p_norm)
{
	short k, num;

	*p_fly = *p_norm = 0;

	if (! (num = getCityAttackStack(p_cy, l_neutralFliers, l_neutralArmies))) return FALSE;

	for (k=MAXGROUP; k--;) {
		if (l_neutralArmies[k]) *p_norm	+= 1;
		if (l_neutralFliers[k]) *p_fly	+= 1;
	}

	// and sort them into 'useable' order
	sortNeutralArmies();
	return num;
}

/*------------------------------------------------------------*/
/* 	sortNeutralArmies : 970110
*/
static void sortNeutralArmies(void)
{
//static short l_neutralArmies[MAXGROUP];
//static short l_neutralFliers[MAXGROUP];
	short armies[MAXGROUP], fliers[MAXGROUP];
	short k, best, value, pnum;

	for (k=0; k<MAXGROUP; k++) {
		armies[k] = l_neutralArmies[k];
		fliers[k] = l_neutralFliers[k];
		l_neutralArmies[k] = 0;
		l_neutralFliers[k] = 0;
	}
	// first sort the normal armies
	pnum = 0;
	for (;;) {
		best = -1; 
		value = 0;
		for (k=0; k<MAXGROUP; k++) {
			if (armies[k] && g.Army[armies[k]].bMoveMax > value) {
				best = k;
				value = g.Army[armies[k]].bMoveMax;
			}
		}
		if (best == -1) break;
		l_neutralArmies[pnum++]  = armies[best];
		armies[best] = 0;
	}
	// then sort the flying armies
	pnum = 0;
	for (;;) {
		best = -1; 
		value = 0;
		for (k=0; k<MAXGROUP; k++) {
			if (fliers[k] && g.Army[fliers[k]].bMoveMax > value) {
				best = k;
				value = g.Army[fliers[k]].bMoveMax;
			}
		}
		if (best == -1) break;
		l_neutralFliers[pnum++]  = fliers[best];
		fliers[best] = 0;
	}
}

/*------------------------------------------------------------*/
/* 	neutralCityCapture : 970110
	return FALSE : continue or TRUE : search for them
*/
static short shouldSearchForHiddenNeutralCities(short cy, char movingTo[MAX_CITIES])
{
	short goSearch = g.Options.fHiddenMap ? TRUE : FALSE;
	return goSearch;
}

/*------------------------------------------------------------*/
/* 	myNeutralLinkCity : 970116
*/				 
short isLinkedNeutralCityEligible(short p_ny, short p_index, short p_search)
{
	short normOps = g_AIMatrix.link[p_ny][p_index].linkPt[LINK_NORMAL].ops;
	short flyOps  = g_AIMatrix.link[p_ny][p_index].linkPt[LINK_FLY].ops;

	if (! p_search) {
		// XTBD - ignore neutral city when it is the subject of a quest
	}
	// if it is flyer only then *****
	//if (no flying ability in this side and this is a flying city) {
	//	// return as of no use
	//}
	// quest cities are not to be taken
	if (g.AI_PD[g_currentPlayer].questCity == p_ny) return FALSE;
	// If claimed by my side then this is ok
	if (g_AIMatrix.claimNeutral[p_ny] == g_currentPlayer) return TRUE;
	// if it is the top 4 then ok
	if (p_index < 4 && normOps) return TRUE;
	// if normal distance is less than 30 then ok
	if (normOps && normOps < 25) return TRUE;
	// if flying and flying ok then if less than 25 ok
	if (! normOps && flyOps && flyOps < 25) return TRUE;
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	goForNeutralCities : 970123
*/				 
static void goForNeutralCities(short p_cy, char p_movingTo[MAX_CITIES])
{
//static xBOOL l_hiddenTargets[MAX_LINKS];
//static xBOOL l_neutralTargets[MAX_LINKS];
//static short l_targets[MAX_LINKS];
//static short l_targetX[MAX_LINKS];
//static short l_targetY[MAX_LINKS];
//static xBOOL l_neutralFlyOnly[MAX_LINKS];
//static short l_neutralArmies[MAXGROUP], l_neutralFliers[MAXGROUP];
	short k, j, ncy, testCombat, comNum = 0, strikeNum, heroInGroup, pnum, availableArmies;
	short sendEmOut, strikeArmies[MAXGROUP], currentGroup[MAXGROUP], heroPossible;
	short maxSendStack = min(3, g.Player[g_currentPlayer].nStackingLimit); // this should be '3'
	short onlyHerosInGroup;

	// with strong neutrals we may need stronger groups
	if (g.Options.bNeutralStrength == NEUT_STRONG)
		maxSendStack = g.Player[g_currentPlayer].nStackingLimit;


	for (k=0; k<MAX_LINKS; k++) {
#if 0
		sprintf(tempStr, "Testit ##1 k%d: %d %d %d %d", k,
			l_targets[k] == -1,
			l_hiddenTargets[k],
			! l_neutralTargets[k],
			p_movingTo[l_targets[k]] >= 3);
		setupPrintMatrix(14, tempStr);
		printWaitOrEvent(2000);
#endif
		if ((ncy = l_targets[k]) == -1) continue;
		if (l_hiddenTargets[k]) continue;
		if (! l_neutralTargets[k]) continue;
		if (p_movingTo[ncy] >= 3) continue;

		// here we have the first (most important) neutral city - lets setup the armies
		pnum = 0;
		for (j=MAXGROUP; j--;) {
			if (l_targetNormOps[k]) currentGroup[j] = l_neutralArmies[j], pnum++;
			else 					currentGroup[j] = l_neutralFliers[j], pnum++;
			if (l_neutralArmies[j]) pnum++;
		}
		// no armies but may have been fliers only
		if (! pnum) continue;
		// SCREW_POINT knights must have 3 men to take a neutral city
		//if (g.Player[g_currentPlayer].nLevel == KNIGHT && pnum < 3) continue;

		// make sure that heros occupy the last slots
		strikeNum = 0;
		onlyHerosInGroup = TRUE;
		for (j=0; j<MAXGROUP; j++) {
			strikeArmies[j] = currentGroup[j];
			currentGroup[j] = 0;
			if (strikeArmies[j] && g.Army[strikeArmies[j]].bType != AT_HERO) {
				onlyHerosInGroup = FALSE;
				currentGroup[strikeNum++] = strikeArmies[j];
			}
		}
		// if only heros then do not proceed
		if (onlyHerosInGroup) continue;

		// and add in the heros and zero strikeArmies
		for (j=0; j<MAXGROUP; j++) {
			if (strikeArmies[j] && g.Army[strikeArmies[j]].bType == AT_HERO)
				currentGroup[strikeNum++] = strikeArmies[j];
			strikeArmies[j] = 0;
		}

		availableArmies = 0;
		heroPossible = FALSE;
		for (j=0; j<MAXGROUP; j++) {
			if (currentGroup[j]) availableArmies++;
			if (g.Army[currentGroup[j]].bType == AT_HERO)
				heroPossible = TRUE;
		}

		strikeNum = 0;
		heroInGroup = FALSE;
		for (;;) {
			short ar, nx, ny;
			// add 1 army into the current strike group
			ar = 0;
			for (j=0; j<MAXGROUP; j++) {
				if (! currentGroup[j]) continue;
				ar = currentGroup[j];
				currentGroup[j] = 0;
				break;
			}
			// if there is no current army available then forget it
			if (! ar) break;
			strikeArmies[strikeNum++] = ar;
			// if the last army in the group is a hero then go back and get it
			if (heroPossible && availableArmies == strikeNum + 1)
				continue;
			if (g.Army[ar].bType == AT_HERO)
				heroInGroup = TRUE;
			//setTestArmy(l_neutralArmies[0]);
			activateArmyGroupForAIAction(strikeArmies);
			testCombat = estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY);
			// SCREW_POINT knights must have 3 men to take a neutral city
			if (g.Player[g_currentPlayer].nLevel == KNIGHT) testCombat = 0;


			sendEmOut = (availableArmies == strikeNum && strikeNum >= maxSendStack);
			//if (testCombat < 75 || (testCombat < 95 && heroInGroup));
			sprintf(tempStr, "Test # %d Combat %d Hero %d (-> %s) [%d, %d] ** %2d %2d %2d %2d %2d", 
				strikeNum, testCombat, heroInGroup, g.City[ncy].szName,
				sendEmOut,
				! (testCombat < 75 || (testCombat < 95 && heroInGroup)),
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY));
			setupPrintMatrix(15+strikeNum, tempStr);
			printWaitOrEvent(2000);

			// ok to go if 75% (with hero 95%) or if stack full
			if (! sendEmOut && (testCombat < 75 || (testCombat <= 90 && heroInGroup)))
				continue;
			// this is ok and away we go to this neutral city
			for (j=MAXGROUP; j--;) {
				if (l_targetNormOps[k]) l_neutralArmies[j] = currentGroup[j];
				else 					l_neutralFliers[j] = currentGroup[j];
			}
			// add the group number to the number going to this city
			//nx = g.City[ncy].nX;
			//ny = g.City[ncy].nY;
			p_movingTo[ncy] += strikeNum;
			// and send them on their way
			nx = l_targetX[k];
			ny = l_targetY[k];
			setGroupTask(ATASK_CITY_POINT, ncy, nx, ny);
			//DisbandArmy(l_neutralArmies[0], NULL);

			//if (nx == 62 && ny == 53) {
			sprintf(tempStr, "Sending %d army(s) to %d '%s' (%d, %d) [%d]", strikeNum, 
				ncy, g.City[ncy].szName, nx, ny, p_movingTo[ncy]);
			setupPrintMatrix(20, tempStr);
			printWaitOrEvent(2000);
			moveArmy(nx, ny, FALSE);

			//ccSetPercent(1,TRUE,90);

			//}
			break;
		}
	}
#if 0
	short nx, ny, ncy = l_targets[0];
	nx = l_targetX[0];
	ny = l_targetY[0];
	if (ncy) {
		setGroupTask(TASK_CAPTURE_NEUTRAL, ncy, NULL, NULL);
		//DisbandArmy(l_neutralArmies[0], NULL);

		sprintf(tempStr, "Sending army to %d '%s' (%d, %d) [%d]", 
			ncy, g.City[ncy].szName, nx, ny, p_movingTo[ncy]);
		setupPrintMatrix(20, tempStr);
		printWaitOrEvent(2000);
		moveArmy(nx, ny, FALSE);
		// add the group number to the number going to this city
		p_movingTo[ncy] += 1;
	}
#endif
}

#else ///**********************************************************


//typedef struct {
//	AILink link[MAX_CITIES][MAX_LINKS];
//} AILinkData;

static short l_lineNum;

static xBOOL l_hiddenTargets[MAX_LINKS];
static xBOOL l_neutralTargets[MAX_LINKS];
static short l_targets[MAX_LINKS];
static short l_targetX[MAX_LINKS];
static short l_targetY[MAX_LINKS];
static short l_targetNormOps[MAX_LINKS];
static xBOOL l_neutralFlyOnly[MAX_LINKS];
static short l_neutralArmies[MAXGROUP], l_neutralFliers[MAXGROUP];

static short neutralPhase		(short phase, char movingTo[MAX_CITIES], char tough[MAX_CITIES]);
static void assignCityToNeutralArmies	(char p_strengthInCities[MAX_CITIES]);
static short testForLinkedCities(short p_cy, short p_flyingArmies, char p_tough[MAX_CITIES]);
static short gatherNeutralCityAttackers		(short p_cy, short *p_fly, short *p_norm);
static void sortNeutralArmies	(void);
static void goForNeutralCities	(short p_cy, char p_movingTo[MAX_CITIES]);
static void sendSearchArmiesToHiddenCities(short p_cy);

/*------------------------------------------------------------*/
/* 	neutralCityScan : 970109
*/
xBOOL neutralCityScan(void)
{
	char movingTo[MAX_CITIES];
	char tough[MAX_CITIES];
	short k, phase, ar;

	g_BailOut = FALSE;

	for (k=MAX_CITIES; k--;) 
		movingTo[k] = tough[k] = 0;

	// work out the relative strengths of neutral cities
	assignCityToNeutralArmies(tough);

	for (ar=1; ar<g.nMaxArmies; ar++) {
		// figure out where neutral city takers are going
		if (g.Army[ar].bOwner != g_currentPlayer) continue;
		if (g.Army[ar].aiTask != ATASK_CITY_POINT) continue;
		if (g.Army[ar].aiNum >= g.nMaxCities) continue;

		movingTo[g.Army[ar].aiNum]++;
	}

	for (phase=0; phase<10; phase++) {
	//for (phase=0; phase<1; phase++) {
		updateHiddenStatus();
		determineCityStatus(FALSE);
		if (! neutralPhase(phase, movingTo, tough)) break;
		if (g_BailOut) return FALSE;
	}
	return TRUE;
}

/*------------------------------------------------------------*/
/* 		assignCityToNullTaskArmies : 970124
*/
static void assignCityToNeutralArmies(char p_strengthInCities[MAX_CITIES])
{
	short ar, ncy;

	// Neutral cities use aiCity to identify their home cities
	for (ar=g.nMaxArmies;ar--;) {
		if (! g.Army[ar].fUsed) continue;
		if (g.Army[ar].bOwner != NO_OWNER) continue;
		if (! g.Army[ar].aiUsed) {
			ncy = findClosestCity(g.Army[ar].nX, g.Army[ar].nY, FALSE, FALSE);
			if (ncy == -1) continue;
			g.Army[ar].aiCity = (xBYTE)ncy;
			g.Army[ar].aiUsed = TRUE;
		}
		p_strengthInCities[g.Army[ar].aiCity] += (char)g.Army[ar].bStrength;
	}
}

/*------------------------------------------------------------*/
/* 	neutralPhase : 970109
*/
static short neutralPhase(short p_phase, char p_movingTo[MAX_CITIES], char p_tough[MAX_CITIES])
{
	short cy, flyingArmies, normalArmies, count = 0;

	// and now deal with them
	for (cy=g.nMaxCities; cy--;) {
		if (g.City[cy].bOwner != g_currentPlayer) continue;
		if (p_phase && g.AI_PD[g_currentPlayer].cityStatus[cy] > CYS_NEW) {

			//sprintf(tempStr, "SKIP*** %d city %s for phase %d", 
			//	cy, g.City[cy].szName, p_phase);
			//setupPrintMatrix(0, tempStr);
			//printWaitOrEvent(2000);

			continue;
		}
		if (g.AI_PD[g_currentPlayer].cityStatus[cy] == CYS_NEW) {
			
			//sprintf(tempStr, "WAIT*** Clean %d city %s for phase %d", 
			//	cy, g.City[cy].szName, p_phase);
			//setupPrintMatrix(0, tempStr);
			//printWaitOrEvent(2000);

			cleanUpCity(cy, TRUE);
			g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_NEUTRAL;
		}
		if (g_BailOut) return 0;

		// there must be armies in the Attack spot
		// this also sets up l_neutralArmies[MAXGROUP] & l_neutralFliers[MAXGROUP]
		if (! gatherNeutralCityAttackers(cy, &flyingArmies, &normalArmies)) continue;

		clearPrintMatrix();
		sprintf(tempStr, "neutral City Phase %2d '%s' Armies Fly %d Norm %d", 
			cy, g.City[cy].szName, flyingArmies, normalArmies);
		setupPrintMatrix(0, tempStr);
		sprintf(tempStr, "neutralPhase: Armies %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d", 
			l_neutralArmies[0], g.Army[l_neutralArmies[0]].bMoveMax,
			l_neutralArmies[1], g.Army[l_neutralArmies[1]].bMoveMax,
			l_neutralArmies[2], g.Army[l_neutralArmies[2]].bMoveMax,
			l_neutralArmies[3], g.Army[l_neutralArmies[3]].bMoveMax,
			l_neutralArmies[4], g.Army[l_neutralArmies[4]].bMoveMax,
			l_neutralArmies[5], g.Army[l_neutralArmies[5]].bMoveMax);
		setupPrintMatrix(1, tempStr);
		//waitPrint(tempStr);

		// TBD TEST ONLY ********
		selectSingleArmyForAIAction(l_neutralArmies[0]);
		// set up local matrices for consideration of search and neutral phase
		if (! testForLinkedCities(cy, flyingArmies, p_tough)) {
			if (g.AI_PD[g_currentPlayer].cityStatus[cy] < CYS_ACTIVE)
				g.AI_PD[g_currentPlayer].cityStatus[cy] = CYS_ACTIVE;
			continue;
		}
		// yep! something has happened so flag at least one more phase to occur
		count++;
		goForNeutralCities(cy, p_movingTo);
		if (g.Options.fHiddenMap) sendSearchArmiesToHiddenCities(cy);
		printWaitOrEvent(2000);
	}

#if 0
	short cy, count = 0;
	xBOOL neut;

	// and now deal with them
	for (cy=g.maxCities; cy--;) {
		xBYTE nlink[MAX_LINK];

		if (g.city[cy].Owner != g.PlayerTurn) 		 continue;
		if (phase && ai->cityStatus[cy] != CS_NEW) continue;
		if (ai->cityStatus[cy] == CS_NEW)
			{
			cleanUpCity(cy, TRUE);
			ai->cityStatus[cy] = CS_NEUTRAL;
			}
		if (gBailOut)
			return 0;
		if (! neutralCities(cy, nlink, (xBYTE *)NULL))
			{
			if (ai->cityStatus[cy] == CS_NEUTRAL || ai->cityStatus[cy] == CS_SEARCH)
				ai->cityStatus[cy] = CS_GARRISON;
			if (g.fQuickStart || ai->cityStatus[cy] != CS_ACTIVE || getCurrentTurn() > 5)
				continue;
			}
		count++;
		neut = shouldSearchForHiddenNeutralCities(cy, movingTo);
		if (gBailOut)
			return 0;
		if (neut) {
			AI_SearchMap(cy, getCurrentTurn() > 10 ? TRUE : FALSE);
			if (gBailOut)
				break;
			ai->cityStatus[cy] = CS_SEARCH;
		} else {
			if (NeutralCityWait(cy, movingTo) == NOT_SELECTED)
				ai->cityStatus[cy] = CS_GARRISON;
			else
				ai->cityStatus[cy] = CS_NEUTRAL;
		}
	}
#endif
	return count;
}

/*------------------------------------------------------------*/
/* 	testForLinkedCities : 970108
*/				 
static short testForLinkedCities(short p_cy, short p_flyingArmies, char p_tough[MAX_CITIES])
{
	short k, ny, normOps, flyOps, num = 0, neutralNum = 0, hiddenNum = 0;
	short testCombat;

	l_lineNum = 4;
	for (k=MAX_LINKS; k--;) {
		l_neutralTargets[k] = FALSE;
		l_hiddenTargets[k]  = FALSE;
		l_targets[k] = -1;
		l_targetX[k] = 0;
		l_targetY[k] = 0;
		l_targetNormOps[k] = 0;
		l_neutralFlyOnly[k] = FALSE;
	}

	for (k=0; k<MAX_LINKS; k++) {
		if ((ny = g_AIMatrix.link[p_cy][k].linkCity) == MAX_CITIES) continue;
		if (g.City[ny].bLevel == 0) continue;
		if (g.City[ny].bOwner == g_currentPlayer) continue;
		if (! isLinkedNeutralCityEligible(p_cy, k, FALSE)) continue;

		normOps = g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].ops;
		flyOps = g_AIMatrix.link[p_cy][k].linkPt[LINK_FLY].ops;
		// if no flying armies and no normal component then leave
		if (! p_flyingArmies && ! normOps) continue;

		if (g.AI_PD[g_currentPlayer].cityFlags[ny] & CF_HIDDEN) {
			hiddenNum++;
			l_hiddenTargets[num] = TRUE;
		}
		if (g.City[ny].bOwner == NO_OWNER && p_tough[ny] <= 7) {
			neutralNum++;
			l_neutralTargets[num] = TRUE;
		}
		l_targets[num] = ny;
		l_targetX[num] = g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].x;
		l_targetY[num] = g_AIMatrix.link[p_cy][k].linkPt[LINK_NORMAL].y;
		l_targetNormOps[num] = normOps;

		if (! normOps)
			l_neutralFlyOnly[num] = TRUE;

		// TBD - TEST ONLY
		testCombat = estimateCombatWinPercentage(g.City[ny].nX, g.City[ny].nY);

		sprintf(tempStr, "'%s' => %d '%s' [N %d / F %d] ops %d com %s %s", 
			g.City[p_cy].szName, ny, g.City[ny].szName, normOps, flyOps, testCombat,
			l_hiddenTargets[num] ? "[ Hidden - " : "[ ", l_neutralTargets[num] ? "Neutral]" : "Player]");
		setupPrintMatrix(l_lineNum++, tempStr);
		//waitPrint(tempStr);
		num++;
	}
	return neutralNum+hiddenNum;
}

/*------------------------------------------------------------*/
/* 	gatherNeutralCityAttackers : 970110
*/
static short gatherNeutralCityAttackers(short p_cy, short *p_fly, short *p_norm)
{
	short k, num;

	*p_fly = *p_norm = 0;

	if (! (num = getCityAttackStack(p_cy, l_neutralFliers, l_neutralArmies))) return FALSE;

	for (k=MAXGROUP; k--;) {
		if (l_neutralArmies[k]) *p_norm	+= 1;
		if (l_neutralFliers[k]) *p_fly	+= 1;
	}

	// and sort them into 'useable' order
	sortNeutralArmies();
	return num;
}

/*------------------------------------------------------------*/
/* 	sortNeutralArmies : 970110
*/
static void sortNeutralArmies(void)
{
//static short l_neutralArmies[MAXGROUP];
//static short l_neutralFliers[MAXGROUP];
	short armies[MAXGROUP], fliers[MAXGROUP];
	short k, best, value, pnum;

	for (k=0; k<MAXGROUP; k++) {
		armies[k] = l_neutralArmies[k];
		fliers[k] = l_neutralFliers[k];
		l_neutralArmies[k] = 0;
		l_neutralFliers[k] = 0;
	}
	// first sort the normal armies
	pnum = 0;
	for (;;) {
		best = -1; 
		value = 0;
		for (k=0; k<MAXGROUP; k++) {
			if (armies[k] && g.Army[armies[k]].bMoveMax > value) {
				best = k;
				value = g.Army[armies[k]].bMoveMax;
			}
		}
		if (best == -1) break;
		l_neutralArmies[pnum++]  = armies[best];
		armies[best] = 0;
	}
	// then sort the flying armies
	pnum = 0;
	for (;;) {
		best = -1; 
		value = 0;
		for (k=0; k<MAXGROUP; k++) {
			if (fliers[k] && g.Army[fliers[k]].bMoveMax > value) {
				best = k;
				value = g.Army[fliers[k]].bMoveMax;
			}
		}
		if (best == -1) break;
		l_neutralFliers[pnum++]  = fliers[best];
		fliers[best] = 0;
	}
}

/*------------------------------------------------------------*/
/* 	neutralCityCapture : 970110
	return FALSE : continue or TRUE : search for them
*/
static short shouldSearchForHiddenNeutralCities(short cy, char movingTo[MAX_CITIES])
{
	short goSearch = g.Options.fHiddenMap ? TRUE : FALSE;
#if 0
	short armies[MAXGROUP], grunts[MAXGROUP];
	short k, ar, temp, pnum, add;
	short retardUnit, ind1;
	short aDist = AI_ClosestArmy(g.city[cy].X, g.city[cy].Y, -1);
	short armyStackNumber = g.fNeutralCities ? 8 : 1;

	retardUnit = aDist < 15 ? 1 : 0;
	retardUnit += (aDist < 5 ? 2 : 0);
	if (ai->retardUnits) retardUnit +=2;
	add = 0;
	for (k=MAX_PLAYERS; k--;) add += ai->rec.citySuccess[k];
	retardUnit += min(2, add);

	temp = retardUnit;
	for (k=MAXGROUP; k--;)	  armies[k] = grunts[k] = -1;
	// build up the available armies for use
	pnum = 0;
	for(ar=g.Current_ARMIES_MAX; ar--;)
		if(f.army[ar].Owner == (char) g.PlayerTurn	&&
			! f.army[ar].DivNum								&&
			! (f.army[ar].Flags & AF_QUIT)				&&
			f.army[ar].ToWhat == TO_NULL					&&
		   f.army[ar].X == g.city[cy].X 					&&
		   f.army[ar].Y == g.city[cy].Y)
			  {
				if (temp)
					{temp--; continue;}
				armies[pnum++] = ar;
				if (pnum >= MAXGROUP) break;
		      }
	// if no armies to volunteer then lets skip this one for now
	if (! pnum) return FALSE;
	// sort by movement - production takes strength into account
	// seperated by flyers and non flyers
	ind1 = 0;
	for (;;)
		{
		short best = -1, value = 0;
		for (k=MAXGROUP; k--;)
			if (armies[k] != -1 && f.army[armies[k]].MoveMax > value)
				{
				best = k;
				value = f.army[armies[k]].MoveMax;
				}
		if (best == -1) break;
		grunts[ind1++] = armies[best];
		armies[best] = -1;
		}
	// first do the grunts only
	for (;;)
		{
		pnum = 0;
		for (k=MAXGROUP; k--;) armies[k] = -1;
		for (k=0; k<MAXGROUP; k++)
			{
			if (pnum >= armyStackNumber) break;
			if (grunts[k] == -1)	continue;
			armies[pnum++] = grunts[k];
			grunts[k] = -1;
			}
		// if no volunteers then don't continue
		if (! pnum) break;
		// can be exposed by previous movers
		if (! retardUnit && g.fHiddenMap &&
			 AI_ClosestArmy(g.city[cy].X, g.city[cy].Y, -1) < 15)
				break;
		// and test the current cities and send 'em away to their fates
		NeutralCityScan(cy, pnum, movingTo, armies, &goSearch);
		if (gBailOut)
			return goSearch;
		}
#endif
	return goSearch;
}

/*------------------------------------------------------------*/
/* 	isLinkedNeutralCityEligible : 970116
*/				 
short isLinkedNeutralCityEligible(short p_ny, short p_index, short p_search)
{
	short normOps = g_AIMatrix.link[p_ny][p_index].linkPt[LINK_NORMAL].ops;
	short flyOps  = g_AIMatrix.link[p_ny][p_index].linkPt[LINK_FLY].ops;

	if (! p_search) {
		// XTBD - ignore neutral city when it is the subject of a quest
	}
	// if it is flyer only then *****
	//if (no flying ability in this side and this is a flying city) {
	//	// return as of no use
	//}
	// quest cities are not to be taken
	if (g.AI_PD[g_currentPlayer].questCity == p_ny) return FALSE;
	// If claimed by my side then this is ok
	if (g_AIMatrix.claimNeutral[p_ny] == g_currentPlayer) return TRUE;
	// if it is the top 4 then ok
	if (p_index < 4 && normOps) return TRUE;
	// if normal distance is less than 30 then ok
	if (normOps && normOps < 25) return TRUE;
	// if flying and flying ok then if less than 25 ok
	if (! normOps && flyOps && flyOps < 25) return TRUE;
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	goForNeutralCities : 970123
*/				 
static void goForNeutralCities(short p_cy, char p_movingTo[MAX_CITIES])
{
//static xBOOL l_hiddenTargets[MAX_LINKS];
//static xBOOL l_neutralTargets[MAX_LINKS];
//static short l_targets[MAX_LINKS];
//static short l_targetX[MAX_LINKS];
//static short l_targetY[MAX_LINKS];
//static xBOOL l_neutralFlyOnly[MAX_LINKS];
//static short l_neutralArmies[MAXGROUP], l_neutralFliers[MAXGROUP];
	short k, j, ncy, testCombat, comNum = 0, strikeNum, heroInGroup, pnum, availableArmies;
	short sendEmOut, strikeArmies[MAXGROUP], currentGroup[MAXGROUP], heroPossible;
	short maxSendStack = min(3, g.Player[g_currentPlayer].nStackingLimit); // this should be '3'
	short onlyHerosInGroup;

	// with strong neutrals we may need stronger groups
	if (g.Options.bNeutralStrength == NEUT_STRONG)
		maxSendStack = g.Player[g_currentPlayer].nStackingLimit;


	for (k=0; k<MAX_LINKS; k++) {
#if 0
		sprintf(tempStr, "Testit ##1 k%d: %d %d %d %d", k,
			l_targets[k] == -1,
			l_hiddenTargets[k],
			! l_neutralTargets[k],
			p_movingTo[l_targets[k]] >= 3);
		setupPrintMatrix(14, tempStr);
		printWaitOrEvent(2000);
#endif
		if ((ncy = l_targets[k]) == -1) continue;
		if (l_hiddenTargets[k]) continue;
		if (! l_neutralTargets[k]) continue;
		if (p_movingTo[ncy] >= 3) continue;

		// here we have the first (most important) neutral city - lets setup the armies
		pnum = 0;
		for (j=MAXGROUP; j--;) {
			if (l_targetNormOps[k]) currentGroup[j] = l_neutralArmies[j], pnum++;
			else 					currentGroup[j] = l_neutralFliers[j], pnum++;
			if (l_neutralArmies[j]) pnum++;
		}
		// no armies but may have been fliers only
		if (! pnum) continue;
		// SCREW_POINT knights must have 3 men to take a neutral city
		//if (g.Player[g_currentPlayer].nLevel == KNIGHT && pnum < 3) continue;

		// make sure that heros occupy the last slots
		strikeNum = 0;
		onlyHerosInGroup = TRUE;
		for (j=0; j<MAXGROUP; j++) {
			strikeArmies[j] = currentGroup[j];
			currentGroup[j] = 0;
			if (strikeArmies[j] && g.Army[strikeArmies[j]].bType != AT_HERO) {
				onlyHerosInGroup = FALSE;
				currentGroup[strikeNum++] = strikeArmies[j];
			}
		}
		// if only heros then do not proceed
		if (onlyHerosInGroup) continue;

		// and add in the heros and zero strikeArmies
		for (j=0; j<MAXGROUP; j++) {
			if (strikeArmies[j] && g.Army[strikeArmies[j]].bType == AT_HERO)
				currentGroup[strikeNum++] = strikeArmies[j];
			strikeArmies[j] = 0;
		}

		availableArmies = 0;
		heroPossible = FALSE;
		for (j=0; j<MAXGROUP; j++) {
			if (currentGroup[j]) availableArmies++;
			if (g.Army[currentGroup[j]].bType == AT_HERO)
				heroPossible = TRUE;
		}

		strikeNum = 0;
		heroInGroup = FALSE;
		for (;;) {
			short ar, nx, ny;
			// add 1 army into the current strike group
			ar = 0;
			for (j=0; j<MAXGROUP; j++) {
				if (! currentGroup[j]) continue;
				ar = currentGroup[j];
				currentGroup[j] = 0;
				break;
			}
			// if there is no current army available then forget it
			if (! ar) break;
			strikeArmies[strikeNum++] = ar;
			// if the last army in the group is a hero then go back and get it
			if (heroPossible && availableArmies == strikeNum + 1)
				continue;
			if (g.Army[ar].bType == AT_HERO)
				heroInGroup = TRUE;
			//setTestArmy(l_neutralArmies[0]);
			activateArmyGroupForAIAction(strikeArmies);
			testCombat = estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY);
			// SCREW_POINT knights must have 3 men to take a neutral city
			if (g.Player[g_currentPlayer].nLevel == KNIGHT) testCombat = 0;


			sendEmOut = (availableArmies == strikeNum && strikeNum >= maxSendStack);
			//if (testCombat < 75 || (testCombat < 95 && heroInGroup));
			sprintf(tempStr, "Test # %d Combat %d Hero %d (-> %s) [%d, %d] ** %2d %2d %2d %2d %2d", 
				strikeNum, testCombat, heroInGroup, g.City[ncy].szName,
				sendEmOut,
				! (testCombat < 75 || (testCombat < 95 && heroInGroup)),
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY), 
				estimateCombatWinPercentage(g.City[ncy].nX, g.City[ncy].nY));
			setupPrintMatrix(15+strikeNum, tempStr);
			printWaitOrEvent(2000);

			// ok to go if 75% (with hero 95%) or if stack full
			if (! sendEmOut && (testCombat < 75 || (testCombat <= 90 && heroInGroup)))
				continue;
			// this is ok and away we go to this neutral city
			for (j=MAXGROUP; j--;) {
				if (l_targetNormOps[k]) l_neutralArmies[j] = currentGroup[j];
				else 					l_neutralFliers[j] = currentGroup[j];
			}
			// add the group number to the number going to this city
			//nx = g.City[ncy].nX;
			//ny = g.City[ncy].nY;
			p_movingTo[ncy] += strikeNum;
			// and send them on their way
			nx = l_targetX[k];
			ny = l_targetY[k];
			setGroupTask(ATASK_CITY_POINT, ncy, nx, ny);
			//DisbandArmy(l_neutralArmies[0], NULL);

			//if (nx == 62 && ny == 53) {
			sprintf(tempStr, "Sending %d army(s) to %d '%s' (%d, %d) [%d]", strikeNum, 
				ncy, g.City[ncy].szName, nx, ny, p_movingTo[ncy]);
			setupPrintMatrix(20, tempStr);
			printWaitOrEvent(2000);
			moveArmy(nx, ny, FALSE);

			//ccSetPercent(1,TRUE,90);

			//}
			break;
		}
	}
#if 0
	short nx, ny, ncy = l_targets[0];
	nx = l_targetX[0];
	ny = l_targetY[0];
	if (ncy) {
		setGroupTask(TASK_CAPTURE_NEUTRAL, ncy, NULL, NULL);
		//DisbandArmy(l_neutralArmies[0], NULL);

		sprintf(tempStr, "Sending army to %d '%s' (%d, %d) [%d]", 
			ncy, g.City[ncy].szName, nx, ny, p_movingTo[ncy]);
		setupPrintMatrix(20, tempStr);
		printWaitOrEvent(2000);
		moveArmy(nx, ny, FALSE);
		// add the group number to the number going to this city
		p_movingTo[ncy] += 1;
	}
#endif
}

/*------------------------------------------------------------*/
/* 	sendSearchArmiesToHiddenCities : 970123
*/				 
static void sendSearchArmiesToHiddenCities(short p_cy)
{
//static xBOOL l_hiddenTargets[MAX_LINKS];
//static xBOOL l_neutralTargets[MAX_LINKS];
//static short l_targets[MAX_LINKS];
//static short l_targetX[MAX_LINKS];
//static short l_targetY[MAX_LINKS];
//static xBOOL l_neutralFlyOnly[MAX_LINKS];
//static short l_neutralArmies[MAXGROUP], l_neutralFliers[MAXGROUP];
	short k, ar, ncy, maxNumToSend, numHiddenCities = 0, armNum = 0;
	short sArmy = g.AI_PD[g_currentPlayer].searcher;

	for (k=0; k<MAX_LINKS; k++) {
		if ((ncy = l_targets[k]) == -1) continue;
		if (! l_hiddenTargets[k]) continue;
		if (! isLinkedNeutralCityEligible(p_cy, k, TRUE)) continue;

		numHiddenCities++;
	}	
	if (! numHiddenCities) return;

	for (k=MAXGROUP; k--;) {
		if (l_neutralArmies[k]) armNum++;
	}
	// XTBD - note that there is a maximum number of searchers allowed in the game
	maxNumToSend = min(numHiddenCities, armNum);

	sprintf(tempStr, "Armies %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d - %2d/%2d", 
		l_neutralArmies[0], g.Army[l_neutralArmies[0]].bMoveMax,
		l_neutralArmies[1], g.Army[l_neutralArmies[1]].bMoveMax,
		l_neutralArmies[2], g.Army[l_neutralArmies[2]].bMoveMax,
		l_neutralArmies[3], g.Army[l_neutralArmies[3]].bMoveMax,
		l_neutralArmies[4], g.Army[l_neutralArmies[4]].bMoveMax,
		l_neutralArmies[5], g.Army[l_neutralArmies[5]].bMoveMax);
	setupPrintMatrix(14, tempStr);
	sprintf(tempStr, "Search %d %s has %d hiddens and %d armies max (%d)", 
		p_cy, g.City[p_cy].szName, numHiddenCities, armNum, maxNumToSend);
	setupPrintMatrix(15, tempStr);
	// now send out the number of armies >= the number of hidden cities left

	for (k=0; k<MAXGROUP; k++) {
		if (! (ar = l_neutralArmies[k])) continue;
		// heros don't now go searching
		if (g.Army[ar].bType == AT_HERO) continue;
		if (sArmy != AI_NO_ARMY_DEFINED) {
			short ok = FALSE;

			if (gTurn.GetCurrentTurn() == 1)		ok = TRUE;
			if (g.Army[ar].bType == sArmy)			ok = TRUE;
			if (isArmyFlying(ar, g_currentPlayer))	ok = TRUE;
			if (! ok) continue;
		}
		if (! maxNumToSend) continue;

		maxNumToSend--;
		moveThisSearchArmy(ar, p_cy);

		//ccSetPercent(1,TRUE,90);
	}
}

#endif

// end of AINEUT.CPP