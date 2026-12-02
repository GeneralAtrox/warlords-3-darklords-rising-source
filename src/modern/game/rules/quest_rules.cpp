// quest.cpp

// LOCALIZATION FRIENDLY


#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/world.h"
#endif
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/rules/quest_rules.h"
#include "game/ui/campaign/get_quest_dialog.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/campaign/quest_reward_dialog.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ai/computer_turn.h"
#include "game/ui/messages/yes_no_dialog.h"

static xBOOL isSideEnemy(xWORD p_nSide);
static xWORD countDefenders(xWORD p_nCity);

static xBOOL hasRoomForQuestRewardArmies(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nCount);

#define TOOCLOSE 8
#define NEARBY  20
#define MEDIUMDIST  31
#define FARAWAY 42
#define POORLY_DEFENDED 3
#define WELL_DEFENDED   6

#define MAX_THINGS 256

#define ALLY_OFFSET(side) (MAX_AS_REGULAR)
#define MERC_OFFSET(side) (MAX_AS_REGULAR+MAX_AS_ALLY)

xBOOL getPossibleQuest(xWORD p_nArmy, xWORD p_nDiff, QUEST *pq, xWORD *got/*=NULL*/, xWORD gotnum/*=0*/)
{
	QUEST q;
	xWORD nRoll,cnt=0;
	xBOOL done=FALSE;
	xWORD i,nArr[MAX_THINGS],nCount,nDist,nTemp,nDef,nTotal,nSiteCity;
	xWORD rui,arm,nEnemy,hid;


	q.fUsed = TRUE;
	q.fBailOut = FALSE;
	q.nHero = p_nArmy;
	q.nDifficulty = p_nDiff;
	q.nType = QUEST_NULL;
	q.nData = 0;
	q.nSide = 0;
	q.nAmount = 0;
	q.nCount = 0;

	// Sanity check;
	if (!g.Army[p_nArmy].fUsed || g.Army[p_nArmy].bType != AT_HERO ||
		g.Army[p_nArmy].bOwner != g.nThisPlayer ||
		g.Quest[g.nThisPlayer].fUsed)
			return FALSE;

	// Useful values
	ARMY *pa = &(g.Army[p_nArmy]);
	HERO *ph = &(g.Hero[pa->bHeroId]);
	xWORD nX = pa->nX;
	xWORD nY = pa->nY;
	xWORD nCity = getCityAt(nX,nY);
	xWORD nSide = g.nThisPlayer;

	switch (p_nDiff) {

	// EASY QUESTS
	case EASY_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,8,-1);
			switch (nRoll) {

			// QUEST_TRAVELMYCITY  (EASY)
			case 0:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_TRAVELMYCITY)
						break;
				}
				if (i < gotnum) break;

				// Check if I own any cities < FARAWAY
				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner == nSide && i != nCity) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						if (nDist <= FARAWAY && nDist >= TOOCLOSE) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_TRAVELMYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_PILLAGE (EASY)
			case 1:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_PILLAGE)
						break;
				}
				if (i < gotnum) break;

				q.nType = QUEST_PILLAGE;
				q.nAmount = xDice(1,400,200);
				done = TRUE;
				break;

			// QUEST_SEARCH	(EASY)
			case 2:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_SEARCH)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxRuins;i++) {
					if (!g.Ruin[i].fExplored && g.Ruin[i].bSeen & (0x01 << nSide)) {
						nDist = APPROX_DIST(nX,nY,g.Ruin[i].nX,g.Ruin[i].nY);
						if (nDist <= NEARBY && nDist >= TOOCLOSE) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_SEARCH;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_TRAVELENEMYCITY (EASY)
			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_TRAVELENEMYCITY)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner)) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						if (nDist <= NEARBY && nDist >= TOOCLOSE) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_TRAVELENEMYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_KILLSPECIFICUNIT (EASY)
			case 4:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_KILLSPECIFICUNIT)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxArmies && nCount<MAX_THINGS;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bType < MAX_AS_REGULAR && 
						g.Army[i].bOwner != nSide && 
						g.Army[i].bOwner != MAX_PLAYERS && 
						isSideEnemy(g.Army[i].bOwner)) {
						nDist = APPROX_DIST(nX,nY,g.Army[i].nX,g.Army[i].nY);
						if (nDist <= NEARBY) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				nTemp = nArr[xDice(1,nCount,-1)];
				q.nType = QUEST_KILLSPECIFICUNIT;
				q.nAmount = 1;
				q.nData = g.Army[nTemp].bType;
				q.nSide = g.Army[nTemp].bOwner;
				done = TRUE;
				break;

			// QUEST_TRAVELSITE	(EASY)
			case 5:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_TRAVELSITE)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxSites;i++) {
					nDist = APPROX_DIST(nX,nY,g.Site[i].nX,g.Site[i].nY);
					if (nDist <= NEARBY && nDist >= TOOCLOSE) {
						nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_TRAVELSITE;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_OCCUPYCITY	(EASY)
			case 6:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_OCCUPYCITY)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist <= NEARBY && 
							nDef <= POORLY_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_OCCUPYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_RAZECITY (EASY)
			case 7:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_RAZECITY)
						break;
				}
				if (i < gotnum) break;

				if (g.Options.bRazing == RAZE_NEVER) break;
				if (xDice(1,100,0) < 50) break; // Reduce frequency of razes

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist <= NEARBY && 
							nDef <= POORLY_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_RAZECITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;

	// AVERAGE QUESTS
	case AVERAGE_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,8,-1);
			switch (nRoll) {

			// QUEST_OCCUPYCITY (AVERAGE)

			case 0:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_OCCUPYCITY)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist <= MEDIUMDIST &&
							nDist >= TOOCLOSE &&
							nDef <= WELL_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_OCCUPYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;

				break;

			// QUEST_RAZECITY (AVERAGE)

			case 1:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_RAZECITY)
						break;
				}
				if (i < gotnum) break;

				if (g.Options.bRazing == RAZE_NEVER) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist <= MEDIUMDIST && 
							nDist >= TOOCLOSE &&
							nDef <= WELL_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_RAZECITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_PILLAGE (AVERAGE)

			case 2:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_PILLAGE)
						break;
				}
				if (i < gotnum) break;

				q.nType = QUEST_PILLAGE;
				q.nAmount = xDice(1,600,600);
				done = TRUE;
				break;

			// QUEST_SLAYUNITS  (AVERAGE)

			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_SLAYUNITS)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxArmies && nCount<MAX_THINGS;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bOwner != nSide && 
						g.Army[i].bOwner != MAX_PLAYERS && 
						isSideEnemy(g.Army[i].bOwner)) {
						nDist = APPROX_DIST(nX,nY,g.Army[i].nX,g.Army[i].nY);
						if (nDist <= MEDIUMDIST) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				nTemp = nArr[xDice(1,nCount,-1)];
				nEnemy = xDice(1,10,10);
				for (i=1,nTotal=0;i<g.nMaxArmies ;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bOwner == g.Army[nTemp].bOwner &&
						g.Army[i].nX >= 0) {
							nTotal++;
					}
				}
				if (nEnemy > nTotal) break;
				q.nType = QUEST_SLAYUNITS;
				q.nAmount = nEnemy;
				q.nData = 0;
				q.nSide = g.Army[nTemp].bOwner;
				done = TRUE;
				break;

			// QUEST_SEARCH (AVERAGE)

			case 4:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_SEARCH)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxRuins;i++) {
					if (!g.Ruin[i].fExplored && g.Ruin[i].bSeen & (0x01 << nSide)) {
						nDist = APPROX_DIST(nX,nY,g.Ruin[i].nX,g.Ruin[i].nY);
						if (nDist <= FARAWAY && nDist >= NEARBY) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_SEARCH;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_FINDITEM  (AVERAGE)

			case 5:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_FINDITEM)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxItems;i++) {
					rui = g.Item[i].nPlaceId;
					if (/*!*/g.Item[i].bLocationType == LT_RUIN &&
						 g.Item[i].bStrength <= 2) {
						nDist = APPROX_DIST(nX,nY,g.Ruin[rui].nX,g.Ruin[rui].nY);
						if (nDist <= MEDIUMDIST && nDist >= TOOCLOSE) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_FINDITEM;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;

				break;

			// QUEST_RAZESITE  (AVERAGE)

			case 6:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_RAZESITE)
						break;
				}
				if (i < gotnum) break;

				if (g.Options.bRazing == RAZE_NEVER) break;

				nCount = 0;
				for (i=0;i<g.nMaxSites;i++) {
					if (g.Site[i].fRazed) continue;
					nSiteCity = findNearestCityForSite(i);
					if (nSiteCity >= 0 && !isSideEnemy(g.City[nSiteCity].bOwner)) continue;
					nDist = APPROX_DIST(nX,nY,g.Site[i].nX,g.Site[i].nY);
					if (nDist >= NEARBY && nDist <= FARAWAY) {
						nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_RAZESITE;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_KILLHERO  (AVERAGE)
			case 7:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_KILLHERO)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxArmies && nCount<MAX_THINGS;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bType == AT_HERO &&
						g.Army[i].bOwner != nSide && 
						g.Army[i].bOwner != MAX_PLAYERS && 
						g.Army[i].nX >= 0 && 
						g.Army[i].nY >= 0 && 
						isSideEnemy(g.Army[i].bOwner)) {
						nDist = APPROX_DIST(nX,nY,g.Army[i].nX,g.Army[i].nY);
						if (nDist <= MEDIUMDIST) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				nTemp = nArr[xDice(1,nCount,-1)];
				q.nType = QUEST_KILLHERO;
				q.nAmount = 1;
				q.nData = nTemp;
				q.nSide = g.Army[nTemp].bOwner;
				done = TRUE;
				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;

	// HARD QUESTS
	case HARD_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,6,-1);
			switch (nRoll) {

			// QUEST_OCCUPYCITY	  (HARD)
			case 0:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_OCCUPYCITY)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist >= MEDIUMDIST &&
							nDef >= WELL_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_OCCUPYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_RAZECITY   (HARD)
			case 1:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_RAZECITY)
						break;
				}
				if (i < gotnum) break;

				if (g.Options.bRazing == RAZE_NEVER) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist >= MEDIUMDIST && 
							nDef >= WELL_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_RAZECITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_FINDITEM   (HARD)
			case 2:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_FINDITEM)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxItems;i++) {
					if (g.Item[i].bLocationType != LT_HERO) continue;
					hid = g.Item[i].nPlaceId;

					// Find the army
					for (arm=1;arm<g.nMaxArmies;arm++) {
						if (g.Army[arm].fUsed && g.Army[arm].bType == AT_HERO &&
							g.Army[arm].bHeroId == hid) {
							break;
						}
					}
					if (arm >= g.nMaxArmies) break;

					if (isSideEnemy(g.Army[arm].bOwner) &&
						g.Army[arm].nX >= 0 && 
						g.Army[arm].nY >= 0) {
							nDist = APPROX_DIST(nX,nY,g.Army[arm].nX,g.Army[arm].nY);
							if (nDist >= NEARBY) {
								nArr[nCount++] = i;
							}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_FINDITEM;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;

				break;

			// QUEST_KILLSPECIFICUNIT  (HARD)
			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_KILLSPECIFICUNIT)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxArmies && nCount<MAX_THINGS;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bType >= MAX_AS_REGULAR && 
						g.Army[i].bType <= MAX_AS_ALLY && 
						g.Army[i].bOwner != nSide && 
						g.Army[i].bOwner != MAX_PLAYERS && 
						isSideEnemy(g.Army[i].bOwner)) {
							nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;
				nTemp = nArr[xDice(1,nCount,-1)];
				q.nType = QUEST_KILLSPECIFICUNIT;
				q.nAmount = xDice(2,4,0);
				q.nData = g.Army[nTemp].bType;
				q.nSide = g.Army[nTemp].bOwner;
				done = TRUE;
				break;

			// QUEST_KILLHERO  (HARD)
			case 4:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_KILLHERO)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxArmies && nCount<MAX_THINGS;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bType == AT_HERO &&
						g.Army[i].bOwner != nSide && 
						g.Army[i].bOwner != MAX_PLAYERS && 
						g.Army[i].nX >= 0 && 
						g.Army[i].nY >= 0 && 
						g.Hero[g.Army[i].bHeroId].bLevel >= 3 && 
						isSideEnemy(g.Army[i].bOwner)) {
						nDist = APPROX_DIST(nX,nY,g.Army[i].nX,g.Army[i].nY);
						if (nDist >= NEARBY) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				nTemp = nArr[xDice(1,nCount,-1)];
				q.nType = QUEST_KILLHERO;
				q.nAmount = 1;
				q.nData = nTemp;
				q.nSide = g.Army[nTemp].bOwner;
				done = TRUE;
				break;

			// QUEST_SLAYUNITS (HARD)
			case 5:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_SLAYUNITS)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=1;i<g.nMaxArmies && nCount<MAX_THINGS;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bOwner != nSide && 
						g.Army[i].bOwner != MAX_PLAYERS && 
						isSideEnemy(g.Army[i].bOwner)) {
							nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;

				nTemp = nArr[xDice(1,nCount,-1)];
				nEnemy = xDice(1,20,20);
				for (i=1,nTotal=0;i<g.nMaxArmies ;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bOwner == g.Army[nTemp].bOwner &&
						g.Army[i].nX >= 0) {
							nTotal++;
					}
				}
				if (nEnemy > nTotal) break;

				q.nType = QUEST_SLAYUNITS;
				q.nAmount = nEnemy;
				q.nData = 0;
				q.nSide = g.Army[nTemp].bOwner;
				done = TRUE;
				break;

			}
		}
		if (cnt >= 100) return FALSE;
		break;

	case COMPUTER_EASY_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,1,-1);
			switch (nRoll) {
			case 0: // VISIT MY CITY
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_TRAVELMYCITY)
						break;
				}
				if (i < gotnum) break;

				// Check if I own any cities < FARAWAY
				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner == nSide && i != nCity) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						if (nDist <= FARAWAY && nDist >= TOOCLOSE) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_TRAVELMYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;

	case COMPUTER_HARD_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,1,-1);
			switch (nRoll) {
			case 0: // OCCUPY A CITY
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_OCCUPYCITY)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist <= MEDIUMDIST &&
							nDist >= TOOCLOSE &&
							nDef <= WELL_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_OCCUPYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;

	// AGRADE COMPUTER QUESTS
	case COMPUTER_AGRADE_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,3,-1);
			switch (nRoll) {

			// QUEST_OCCUPYCITY	  (HARD)
			case 0:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_OCCUPYCITY)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist >= MEDIUMDIST &&
							nDef >= WELL_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_OCCUPYCITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_RAZECITY   (HARD)
			case 1:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_RAZECITY)
						break;
				}
				if (i < gotnum) break;

				if (g.Options.bRazing == RAZE_NEVER) break;

				nCount = 0;
				for (i=0;i<g.nMaxCities;i++) {
					if (g.City[i].bOwner != nSide && isSideEnemy(g.City[i].bOwner) && g.City[i].bLevel > 0) {
						nDist = APPROX_DIST(nX,nY,g.City[i].nX,g.City[i].nY);
						nDef = countDefenders(i);
						if (nDist >= MEDIUMDIST && 
							nDef >= WELL_DEFENDED) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				q.nType = QUEST_RAZECITY;
				q.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUEST_KILLHERO  (HARD)
			case 2:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUEST_KILLHERO)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxArmies && nCount<MAX_THINGS;i++) {
					if (g.Army[i].fUsed && 
						g.Army[i].bType == AT_HERO &&
						g.Army[i].bOwner != nSide && 
						g.Army[i].bOwner != MAX_PLAYERS && 
						g.Army[i].nX >= 0 && 
						g.Army[i].nY >= 0 && 
						isSideEnemy(g.Army[i].bOwner)) {
						nDist = APPROX_DIST(nX,nY,g.Army[i].nX,g.Army[i].nY);
						if (nDist >= NEARBY) {
							nArr[nCount++] = i;
						}
					}
				}
				if (nCount <= 0) break;
				nTemp = nArr[xDice(1,nCount,-1)];
				q.nType = QUEST_KILLHERO;
				q.nAmount = 1;
				q.nData = nTemp;
				q.nSide = g.Army[nTemp].bOwner;
				done = TRUE;
				break;


			}
		}
		if (cnt >= 100) return FALSE;
		break;

	default:
		return FALSE;
	}

	// Return value
	if (pq) *pq = q;

	return TRUE;

}

static xBOOL isSideEnemy(xWORD p_nSide)
{
	if (p_nSide == g.nThisPlayer) return FALSE;

	if (g.Diplomacy[g.nThisPlayer].bStanding[p_nSide] >= WAR)
		return TRUE;

	if (g.Diplomacy[g.nThisPlayer].bMyOffer[p_nSide] >= WAR)
		return TRUE;

	return FALSE;
}

static xWORD countDefenders(xWORD p_nCity)
{
	xWORD nX = g.City[p_nCity].nX;
	xWORD nY = g.City[p_nCity].nY;
	xWORD num;

	num = countArmy(nX,nY,NULL);
	num += countArmy(nX+1,nY,NULL);
	num += countArmy(nX,nY+1,NULL);
	num += countArmy(nX+1,nY+1,NULL);

	return num;
}

void getQuestShortName(QUEST *pq, char *str)
{
	str[0] = 0;

	xWORD nDiff = pq->nDifficulty;
	if (nDiff == 3) nDiff = 0;
	if (nDiff == 4) nDiff = 2;
	if (nDiff == 5) nDiff = 2;

	switch (pq->nType) {
	case QUEST_TRAVELMYCITY:
		strcpy(str,wtTextId(k_TXT_QUEST_TRAVELMYCITY,nDiff));
		break;
	case QUEST_TRAVELENEMYCITY:
		strcpy(str,wtTextId(k_TXT_QUEST_TRAVELENEMYCITY,nDiff));
		break;
	case QUEST_PILLAGE:
		strcpy(str,wtTextId(k_TXT_QUEST_PILLAGE,nDiff));
		break;
	case QUEST_SEARCH:
		strcpy(str,wtTextId(k_TXT_QUEST_SEARCH,nDiff));
		break;
	case QUEST_SLAYUNITS:
		strcpy(str,wtTextId(k_TXT_QUEST_SLAYUNITS,nDiff));
		break;
	case QUEST_TRAVELSITE:
		strcpy(str,wtTextId(k_TXT_QUEST_TRAVELSITE,nDiff));
		break;
	case QUEST_OCCUPYCITY:
		strcpy(str,wtTextId(k_TXT_QUEST_OCCUPYCITY,nDiff));
		break;
	case QUEST_RAZECITY:
		strcpy(str,wtTextId(k_TXT_QUEST_RAZECITY,nDiff));
		break;
	case QUEST_FINDITEM:
		strcpy(str,wtTextId(k_TXT_QUEST_FINDITEM,nDiff));
		break;
	case QUEST_RAZESITE:
		strcpy(str,wtTextId(k_TXT_QUEST_RAZESITE,nDiff));
		break;
	case QUEST_KILLHERO:
		strcpy(str,wtTextId(k_TXT_QUEST_KILLHERO,nDiff));
		break;
	case QUEST_KILLSPECIFICUNIT:
		strcpy(str,wtTextId(k_TXT_QUEST_KILLSPECIFICUNIT,nDiff));
		break;
	}
}


void getQuestLongName(QUEST *pq, char *str)
{
	str[0] = 0;

	char extra[80];
	xWORD nDiff = pq->nDifficulty;
	if (nDiff == 3) nDiff = 0;
	if (nDiff == 4) nDiff = 2;
	if (nDiff == 5) nDiff = 2;


	switch (pq->nType) {
	case QUEST_TRAVELMYCITY:
		sprintf(str,wtTextId(k_LTXT_QUEST_TRAVELMYCITY,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.City[pq->nData].szName);
		break;
	case QUEST_TRAVELENEMYCITY:
		sprintf(str,wtTextId(k_LTXT_QUEST_TRAVELENEMYCITY,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.City[pq->nData].szName);
		break;
	case QUEST_PILLAGE:
		sprintf(str,wtTextId(k_LTXT_QUEST_PILLAGE,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				goldString(pq->nAmount));
		sprintf(extra,wtText(k_TXT_QUEST_TALLYSTR),goldString(pq->nCount));
		strcat(str,extra);
		break;
	case QUEST_SEARCH:
		sprintf(str,wtTextId(k_LTXT_QUEST_SEARCH,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.Ruin[pq->nData].szName);
		break;
	case QUEST_SLAYUNITS:
		sprintf(str,wtTextId(k_LTXT_QUEST_SLAYUNITS,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				pq->nAmount,
				g.Player[pq->nSide].szName);
#ifdef WARLORDS_3_PATCH_102
		sprintf(extra,wtText(k_TXT_QUEST_TALLYNUM),pq->nCount / 2);
#else
		sprintf(extra,wtText(k_TXT_QUEST_TALLYNUM),pq->nCount);
#endif
		strcat(str,extra);
		break;
	case QUEST_TRAVELSITE:
		sprintf(str,wtTextId(k_LTXT_QUEST_TRAVELSITE,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.Site[pq->nData].szName);
		break;
	case QUEST_OCCUPYCITY:
		sprintf(str,wtTextId(k_LTXT_QUEST_OCCUPYCITY,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.City[pq->nData].szName);
		break;
	case QUEST_RAZECITY:
		sprintf(str,wtTextId(k_LTXT_QUEST_RAZECITY,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.City[pq->nData].szName);
		break;
	case QUEST_FINDITEM:
		sprintf(str,wtTextId(k_LTXT_QUEST_FINDITEM,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.Item[pq->nData].szName);
		break;
	case QUEST_RAZESITE:
		sprintf(str,wtTextId(k_LTXT_QUEST_RAZESITE,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.Site[pq->nData].szName);
		break;
	case QUEST_KILLHERO:
		sprintf(str,wtTextId(k_LTXT_QUEST_KILLHERO,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				g.Hero[g.Army[pq->nData].bHeroId].szName);
		break;
	case QUEST_KILLSPECIFICUNIT:
		sprintf(str,wtTextId(k_LTXT_QUEST_KILLSPECIFICUNIT,nDiff),
				g.Hero[g.Army[pq->nHero].bHeroId].szName,
				pq->nAmount,
				g.ArmyData.Army[pq->nSide][pq->nData].szName,
				g.Player[pq->nSide].szName);
		sprintf(extra,wtText(k_TXT_QUEST_TALLYNUM),pq->nCount);
		strcat(str,extra);
		break;
	}
}

/////////////////////////////////////////////////////////////////
///
///				QUEST CHECKING STUFF
///
/////////////////////////////////////////////////////////////////

xBOOL checkQuests(xWORD p_nType, xWORD p_nHero, xWORD p_nX, xWORD p_nY, 
				 xWORD p_nData, xBOOL p_fCanCheckMsgs/*=TRUE*/)
{
	xWORD nCurr = /*g.nThisPlayer*/g.Army[p_nHero].bOwner;
	QUEST *q;
	xWORD x,y;
	xBOOL fSetMessage = TRUE;
	xBOOL fSet = FALSE;

	// Is this just a random check for this machine??
	if (!p_nHero && p_nType == CQ_NULL) {
		nCurr = g.nThisPlayer;
		if (!g.Quest[nCurr].fUsed) return fSet;
		p_nHero = g.Quest[nCurr].nHero;
	}

	// Should only be checking on the computer which owns the hero
	if (!g.Quest[nCurr].fUsed) return fSet;
	if (p_nType > CQ_NULL && (xCommPlayerCount()>1 && g.Player[nCurr].bPCid != xCommLocalPlayerSlot())) 
		fSetMessage = FALSE;
	q = &(g.Quest[nCurr]);


	if (g.QuestMessage[nCurr] == QM_COMPLETE) {
		return fSet;
	}

	// Is the hero dead?
	if (!g.Army[q->nHero].fUsed || g.Army[q->nHero].bOwner != nCurr ||
			 g.Army[q->nHero].bType != AT_HERO) {
			if (fSetMessage) g.QuestMessage[nCurr] = QM_FAIL;
			fSet = TRUE;
			return fSet;
	} 

	// Is this the correct hero??
	if (q->nHero != p_nHero && p_nType != CQ_NULL) return fSet;

	// General legality check for current player
	if (p_nType == CQ_NULL) {

		// Test for a whole pack of failure conditions
		if (q->nType == QUEST_SEARCH && g.Ruin[q->nData].fExplored) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_OCCUPYCITY && g.City[q->nData].bOwner == nCurr) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_RAZECITY && g.City[q->nData].bOwner == nCurr) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_RAZECITY && g.City[q->nData].bLevel == 0) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_OCCUPYCITY && g.City[q->nData].bLevel == 0) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_RAZESITE && g.Site[q->nData].fRazed) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_FINDITEM && g.Item[q->nData].bLocationType == LT_NOTONMAP) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_SLAYUNITS && !g.Player[q->nSide].fAlive) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_KILLSPECIFICUNIT && !g.Player[q->nSide].fAlive) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		} else if (q->nType == QUEST_KILLHERO && (!g.Army[q->nData].fUsed || g.Army[q->nData].bType != AT_HERO || g.Army[q->nData].bOwner != q->nSide)) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		}

		// Test for odd successes
		if (q->nType == QUEST_TRAVELMYCITY) {
			x = g.City[q->nData].nX;
			y = g.City[q->nData].nY;
			xWORD hx = g.Army[q->nHero].nX;
			xWORD hy = g.Army[q->nHero].nY;
			if (INRANGE(hx,x,x+1) && INRANGE(hy,y,y+1)) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
			}
		}

		if (g.Player[nCurr].nLevel != HUMAN) {
			if (fSetMessage) checkQuestMessage();
		}

		return fSet;
	}

	switch (p_nType) {
	case CQ_GOTITEM:
		if (q->nType == QUEST_FINDITEM && 
			g.Item[q->nData].bLocationType == LT_HERO &&
			g.Item[q->nData].nPlaceId == g.Army[q->nHero].bHeroId) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
		}
		break;
	case CQ_KILLARMY:
#ifdef WARLORDS_3_PATCH_102
	case CQ_DEFENSIVE_KILL:
#endif
		if (q->nType == QUEST_KILLSPECIFICUNIT && 
			g.Army[p_nData].bType == q->nData && 
			g.Army[p_nData].bOwner == q->nSide) {
			q->nCount += 1;
			if (q->nCount >= q->nAmount) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
			}
		} else if (q->nType == QUEST_SLAYUNITS && 
					g.Army[p_nData].bOwner == q->nSide) {
#ifdef WARLORDS_3_PATCH_102
			// This release stores Slay Units progress in half-kills.
			q->nCount += p_nType == CQ_DEFENSIVE_KILL ? 1 : 2;
			if (q->nCount >= 2 * q->nAmount) {
#else
			q->nCount += 1;
			if (q->nCount >= q->nAmount) {
#endif
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
			}
		} else if (q->nType == QUEST_KILLHERO &&
					q->nData == p_nData) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
		}
		break;
	case CQ_OCCUPYCITY:
		if (q->nType == QUEST_OCCUPYCITY && q->nData == p_nData) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
		} else if (q->nType == QUEST_RAZECITY && q->nData == p_nData) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		}
		break;
	case CQ_RAZECITY:
		if (q->nType == QUEST_RAZECITY && q->nData == p_nData) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
		} else if (q->nType == QUEST_OCCUPYCITY && q->nData == p_nData) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_FAIL;
		}
		break;
	case CQ_MOVE:
		if (q->nType == QUEST_TRAVELMYCITY) {
			x = g.City[q->nData].nX;
			y = g.City[q->nData].nY;
			if (INRANGE(p_nX,x,x+1) && INRANGE(p_nY,y,y+1)) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
			}
		} else if (q->nType == QUEST_TRAVELENEMYCITY) {
			x = g.City[q->nData].nX;
			y = g.City[q->nData].nY;
			if (INRANGE(p_nX,x-1,x+2) && INRANGE(p_nY,y-1,y+2)) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
			}
		} else if (q->nType == QUEST_TRAVELSITE) {
			x = g.Site[q->nData].nX;
			y = g.Site[q->nData].nY;
			if (p_nX == x && p_nY == y) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
			}
		}
		break;
	case CQ_RAZESITE:
		if (q->nType == QUEST_RAZESITE && p_nData == q->nData) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
		}
		break;
	case CQ_SEARCHRUIN:
		if (q->nType == QUEST_SEARCH && p_nData == q->nData) {
			if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
		}
		break;
	case CQ_PILLAGE:
		if (q->nType == QUEST_PILLAGE) { 
			q->nCount += p_nData;
			if (q->nCount >= q->nAmount) {
				if (fSetMessage) fSet=TRUE, g.QuestMessage[nCurr] = QM_COMPLETE;
			}
		}
		break;
	}

	if (g.Player[nCurr].nLevel != HUMAN && p_fCanCheckMsgs) {
		if (fSetMessage) checkQuestMessage();
	}


	return fSet;
}


xBOOL checkQuestMessage(void)
{
	xWORD nCurr = g.nThisPlayer;

	if (g.QuestMessage[nCurr] == QM_NULL) return FALSE;

	// Reminder
	if (g.QuestMessage[nCurr] == QM_REMINDER) {
		g.QuestMessage[nCurr] = QM_NULL;
		if (g.Player[nCurr].nLevel == HUMAN) {
			openMessage(wtTextId(k_TXT_QUEST_REMINDER,0),wtTextId(k_TXT_QUEST_REMINDER,1),0,FALSE,50);
		}
		return TRUE;
	}

	// Failed quest
	if (g.QuestMessage[nCurr] == QM_FAIL) {
		g.QuestMessage[nCurr] = QM_NULL;
		if (g.Player[nCurr].nLevel == HUMAN) {
			openMessage(wtText(k_TXT_QUEST_FAIL));
		}
		ccCancelQuest(nCurr,FALSE);
		return TRUE;
	}

	// Completed quest
	g.QuestMessage[nCurr] = QM_NULL;
	if (g.Player[nCurr].nLevel != HUMAN) {
		// Computer has completed quest
		grantCompletedAIQuestReward(nCurr);
		ccCancelQuest(nCurr,TRUE);
		return TRUE;
	}

	openQuestRewardDialog();

	ccCancelQuest(nCurr,TRUE);

	return TRUE;

}

xBOOL checkQuestBailOut(xWORD p_nSide)
{
	if (g.QuestMessage[p_nSide] != QM_NULL) return FALSE;
	if (!g.Quest[p_nSide].fUsed) return FALSE;
	if (g.Quest[p_nSide].fBailOut) return FALSE;

	xBOOL fBailOut = FALSE;
	xWORD own=-1,stnd,itm,hid,a;

	// Find the owner of the objective
	switch (g.Quest[p_nSide].nType) {
	case QUEST_RAZECITY:
	case QUEST_OCCUPYCITY:
		own = g.City[g.Quest[p_nSide].nData].bOwner;
		break;
	case QUEST_KILLHERO:
		own = g.Quest[p_nSide].nSide;
		break;
	case QUEST_FINDITEM:
		itm = g.Quest[p_nSide].nData;
		own = -1;
		if (g.Item[itm].bLocationType == LT_HERO) {
			hid = g.Item[itm].nPlaceId;
			for (a=1;a<g.nMaxArmies;a++) {
				if (g.Army[a].fUsed && g.Army[a].bType == AT_HERO &&
					g.Army[a].bHeroId == hid) {
					own = g.Army[a].bOwner;
					break;
				}
			}
		}
		break;
	default:
		own = -1;
		break;
	}

	if (own < 0) return FALSE;
	if (g.Diplomacy[p_nSide].bStanding[own] == PEACE) {
		stnd = 3;
		fBailOut = TRUE;
	} else if (g.Diplomacy[p_nSide].bStanding[own] == ALLIED) {
		stnd = 4;
		fBailOut = TRUE;
	}

	if (!fBailOut) return FALSE;

	// Computer player always... cancels!!!!
	if (g.Player[p_nSide].nLevel != HUMAN) {
		ccCancelQuest(g.nThisPlayer,FALSE);
		return FALSE;
	}

	// A human gets a choice...
	char str[80];
	strcpy(str,wtTextId(k_TXT_QUEST_BAIL,stnd));
	openYesno(wtTextId(k_TXT_QUEST_BAIL,0),
			   wtTextId(k_TXT_QUEST_BAIL,1),
			   wtTextId(k_TXT_QUEST_BAIL,2),
			   str,
			   wtTextId(k_TXT_QUEST_BAIL,5),
			   doQuestBailOut,
			   TRUE,
			   FALSE);

	return TRUE;
}

void  doQuestBailOut(xBOOL p_fBailOut)
{
	//g.Quest[g.nThisPlayer].fBailOut = TRUE;
	if (p_fBailOut) {
		ccCancelQuest(g.nThisPlayer,FALSE);
	} else {
		ccBailOutQuest(g.nThisPlayer);
	}
	continuePlayerSetup(CPS_BAILOUTQUEST);
}

void msgBailOutQuest(xWORD p_nSide)
{
	g.Quest[p_nSide].fBailOut = TRUE;
}

xBOOL getPossibleReward(xWORD p_nArmy, xWORD p_nDiff, QUEST_REWARD *qr, xWORD *got/*=NULL*/, xWORD gotnum/*=0*/)
{
	xWORD nCurr = g.nThisPlayer;
	xWORD cnt=0;
	xWORD nRoll,done=0;
	QUEST_REWARD rwd;
	xWORD i,nArr[MAX_THINGS],nCount,nTemp,nDist;
	xWORD nX,nY;
#ifdef WARLORDS_3_DELUXE
	short computerReward = (g.Player[nCurr].nLevel != HUMAN);
#else
	short computerReward = 0;
#endif
	

	nX = g.Army[p_nArmy].nX;
	nY = g.Army[p_nArmy].nY;

	// Silly default
	rwd.nType = QUESTREWARD_GOLD;
	rwd.nAmount = 2;
	rwd.nData = 0;
	rwd.nDifficulty = p_nDiff;

	switch (p_nDiff) {

	// EASY REWARD
	case EASY_QUEST:
		while (!done && cnt++ < 100) {
#ifdef WARLORDS_3_DELUXE
			nRoll = xDice(1,6,-1);
#else
			nRoll = xDice(1,5,-1);
#endif
			switch (nRoll) {

			// QUESTREWARD_GOLD
			case 0:
				if (computerReward && xDice(1, 4, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_GOLD)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_GOLD;
				rwd.nAmount = xDice(1,100,100);
				done = TRUE;
				break;

			// QUESTREWARD_ITEM
			case 1:
				if (computerReward && xDice(1, 4, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ITEM)
						break;
				}
				if (i < gotnum) break;


				nCount = 0;
				for (i=0;i<g.nMaxItems;i++) {
					if (g.Item[i].bLocationType == LT_NOTONMAP &&
						 g.Item[i].bStrength == 0) {
						nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;
				rwd.nType = QUESTREWARD_ITEM;
				rwd.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;

				break;

			// QUESTREWARD_ALLY
			case 2:
				if (xDice(1,100,0) < 75) break;
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ALLY)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nAllies[nCurr] <= 0) break;

				rwd.nType = QUESTREWARD_ALLY;
				rwd.nData = ALLY_OFFSET(nCurr);
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,5);
#else
				rwd.nAmount = 1;
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_MERC
			case 3:
				if (xDice(1,100,0) < 75) break;
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_MERC)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nMercs[nCurr] <= 0) break;

				rwd.nType = QUESTREWARD_MERC;
				rwd.nData = MERC_OFFSET(nCurr);
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,5);
#else
				rwd.nAmount = xDice(1,3,0);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_RUIN
			case 4:
				if (computerReward && xDice(1, 8, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_RUIN)
						break;
				}
				if (i < gotnum) break;

				if (!g.Options.fHiddenRuins) break;
				nCount = 0;
				for (i=0;i<g.nMaxRuins;i++) {
					if (!g.Ruin[i].fExplored && !(g.Ruin[i].bSeen & (0x01 << nCurr))) {

							if (g.Ruin[i].bContains == RC_MANA) {
								if (g.Player[nCurr].nManaType == xk_MANA_NONE) 
									continue;
							}
							nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;

				rwd.nType = QUESTREWARD_RUIN;
				rwd.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;

				break;

			// QUESTREWARD_XP
			case 5:
				if (computerReward && xDice(1, 8, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_XP)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_XP;
				rwd.nAmount = xDice(1,3,3);
				done = TRUE;

				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;


	// AVERAGE REWARD
	case AVERAGE_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,6,-1);
			switch (nRoll) {

			// QUESTREWARD_GOLD
			case 0:
				if (computerReward && xDice(1, 4, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_GOLD)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_GOLD;
				rwd.nAmount = xDice(1,500,500);
				done = TRUE;
				break;

			// QUESTREWARD_ITEM
			case 1:
				if (computerReward && xDice(1, 4, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ITEM)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxItems;i++) {
					if (g.Item[i].bLocationType == LT_NOTONMAP &&
						 g.Item[i].bStrength <= 2) {
						nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;
				rwd.nType = QUESTREWARD_ITEM;
				rwd.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;

				break;

			// QUESTREWARD_ALLY
			case 2:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ALLY)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nAllies[nCurr] <= 0) break;

				nTemp = xDice(1,3,0);
				nTemp = min(nTemp, g.ArmyData.nAllies[nCurr]);

				rwd.nType = QUESTREWARD_ALLY;
				rwd.nData = ALLY_OFFSET(nCurr) + nTemp - 1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,12);
#else
				rwd.nAmount = xDice(1,4,0);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_MERC
			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_MERC)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nMercs[nCurr] <= 0) break;

				nTemp = xDice(1,3,0);
				nTemp = min(nTemp, g.ArmyData.nMercs[nCurr]);

				rwd.nType = QUESTREWARD_MERC;
				rwd.nData = MERC_OFFSET(nCurr) + nTemp-1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,12);
#else
				rwd.nAmount = xDice(2,4,0);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_RUIN
			case 4:
				if (computerReward) break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_RUIN)
						break;
				}
				if (i < gotnum) break;

				if (!g.Options.fHiddenRuins) break;
				nCount = 0;
				for (i=0;i<g.nMaxRuins;i++) {
					if (!g.Ruin[i].fExplored && !(g.Ruin[i].bSeen & (0x01 << nCurr))) {
							if (g.Ruin[i].bContains == RC_MANA) {
								if (g.Player[nCurr].nManaType == xk_MANA_NONE) 
									continue;
							}
							nDist = APPROX_DIST(nX,nY,g.Ruin[i].nX,g.Ruin[i].nY);
							if (nDist <= NEARBY)
								nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;

				rwd.nType = QUESTREWARD_RUIN;
				rwd.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;

				break;

			// QUESTREWARD_TRAINING
			case 5:
				if (computerReward && xDice(1, 8, -1))  break;

				if (g.fCampaign) break;
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_TRAINING)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_TRAINING;
				rwd.nAmount = 1;
				done = TRUE;

				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;


	// DIFFICULT REWARD
	case HARD_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,5,-1);
			switch (nRoll) {

			// QUESTREWARD_GOLD
			case 0:
				if (computerReward && xDice(1, 8, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_GOLD)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_GOLD;
				rwd.nAmount = xDice(1,1200,1200);
				done = TRUE;
				break;

			// QUESTREWARD_ITEM
			case 1:
				if (computerReward && xDice(1, 4, -1))  break;

				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ITEM)
						break;
				}
				if (i < gotnum) break;

				nCount = 0;
				for (i=0;i<g.nMaxItems;i++) {
					if (g.Item[i].bLocationType == LT_NOTONMAP &&
						 g.Item[i].bStrength >= 2) {
						nArr[nCount++] = i;
					}
				}
				if (nCount <= 0) break;
				rwd.nType = QUESTREWARD_ITEM;
				rwd.nData = nArr[xDice(1,nCount,-1)];
				done = TRUE;
				break;

			// QUESTREWARD_ALLY
			case 2:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ALLY)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nAllies[nCurr] <= 0) break;

				nTemp = xDice(1,6,0);
				nTemp = min(nTemp, g.ArmyData.nAllies[nCurr]);

				rwd.nType = QUESTREWARD_ALLY;
				rwd.nData = ALLY_OFFSET(nCurr) + nTemp - 1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,16);
#else
				rwd.nAmount = xDice(1,4,3);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_MERC
			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_MERC)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nMercs[nCurr] <= 0) break;

				nTemp = xDice(1,5,0);
				nTemp = min(nTemp, g.ArmyData.nMercs[nCurr]);

				rwd.nType = QUESTREWARD_MERC;
				rwd.nData = MERC_OFFSET(nCurr) + nTemp-1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,16);
#else
				rwd.nAmount = xDice(3,6,0);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_TRAINING
			case 4:
				if (computerReward && xDice(1, 4, -1))  break;

				if (g.fCampaign) break;
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_TRAINING)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_TRAINING;
				rwd.nAmount = xDice(1,3,1);
				done = TRUE;

				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;


	// COMPUTER EASY REWARD
	case COMPUTER_EASY_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,7,-1);
			switch (nRoll) {

			// QUESTREWARD_GOLD
			case 0:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_GOLD)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_GOLD;
				rwd.nAmount = xDice(1,100,100);
				done = TRUE;
				break;

			// QUESTREWARD_ALLY
			case 1:
			case 2:
			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ALLY)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nAllies[nCurr] <= 0) break;

				nTemp = 1;

				rwd.nType = QUESTREWARD_ALLY;
				rwd.nData = ALLY_OFFSET(nCurr) + nTemp - 1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,5);
#else
				rwd.nAmount = 1;
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_MERC
			case 4:
			case 5:
			case 6:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_MERC)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nMercs[nCurr] <= 0) break;

				nTemp = 1;

				rwd.nType = QUESTREWARD_MERC;
				rwd.nData = MERC_OFFSET(nCurr) + nTemp-1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,5);
#else
				rwd.nAmount = xDice(1,3,0);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;



	// COMPUTER DIFFICULT REWARD
	case COMPUTER_HARD_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,8,-1);
			switch (nRoll) {

			// QUESTREWARD_GOLD
			case 0:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_GOLD)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_GOLD;
				rwd.nAmount = xDice(1,800,800);
				done = TRUE;
				break;

			// QUESTREWARD_ALLY
			case 1:
			case 2:
			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ALLY)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nAllies[nCurr] <= 0) break;

				nTemp = xDice(1,4,0);
				nTemp = min(nTemp, g.ArmyData.nAllies[nCurr]);

				rwd.nType = QUESTREWARD_ALLY;
				rwd.nData = ALLY_OFFSET(nCurr) + nTemp - 1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,12);
#else
				rwd.nAmount = xDice(1,3,2);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_MERC
			case 4:
			case 5:
			case 6:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_MERC)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nMercs[nCurr] <= 0) break;

				nTemp = xDice(1,4,0);
				nTemp = min(nTemp, g.ArmyData.nMercs[nCurr]);

				rwd.nType = QUESTREWARD_MERC;
				rwd.nData = MERC_OFFSET(nCurr) + nTemp-1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,12);
#else
				rwd.nAmount = xDice(2,6,0);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_TRAINING
			case 7:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_TRAINING)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_TRAINING;
				rwd.nAmount = xDice(1,2,1);
				done = TRUE;

				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;

	// COMPUTER AGRADE REWARD
	case COMPUTER_AGRADE_QUEST:
		while (!done && cnt++ < 100) {
			nRoll = xDice(1,8,-1);
			switch (nRoll) {

			// QUESTREWARD_GOLD
			case 0:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_GOLD)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_GOLD;
				rwd.nAmount = xDice(1,1200,1200);
				done = TRUE;
				break;

			// QUESTREWARD_ALLY
			case 1:
			case 2:
			case 3:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_ALLY)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nAllies[nCurr] <= 0) break;

				nTemp = xDice(1,5,0);
				nTemp = min(nTemp, g.ArmyData.nAllies[nCurr]);

				rwd.nType = QUESTREWARD_ALLY;
				rwd.nData = ALLY_OFFSET(nCurr) + nTemp - 1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,16);
#else
				rwd.nAmount = xDice(1,4,2);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_MERC
			case 4:
			case 5:
			case 6:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_MERC)
						break;
				}
				if (i < gotnum) break;

				if (g.ArmyData.nMercs[nCurr] <= 0) break;

				nTemp = xDice(1,6,0);
				nTemp = min(nTemp, g.ArmyData.nMercs[nCurr]);

				rwd.nType = QUESTREWARD_MERC;
				rwd.nData = MERC_OFFSET(nCurr) + nTemp-1;
#ifdef WARLORDS_3_DELUXE
				rwd.nAmount = darklords101::questRewardArmyCount(nCurr,rwd.nData,16);
#else
				rwd.nAmount = xDice(3,6,0);
#endif

				// Check there's room for these guys
				if (!hasRoomForQuestRewardArmies(nCurr,nX,nY,rwd.nAmount)) break;

				done = TRUE;

				break;

			// QUESTREWARD_TRAINING
			case 7:
				for (i=0;i<gotnum;i++) {
					if (got[i] == QUESTREWARD_TRAINING)
						break;
				}
				if (i < gotnum) break;

				rwd.nType = QUESTREWARD_TRAINING;
				rwd.nAmount = xDice(1,3,1);
				done = TRUE;

				break;
			}
		}
		if (cnt >= 100) return FALSE;
		break;

	}

	if (qr) *qr = rwd;

	return TRUE;
}


void getRewardShortName(xWORD p_nDiff, QUEST_REWARD *qr, char *str)
{
	str[0] = 0;


	switch (qr->nType) {
	case QUESTREWARD_GOLD:
		strcpy(str,wtTextId(k_TXT_REWARD_GOLD,p_nDiff));
		break;
	case QUESTREWARD_ALLY:
		strcpy(str,wtTextId(k_TXT_REWARD_ALLY,p_nDiff));
		break;
	case QUESTREWARD_MERC:
		strcpy(str,wtTextId(k_TXT_REWARD_MERC,p_nDiff));
		break;
	case QUESTREWARD_RUIN:
		strcpy(str,wtTextId(k_TXT_REWARD_RUIN,p_nDiff));
		break;
	case QUESTREWARD_TRAINING:
		strcpy(str,wtTextId(k_TXT_REWARD_TRAINING,p_nDiff));
		break;
	case QUESTREWARD_ITEM:
		strcpy(str,wtTextId(k_TXT_REWARD_ITEM,p_nDiff));
		break;
	case QUESTREWARD_XP:
		strcpy(str,wtTextId(k_TXT_REWARD_XP,p_nDiff));
		break;
	}

	return;
}


xBOOL checkTurnsSinceQuest(xWORD nCurr)
{
	xWORD i;
	xBOOL fGotOne = FALSE;

	if (!g.Options.fQuests) return FALSE;
	if (g.fEOG) return FALSE;
	if (g.fEOGMessage) return FALSE;

	if (g.Quest[nCurr].fUsed) {
		g.bTurnsSinceQuest[nCurr] = 0;
		return FALSE;
	}

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bType == AT_HERO &&
			g.Army[i].bOwner == nCurr) {
			fGotOne = TRUE;
			break;
		}
	}

	if (!fGotOne) {
		g.bTurnsSinceQuest[nCurr] = 0;
		return FALSE;
	} else {
		g.bTurnsSinceQuest[nCurr] += 1;
	}

	if (g.bTurnsSinceQuest[nCurr] < 10) {
		return FALSE;
	}

	g.QuestMessage[nCurr] = QM_REMINDER;
	g.bTurnsSinceQuest[nCurr] = 0;
	
	return TRUE;
}


static xBOOL hasRoomForQuestRewardArmies(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nCount)
{
	xWORD i,x,y;
	MAP *pmap;
	static xWORD arrx[] = {0,0,1,1,1,0,-1,-1,-1};
	static xWORD arry[] = {0,-1,-1,0,1,1,1,0,-1};
	xWORD maxarr = 9;
	xWORD nAvailable = 0;

	for (i=0;i<maxarr;i++) {
		x = p_nX + arrx[i];
		y = p_nY + arry[i];

		// Bounds check
		if (x < 0) continue;
		if (y < 0) continue;
		if (x >= gMapHdr.nWidth) continue;
		if (y >= gMapHdr.nHeight) continue;
	
		// Terrain check
		pmap = PMAPXY(x,y);
		if (gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER)
				continue;
		if (gTerrainList.terrain[pmap->bTerr].nClass == TC_FLIER)
				continue;
		if (gTerrainList.terrain[pmap->bTerr].nClass == TC_ILLEGAL)
				continue;

		// Owner / Count check
		if (pmap->bOwner == p_nSide) {
			nAvailable += MAXGROUP-countArmy(x,y,NULL);
		} else if (pmap->bOwner == MAX_PLAYERS) {
			if (pmap->bOvrType != OVR_CITY) {
				nAvailable += MAXGROUP;
			}
		} else {
			// Not my square
			continue;
		}
	}

	if (nAvailable < p_nCount) return FALSE;

	return TRUE;
}



