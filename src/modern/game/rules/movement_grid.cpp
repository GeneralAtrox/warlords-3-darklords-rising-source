/*-----------------------[ WARLORDS III ]-----------------------
WAR3MOVE.CPP	961030
---------------------------------------------------------------*/

// LOCALIZATION FRIENDLY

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
#include "game/rules/army_movement.h"
#include "game/rules/movement_grid.h"
#include "game/rules/army_data.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_utilities.h"
#include "game/ai/ai_debug_display.h"

//#include "newmv.h"

#define DL 2

#define GRID_NORMAL		0
#define GRID_TARGET		1

#define SEA_PENALTY_VALUE	4
static short l_seaLandPenalty = SEA_PENALTY_VALUE;

//#define GRID_SUPPLIES 	2
//#define GRID_SUPPLY_OPS 3
//#define GRID_FUEL_DUMP  4
//#define GRID_CITY_NET   5
short l_yinc[] = {-1, -1,  0,  1,  1,  1,  0, -1,  0};
short l_xinc[] = { 0,  1,  1,  1,  0, -1, -1, -1,  0};

typedef struct {
	short mapCost[MAP_X_MAX][MAP_Y_MAX];
}StandardPlayerMoveData;

typedef struct {
	xBYTE legalNormal[MAP_X_MAX][MAP_Y_MAX];
	xBYTE legalFly[MAP_X_MAX][MAP_Y_MAX];
	xBYTE terrainCost[MAP_X_MAX][MAP_Y_MAX];
	xBYTE terrainInfo[MAP_X_MAX][MAP_Y_MAX];
}StandardMoveData;

static char tempStr[80];
static StandardMoveData l_mve;
static StandardPlayerMoveData *l_pmve[MAX_PLAYERS], *l_cp;
static char l_allocatedPlayerMemory[MAX_PLAYERS] = {0};
static xBYTE l_indexAnd[8] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80};

// -----------------[ new data stuff ]------------------------------

static NewMoveData l_mveData[MAX_PLAYERS];
static short l_targetOPs, l_startX, l_startY, l_targetX, l_targetY, l_moveType;
static short l_lastStartX, l_lastStartY, l_lastMoveType, l_lastScanNumber;
static short l_flyer, l_currentPlayer, l_aiPlayer;
static short l_doneInit = FALSE;
static short l_targetHit, l_hiddenEffect, l_mask;
static short l_testX, l_testY, l_noHiddenEffect = FALSE;

// -----------------------------------------------------------------

//static xBOOL stepMapCoordinates	(short *xc, short *yc, short kyprs);
static void generateGrid	(short p_type);
static short scanPendingMovementGridCells			(short scanNumber);
static short relaxNeighborMovementCosts		(short p_x, short p_y);
static void skipDisabledMovementCityOwnerOverride	(short p_x, short p_y, short p_restore);
static short generatePath	(void);
static short terrainCost	(short p_side, short p_x, short p_y, short p_bonus, short p_status);
static short gridCompletelyHidden	(short p_x, short p_y);

/*------------------------------------------------------------*/
/* 	setRandomMapAI : 961115
 *
 *		A routine by SCF to set a flag so that ILLEGALS/FLIERS
 *		are ignored by the map scan
 */				 
static xBOOL l_fRandomMapAI=FALSE;
void setRandomMapAI(xBOOL p_fOn)
{
	if (p_fOn != l_fRandomMapAI) {
		l_fRandomMapAI = p_fOn;
		invalidateMovementGridCache();
	}
}

/*------------------------------------------------------------*/
/* 	invalidateMovementGridCache : 961115
*/				 
void invalidateMovementGridCache(void)
{
	short k;

	l_doneInit = FALSE;
	// forces any player to recalculate movement when asking system for path
	for (k=MAX_PLAYERS; k--;) {
		l_mveData[k].oldFrom.x = -1; 
		l_mveData[k].oldFrom.y = -1; 
		l_mveData[k].oldTo.x = -1; 
		l_mveData[k].oldTo.y = -1; 
	}
}

/*------------------------------------------------------------*/
/* 	getMovePath : 961120
*/				 
xBYTE *getMovePath(short p_side)
{
	return l_mveData[p_side].movePath;
}

/*------------------------------------------------------------*/
/* 	doInitMapScan : 901113
	sets up the invariant values in the matices
*/
void doInitMapScan(void)
{
	short k, x, y, cost, road, city, land, sea;

	// first initialise the values
	for (x=0; x<MAP_X_MAX; x++)
	for (y=0; y<MAP_Y_MAX; y++) {
		l_mve.legalNormal[x][y] = 0;
		l_mve.legalFly[x][y] = 0;
		l_mve.terrainCost[x][y] = 0;
		l_mve.terrainInfo[x][y] = 0;
	}

	// now set up the for the movement system
	for (x=0; x<gMapHdr.nWidth; x++)
	for (y=0; y<gMapHdr.nHeight; y++) {
		MAP *pmap = PMAPXY(x,y); // SCF - Preallocate for speed
		short terr = pmap->bTerr;
		short tcod = gTerrainList.terrain[terr].nClass;

		// first establish the terrain
		cost = gTerrainList.terrain[terr].nMoveCost;
		if (pmap->fForest) {				// SCF - Processing forests
			cost += 1;						// SCF - Add one for forests
			if (gTerrainList.fMBForest[0]) {// SCF - Check for forest movebonus
				if (tcod == TC_BASIC || tcod == TC_BONUS2)
					tcod = TC_BONUS1;
			}
			if (gTerrainList.fMBForest[1]) {// SCF - Check for forest movebonus
				if (tcod == TC_BASIC || tcod == TC_BONUS1)
					tcod = TC_BONUS2;
			}
		}
		road = FALSE;
		city = FALSE;
		land = TRUE;
		sea = FALSE;
		if (pmap->bOvrType == OVR_ROAD) { // SCF - Used 'pmap'
			cost = 1;
			road = TRUE;
		}
		if (pmap->bOvrType == OVR_CITY && 
			!pmap->ovr.city.fRazed) { // SCF - Used 'pmap', & added fRazed
			cost = 1;
			city = TRUE;
			if (tcod == TC_WATER) {
				tcod = TC_BASIC;
				PMAPXY(x,y)->bTerr = 0;
				}
		}
		// setup the terrainCost values	DONE FIRST (cost) before flags
		l_mve.terrainCost[x][y] =	(xBYTE) cost;
		// and the flags
		if (road)				l_mve.terrainCost[x][y] |= TERN_C_ROAD;
		if (tcod == TC_BONUS1)	l_mve.terrainCost[x][y] |= TERN_C_TYPE1;
		if (tcod == TC_BONUS2)	l_mve.terrainCost[x][y] |= TERN_C_TYPE2;
		if (city)				l_mve.terrainCost[x][y] |= TERN_C_CITY;

		// now set up the terrainInfo values
		if (tcod == TC_WATER) {
			sea = TRUE;
			if (! road) land = FALSE;
		}
		if (pmap->fPort) sea = land = TRUE; // SCF - Used 'pmap'
		if (city) { sea = FALSE; land = TRUE; };
		//sprintf(tempStr, " Port %d sea %d land %d check %d", 
		//	PMAPXY(x,y)->fPort, sea, land, tcod == TC_WATER);
		//if (x == 17 && y == 35) xErrorBox(tempStr);
		// Info only has flags
		if (sea)	l_mve.terrainInfo[x][y] |= TERN_I_SEA;
		if (land)	l_mve.terrainInfo[x][y] |= TERN_I_LAND;
	}

	// now work out the normal/flying legal indexes
	for (x=0; x<gMapHdr.nWidth; x++)
	for (y=0; y<gMapHdr.nHeight; y++) {
		short xp, yp, overRide;

		sea	 = l_mve.terrainInfo[x][y] & TERN_I_SEA;
		land = l_mve.terrainInfo[x][y] & TERN_I_LAND;
		for (k=0; k<8; k++) {
			short terr1;
			xp = x;
			yp = y;
			if (stepMapCoordinates(&xp, &yp, k) == ERROR) continue;
			terr1 = PMAPXY(xp,yp)->bTerr;

			// SCF - Added AI flag for random maps
			//if (gTerrainList.terrain[terr1].nClass == TC_ILLEGAL) continue;
			if (gTerrainList.terrain[terr1].nClass == TC_ILLEGAL && !l_fRandomMapAI) continue;

			// if flying and ok then must be ok
			l_mve.legalFly[x][y] |= l_indexAnd[k];

			// SCF - Added AI flag for random maps
			// flyers only? => illegal for normal movement
			overRide = FALSE;
			if (l_mve.terrainCost[xp][yp] & TERN_C_ROAD) overRide = TRUE;
			if (l_mve.terrainCost[xp][yp] & TERN_C_CITY) overRide = TRUE;
			if (l_fRandomMapAI)							 overRide = TRUE;
			if (! overRide && gTerrainList.terrain[terr1].nClass == TC_FLIER) continue;
			//if (! (l_mve.terrainCost[xp][yp] & TERN_C_ROAD) && 
			//	gTerrainList.terrain[terr1].nClass == TC_FLIER) continue;

			// normal ok if sea/land tie up correctly
			if ((sea && (l_mve.terrainInfo[xp][yp] & TERN_I_SEA)) ||
				(land && (l_mve.terrainInfo[xp][yp] & TERN_I_LAND)))
					l_mve.legalNormal[x][y] |= l_indexAnd[k];
			//if (x==17 && y == 35) {
			//	sprintf(tempStr, "sea %d / %d lnd %d / %d index %d (%d, %d)", 
			//		sea,	l_mve.terrainInfo[xp][yp] & TERN_I_SEA,
			//		land,	l_mve.terrainInfo[xp][yp] & TERN_I_LAND,
			//		k, xp, yp);
			//xErrorBox(tempStr);
			//}
		}
	}
}


/*------------------------------------------------------------*/
/* 	skipDisabledMovementCityOwnerOverride : 961119
*/				 
static void skipDisabledMovementCityOwnerOverride(short p_x, short p_y, short p_restore)
{
#if 0
	static short oldCityOwner;
	short xp, yp;

	if (! p_restore) 
		oldCityOwner = PMAPXY(p_x,p_y)->bOwner;

	for (xp=p_x-1; xp<=p_x+1; xp++)
	for (yp=p_y-1; yp<=p_y+1; yp++) {
		if (PMAPXY(xp,yp)->bOvrType == OVR_CITY)
			PMAPXY(xp,yp)->bOwner = p_restore ? oldCityOwner : l_currentPlayer;
	}
#else
	// SCF - Fix for internal razed city move bug
	static short oldCityOwner[4];
	short xp, yp,i;

	if (! p_restore) { 
		i=0;
		for (xp=p_x-1; xp<=p_x+1; xp++)
		for (yp=p_y-1; yp<=p_y+1; yp++) {
			if (PMAPXY(xp,yp)->bOvrType == OVR_CITY)
				oldCityOwner[i++] = PMAPXY(xp,yp)->bOwner;
		}
	}

	i = 0;
	for (xp=p_x-1; xp<=p_x+1; xp++)
	for (yp=p_y-1; yp<=p_y+1; yp++) {
		if (PMAPXY(xp,yp)->bOvrType == OVR_CITY)
			PMAPXY(xp,yp)->bOwner = p_restore ? oldCityOwner[i++] : l_currentPlayer;
	}
#endif
}

/*------------------------------------------------------------*/
/* 	doMove : 961118
	set move data from within module
*/				 
short computeMovementPathBetweenTiles(short p_player, short p_fromX, short p_fromY, short p_toX, short p_toY, short p_bonus, short p_status)
{

	l_mveData[p_player].from.x = p_fromX;
	l_mveData[p_player].from.y = p_fromY;
	l_mveData[p_player].to.x = p_toX;
	l_mveData[p_player].to.y = p_toY;
	l_mveData[p_player].opsLeft = 10000;
	l_mveData[p_player].bonus = p_bonus;
	l_mveData[p_player].status = p_status;
	return doStackMovePath(p_player, FALSE);
}

/*------------------------------------------------------------*/
/* 	computeReachableMovementCosts : 961118
*/				 
short computeReachableMovementCosts(short p_player, short p_fromX, short p_fromY, short p_ops, short p_bonus, short p_status)
{
	short error;

	l_mveData[p_player].from.x = p_fromX;
	l_mveData[p_player].from.y = p_fromY;
	l_mveData[p_player].to.x = -1;
	l_mveData[p_player].to.y = -1;
	l_mveData[p_player].opsLeft = p_ops;
	l_mveData[p_player].bonus = p_bonus;
	l_mveData[p_player].status = p_status;
	l_lastStartX = -1;
	l_seaLandPenalty = 0;
	error = doStackMovePath(p_player, TRUE);
	l_seaLandPenalty = SEA_PENALTY_VALUE;
	l_lastStartX = -1;
	return error;
}

/*------------------------------------------------------------*/
/* 	doStackMovePath : 961115
	assumes mveData is setup outside sub-routine
*/				 
short doStackMovePath(short p_player, short p_opsOn)
{
	//short attempts = 3;
	short tx, ty, attempts = 1;
	short status = ERROR;
	xBOOL fModifiedCityValues = FALSE; 

	//if (p_player == 1) {
	//	sprintf(tempStr, "Check hidden off %d", l_noHiddenEffect);
	//	setupPrintMatrix(14, tempStr);
	//	printWaitOrEvent(2000);
	//}

	l_flyer = (l_mveData[p_player].status == GROUP_FLY) ? TRUE : FALSE;
	l_currentPlayer = p_player;

	//sprintf(tempStr, "flyer %d", l_flyer);
	//xErrorBox(tempStr);
	tx = l_mveData[p_player].to.x;
	ty = l_mveData[p_player].to.y;
	if (PMAPXY(tx,ty)->bOvrType == OVR_CITY && PMAPXY(tx,ty)->bOwner != p_player) {
		l_lastStartX = l_lastStartY = -1;	
		skipDisabledMovementCityOwnerOverride(tx, ty, FALSE);
		fModifiedCityValues = TRUE;	 
	}

	//sprintf(tempStr, "In Move Routines %d", 1);
	//setupPrintMatrix(0, tempStr);
	//printWaitOrEvent(2000);
	// generate the movement grid
	while (attempts--) {
		if (p_opsOn) l_targetOPs = 10 + l_mveData[p_player].opsLeft;
		else 	     l_targetOPs = 10000;

		l_startX = l_mveData[p_player].from.x;
		l_startY = l_mveData[p_player].from.y;
		l_targetX = l_mveData[p_player].to.x;
		l_targetY = l_mveData[p_player].to.y;
		l_moveType = l_flyer;
		// tag the currently active path generated
		////stk->activeX = mv->to.x;
		////stk->activeY = mv->to.y;
		////stk->activeType = stk->moveType;

  		//sprintf(tempStr, "att %d moveType %d (%d, %d) -> (%d, %d) %d",attempts, l_moveType, 
		//	l_startX, l_startY, l_targetX, l_targetY, l_doneInit);
		//if (l_startX == 54 && l_startY == 73) xErrorBox(tempStr);
		generateGrid(GRID_TARGET);
		if(! p_opsOn && generatePath() == OK) {
			status = OK;
			break;
		}
	}
#if 0
	//sprintf(tempStr, "mt %d (%d, %d) -> (%d, %d)",stk->moveType, l_startX, l_startY, l_targetX, l_targetY);
	sprintf(tempStr, "%d %d %d %d %d - %d %d %d %d %d - %d %d %d %d %d",
		stk->path[0], stk->path[1], stk->path[2], stk->path[3], stk->path[4], 
		stk->path[5], stk->path[6], stk->path[7], stk->path[8], stk->path[9], 
		stk->path[10], stk->path[11], stk->path[12], stk->path[13], stk->path[14]); 
	xErrorBox(tempStr);
#endif
	// set Targets back to -1 so that it 'switches off' target type
	if (/*PMAPXY(tx,ty)->bOvrType == OVR_CITY*/fModifiedCityValues) { 
		skipDisabledMovementCityOwnerOverride(tx, ty, TRUE);
	}
	l_targetX = l_targetY = -1;
	return status;
}

/*------------------------------------------------------------*/
/* 	generateGrid : 961115
*/				 
static void generateGrid(short p_type)
{
	short scanNumber = 1;
	short x, y, delayCount;
	xDWORD size;

	if (! l_doneInit)
		{ doInitMapScan(); l_doneInit = TRUE; }

	// check the nature of the 'hidden' map in the game
	l_aiPlayer = g.Player[l_currentPlayer].nLevel != HUMAN;
	if (g.Options.fHiddenMap && ! l_aiPlayer && ! l_noHiddenEffect)
		 l_hiddenEffect = TRUE;
	else l_hiddenEffect = FALSE;
	l_mask = 0x01 << l_currentPlayer;


	// if first time through then allocate this memory to the player
	// NOTE: TBD - failure here should close down the game
	if (! l_allocatedPlayerMemory[l_currentPlayer]) {
		size = (xDWORD) sizeof(StandardPlayerMoveData);
		l_pmve[l_currentPlayer] = (StandardPlayerMoveData *)xAllocMem(size);
		if (! l_pmve[l_currentPlayer]) return;
		l_allocatedPlayerMemory[l_currentPlayer] = TRUE;
	}

	l_cp = l_pmve[l_currentPlayer];
	l_targetHit = FALSE;

	// do we clear this players grid system
	if (l_lastStartX != -1 && l_lastStartX == l_startX && l_lastStartY == l_startY && l_lastMoveType == l_moveType) {
		scanNumber = l_lastScanNumber+1;
		if (p_type == GRID_TARGET && l_cp->mapCost[l_targetX][l_targetY])
			l_targetHit = TRUE;
		//sprintf(tempStr, "Retain Grid %d [%d] scanNumber %d", l_targetHit, l_pmve[0]->mapCost[l_targetX][l_targetY], scanNumber);
		//xErrorBox(tempStr);
	} else {
		//sprintf(tempStr, "Clear Grid %d", l_targetHit);
		//xErrorBox(tempStr);
		// first clear the current players grid 
		for (x=MAP_X_MAX; x--;)
			for (y=MAP_Y_MAX; y--;) 
				l_cp->mapCost[x][y] = 0;

		l_cp->mapCost[l_startX][l_startY] = - 10;
	}
	l_lastStartX = l_startX;
	l_lastStartY = l_startY;
	l_lastMoveType = l_moveType;

	//xErrorBox("##1");
	//return;
	// and this calculates the movement system
	//delayCount = 5;
	delayCount = 8;
	for (;;) {
		if (l_targetHit && ! (delayCount--)) return;
		if (! scanPendingMovementGridCells(scanNumber)) return;
		l_lastScanNumber = scanNumber++;
	}
}

/*-------------------------------------------------------------*/
/* 	scanPendingMovementGridCells : 961115
*/
static short scanPendingMovementGridCells(short scanNumber)
{
	short xp, yp;
	short minx, miny, maxx, maxy;
	short repeatScan = FALSE;

	minx = max(0, 	  		    l_startX - scanNumber);
	miny = max(0, 	  		    l_startY - scanNumber);
	maxx = min(gMapHdr.nWidth,  l_startX + scanNumber);
	maxy = min(gMapHdr.nHeight, l_startY + scanNumber);

	// do first scan - only looking at negative values
	if (scanNumber%3 == 0) {
		for (xp=minx; xp < maxx; xp++) {
			for (yp=miny; yp < maxy; yp++) {
				if (l_cp->mapCost[xp][yp] < 0) {
					repeatScan |= relaxNeighborMovementCosts(xp, yp);
					if (xp == l_targetX && yp == l_targetY) l_targetHit = TRUE;
				}
			}
		}
	} else if (scanNumber%3 == 1) {
		for (xp=maxx-1; xp >= minx; xp--) {
			for (yp=maxy-1; yp >= miny; yp--) {
				if (l_cp->mapCost[xp][yp] < 0) {
					repeatScan |= relaxNeighborMovementCosts(xp, yp);
					if (xp == l_targetX && yp == l_targetY) l_targetHit = TRUE;
				}
			}
		}
	} else if (scanNumber%3 == 2) {
		for (xp=minx; xp < maxx; xp++) {
			for (yp=maxy-1; yp >= miny; yp--) {
				if (l_cp->mapCost[xp][yp] < 0) {
					repeatScan |= relaxNeighborMovementCosts(xp, yp);
					if (xp == l_targetX && yp == l_targetY) l_targetHit = TRUE;
				}
			}
		}
	} else {
		for (xp=maxx-1; xp >= minx; xp--) {
			for (yp=miny; yp < maxy; yp++) {
				if (l_cp->mapCost[xp][yp] < 0) {
					repeatScan |= relaxNeighborMovementCosts(xp, yp);
					if (xp == l_targetX && yp == l_targetY) l_targetHit = TRUE;
				}
			}
		}
	}

	return repeatScan;
}

/*-------------------------------------------------------------*/
/* 	relaxNeighborMovementCosts : 961115
*/
static short relaxNeighborMovementCosts(short p_x, short p_y)
{
	xBYTE legalMove = l_flyer ? l_mve.legalFly[p_x][p_y] : l_mve.legalNormal[p_x][p_y];
	short k, cost, xp, yp, mps; //value;
	short landSea;

	// movement points MUST be negative therefore change to positive
	mps = l_cp->mapCost[p_x][p_y] = -l_cp->mapCost[p_x][p_y];
	landSea = (l_mve.terrainInfo[p_x][p_y] & (TERN_I_SEA | TERN_I_LAND));

	// lets put in the cost for the surrounding hexes
	for (k=8; k--;) {
		// is this an absolute legal direction (fly/normal)
		if (! (legalMove & l_indexAnd[k])) continue;
		// ok - we have to check (xp,yp) as it is possible to move here
		xp = p_x + l_xinc[k];
		yp = p_y + l_yinc[k];
		// hidden game and can't see it, can't move to it (note that AI excused this)
		if (l_hiddenEffect) {
			if (! (PMAPXY(xp,yp)->bSideSeen & l_mask)) {
				if (gridCompletelyHidden(xp, yp))
					continue;
			}
		}
		// city and belongs to an enemy
		// the AI is allowed to 'target' an enemy city
		if ((l_mve.terrainCost[xp][yp] & TERN_C_CITY) && PMAPXY(xp,yp)->bOwner != l_currentPlayer) 
			continue;
		// now we have to generate the costing of this new hex
		if (l_flyer) {
			cost = (l_mve.terrainCost[xp][yp] & (TERN_C_ROAD | TERN_C_CITY)) ? 1 : 2;
		} else {
			cost = l_mve.terrainCost[xp][yp] & TERN_C_COST;

			if (l_mveData[l_currentPlayer].bonus && cost > 2) {
				if (((l_mveData[l_currentPlayer].bonus & BONUS_TYPE2) && (l_mve.terrainCost[xp][yp] & TERN_C_TYPE2)) ||
					((l_mveData[l_currentPlayer].bonus & BONUS_TYPE1) && (l_mve.terrainCost[xp][yp] & TERN_C_TYPE1)))
						cost = 2;
			}
			// going to 'unfamiliar' terrain carries a slight penalty
			if (landSea != (l_mve.terrainInfo[xp][yp] & (TERN_I_SEA | TERN_I_LAND))) 
				cost += l_seaLandPenalty;
		}
		if (cost+mps > l_targetOPs) continue;
		if (! l_cp->mapCost[xp][yp] || abs(l_cp->mapCost[xp][yp]) > mps+cost)
			l_cp->mapCost[xp][yp] = -mps-cost;
	}
	return TRUE;
}

/*------------------------------------------------------------*/
/* 	 gridCompletelyHidden : 970118
*/
static short gridCompletelyHidden(short p_x, short p_y)
{
	short k, xp, yp;

	for (k=8; k--;) {
		if (! (l_mve.legalFly[p_x][p_y] & l_indexAnd[k])) continue;
		xp = p_x + l_xinc[k];
		yp = p_y + l_yinc[k];

		if (PMAPXY(xp,yp)->bSideSeen & l_mask) return FALSE;
	}
	return TRUE;		// completely hidden
}

/*------------------------------------------------------------*/
/* 	 generatePath : 961120
*/
static short generatePath(void)
{
	static short select[8] = { 0,  7,  1,  6,  2,  5,  3,  4};
	short x, y, currentTotal;
	short xp, yp, newx, newy;
	short k, pnum = 0, dir, preferredMove = 0;
	xBYTE legalMove, tempPath[MAX_MOVEPATH];
	short onIllegalHex;

	x = l_targetX;
	y = l_targetY;
	if (! l_allocatedPlayerMemory[l_currentPlayer]) return ERROR;
	currentTotal = abs(l_pmve[l_currentPlayer]->mapCost[x][y]);

	for (k=MAX_MOVEPATH; k--;) 
		tempPath[k] = l_mveData[l_currentPlayer].movePath[k] = NOT_SELECTED;

	if (! (l_mve.terrainCost[l_startX][l_startY] & TERN_C_COST))
		onIllegalHex = TRUE;
	else 
		onIllegalHex = FALSE;
	//sprintf(tempStr, "tar (%d, %d) start (%d, %d) On Illegal Hex %d", l_targetX, l_targetY, 
	//	l_startX, l_startY, onIllegalHex);
	//xErrorBox(tempStr);
	for (;;) {
		if (x == l_startX && y == l_startY) break;
#if 0
		// this allows the 'tracking' of the path on the screen
		l_testX = x;
		l_testY = y;
		if (! gMapDisplay.OnScreen(x, y, TRUE))
			 gMapDisplay.Centre(x, y);
		else gMapDisplay.Redraw();
		printWaitOrEvent(2000);
#endif
		//sprintf(tempStr, "(%d, %d) -> (%d, %d) [%d, %d]", l_targetX, l_targetY, 
		//	l_startX, l_startY, x, y);
		//xErrorBox(tempStr);
		////if (mv->status == GROUP_NORMAL)
		////	landType = (mdPtr->terrVal[x][y] & (TERN_SEA | TERN_LAND));
		// and choose next best value
		newx = newy = -1;
		// now select the best valued direction going toward target
		// this was a bug - ahhhhhhh
		preferredMove = lordsDirection(x, y, l_startX, l_startY);
		legalMove = l_flyer ? l_mve.legalFly[x][y] : l_mve.legalNormal[x][y];
		for (k=0; k<8; k++) {
			//MAP *pmap;
			short temp, tdir;

			tdir = (preferredMove + select[k])%8;
			xp = x + l_xinc[tdir];
			yp = y + l_yinc[tdir];
			// if this is the target then there is no need to check legal
			if (! onIllegalHex || xp != l_startX || yp != l_startY) {
				// must actually be legal (on map etc.)
				if (! (legalMove & l_indexAnd[tdir])) continue;
				if (! l_cp->mapCost[xp][yp]) continue;
			}
			//pmap = PMAPXY(xp,yp);
			
			temp = abs(l_cp->mapCost[xp][yp]);
			// ----------------
			//sprintf(tempStr, "tdir %d (legal (%d, %d) -> cost %d) [%d] {%d %d}\n", 
			//	tdir, xp, yp, temp, ! onIllegalHex || xp != l_startX || yp != l_startY, 
			//	(! (legalMove & l_indexAnd[tdir])), 
			//	(! l_cp->mapCost[xp][yp])); 
			//if (x == 18 && y == 36)
			//	debugMsg((0, tempStr));
			// ----------------
			if (temp < currentTotal) {
				currentTotal = temp;
				newx = xp;
				newy = yp;
				dir = tdir;
			}
		}
		if (newx == -1 || pnum >= MAX_MOVEPATH - 2) 
			return ERROR;
		x = newx;
		y = newy;
		tempPath[pnum] = (xBYTE) dir;
		pnum++;
	}
	if (! pnum) return OK;
	// and tranlate into forward co-ordinates
	//sprintf(tempStr, "(%d, %d) -> (%d, %d) [%d, %d]", l_targetX, l_targetY, 
	//	l_startX, l_startY, pnum, 0);
	//xErrorBox(tempStr);

	short newCount = 0;
	for (;;) {
		pnum--;
		//sprintf(tempStr, "Step %d is %d [%d]", newCount, ((tempPath[pnum]+4)%8), pnum);
		//xErrorBox(tempStr);
		l_mveData[l_currentPlayer].movePath[newCount++] = ((tempPath[pnum]+4)%8);
		if (! pnum) break;
	}
	return OK;
}

#define GC_NOT_USED	0
#define GC_AT_SEA	1
#define GC_ON_LAND	2
/*-------------------------------------------------------------*/
/* 	evaluateMovePathCosts : 930204
*/
short evaluateMovePathCosts(short p_player, short p_mps, xBYTE *p_cost, xBYTE *p_sea)
{
	short k, fX, fY, pnum, status, bonus, atSea, nowSeaOnly, nowLandOnly, maxmv;
	short flyer, newmv, boatmv, cost, changeToSeaMove, changeToLandMove;
	short currentMPs, numberOfLegalMoves = 0;
	short noRecord = (p_cost == (xBYTE *)NULL || p_sea == (xBYTE *)NULL);
	xBYTE *ires = getMovePath(p_player);

	// are we starting in boats or on the land

	//debugMsg((DL+0,"evaluateMovePathCosts() entry (side=%d mps=%d)\n",p_player,p_mps));

	currentMPs = p_mps;
	fX		= g.Army[gCurrent[p_player].nArmy].nX;
	fY		= g.Army[gCurrent[p_player].nArmy].nY;
	status	= gCurrent[p_player].nStatus;
	bonus	= gCurrent[p_player].nMoveBonus;
	flyer	= (l_mveData[p_player].status == GROUP_FLY) ? TRUE : FALSE;
	atSea	= flyer ? GC_NOT_USED : ((bonus & BONUS_CONTAINS_SEA) ? GC_AT_SEA : GC_ON_LAND);
	maxmv	= gCurrent[p_player].nMoveMax;
	boatmv = g.ArmyData.Army[p_player][AT_NAVY].bMoveMax;
	changeToSeaMove = changeToLandMove = FALSE;
#if 0
	sprintf(tempStr, "sea ? %d currentMPs %d boat %d max %d", atSea, 
		currentMPs, boatmv, maxmv);
	xErrorBox(tempStr);
#endif
	if (! noRecord)
		for (k=MAXCOST; k--;) 
			p_cost[k] = p_sea[k] = 0;

	for (pnum=0; pnum<MAXCOST; pnum++)
		{

		//debugMsg((DL+0,"evaluateMovePathCosts() inside loop (pnum=%d mps=%d)\n",pnum,currentMPs));


		if (ires[pnum] == NOT_SELECTED ||
			stepMapCoordinates(&fX, &fY, ires[pnum]) == ERROR) {
				//debugMsg((DL+1,"evaluateMovePathCosts() NOT_SELECTED break (ires=%d)\n",ires[pnum]));
				break;
		}

		nowSeaOnly  = (l_mve.terrainInfo[fX][fY] & TERN_I_SEA) && ! (l_mve.terrainInfo[fX][fY] & TERN_I_LAND);
		nowLandOnly = (l_mve.terrainInfo[fX][fY] & TERN_I_LAND) && ! (l_mve.terrainInfo[fX][fY] & TERN_I_SEA);
		if (changeToLandMove) {
			changeToLandMove = FALSE;
			newmv = (currentMPs * maxmv)/(boatmv);
			currentMPs = newmv-gAdditions101.nBoatPenalty;
		}
		if (changeToSeaMove) {
			changeToSeaMove = FALSE;
			newmv = (currentMPs * boatmv)/(maxmv);
			currentMPs = newmv-gAdditions101.nBoatPenalty;
		}
		//debugMsg((DL+1,"evaluateMovePathCosts() checked sea (mps=%d)\n",currentMPs));
		if (atSea == GC_AT_SEA && nowLandOnly) {
			atSea = GC_ON_LAND;
			changeToLandMove = TRUE;
			//newmv = (currentMPs * maxmv)/(boatmv);
			//sprintf(tempStr, "Change to land at (%d, %d)", fX, fY);
			//xErrorBox(tempStr);
			//currentMPs = newmv;
		} else if (atSea == GC_ON_LAND && nowSeaOnly) {
			atSea = GC_AT_SEA;
			changeToSeaMove = TRUE;
			//newmv = (currentMPs * boatmv)/(maxmv);
			//sprintf(tempStr, "Change to sea at (%d, %d) (%d * %d ) %d = %d", 
			//	fX, fY, currentMPs, boatmv, maxmv, newmv);
			//xErrorBox(tempStr);
			//currentMPs = newmv;
		}
		cost = terrainCost(p_player, fX, fY, bonus, status);
		//debugMsg((DL+1,"evaluateMovePathCosts() (cost=%d)\n",cost));
		currentMPs -= cost;
		if (! noRecord && pnum < MAXCOST) {
			if (currentMPs < 0) p_cost[pnum] = NOT_SELECTED;
			else 				p_cost[pnum] = xBYTE max(0, currentMPs);
			p_sea[pnum] = (atSea == GC_AT_SEA);
		}
		if (currentMPs >= 0) numberOfLegalMoves++;
		//debugMsg((DL+1,"evaluateMovePathCosts() end loop (moves=%d)\n",numberOfLegalMoves));
		}

	//debugMsg((DL+0,"evaluateMovePathCosts() exit (moves=%d)\n",numberOfLegalMoves));

	return numberOfLegalMoves;
}

/*-------------------------------------------------------------*/
/* 	terrainCost : 961120
*/
static short terrainCost(short p_side, short p_x, short p_y, short p_bonus, short p_status)
{
	short cost;

	// check fly then legal from sea to sea or land to land
	if (p_status == GROUP_FLY) {
		cost = (l_mve.terrainCost[p_x][p_y] & (TERN_C_ROAD | TERN_C_CITY)) ? 1 : 2;
	} else if (p_status == GROUP_NORMAL){
		cost = l_mve.terrainCost[p_x][p_y] & TERN_C_COST;

		if (l_mveData[l_currentPlayer].bonus && cost > 2) {
			if (((l_mveData[p_side].bonus & BONUS_TYPE2) && (l_mve.terrainCost[p_x][p_y] & TERN_C_TYPE2)) ||
				((l_mveData[p_side].bonus & BONUS_TYPE1) && (l_mve.terrainCost[p_x][p_y] & TERN_C_TYPE1)))
					cost = 2;
		}
	}

	return cost;
}

/*------------------------------------------------------------*/
/* 		lordsDirection : 900929
		return direction from (x1,y1) to (x2,y2)
		0 -> 7 or NOT_SELECTED if there
*/
short lordsDirection(short x1, short y1, short x2, short y2)
{
	if (x1 == x2 && y1 == y2) return NOT_SELECTED;
	if (x1 == x2) { 
		if (y1 > y2)	return 0;
		else			return 4; 
	}
	if (y1 == y2) { 
		if (x1 > x2)	return 6;
		else			return 2; 
	}
	if (x1 > x2) { 
		if (y1 > y2)	return 7;
		else 			return 5; 
	}
	if (y1 > y2)		return 1;
	else				return 3;
}

/*------------------------------------------------------------*/
/* 	 getMapCost : 961118
*/
short getMapCost(short p_player, short p_x, short p_y)
{
	if (! l_allocatedPlayerMemory[p_player]) return 0;
	return abs(l_pmve[p_player]->mapCost[p_x][p_y]);
}

/*------------------------------------------------------------*/
/* 	isThisAPort : 970115
*/
short isThisAPort(short p_x, short p_y)
{
	if ((l_mve.terrainInfo[p_x][p_y] & TERN_I_SEA) &&
		(l_mve.terrainInfo[p_x][p_y] & TERN_I_LAND)) return TRUE;
	return FALSE;
}

/*------------------------------------------------------------*/
/* 	 getTerrainInfo : 961118
*/
void getTerrainInfo(short p_x, short p_y, xBYTE *p_info, xBYTE *p_cost)
{
	if (p_cost) *p_cost = l_mve.terrainCost[p_x][p_y];
	if (p_info) *p_info = l_mve.terrainInfo[p_x][p_y];
}

/*------------------------------------------------------------*/
/* 	 setNoHiddenEffect : 970116
*/
void setNoHiddenEffect(short p_hidden)
{
	l_noHiddenEffect = p_hidden;
}

/*------------------------------------------------------------*/
/* 	 drawAIDiagnosticOverlay : 961119
*/
void drawAIDiagnosticOverlay(MAPDRAWDATA *p_mdd, short p_left, short p_top, short p_down, short p_across)
{
	static short oldLeft = -1, oldTop = -1;
	short x, y, dx, dy, player; 
	MAPDRAWDATA *thismdd;

	aiPrintRoutine();
	return;
	//if (p_left == oldLeft && p_top == oldTop) return;
	oldLeft = p_left;
	oldTop = p_top;

	// this is RJK's test area
	thismdd = p_mdd;
	for	(y=0,dy=0;y<p_down;y++,dy+=BIT_HEIGHT) {
		for (x=0,dx=0;x<p_across;x++,dx+=BIT_WIDTH) {
			//xSetFont(FO_SMALL, kYellow, 0, 0, xk_FONTSHADOW);
			//sprintf(tempStr, "(%d, %d)", p_left+x, p_top+y);
			//if (! ((p_left+x)%10) && ! ((p_top+y)%10))
			//	xStringLBM(BM_OSBM, dx+2, dy+2, tempStr);
			//xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTSHADOW);

#if 0
			sprintf(tempStr, "%s, %s", 
				l_mve.terrainInfo[p_left+x][p_top+y] & TERN_I_SEA ? "Se" : " - ",
				l_mve.terrainInfo[p_left+x][p_top+y] & TERN_I_LAND ? "Ld" : " - ");
			xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+12, tempStr);
			sprintf(tempStr, "%s %s %s %s", 
				l_mve.terrainCost[p_left+x][p_top+y] & TERN_C_CITY ? "C" : "-",
				l_mve.terrainCost[p_left+x][p_top+y] & TERN_C_ROAD ? "R" : "-",
				l_mve.terrainCost[p_left+x][p_top+y] & TERN_C_TYPE1 ? "1" : "-",
				l_mve.terrainCost[p_left+x][p_top+y] & TERN_C_TYPE2 ? "2" : "-");
			xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+22, tempStr);
			sprintf(tempStr, "C %d", l_mve.terrainCost[p_left+x][p_top+y] & TERN_C_COST);
			xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+32, tempStr);
#endif
#if 0
			sprintf(tempStr, "%s %s %s", 
				l_mve.legalNormal[p_left+x][p_top+y] & 0x80 ? "*" : ".",
				l_mve.legalNormal[p_left+x][p_top+y] & 0x01 ? "*" : ".",
				l_mve.legalNormal[p_left+x][p_top+y] & 0x02 ? "*" : ".");
			xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+12, tempStr);
			sprintf(tempStr, "%s   %s", 
				l_mve.legalNormal[p_left+x][p_top+y] & 0x40 ? "*" : ".",
				l_mve.legalNormal[p_left+x][p_top+y] & 0x04 ? "*" : ".");
			xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+22, tempStr);
			sprintf(tempStr, "%s %s %s", 
				l_mve.legalNormal[p_left+x][p_top+y] & 0x20 ? "*" : ".",
				l_mve.legalNormal[p_left+x][p_top+y] & 0x10 ? "*" : ".",
				l_mve.legalNormal[p_left+x][p_top+y] & 0x08 ? "*" : ".");
			xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+32, tempStr);
#endif
			player = 6;
			if (l_allocatedPlayerMemory[player]) {
				short cost = abs(l_pmve[player]->mapCost[p_left+x][p_top+y]);
				if (cost >= 10) cost -= 10;
				//sprintf(tempStr, "[ %d ] %d", cost, l_lastScanNumber);
				sprintf(tempStr, "%d", cost);
				xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTSHADOW);
				if (abs(l_pmve[player]->mapCost[p_left+x][p_top+y])) {
					xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+12, tempStr);
#if 0
					// and print the co-ords as well
					xSetFont(FO_SMALL, kYellow, 0, 0, xk_FONTSHADOW);
					sprintf(tempStr, "(%d, %d)", p_left+x, p_top+y);
					xDrawBitmapTextLeftAligned(BM_OSBM, dx+2, dy+2, tempStr);
					xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTSHADOW);
#endif
				}
			}
			//if (l_testX == p_left+x && l_testY == p_top+y) {
			//	sprintf(tempStr, "MOVE");
			//	xStringLBM(BM_OSBM, dx+2, dy+32, tempStr);
			//}

			thismdd++;
		}
	}
}

/*------------------------------------------------------------*/
/* 	 runPathfindingTimingDiagnostic : 961119
*/
void runPathfindingTimingDiagnostic(void)
{
	sprintf(tempStr, "Testing for terrain values");
	xErrorBox(tempStr);
	doInitMapScan();
	computeMovementPathBetweenTiles(0, 25, 21, 3, 6, BONUS_TYPE2, GROUP_NORMAL);
	//doBurst(0, 25, 21, 25, NULL, GROUP_NORMAL);
	sprintf(tempStr, "%d %d %d %d - %d %d %d %d", 
		l_mveData[l_currentPlayer].movePath[0], l_mveData[l_currentPlayer].movePath[1],
		l_mveData[l_currentPlayer].movePath[2], l_mveData[l_currentPlayer].movePath[3],
		l_mveData[l_currentPlayer].movePath[4], l_mveData[l_currentPlayer].movePath[5],
		l_mveData[l_currentPlayer].movePath[6], l_mveData[l_currentPlayer].movePath[7]);
	xErrorBox(tempStr);
#if 0
	{
	short k;
	xDWORD startTime, stopTime, sec, thou;

	startTime = gTimer.xGetTimer();
	for (k=1000; k--;) {
		l_lastStartX = -1;
		computeMovementPathBetweenTiles(0, 25, 21, 3, 6, BONUS_TYPE2, GROUP_FLY);
	}
	stopTime = gTimer.xGetTimer();
	sec = (stopTime-startTime)/1000;
	thou = stopTime-startTime - sec*1000;
	sprintf(tempStr,"%ld : %ld = %ld.%03ld sec ", startTime, stopTime, sec, thou);
	xErrorBox(tempStr);
	}
#endif
}

// end of WAR3MOVE.CPP