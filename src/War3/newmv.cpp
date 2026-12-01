/*-----------------------[ WARLORDS II ]----------------------------
NEWMV.C			 WARNING - compile through BC!!
DATE:           930128
CONTAINS:       new movement system for warlords
---------------------------------------------------------------*/

#include <stdafx.h> 
#include <math.h>
#include <conio.h>
#include <sage4.h>
#include "res.h"

#include "war3.h"
#include "extern.h"
#include "mainscr.h"
#include "comms.h"
#include "action.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "infodisp.h"
#include "select.h"
#include "ds.h"
#include "army.h"
#include "move.h"
//#include "newmv.h"
#include "army.h"
//#include "fight.h"

#define ERRORMSG(str)    displayMsg("Error!",str);
#define MESSAGEMSG(str)  displayMsg("Message!",str);
#define STRINGMSG(str,fmt,d1,d2,d3,d4)  {char mystr[80];sprintf(mystr,fmt,d1,d2,d3,d4),displayMsg(str,mystr);}


#define RECORD_DIST		15
#define MAP_ILLEGAL 		30001
#define MAP_UNTOUCHED 		30000

#define TERN_COST		0x07
#define TERN_SEA		0x08
#define TERN_LAND		0x10
#define TERN_TYPE2 		0x20
#define TERN_TYPE1		0x40
#define TERN_CITY		0x80


static MovementData *mdPtr;
static int mdHandle = NULL;
static xBOOL mapMemoryOn = FALSE;
xBOOL  gRandomMap = FALSE;
static short aiScanDist, l_scan;
static short stackMPs = 20;

static void  generatePath   	(MoveData *mv);
static void  andTrackIt 	(MoveData *mv);
static void  setLegal		(MoveData *mv, short dist);
static void  resetLegal		(MoveData *mv, short setup);
static void  resetCity		(short cy, short setup);
static void  clearStore		(short num);
static xBOOL checkStore		(MoveData *mv, short full);
static xBOOL checkThisStore	(MoveData *mv, short k);
static short  onStorePath	(short fx, short fy, short cnt);
static void  setStorePath	(short dist, MoveData *mv, short full);
static short terrainCost	(MoveData *mv, short xp, short yp, short bonus);
static void  trySweep1		(void);
static void  trySweep2		(void);
static void  trySweep3		(void);
static void  trySweep4		(void);

static short doScan		(MoveData *mv, short scanNumber);
static short setShortDist	(MoveData *mv);
static void  setMoveMemory	(void);



static short  lordsDistance	(short x1, short y1, short x2, short y2);
static short  lordsDirection	(short x1, short y1, short x2, short y2);
static xBOOL  lordsCurmv0	(short *xc, short *yc, short kyprs);


#ifdef RANDMAPSTUFF
static short RandomMoveCost[MAX_TER] =
// Ro  Br  Wa  Co  Fo  Hi  Mo  Pl  Ma  To  Ci  Sp
{   1,1,1,1,1,1,1,1,
    1,1,1,1,1,1,1,1,
    1,1,1,1,1,1,1,1,
    1,1,1,1,1,1,1,1
};	  // RANDOM_MAP

void setupRandomMoveCost(void)
{
	char text[128];
	char ok[4];
	short i;
	xFHANDLE fh;

	ok[0] = ok[1] = ok[2] = ok[3] = 1;
	sprintf(nameStr,"%s\\TERRINFO.DAT",terrName);
	fh = xFilePathOpen(kPathTerrain,nameStr,xk_MODE_READ);
	if (fh >= 0) {
		for (i=0;i<32;i++) {
			xFileReadLine(fh,text,127);
		}
		xFileReadLine(fh,text,127);
		ok[0] = text[0] - '0';
		xFileReadLine(fh,text,127);
		ok[1] = text[0] - '0';
		xFileReadLine(fh,text,127);
		ok[2] = text[0] - '0';
		xFileReadLine(fh,text,127);
		ok[3] = text[0] - '0';

		xFileClose(fh);
	}

	if (!ok[0] || !ok[1] || !ok[2] || !ok[3]) {
		//RandomMoveCost[0] = 0;
		//RandomMoveCost[1] = 0;
		//RandomMoveCost[7] = 1;


		RandomMoveCost[4] = ok[0] ? 4 :  6;
		RandomMoveCost[5] = ok[1] ? 5 :  6;
		RandomMoveCost[6] = ok[2] ? 6 :  6;
		RandomMoveCost[8] = ok[3] ? 5 :  6;
	}


	return;
}
#endif


#define END_SCAN -10
/*-------------------------------------------------------------*/
/* 	testMovement : 920608
*/
short testMovement(MoveData *mv)
{
	short error = ERROR, key, k = NULL;
	short dist = lordsDistance(mv->to.x, mv->to.y, mv->from.x, mv->from.y);

	// check that the caller is not trying top move off the map
	if (mv->to.x < 0 || mv->to.y < 0 || mv->to.x >= gMapHdr.nWidth || mv->to.y >= gMapHdr.nHeight) {
		//MESSAGEMSG("Going off map!")
		return error;
	}

	if (! mapMemoryOn) setMoveMemory();
	for (k=MAX_MOVEPATH; k--;) mv->path[k] = NOT_SELECTED;

	// this path is already known to the system
	if (! (mv->bonus & BONUS_AI))
		{
			if (checkStore(mv, FALSE)) return OK;
			if (dist >= RECORD_DIST && checkStore(mv, TRUE)) return OK;
			if (dist == 1 && setShortDist(mv)) return OK;
		}
	// set the current map up for this movement
	setLegal(mv, dist);

	///emmMap(mdHandle);
	if (mdPtr->map[mv->to.x][mv->to.y] != MAP_ILLEGAL ||
		(mdPtr->terrVal[mv->to.x][mv->to.y] & TERN_CITY))
		{
		short scanNumber = 0;

		// give start point a token movement point
		mdPtr->map[mv->from.x][mv->from.y] = -10;

		while (error == ERROR && scanNumber < 2)
			{
			error = doScan(mv, scanNumber);
			//STRINGMSG("doScan()", "Scan=%d Error=%d", scanNumber,error,0,0);
			scanNumber++;
			}
		if (error == OK && ! (mv->bonus & BONUS_AI))
			{
			generatePath(mv);
			key = -1;
			///if (key == RET) 	 andTrackIt(mv);
			if (dist >= RECORD_DIST) setStorePath(dist, mv, TRUE);
			else setStorePath(dist, mv, FALSE);
			}
		}
	resetLegal(mv, FALSE);
	return error;
}

/*-------------------------------------------------------------*/
/* 	setShortDist : 930217
*/
static short setShortDist(MoveData *mv)
{
	///short t1 = MapTerr(map[mv->from.y][mv->from.x]);
	///short t2 = MapTerr(map[mv->to.y][mv->to.x]);
	///short sea1 = (gTer.TerInfo[t1].Code == TC_WATER);
	///short sea2 = (gTer.TerInfo[t2].Code == TC_WATER);

	short t1 = PMAPXY(mv->from.x,mv->from.y)->bTerr;
	short t2 = PMAPXY(mv->to.x,mv->to.y)->bTerr;
	short sea1 = (gTerrainList.terrain[t1].nClass == TC_WATER);
	short sea2 = (gTerrainList.terrain[t2].nClass == TC_WATER);

	// illegal terrain
	if (gTerrainList.terrain[t2].nMoveCost == 7) return FALSE;

	// if they are flying it must be TRUE
	if (mv->status != GROUP_FLY)
		{
		// have to check land/land or sea/sea movement
		if ((sea1 && ! sea2) || (! sea1 && sea2)) return FALSE;
		// non- flyers going onto mountains
		if (! gTerrainList.terrain[t2].nMoveCost) return FALSE;
		}
	// and caluclate the path for this move
	mv->path[0] = (xBYTE) lordsDirection(mv->from.x, mv->from.y, mv->to.x, mv->to.y);
	return TRUE;
}

static char l_64k[65535];
/*-------------------------------------------------------------*/
/* 	setMoveMemory : 920608
*/
static void setMoveMemory(void)
{
	///mdHandle = emmAlloc64();
	///mdPtr = (MovementData*)g_emmAddress;

	mdPtr = (MovementData*)l_64k;

	mapMemoryOn = TRUE;
	clearStorePaths();
}

/*-------------------------------------------------------------*/
/* 	clearStorePaths : 930608
*/
void clearStorePaths(void)
{
	short k;

	if (! mapMemoryOn) return;
	for (k=MAXSTORE; k--;) clearStore(k);
}


static short l_xLim, l_yLim, l_extend, l_endit;
static short l_maxx, l_maxy, l_minx, l_miny;
static MoveData *l_mv;
static short l_xmin, l_ymin, l_xmax, l_ymax;
/*-------------------------------------------------------------*/
/* 	doScan : 920608
*/
static short doScan(MoveData *mv, short scanNumber)
{
	static short adjpx, adjpy, adjnx, adjny, px, py, nx, ny;
	short error = OK, possible = 3, scanNum = 0;
	static short pnum = 0;

	///emmMap(mdHandle);

	nx = max(1, (mv->from.x - mv->to.x)/2);
	ny = max(1, (mv->from.y - mv->to.y)/2);
	px = max(1, (mv->to.x - mv->from.x)/2);
	py = max(1, (mv->to.y - mv->from.y)/2);
	///l_xLim = MAP_X_MAX-1;
	///l_yLim = MAP_Y_MAX-1;
	l_xLim = gMapHdr.nWidth - 1;
	l_yLim = gMapHdr.nHeight - 1;
	l_mv = mv;
	l_endit = 0;

	if (gRandomMap && scanNumber) return ERROR;

	// this is used for the army scan routines
	if (mv->bonus & BONUS_AI)
		{
		adjpx = adjpy = adjnx = adjny = 3;
		nx = ny = px = py = 5;
		l_extend = aiScanDist;
		}
	else
		{
		if (! scanNumber) adjpx = adjpy = adjnx = adjny = 2;
		l_extend = scanNumber ? (gRandomMap ? 20 : 50) : 6;
		}
	l_minx = max(0, 	   min(mv->to.x, mv->from.x) - l_extend);
	l_miny = max(0, 	   min(mv->to.y, mv->from.y) - l_extend);
	l_maxx = min(l_xLim, max(mv->to.x, mv->from.x) + l_extend);
	l_maxy = min(l_yLim, max(mv->to.y, mv->from.y) + l_extend);

	while (possible)
		{
		l_scan = FALSE;
		// this line may go if routine fast enough
		if ((mv->bonus & BONUS_AI) && scanNum++ >= l_extend) break;
		l_xmax = min(l_xLim, mv->from.x + adjpx);
		l_ymax = min(l_yLim, mv->from.y + adjpy);
		l_xmin = max(0, 		mv->from.x - adjnx);
		l_ymin = max(0, 		mv->from.y - adjny);
		pnum++;

		// do first scan - only looking at negative values
		if (pnum%3 == 0)		 trySweep1();
		else if (pnum%3 == 1) trySweep2();
		else if (pnum%3 == 2) trySweep3();
		else						 trySweep4();

		adjpx += px; adjpy += py; adjnx += nx; adjny += ny;

		if (l_endit && possible) possible--;
		if (! l_scan)
			{
			possible = 0;
			if (! l_endit) error = ERROR;
			}
		}
	return error;
}

static short l_xStart[] = {0, 9, 13, 19, 23, 29,	35, 39, 45, 49};
static short l_xInd[54] = // was 49
{
	-1,  0, +1, +1, +1,  0, -1, -1, END_SCAN, // standard
	+1, +1,  0, END_SCAN, 	 				 	 	// top left
	+1, +1,  0, -1, -1, END_SCAN, 				// top 
	 0, -1, -1, END_SCAN, 					 		// top right
	 0, +1, +1, +1,  0, END_SCAN, 				// on left
	-1,  0,  0, -1, -1, END_SCAN, 				// on right
	 0, +1, +1, END_SCAN, 	 				 	 	// bottom left
	-1,  0, +1, +1, -1, END_SCAN, 				// bottom
	-1,  0, -1, END_SCAN, 					 		// bottom right
	 0, +1,  0, -1, END_SCAN, 						// random
};
static short l_yInd[54] =
{
	-1, -1, -1,  0, +1, +1, +1, 0, END_SCAN,  // standard
	 0, +1, +1, END_SCAN, 	 				 	 	// top left
	 0, +1, +1, +1,  0, END_SCAN, 				// top
	+1, +1,  0, END_SCAN, 					 		// top right
	-1, -1,  0, +1, +1, END_SCAN, 				// on left
	-1, -1, +1, +1,  0, END_SCAN, 				// on right
	-1, -1,  0, END_SCAN, 	 				 	 	// bottom left
	-1, -1, -1,  0,  0, END_SCAN, 				// bottom
	-1, -1,  0, END_SCAN, 					 		// bottom right
	-1,  0, +1,  0, END_SCAN,  // random
};

/*-------------------------------------------------------------*/
/* 	trySweep1 : 950421
*/
static void trySweep1(void)
{
	short landType, cnt, mp, mapIndex, x, y;

	for (x=l_xmin; x <= l_xmax; x++)
	for (y=l_ymin; y <= l_ymax; y++)
		{
		if (x < l_minx || x > l_maxx || y < l_miny || y > l_maxy) continue;
		if (mdPtr->map[x][y] > 0) continue;

		l_scan = TRUE;
		//emmMap(mdHandle);
		landType = mdPtr->terrVal[x][y] & (TERN_SEA | TERN_LAND);
		// now apply mp to any adjacent hex on outward sweep
		mp = mdPtr->map[x][y] = -mdPtr->map[x][y];

		mapIndex = gRandomMap ? 9 : 0;
		if (! y)
			{
			if (! x) 			  	 mapIndex = 1;
			else if (x == l_xLim) mapIndex = 3;
			else 					  	 mapIndex = 2;
			}
		else if (y == l_yLim)
			{
			if (! x) 			  	 mapIndex = 6;
			else if (x == l_xLim) mapIndex = 8;
			else 					  	 mapIndex = 7;
			}
		else if (! x)			  	 mapIndex = 4;
		else if (x == l_xLim)	 mapIndex = 5;
		//count = 0;
		cnt = l_xStart[mapIndex];

		while (l_xInd[cnt] != END_SCAN)
			{
			short  xp, yp, cost, *xmapPtr;
			xBYTE terrValue;

			//count++;
			xp = x + l_xInd[cnt];
			yp = y + l_yInd[cnt++];
			xmapPtr = &mdPtr->map[xp][yp];
			if (*xmapPtr == MAP_ILLEGAL) continue;
			//emmMap(mdHandle);
			cost = (terrValue = mdPtr->terrVal[xp][yp]) & TERN_COST;
			// check fly then legal from sea to sea or land to land
			if (l_mv->status == GROUP_FLY)
				{
				if((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND))
						cost = 2;
				else cost = min(2, cost ? cost : 2);
				}
			else
				{
				if (! (terrValue & landType)) continue;

				// check bonus cost reduction
				if (l_mv->bonus && cost > 2)
					{
					if (((l_mv->bonus & BONUS_TYPE2) && (terrValue & TERN_TYPE2)) ||
						 ((l_mv->bonus & BONUS_TYPE1) && (terrValue & TERN_TYPE1)))
							cost = 2;
					}
				// add penalty for going to sea, see!
				// from a port type grid element
				if (landType & TERN_SEA)
					{
					if (landType & TERN_LAND)
						{
						if ((terrValue & TERN_SEA) && !(terrValue & TERN_LAND))
							cost += stackMPs;
						}
					else
						{
						if (terrValue & TERN_LAND) cost += stackMPs;
						}
					}
				}

			if (mp+cost < abs(*xmapPtr)) *xmapPtr = -mp - cost;
			}
		// if the scan has 'finished' then let it 'run' for x more turns
		if (x == l_mv->to.x && y == l_mv->to.y &&
			! (l_mv->bonus & BONUS_AI)) l_endit = 1;
		}
}

/*-------------------------------------------------------------*/
/* 	trySweep2 : 950421
*/
static void trySweep2(void)
{
	short landType, cnt, mp, mapIndex, x, y;

	for (x=l_xmax-1; x >= l_xmin; x--)
	for (y=l_ymax-1; y >= l_ymin; y--)
		{
		if (x < l_minx || x > l_maxx || y < l_miny || y > l_maxy) continue;
		if (mdPtr->map[x][y] > 0) continue;

		l_scan = TRUE;
		//emmMap(mdHandle);
		landType = mdPtr->terrVal[x][y] & (TERN_SEA | TERN_LAND);
		// now apply mp to any adjacent hex on outward sweep
		mp = mdPtr->map[x][y] = -mdPtr->map[x][y];

		mapIndex = gRandomMap ? 9 : 0;
		if (! y)
			{
			if (! x) 			  	 mapIndex = 1;
			else if (x == l_xLim) mapIndex = 3;
			else 					  	 mapIndex = 2;
			}
		else if (y == l_yLim)
			{
			if (! x) 			  	 mapIndex = 6;
			else if (x == l_xLim) mapIndex = 8;
			else 					  	 mapIndex = 7;
			}
		else if (! x)			  	 mapIndex = 4;
		else if (x == l_xLim)	 mapIndex = 5;
		cnt = l_xStart[mapIndex];

		while (l_xInd[cnt] != END_SCAN)
			{
			short  xp, yp, cost, *xmapPtr;
			xBYTE terrValue;

			xp = x + l_xInd[cnt];
			yp = y + l_yInd[cnt++];
			xmapPtr = &mdPtr->map[xp][yp];

			if (*xmapPtr == MAP_ILLEGAL) continue;
			//emmMap(mdHandle);
			cost = (terrValue = mdPtr->terrVal[xp][yp]) & TERN_COST;

			// check fly then legal from sea to sea or land to land
			if (l_mv->status == GROUP_FLY)
				{
				if((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND))
						cost = 2;
				else cost = min(2, cost ? cost : 2);
				}
			else
				{
				if (! (terrValue & landType)) continue;

				// check bonus cost reduction
				if (l_mv->bonus && cost > 2)
					{
					if (((l_mv->bonus & BONUS_TYPE2) && (terrValue & TERN_TYPE2)) ||
						 ((l_mv->bonus & BONUS_TYPE1) && (terrValue & TERN_TYPE1)))
							cost = 2;
					}
				// add penalty for going to sea, see!
				// from a port type grid element
				if (landType & TERN_SEA)
					{
					if (landType & TERN_LAND)
						{
						if ((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND))
							cost += stackMPs;
						}
					else
						{
						if (terrValue & TERN_LAND) cost += stackMPs;
						}
					}
				}

			if (mp+cost < abs(*xmapPtr)) *xmapPtr = -mp - cost;
			}
		// if the scan has 'finished' then let it 'run' for x more turns
		if (x == l_mv->to.x && y == l_mv->to.y &&
			! (l_mv->bonus & BONUS_AI)) l_endit = 1;
		}
}

/*-------------------------------------------------------------*/
/* 	trySweep3 : 950421
*/
static void trySweep3(void)
{
	short landType, cnt, mp, mapIndex, x, y;

	for (x=l_xmin; x <= l_xmax; x++)
	for (y=l_ymax-1; y >= l_ymin; y--)
		{
		if (x < l_minx || x > l_maxx || y < l_miny || y > l_maxy) continue;
		if (mdPtr->map[x][y] > 0) continue;

		l_scan = TRUE;
		landType = mdPtr->terrVal[x][y] & (TERN_SEA | TERN_LAND);
		// now apply mp to any adjacent hex on outward sweep
		mp = mdPtr->map[x][y] = -mdPtr->map[x][y];

		mapIndex = gRandomMap ? 9 : 0;
		if (! y)
			{
			if (! x) 			  	 mapIndex = 1;
			else if (x == l_xLim) mapIndex = 3;
			else 					  	 mapIndex = 2;
			}
		else if (y == l_yLim)
			{
			if (! x) 			  	 mapIndex = 6;
			else if (x == l_xLim) mapIndex = 8;
			else 					  	 mapIndex = 7;
			}
		else if (! x)			  	 mapIndex = 4;
		else if (x == l_xLim)	 mapIndex = 5;
		cnt = l_xStart[mapIndex];

		while (l_xInd[cnt] != END_SCAN)
			{
			short  xp, yp, cost, *xmapPtr;
			xBYTE terrValue;

			xp = x + l_xInd[cnt];
			yp = y + l_yInd[cnt++];
			xmapPtr = &mdPtr->map[xp][yp];

			if (*xmapPtr == MAP_ILLEGAL) continue;
			//emmMap(mdHandle);
			cost = (terrValue = mdPtr->terrVal[xp][yp]) & TERN_COST;

			// check fly then legal from sea to sea or land to land
			if (l_mv->status == GROUP_FLY)
				{
				if((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND))
						cost = 2;
				else cost = min(2, cost ? cost : 2);
				}
			else
				{
				if (! (terrValue & landType)) continue;

				// check bonus cost reduction
				if (l_mv->bonus && cost > 2)
					{
					if (((l_mv->bonus & BONUS_TYPE2) && (terrValue & TERN_TYPE2)) ||
						 ((l_mv->bonus & BONUS_TYPE1) && (terrValue & TERN_TYPE1)))
							cost = 2;
					}
				// add penalty for going to sea, see!
				if (landType & TERN_SEA)
					{
					if (landType & TERN_LAND)
						{
						if ((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND))
							cost += stackMPs;
						}
					else
						{
						if (terrValue & TERN_LAND) cost += stackMPs;
						}
					}
				}

			if (mp+cost < abs(*xmapPtr)) *xmapPtr = -mp - cost;
			}
		// if the scan has 'finished' then let it 'run' for x more turns
		if (x == l_mv->to.x && y == l_mv->to.y &&
			! (l_mv->bonus & BONUS_AI)) l_endit = 1;
		}
}

/*-------------------------------------------------------------*/
/* 	trySweep4 : 950421
*/
static void trySweep4(void)
{
	short landType, cnt, mp, mapIndex, x, y;

	for (x=l_xmax-1; x >= l_xmin; x--)
	for (y=l_ymin; y <= l_ymax; y++)
		{
		if (x < l_minx || x > l_maxx || y < l_miny || y > l_maxy) continue;
		if (mdPtr->map[x][y] > 0) continue;

		l_scan = TRUE;
 		//emmMap(mdHandle);
		landType = mdPtr->terrVal[x][y] & (TERN_SEA | TERN_LAND);
		// now apply mp to any adjacent hex on outward sweep
		mp = mdPtr->map[x][y] = -mdPtr->map[x][y];

		mapIndex = gRandomMap ? 9 : 0;
		if (! y)
			{
			if (! x) 			  	 mapIndex = 1;
			else if (x == l_xLim) mapIndex = 3;
			else 					  	 mapIndex = 2;
			}
		else if (y == l_yLim)
			{
			if (! x) 			  	 mapIndex = 6;
			else if (x == l_xLim) mapIndex = 8;
			else 					  	 mapIndex = 7;
			}
		else if (! x)			  	 mapIndex = 4;
		else if (x == l_xLim)	 mapIndex = 5;
		cnt = l_xStart[mapIndex];

		while (l_xInd[cnt] != END_SCAN)
			{
			short  xp, yp, cost, *xmapPtr;
			xBYTE terrValue;

			xp = x + l_xInd[cnt];
			yp = y + l_yInd[cnt++];
			xmapPtr = &mdPtr->map[xp][yp];

			if (*xmapPtr == MAP_ILLEGAL) continue;
			//emmMap(mdHandle);
			cost = (terrValue = mdPtr->terrVal[xp][yp]) & TERN_COST;

			// check fly then legal from sea to sea or land to land
			if (l_mv->status == GROUP_FLY)
				{
				if((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND))
						cost = 2;
				else cost = min(2, cost ? cost : 2);
				}
			else
				{
				if (! (terrValue & landType)) continue;

				// check bonus cost reduction
				if (l_mv->bonus && cost > 2)
					{
					if (((l_mv->bonus & BONUS_TYPE2) && (terrValue & TERN_TYPE2)) ||
						 ((l_mv->bonus & BONUS_TYPE1) && (terrValue & TERN_TYPE1)))
							cost = 2;
					}
				// add penalty for going to sea, see!
				// from a port type grid element
				if (landType & TERN_SEA)
					{
					if (landType & TERN_LAND)
						{
						if ((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND))
							cost += stackMPs;
						}
					else
						{
						if (terrValue & TERN_LAND) cost += stackMPs;
						}
					}
				}

			if (mp+cost < abs(*xmapPtr)) *xmapPtr = -mp - cost;
			}
		// if the scan has 'finished' then let it 'run' for x more turns
		if (x == l_mv->to.x && y == l_mv->to.y &&
			! (l_mv->bonus & BONUS_AI)) l_endit = 1;
		}
}

/*-------------------------------------------------------------*/
/* 	setLegal : 930202
*/
static void setLegal(MoveData *mv, short dist)
{
	short x, y, cost;
	short hiddenBlocks = TRUE;
	short mask;

	if (! g.Options.fHiddenMap || g.Player[mv->side].nLevel != HUMAN) hiddenBlocks = FALSE;

	mask = 0x01 << mv->side;

	// computer who can have city destination gets there
	resetLegal(mv, TRUE);
	// zero the current map according to status
	if (mv->status == GROUP_NORMAL)
		{
		///emmMap(mdHandle);
		for (x=gMapHdr.nWidth; x--;)
			for (y=gMapHdr.nHeight; y--;)
				{
				cost = mdPtr->terrVal[x][y] & TERN_COST;

				mdPtr->map[x][y] = MAP_UNTOUCHED;
				if ((hiddenBlocks && ! (PMAPXY(x,y)->bSideSeen & mask)) || ! cost || cost == 7)
					mdPtr->map[x][y] = MAP_ILLEGAL;
				}
		cost = mdPtr->terrVal[mv->to.x][mv->to.y] & TERN_COST;
	if (cost != 7 && (cost || g.Player[mv->side].nLevel != HUMAN))
			mdPtr->map[mv->to.x][mv->to.y] = MAP_UNTOUCHED;
		}
	else // mv->status == GROUP_FLY
		{
		// should a flyer have access to the through hidden map mode
		// hiddenBlocks = FALSE;
		///emmMap(mdHandle);
		for (x=gMapHdr.nWidth; x--;)
			for (y=gMapHdr.nHeight; y--;)
				{
				cost = mdPtr->terrVal[x][y] & TERN_COST;

				mdPtr->map[x][y] = MAP_UNTOUCHED;
				if (( hiddenBlocks && ! (PMAPXY(x,y)->bSideSeen & mask)) ||
					((mdPtr->terrVal[x][y] & TERN_CITY) && ! cost) ||
					   cost == 7)
					mdPtr->map[x][y] = MAP_ILLEGAL;
				}
		cost = mdPtr->terrVal[mv->to.x][mv->to.y] & TERN_COST;
	if (cost != 7)
			mdPtr->map[mv->to.x][mv->to.y] = MAP_UNTOUCHED;
		}
}

/*-------------------------------------------------------------*/
/* 	resetLegal : 930202
*/
static void resetLegal(MoveData *mv, short setup)
{
	static short compTest = FALSE;
	short cy, checkCity = FALSE;

	if (gRandomMap) return;
	if (! compTest && ! setup) return;
	// make target city legal for the moment for computer players
	// lets get the city its heading for
	if (PMAPXY(mv->to.x,mv->to.y)->bOvrType == OVR_CITY)
		checkCity = TRUE;
	if (g.Player[mv->side].nLevel == HUMAN && ! checkCity) return;

	for (cy=g.nMaxCities; cy--;)
		{
		if (g.City[cy].bOwner == mv->side) continue;

		if (checkCity &&
		    mv->to.x >= g.City[cy].nX && mv->to.x <= g.City[cy].nX+1 &&
		    mv->to.y >= g.City[cy].nY && mv->to.y <= g.City[cy].nY+1)
				resetCity(cy, setup);
		// computer player can 'crash' into neutral cities?
		if (g.Player[mv->side].nLevel != HUMAN && g.City[cy].bOwner == NO_OWNER &&
			 mv->status == GROUP_NORMAL)
				resetCity(cy, setup);
		}
	compTest = setup;
}

/*-------------------------------------------------------------*/
/* 	resetCity : 940412
*/
static void resetCity(short cy, short setup)
{
	static short placex[] = 	{ 1, 0, 0, 1};	// city scan
	static short placey[] = 	{ 0, 0, 1, 1};
	short k;

	///emmMap(mdHandle);
	for (k=4; k--;)
		{
		short x = g.City[cy].nX + placex[k];
		short y = g.City[cy].nY + placey[k];

		mdPtr->terrVal[x][y] &= ~TERN_COST;
		if (setup)
			mdPtr->terrVal[x][y] |= 1;  // City Move Cost
		}
}

/*-------------------------------------------------------------*/
/* 	setTerrain : 930202
*/
void setTerrain(short player, xBOOL forced)
{
	static short oldPlayer;
	short x, y, cy;

	//setIllegalTerrain(); // TBD

	if (! mapMemoryOn) setMoveMemory();
	if (! forced && oldPlayer == player) return;
	oldPlayer = player;
	gRandomMap = (player == ANY_OWNER) ? TRUE : FALSE;
	///emmMap(mdHandle);
	for (x=gMapHdr.nWidth; x--;)
		for (y=gMapHdr.nHeight; y--;)
			{
			short terr = PMAPXY(x,y)->bTerr;
			short tcod = gTerrainList.terrain[terr].nClass;

			// roads always cost 1 movement point
			if (player == ANY_OWNER) // means it must come from random!
				mdPtr->terrVal[x][y] =
					(PMAPXY(x,y)->bOvrType == OVR_ROAD) ? 1 : 1/*RandomMoveCost[tern]*/; // TBD
			else
				mdPtr->terrVal[x][y] =
					(PMAPXY(x,y)->bOvrType == OVR_ROAD || PMAPXY(x,y)->bOvrType == OVR_CITY) ? 
						1 : gTerrainList.terrain[terr].nMoveCost;

			switch (tcod)
				{
				case TC_WATER:
					if (PMAPXY(x,y)->bOvrType == OVR_ROAD) {
						mdPtr->terrVal[x][y] |= (TERN_SEA | TERN_LAND);
					} else {
						mdPtr->terrVal[x][y] |= TERN_SEA;
					}
					break;
				case TC_BONUS1:
					mdPtr->terrVal[x][y] |= (TERN_TYPE1 | TERN_LAND);
					break;
				case TC_BONUS2:
					mdPtr->terrVal[x][y] |= (TERN_TYPE2 | TERN_LAND);
					break;
				default:
					if (PMAPXY(x,y)->bOvrType == OVR_CITY) {
						if (PMAPXY(x,y)->bOwner != player)
							mdPtr->terrVal[x][y] = 0;
						if (inPortCity(x, y))
							mdPtr->terrVal[x][y] |= TERN_SEA;
						mdPtr->terrVal[x][y] |= (TERN_CITY | TERN_LAND);
					} else  {
						mdPtr->terrVal[x][y] |= TERN_LAND;
					}
					break;
				}
			// specified port hex other than bridge or port city
			if (PMAPXY(x,y)->fPort) mdPtr->terrVal[x][y] |= (TERN_SEA | TERN_LAND);
			}
	// now put in an adaption for razed cities
	for (cy=g.nMaxCities; cy--;)
		{
		if (g.City[cy].bLevel > 0) continue;
		// this could be a legal port area
		if (! inPortCity(g.City[cy].nX, g.City[cy].nY)) continue;
		x = g.City[cy].nX;
		y = g.City[cy].nY;
		///emmMap(mdHandle);
		mdPtr->terrVal[x  ][y  ] 	|= (TERN_SEA | TERN_LAND);
		mdPtr->terrVal[x+1][y  ] 	|= (TERN_SEA | TERN_LAND);
		mdPtr->terrVal[x  ][y+1] 	|= (TERN_SEA | TERN_LAND);
		mdPtr->terrVal[x+1][y+1]	|= (TERN_SEA | TERN_LAND);
		}
}

/*-------------------------------------------------------------*/
/* 	inPortCity : 930203
*/
short inPortCity(short xp, short yp)
{
	static short track[] = {0, 2, 2, 4, 4, 4, 6, 6, 6, 0, 0, 0, -1};
	short isPort = FALSE, pnum = 0;

	// always look at the top left hand corner
	if (PMAPXY(xp-1,yp)->bOvrType == OVR_CITY)
		xp --;
	if (PMAPXY(xp,yp-1)->bOvrType == OVR_CITY)
		yp --;

	// run around the city and see if it has a sea exit
	for (;;)
		{
		if (track[pnum] == -1 || isPort) break;

		if (lordsCurmv0(&xp, &yp, track[pnum]) == ERROR) return FALSE;
		switch (gTerrainList.terrain[PMAPXY(xp,yp)->bTerr].nClass)
			{
			case TC_WATER:
				isPort = TRUE;
				break;
			}
		pnum++;
		}

	return isPort;
}

/*------------------------------------------------------------*/
/* 	 generatePath : 930128
*/
static void generatePath(MoveData *mv)
{
	static short select[8] = { 0,  7,  1,  6,  2,  5,  3,  4};
	static short xadj[8]   = { 0,  1,  1,  1,  0, -1, -1, -1};
	static short yadj[8]   = {-1, -1,  0,  1,  1,  1,  0, -1};
	short x, y, currentTotal;
	short xp, yp, newx, newy;
	short k, pnum = 0, dir, preferredMove = 0, newCount = 0;
	xBYTE tempPath[MAX_MOVEPATH];

  	///emmMap(mdHandle);
	currentTotal = abs(mdPtr->map[mv->to.x][mv->to.y])+1;
	x = mv->to.x;
	y = mv->to.y;

	for (k=MAX_MOVEPATH; k--;) tempPath[k] = NOT_SELECTED;

	for (;;)
		{
		short landType;
		if (x == mv->from.x && y == mv->from.y) break;

		if (mv->status == GROUP_NORMAL)
			landType = (mdPtr->terrVal[x][y] & (TERN_SEA | TERN_LAND));
		// and choose next best value
		newx = newy = -1;
		// now select the best valued direction going toward target
		// this was a bug - ahhhhhhh
		preferredMove = lordsDirection(x, y, mv->from.x, mv->from.y);
		for (k=0; k<8; k++)
			{
			short temp, tdir;

			tdir = (preferredMove + select[k])%8;
			xp = x + xadj[tdir];
			yp = y + yadj[tdir];
			MAP *pmap = PMAPXY(xp,yp);
			if (gRandomMap && (tdir&1) &&
				! ((mdPtr->terrVal[xp][yp] & TERN_SEA) &&
				 (gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER && pmap->bOvrType == OVR_ROAD) ))
					continue;
			if (xp < 0 || xp >= gMapHdr.nWidth ||
				 yp < 0 || yp >= gMapHdr.nHeight ||
				 mdPtr->map[xp][yp] == MAP_UNTOUCHED ||
				 mdPtr->map[xp][yp] == MAP_ILLEGAL)
					continue;
			if (mv->status == GROUP_NORMAL)
				{
				if (! (mdPtr->terrVal[xp][yp] & landType))
						continue;
				}
			temp = abs(mdPtr->map[xp][yp]);
			if (temp < currentTotal || (gRandomMap && newx == -1 && temp == currentTotal))
				{
				currentTotal = temp;
				newx = xp;
				newy = yp;
				dir = tdir;
				}
			}
		if (pnum >= MAX_MOVEPATH - 2 || newx == -1) mv->from.x = x, mv->from.y = y;
		else
			{
			x = newx;
			y = newy;
			tempPath[pnum] = (xBYTE) dir;
			pnum++;
			}
		}
	if (! pnum) return;
	// and tranlate into forward co-ordinates
	for (;;)
		{
		pnum--;
		mv->path[newCount++] = ((tempPath[pnum]+4)%8);
		if (! pnum) break;
		}
}

/*------------------------------------------------------------*/
/* 	 andTrackIt : 920608
*/
static void andTrackIt(MoveData *mv)
{
	short x, y;
	short pnum = 0;

	x = mv->from.x;
	y = mv->from.y;
	for (;;)
		{
		gMapDisplay.Centre(x,y);
		// and choose next best value
		if (mv->path[pnum] == NOT_SELECTED ||
			lordsCurmv0(&x, &y, mv->path[pnum++]) == ERROR) return;
		}
}

/*-------------------------------------------------------------*/
/* 	clearStore : 930131
*/
static void clearStore(short num)
{
	short k;

	///emmMap(mdHandle);
	for (k=MAX_MOVEPATH; k--;) mdPtr->tryThese[num].pathWay[k] = 0;
	mdPtr->tryThese[num].count = 0;
	mdPtr->tryThese[num].status = 0;
	mdPtr->tryThese[num].bonus = 0;
	mdPtr->tryThese[num].from.x = 0;
	mdPtr->tryThese[num].from.y = 0;
	mdPtr->tryThese[num].to.x = 0;
	mdPtr->tryThese[num].to.y = 0;
}

/*-------------------------------------------------------------*/
/* 	checkStore : 930131
*/
static xBOOL checkStore(MoveData *mv, short full)
{
	short k, success = FALSE;

	if (full)
		{
		for (k=1; k<MAXSTORE; k++)
			if (checkThisStore(mv, k))
				{
				success = TRUE;
				break;
				}
		}
	else if (checkThisStore(mv, 0))
		success = TRUE;
	return (xBOOL) success;
}

/*-------------------------------------------------------------*/
/* 	checkThisStore : 930131
		storePtr and mapPtr MUST be locked down calling this
*/
static xBOOL checkThisStore(MoveData *mv, short k)
{
	short found = FALSE;

	///emmMap(mdHandle);
	if (mv->to.x   == mdPtr->tryThese[k].to.x &&
		 mv->to.y   == mdPtr->tryThese[k].to.y &&
		 mv->status == mdPtr->tryThese[k].status &&
		 mv->bonus 	== mdPtr->tryThese[k].bonus)
			{
			short pnum;

			if ((pnum = onStorePath(mv->from.x, mv->from.y, k)) != -1)
				{
				short num, newNum;

				///emmMap(mdHandle);
				for (num=pnum, newNum = 0; num<MAX_MOVEPATH; num++, newNum++)
					mv->path[newNum] = mdPtr->tryThese[k].pathWay[num];
				mdPtr->tryThese[k].count = 2;
				// sprintf(tempStr, "Found Duplicate %d",	k);
				// reportString(tempStr, 0, TRUE);
				found = TRUE;
				}
			}
	return (xBOOL) found;
}

/*-------------------------------------------------------------*/
/* 	onStorePath : 930131
		storePtr and mapPtr MUST be locked down calling this
*/
static short onStorePath(short fx, short fy, short cnt)
{
	short pnum, x, y;

	///emmMap(mdHandle);
	x = mdPtr->tryThese[cnt].from.x;
	y = mdPtr->tryThese[cnt].from.y;

	for (pnum=0; pnum<MAX_MOVEPATH; pnum++)
		{
		if (mdPtr->tryThese[cnt].pathWay[pnum] == NOT_SELECTED)
			return -1;

		if (x == fx && y == fy) return pnum;
		if (lordsCurmv0(&x, &y, mdPtr->tryThese[cnt].pathWay[pnum]) == ERROR)
			return -1;
		}
	return -1;
}

/*-------------------------------------------------------------*/
/* 	setStorePath : 930131
*/
static void setStorePath(short dist, MoveData *mv, short full)
{
	short snum = -1, lowestDist = 10000, distNum = -1, k;
	short ok = TRUE;

	if (full)
		{
		// first try for a null pathway
		///emmMap(mdHandle);
		for (k=1; k<MAXSTORE; k++)
			if (! mdPtr->tryThese[k].count)
				{ snum = k; break; }
			else
				{
				short thisDist;

				///emmMap(mdHandle);
				thisDist = lordsDistance(
					mdPtr->tryThese[k].to.x,   mdPtr->tryThese[k].to.y,
					mdPtr->tryThese[k].from.x, mdPtr->tryThese[k].from.y);
				if (thisDist < lowestDist)
					{ lowestDist = thisDist; distNum = k; }
				}
		if (snum == -1 && distNum == -1)	ok = FALSE;
		if (snum == -1 && lowestDist < dist)  snum = distNum;
		if (snum == -1) ok = FALSE;
		}
	else snum = 0;

	// and store it
	if (ok)
		{
		///emmMap(mdHandle);
		for (k=MAX_MOVEPATH; k--;)
			mdPtr->tryThese[snum].pathWay[k] = mv->path[k];
		mdPtr->tryThese[snum].count 	= 2;
		mdPtr->tryThese[snum].status	= mv->status;
		mdPtr->tryThese[snum].bonus	= mv->bonus;
		mdPtr->tryThese[snum].from.x  = mv->from.x;
		mdPtr->tryThese[snum].from.y  = mv->from.y;
		mdPtr->tryThese[snum].to.x 	= mv->to.x;
		mdPtr->tryThese[snum].to.y 	= mv->to.y;
		}
}

/*-------------------------------------------------------------*/
/* 	setMoveData : 930202
*/
void setMoveData(short p_side, MoveData *mv, xBYTE *path)
{
	mv->side   = (xBYTE) p_side;
	mv->from.x = g.Army[gCurrent[p_side].nArmy].nX;
	mv->from.y = g.Army[gCurrent[p_side].nArmy].nY;
	mv->to.x   = g.Army[gCurrent[p_side].nArmy].nOrderToX;
	mv->to.y   = g.Army[gCurrent[p_side].nArmy].nOrderToY;
	mv->path   = path;
	mv->status = gCurrent[p_side].nStatus;
	mv->bonus  = gCurrent[p_side].nMoveBonus;
}

/*-------------------------------------------------------------*/
/* 	generateCosting : 930204
*/
short generateCosting(MoveData *mv, short mps, xBYTE *cost)
{
	short xp = mv->from.x, yp = mv->from.y;
	short k, pnum;
	short numberOfLegalMoves = 0, currentMPs = 0;
	short bonus = mv->bonus;

	if (cost != (xBYTE *)NULL)
		for (k=MAXCOST; k--;) cost[k] = NOT_SELECTED;

	///emmMap(mdHandle);
	for (pnum=0; pnum<MAXCOST; pnum++)
		{
		if (mv->path[pnum] == NOT_SELECTED ||
			lordsCurmv0(&xp, &yp, mv->path[pnum]) == ERROR)
				break;

		currentMPs += terrainCost(mv, xp, yp, bonus);
		if (cost != (xBYTE *)NULL && pnum < MAXCOST)
			cost[pnum] = min(currentMPs, 0xff);
		if (currentMPs <= mps) numberOfLegalMoves++;
		}
	return numberOfLegalMoves;
}

/*-------------------------------------------------------------*/
/* 	terrainCost : 930204
*/
static short terrainCost(MoveData *mv, short xp, short yp, short bonus)
{
	short terrValue;
	short cost;

	///emmMap(mdHandle);
	cost = (terrValue = mdPtr->terrVal[xp][yp]) & TERN_COST;

	// check fly then legal from sea to sea or land to land
	if (mv->status == GROUP_FLY)
		{
		if((terrValue & TERN_SEA) && ! (terrValue & TERN_LAND)) cost = 2;
		else cost = min(2, cost ? cost : 2);
		}
	else if (mv->status == GROUP_NORMAL)
		{
		//if ((bonus & BONUS_CONTAINS_LAND) && ! (terrValue & TERN_LAND) &&
		//	   (terrValue & TERN_SEA))
		//			*stopAtPort = TRUE;
		//if ((bonus & BONUS_CONTAINS_SEA)  && ! (terrValue & TERN_SEA) &&
		//	   (terrValue & TERN_LAND))
		//			*stopAtPort = TRUE;

		// check bonus cost reduction
		if (mv->bonus && cost > 2)
			{
			if (((mv->bonus & BONUS_TYPE2) && (terrValue & TERN_TYPE2)) ||
				 ((mv->bonus & BONUS_TYPE1) && (terrValue & TERN_TYPE1)))
					cost = 2;
			}
		}

	return cost;
}

/*-------------------------------------------------------------*/
/* 	terrainInfo : 950628
*/
short terrainInfo(short xp, short yp, short *sea, short *land)
{
	short terrValue;
	short cost;

	///emmMap(mdHandle);
	cost = (terrValue = mdPtr->terrVal[xp][yp]) & TERN_COST;
	*sea  = terrValue & TERN_SEA;
	*land = terrValue & TERN_LAND;
	return cost;
}

/*-------------------------------------------------------------*/
/* 	scanThisLoc : 930209
*/
void scanThisArmyLoc(short AI_ScanDist, short x, short y, short status, short bonus)
{
	xBYTE ires[MAX_MOVEPATH];
	MoveData mv;

	aiScanDist = AI_ScanDist;
	mv.from.x = mv.to.x = x;
	mv.from.y = mv.to.y = y;
	mv.path   = ires;
	mv.status = status;
	mv.bonus  = bonus;
	// tell the system this is a general AI scan
	mv.bonus  |= BONUS_AI;
	//checkIt = TRUE;
	testMovement(&mv);
	//checkIt = FALSE;
}

/*-------------------------------------------------------------*/
/* 	lockMapSystem : 930210
*/
MovementData *lockMapSystem(void)
{
	if (! mapMemoryOn) setMoveMemory();
	//emmMap(mdHandle);
	return mdPtr;
}

/*-------------------------------------------------------------*/
/* 	unlockMapSystem : 930210
*/
void unlockMapSystem(void)
{
}

/*------------------------------------------------------------*/
/* 		lordsDistance : 900929
		 	return distance from (x1,y1) to (x2,y2)
*/
static short lordsDistance(short x1, short y1, short x2, short y2)
{
	double dx, dy, dist;

	dx = abs(x1-x2);
	dy = abs(y1-y2);
	dist = dx*dx + dy*dy;

	if (dist < 0) return 10000;
	return ((short) sqrt(dist));
}

/*------------------------------------------------------------*/
/* 		lordsDirection : 900929
		 	return direction from (x1,y1) to (x2,y2)
			0 -> 7 or NOT_SELECTED if there
*/
static short lordsDirection(short x1, short y1, short x2, short y2)
{
	if (x1 == x2 && y1 == y2) return NOT_SELECTED;
	if (x1 == x2)
		{ if (y1 > y2)  return 0;
		  else			 return 4; }
	if (y1 == y2)
		{ if (x1 > x2)  return 6;
		  else			 return 2; }
	if (x1 > x2)
		{ if (y1 > y2)  return 7;
		  else 			 return 5; }
	if (y1 > y2)	 	 return 1;
	else				 	 return 3;
}

/*------------------------------------------------------------*/
/* 	lordsCurmv0 : 901001
		moves cursor to new co-ord via 0(up) to 7
		returns ERROR if no good else OK
*/
static xBOOL lordsCurmv0(short *xc, short *yc, short kyprs)
{
	static short yinc[] = {-1, -1, 0, 1, 1, 1, 0, -1, 0};
	static short xinc[] = {0, 1, 1, 1, 0, -1, -1, -1, 0};

	short x, y;

	x = *xc + xinc[kyprs];
	y = *yc + yinc[kyprs];

	if (x < 0 || y < 0 || x == gMapHdr.nWidth || y == gMapHdr.nHeight) return ERROR;
	*xc = x;
	*yc = y;
	return OK;
}

