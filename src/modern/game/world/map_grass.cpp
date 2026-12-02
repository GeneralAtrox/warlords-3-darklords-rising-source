// rm_grass.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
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
#include "game/ui/setup/random_map_dialog.h"
#include "game/world/map_generator.h"

#include "game/world/map_grass.h"

#define RMX 48
#define RMY 173

#if 0
#define SETRMAP(x,y,t) {rmd->map[x][y]=(char)t;}
#else
//static short l_rcolarr[] = {56,43,51,86,22,165};
static short l_rcolarr[] = {167,-1,51,165,22,165};
#define SETRMAP(x,y,t) {rmd->map[x][y]=(char)t;if (rmd->fViewMap && l_rcolarr[t]>=0) xSetPixel(RMX+gGRMX+x,RMY+gGRMY+y,l_rcolarr[t]);}
#define SETRMAPFOREST(x,y,t) {rmd->forest[x][y]=1;if (rmd->fViewMap && l_rcolarr[t]>=0) xSetPixel(RMX+gGRMX+x,RMY+gGRMY+y,l_rcolarr[t]);}
#endif

RandomMapData *rmd;
static int rmdHandle = NULL;
char rmapname[9];


#define FLAG_GRAPHICS_VERSION

// Internal routines
static void createRandomMap(void);
static void rm_initMap(void);
static void clampPointInsideMapRegion(short* x, short* y,
						 short cx=-1, short cy=-1, short cw=-1, short ch=-1);
static void randomPointAround(short* x, short* y, short dev, short edge,
							  short cx=-1, short cy=-1, short cw=-1, short ch=-1);

static void createCoast(xWORD x, xWORD y, xWORD w, xWORD h);
static short chebyshevDistance(xPOINT p1, xPOINT p2);
static void giveDirection(xPOINT p1,xPOINT p2,xPOINT *p);
static short hasAdjacentPlain(short x, short y);
static short hasAdjacentTerrainType(short x, short y, short type);
static void chooseRandomTurnFromFiveHeadings(xPOINT *p);
static void createShore(void);

static void createHills(void);
static void putHillsAroundMountains(void);
static void tidyMountains(void);

static void createValleys(void);

static void createRivers(void);
static void createRandomRiver(short big, short stop_at_water, short real_big);
static void tidyRivers(void);

static void createForest(void);
static void tidyForest(void);

static void growMarsh(short x, short y);
static void newMarsh(void);
static void createMarsh(void);

static xWORD l_terr_table[] = {0,1,2,3,4,5};

extern xWORD gGRMX,gGRMY; // Offsets used to centre random maps

xBOOL generateOutdoorTerrain(RANDOMMAP *p_rm, xWORD p_tl[MAX_TERRAIN],char siteStrings[MAX_SITETYPES][MAX_SHORTNAME])
{
	xWORD i;

	// List of terrain for city placement
	for (i=0;i<MAX_TERRAIN;i++) {
		p_tl[i] = TL_ILLEGAL;
	}
	p_tl[0] = TL_LEGAL;
	p_tl[1] = TL_WATER;
	p_tl[2] = TL_SETTOZERO;
	p_tl[3] = TL_LEGAL;
	p_tl[4] = TL_ILLEGAL;
	p_tl[5] = TL_LEGAL;

	// Format strings for sites
	strcpy(siteStrings[0],wtTextId(k_TXT_RMAP_SITETYPE,0));
	strcpy(siteStrings[1],wtTextId(k_TXT_RMAP_SITETYPE,1));
	strcpy(siteStrings[2],wtTextId(k_TXT_RMAP_SITETYPE,2));
	strcpy(siteStrings[3],wtTextId(k_TXT_RMAP_SITETYPE,3));
	strcpy(siteStrings[4],wtTextId(k_TXT_RMAP_SITETYPE,4));
	strcpy(siteStrings[5],wtTextId(k_TXT_RMAP_SITETYPE,5));
	strcpy(siteStrings[6],wtTextId(k_TXT_RMAP_SITETYPE,6));
	strcpy(siteStrings[7],wtTextId(k_TXT_RMAP_SITETYPE,7));

	// Alloc mem for rmap generation
	rmd = (RandomMapData *)xAllocMem(sizeof(RandomMapData));

	if (rmd == NULL) {
		return FALSE;
	}

	// Set the percentages
	rmd->numberCities      = p_rm->nCities;
	rmd->numberRuins       = p_rm->nRuins;
	rmd->numberSites       = p_rm->nSites;
	rmd->numberIslands     = p_rm->nIslands;
	switch (p_rm->nForest) {
		case 0:
			rmd->percentageForest  = xDice(1,5,2);
			break;
		case 1:
			rmd->percentageForest  = xDice(1,10,2);
			break;
		case 2:
			rmd->percentageForest  = xDice(1,20,2);
			break;
		case 3:
			rmd->percentageForest  = xDice(2,20,2);
			break;
		case 4:
			rmd->percentageForest  = xDice(3,20,2);
			break;
	}
	switch (p_rm->nMountains) {
		case 0:
			rmd->numberHills       = xDice(2,p_rm->nSize/2,1);
			rmd->numberMountains   = xDice(2,p_rm->nSize/2,3);
			break;
		case 1:
			rmd->numberHills       = xDice(1,p_rm->nSize,1);
			rmd->numberMountains   = xDice(1,p_rm->nSize,3);
			break;
		case 2:
			rmd->numberHills       = xDice(2,p_rm->nSize,1);
			rmd->numberMountains   = xDice(2,p_rm->nSize,3);
			break;
		case 3:
			rmd->numberHills       = xDice(3,p_rm->nSize,1);
			rmd->numberMountains   = xDice(3,p_rm->nSize,3);
			break;
		case 4:
			rmd->numberHills       = xDice(4,p_rm->nSize,1);
			rmd->numberMountains   = xDice(4,p_rm->nSize,3);
			break;
	}
	switch (p_rm->nRivers) {
		case 0:
			rmd->numberRivers      = xDice(1,p_rm->nSize/3,0);
			rmd->numberSmallRivers = xDice(1,p_rm->nSize/3,1);
			break;
		case 1:
			rmd->numberRivers      = xDice(1,p_rm->nSize/2,0);
			rmd->numberSmallRivers = xDice(1,p_rm->nSize/2,2);
			break;
		case 2:
			rmd->numberRivers      = xDice(1,p_rm->nSize,0);
			rmd->numberSmallRivers = xDice(1,p_rm->nSize,2);
			break;
		case 3:
			rmd->numberRivers      = xDice(1,p_rm->nSize+2,1);
			rmd->numberSmallRivers = xDice(1,p_rm->nSize+2,3);
			break;
		case 4:
			rmd->numberRivers      = xDice(2,p_rm->nSize,1);
			rmd->numberSmallRivers = xDice(2,p_rm->nSize,3);
			break;
	}
	rmd->numberSmallValleys = xDice(2,p_rm->nSize,1);
	rmd->numberValleys      = xDice(2,p_rm->nSize,1);

	rmd->numberCoasts[0]   = xDice(2,p_rm->nSize,4);
	rmd->numberCoasts[1]   = xDice(2,p_rm->nSize,4);
	rmd->numberCoasts[2]   = xDice(2,p_rm->nSize,4);
	rmd->numberCoasts[3]   = xDice(2,p_rm->nSize,4);

	rmd->fViewMap		   = p_rm->fViewMap;

	rmd->nGameType		   = p_rm->nGameType;

	// And DO IT!
	createRandomMap();

	// Convert it to the real map
	xWORD x,y;
	MAP *pmap;
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);
			pmap->bOvrType = OVR_NONE;
			pmap->bTerr = l_terr_table[rmd->map[x][y]];
			pmap->bType = pmap->bTerr ? 9 : 0;

			pmap->fForest = FALSE;
			if (rmd->forest[x][y]) {
				pmap->fForest = TRUE;
				pmap->forest.bForest = 0;
				pmap->forest.bType = 9;
			}
		}
	}

	// Free up data memory
	xFreeMem(rmd);
	rmd = NULL;

	return TRUE;
}

////////////////////////////////////////////////////////////////
//
//					  BASIC SETUP STUFF
//
////////////////////////////////////////////////////////////////


static void createRandomMap(void)
{
	ccRandomProgress(0);

	//rm_loadScenario();
	rm_initMap();


	switch (rmd->numberIslands) {
	case 0:
		createCoast(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
		break;
	case 1:
		createCoast(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
		break;
	case 2:
		createCoast(0,0,gMapHdr.nWidth,gMapHdr.nHeight/2);
		createCoast(0,gMapHdr.nHeight/2,gMapHdr.nWidth,gMapHdr.nHeight/2);
		break;
	case 3:
		if (xDice(1,100,0) < 50) {
			createCoast(0,gMapHdr.nHeight/2,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
			createCoast(gMapHdr.nWidth/2,gMapHdr.nHeight/2,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
			createCoast(0,0,gMapHdr.nWidth,gMapHdr.nHeight/2);
		} else {
			createCoast(0,0,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
			createCoast(gMapHdr.nWidth/2,0,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
			createCoast(0,gMapHdr.nHeight/2,gMapHdr.nWidth,gMapHdr.nHeight/2);
		}
		break;
	case 4:
		createCoast(0,0,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
		createCoast(gMapHdr.nWidth/2,0,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
		createCoast(0,gMapHdr.nHeight/2,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
		createCoast(gMapHdr.nWidth/2,gMapHdr.nHeight/2,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
		break;
	}
	ccRandomProgress(10);

	createHills();
	ccRandomProgress(20);

	createValleys();
	ccRandomProgress(30);

	createRivers();
	ccRandomProgress(40);

	createForest();
	ccRandomProgress(50);

	createMarsh();
	ccRandomProgress(60);

}

static void rm_initMap(void)
{
	short x,y;

	for (x=0;x<gMapHdr.nWidth;x++)
		for (y=0;y<gMapHdr.nHeight;y++) {
			SETRMAP(x,y,RMG_WATER);
			rmd->forest[x][y] = 0;
		}

	rmd->adjPoint[0].x = 0;
	rmd->adjPoint[0].y = -1;
	rmd->adjPoint[1].x = 1;
	rmd->adjPoint[1].y = -1;
	rmd->adjPoint[2].x = 1;
	rmd->adjPoint[2].y = 0;
	rmd->adjPoint[3].x = 1;
	rmd->adjPoint[3].y = 1;
	rmd->adjPoint[4].x = 0;
	rmd->adjPoint[4].y = 1;
	rmd->adjPoint[5].x = -1;
	rmd->adjPoint[5].y = 1;
	rmd->adjPoint[6].x = -1;
	rmd->adjPoint[6].y = 0;
	rmd->adjPoint[7].x = -1;
	rmd->adjPoint[7].y = -1;
}

static void clampPointInsideMapRegion(short* x, short* y,
						 short cx/*=-1*/, short cy/*=-1*/, short cw/*=-1*/, short ch/*=-1*/)
{
	short xmin,ymin,xmax,ymax;

	xmin = (cx < 0) ? 0 : cx;
	ymin = (cy < 0) ? 0 : cy;
	xmax = (cw < 0) ? gMapHdr.nWidth : (cx+cw);
	ymax = (ch < 0) ? gMapHdr.nHeight : (cy+ch);

	if (*x <= xmin) *x = xmin;
	if (*y <= ymin) *y = ymin;
	if (*x >= xmax) *x = xmax-1;
	if (*y >= ymax) *y = ymax-1;
}

static void randomPointAround(short* x, short* y, short dev, short edge,
							  short cx/*=-1*/, short cy/*=-1*/, short cw/*=-1*/, short ch/*=-1*/)
{
	short xmin,ymin,xmax,ymax;

	*x = *x + xDice(1,3,-2)*xDice(1,dev,0);
	*y = *y + xDice(1,3,-2)*xDice(1,dev,0);
	if (xDice(1,100,0) < 30 && edge) {   /* Go edge */
		xmin = *x;
		ymin = *y;
		xmax = gMapHdr.nWidth-1 - *x;
		ymax = gMapHdr.nHeight-1 - *y;
		if (xmin <= ymin  &&  xmin <= xmax  &&  xmin <= ymax) {
			*x = 0;
		}
		if (ymin <= xmin  &&  ymin <= xmax  &&  ymin <= ymax) {
			*y = 0;
		}
		if (xmax <= ymin  &&  xmax <= xmin  &&  xmax <= ymax) {
			*x = gMapHdr.nWidth - 1;
		}
		if (ymax <= ymin  &&  ymax <= xmin  &&  ymax <= xmax) {
			*y = gMapHdr.nHeight - 1;
		}
	}
	clampPointInsideMapRegion(x,y,cx,cy,cw,ch);

	return;
}

static void makePoint(xPOINT* p, short x, short y)
{
	p->x = x;
	p->y = y;
}


////////////////////////////////////////////////////////////////
//
//					  COASTLINE CREATION
//
////////////////////////////////////////////////////////////////

static short l_initDist=10;
static short l_initDev =16;
static short l_coastX,l_coastY,l_coastW,l_coastH;

static void generateCoastCorner(short edge);
static void checkCoastCorners(void);
static void generateCoastEdge(short edge);
static void joinUpCoast(void);
static void fillInLand(xWORD x, xWORD y, xWORD w, xWORD h);
static void joinWithCrookedLine(xPOINT p1, xPOINT p2);
static void joinWithStraightLine(xPOINT p1, xPOINT p2);

static short mapEdgeAtPoint(xPOINT p);
static short outsideAdjoins(short x, short y);


#define SET_TMAP_VALUE(x,y,v) (rmd->map[x][y] = (v))
#define GET_TMAP_VALUE(x,y)   (rmd->map[x][y])


static void setupMapEdges(xWORD x, xWORD y, xWORD w, xWORD h);


void createCoast(xWORD x, xWORD y, xWORD w, xWORD h)
{
	l_coastX = x;
	l_coastY = y;
	l_coastW = w;
	l_coastH = h;
	if (rmd->numberIslands) {
		l_coastX += 3;
		l_coastY += 3;
		l_coastW -= 6;
		l_coastH -= 6;
	}

	setupMapEdges(x,y,w,h);

	generateCoastCorner(EDGE0);
	generateCoastCorner(EDGE1);
	generateCoastCorner(EDGE2);
	generateCoastCorner(EDGE3);
	checkCoastCorners();
	generateCoastEdge(EDGE0);
	generateCoastEdge(EDGE1);
	generateCoastEdge(EDGE2);
	generateCoastEdge(EDGE3);
	joinUpCoast();
	fillInLand(x,y,w,h);
	createShore();

	createShore();

	return;
}

static void setupMapEdges(xWORD x, xWORD y, xWORD w, xWORD h)
{
	short i;

	if (rmd->numberIslands) {
		l_initDist = gMapHdr.nWidth/10;
		l_initDev  = gMapHdr.nWidth/5;
	} else {
		l_initDist = gMapHdr.nWidth/10;
		l_initDev  = gMapHdr.nWidth/6;
	}

	rmd->mapCorner[0].x = x;
	rmd->mapCorner[0].y = y;
	rmd->mapCorner[1].x = x + w-1;
	rmd->mapCorner[1].y = y;
	rmd->mapCorner[2].x = x + w-1;
	rmd->mapCorner[2].y = y + h-1;
	rmd->mapCorner[3].x = x;
	rmd->mapCorner[3].y = y + h-1;
	for (i=0;i<4;i++) {
		rmd->mapEdge[i][0].x = rmd->mapCorner[(i)].x;
		rmd->mapEdge[i][0].y = rmd->mapCorner[(i)].y;
		rmd->mapEdge[i][1].x = rmd->mapCorner[((i+1)%4)].x;
		rmd->mapEdge[i][1].y = rmd->mapCorner[((i+1)%4)].y;
	}

	rmd->mapCornerDir[0].x = 1;
	rmd->mapCornerDir[0].y = 1;
	rmd->mapCornerDir[1].x = -1;
	rmd->mapCornerDir[1].y = 1;
	rmd->mapCornerDir[2].x = -1;
	rmd->mapCornerDir[2].y = -1;
	rmd->mapCornerDir[3].x = 1;
	rmd->mapCornerDir[3].y = -1;
}



static void generateCoastCorner(short edge)
{
	xPOINT p;
	short next;
	xBOOL fEdge;

	next =(edge+1) % 4;
	fEdge = rmd->numberIslands ? FALSE : TRUE;

	if (rmd->numberCoasts[edge] <= 2 && rmd->numberIslands == 0) {
		rmd->firstEdge[edge] = rmd->mapEdge[edge][0];
		rmd->lastEdge[edge]  = rmd->mapEdge[edge][1];
	} else {
		p = rmd->mapEdge[edge][0];
		p.x += rmd->mapCornerDir[edge].x * l_initDist;
		p.y += rmd->mapCornerDir[edge].y * l_initDist;
		randomPointAround(&(p.x), &(p.y), l_initDev, fEdge, 
						  l_coastX,l_coastY,l_coastW,l_coastH);
		SETRMAP(p.x,p.y,RMG_PLAIN);
		rmd->firstEdge[edge] = p;

		p = rmd->mapEdge[edge][1];
		p.x += rmd->mapCornerDir[next].x * l_initDist;
		p.y += rmd->mapCornerDir[next].y * l_initDist;
		randomPointAround(&(p.x), &(p.y), l_initDev, fEdge, 
						  l_coastX,l_coastY,l_coastW,l_coastH);
		SETRMAP(p.x,p.y,RMG_PLAIN);
		rmd->lastEdge[edge] = p;
	}
}

static void checkCoastCorners(void)
{
	short i,thisone,next;
	float m1,m2;
	xPOINT tempPoint,centre;

	centre.x = gMapHdr.nWidth/2;
	centre.y = gMapHdr.nHeight/2;

	for (i=0; i<4; i++) {
		thisone = i;
		next = (i+1) % 4;
		m1 = ((float)(centre.x - rmd->lastEdge[thisone].x))/
			((float)(centre.y - rmd->lastEdge[thisone].y));
		m2 = ((float)(centre.x - rmd->firstEdge[next].x))/
			((float)(centre.y - rmd->firstEdge[next].y));
		if (m2 > m1) {
			tempPoint = rmd->lastEdge[thisone];
			rmd->lastEdge[thisone] = rmd->firstEdge[next];
			rmd->firstEdge[next] = tempPoint;
		}
	}

	return;
}

static void generateCoastEdge(short edge)
{
	xPOINT p;
	short edge_length, count=0;
	short done = 0;
	short x,y;

	rmd->saveEdge[edge][count] = rmd->firstEdge[edge];
	rmd->numEdge[edge] = 1;
	if (rmd->numberCoasts[edge] <= 2) {
		rmd->numEdge[edge] += 1;
		rmd->saveEdge[edge][1] = rmd->lastEdge[edge];
		return;
	}

	/* Keep it over on edge */
	if (POINT_ON_EDGE(rmd->firstEdge[edge]) && POINT_ON_EDGE(rmd->lastEdge[edge])) {
		rmd->numEdge[edge] += 1;
		rmd->saveEdge[edge][1] = rmd->lastEdge[edge];
		return;
	}

	edge_length = chebyshevDistance(rmd->lastEdge[edge],rmd->firstEdge[edge]);
	edge_length /= (rmd->numberCoasts[edge]-1);  /* eg 3 pieces from 4 pts */

	while (!done) {
		giveDirection(rmd->saveEdge[edge][count], rmd->lastEdge[edge], &p);
		x = rmd->saveEdge[edge][count].x  +  p.x * edge_length;
		y = rmd->saveEdge[edge][count].y  +  p.y * edge_length;
		randomPointAround(&x, &y, edge_length/2, FALSE);
		count += 1;
		SETRMAP(x,y,RMG_PLAIN);
		makePoint(&rmd->saveEdge[edge][count],x,y);
		rmd->numEdge[edge] += 1;

		if ((chebyshevDistance(rmd->lastEdge[edge],rmd->saveEdge[edge][count]) < edge_length) ||
		    (rmd->numEdge[edge] >= rmd->numberCoasts[edge]-1)) {
			done = 1;
		}
	}

	count += 1;
	rmd->saveEdge[edge][count] = rmd->lastEdge[edge];
	rmd->numEdge[edge] += 1;


	return;

}

static void joinUpCoast(void)
{
	short edge,i,next;

	for (edge=0;edge<4;edge++) {
		for (i=0;i<rmd->numEdge[edge]-1;i++) {
			if (POINT_ON_EDGE(rmd->saveEdge[edge][i])  &&
			    POINT_ON_EDGE(rmd->saveEdge[edge][i+1]))
				joinWithStraightLine(rmd->saveEdge[edge][i],
						     rmd->saveEdge[edge][i+1]);
			else
				joinWithCrookedLine(rmd->saveEdge[edge][i],
						    rmd->saveEdge[edge][i+1]);
		}
		next = (edge+1) % 4;
		if (POINT_ON_EDGE(rmd->saveEdge[edge][i])  &&
		    POINT_ON_EDGE(rmd->saveEdge[next][0]))
			joinWithStraightLine(rmd->saveEdge[edge][i],
					     rmd->saveEdge[next][0]);
		else
			joinWithCrookedLine(rmd->saveEdge[edge][i],
					    rmd->saveEdge[next][0]);
	}

	return;
}

static void fillInLand(xWORD fx, xWORD fy, xWORD w, xWORD h)
{
	short x,y,i;


	/* Init tmap */
	for (x=fx;x<fx+w;x++) {
		for (y=fy;y<fy+h;y++) {
			if (rmd->map[x][y] == RMG_PLAIN)
				SET_TMAP_VALUE(x,y,BORDER);
			else
				SET_TMAP_VALUE(x,y,NOT_DONE_YET);
		}
	}

	/* Now do the fills */
	for (i=0;i<2;i++) {
		for (x=fx;x<fx+w;x++)
			for (y=fy;y<fy+h;y++)
				if (outsideAdjoins(x,y))
					SET_TMAP_VALUE(x,y,OUTSIDE);
		for (y=fy;y<fy+h;y++)
			for (x=fx;x<fx+w;x++)
				if (outsideAdjoins(x,y))
					SET_TMAP_VALUE(x,y,OUTSIDE);
		for (x=fx+w-1;x>=fx;x--)
			for (y=fy+h-1;y>=fy;y--)
				if (outsideAdjoins(x,y))
					SET_TMAP_VALUE(x,y,OUTSIDE);
		for (y=fy+h-1;y>=fy;y--)
			for (x=fx+w-1;x>=fx;x--)
				if (outsideAdjoins(x,y))
					SET_TMAP_VALUE(x,y,OUTSIDE);
	}


	/* Set map from tmap */
	for (x=fx;x<fx+w;x++)
		for (y=fy;y<fy+h;y++)
			if (GET_TMAP_VALUE(x,y) == OUTSIDE)	{
				SETRMAP(x,y,RMG_WATER);
			} else {
				SETRMAP(x,y,RMG_PLAIN);
			}
}

static void joinWithCrookedLine(xPOINT p1, xPOINT p2)
{
	short done=0;
	xPOINT tp,biasPoint,pdir;
	short rnd;

	tp = p1;
	giveDirection(p1,p2,&biasPoint);
	while (!done) {
		giveDirection(tp,p2,&pdir);

		if (chebyshevDistance(tp,p2) < 3) { /* Go there */
			tp.x += pdir.x;
			tp.y += pdir.y;
		} else {
			rnd = xDice(1,3,0);
			switch(rnd) {
			    case 1:
				tp.x += pdir.x;
				tp.y += pdir.y;
				break;
			    case 2:
				tp.x += biasPoint.x;
				tp.y += biasPoint.y;
				break;
			    case 3:
				chooseRandomTurnFromFiveHeadings(&pdir);
				tp.x += pdir.x;
				tp.y += pdir.y;
				biasPoint = pdir;
				break;
			}
		}

		clampPointInsideMapRegion(&tp.x,&tp.y);
		SETRMAP(tp.x,tp.y,RMG_PLAIN);
		if (tp.x == p2.x  &&  tp.y == p2.y)  done=1;
	}
}

static void joinWithStraightLine(xPOINT p1, xPOINT p2)  /* Along edge */
{
	xPOINT p,tp,cp;
	short e1,e2,corner;

	e1 = mapEdgeAtPoint(p1);
	e2 = mapEdgeAtPoint(p2);
	if (e1 == e2) {  /* Same edge */
		giveDirection(p1,p2,&p);
		tp = p1;
		while (tp.x != p2.x  ||  tp.y != p2.y) {
			tp.x += p.x;
			tp.y += p.y;
			clampPointInsideMapRegion(&tp.x,&tp.y);
			SETRMAP(tp.x,tp.y,RMG_PLAIN);
		}
		return;
	} else if (abs(e1-e2) == 2) {  /* Opposite sides */
		joinWithCrookedLine(p1,p2);
		return;
	} else if (abs(e1-e2) == 3) {  /* 3 & 0 */
		corner = 0;
	} else if (abs(e1-e2) == 1) {  /* Adjacent */
		corner = max(e1,e2);
	}

	/* OK!  Go through *1* corner */
	cp = rmd->mapCorner[corner];

	giveDirection(p1,cp,&p);
	tp = p1;
	while (tp.x != cp.x  ||  tp.y != cp.y) {
		tp.x += p.x;
		tp.y += p.y;
		clampPointInsideMapRegion(&tp.x,&tp.y);
		SETRMAP(tp.x,tp.y,RMG_PLAIN);
	}

	giveDirection(p2,cp,&p);
	tp = p2;
	while (tp.x != cp.x  ||  tp.y != cp.y) {
		tp.x += p.x;
		tp.y += p.y;
		clampPointInsideMapRegion(&tp.x,&tp.y);
		SETRMAP(tp.x,tp.y,RMG_PLAIN);
	}

}


void createShore(void)
{
	short x,y;

	for (x=0; x<gMapHdr.nWidth; x++) {
		for (y=0; y<gMapHdr.nHeight; y++) {
			if (rmd->map[x][y] == RMG_WATER) {
				if (hasAdjacentPlain(x,y)) {
					SETRMAP(x,y,RMG_WATER);
				}
				if (hasAdjacentTerrainType(x,y,RMG_HILL)) {
					SETRMAP(x,y,RMG_WATER);
				}
				if (hasAdjacentTerrainType(x,y,RMG_MNTN)) {
					SETRMAP(x,y,RMG_WATER);
				}
			}
		}
	}
}




void giveDirection(xPOINT p1,xPOINT p2,xPOINT *p)	/* p1 -> p2 */
{
	double m;

	if (p2.x == p1.x) {
		if      (p1.y ==  p2.y) makePoint(p,0,0);
		else if (p1.y  >  p2.y) makePoint(p,0,-1);
		else if (p1.y  <  p2.y) makePoint(p,0,1);
	} else if (p2.y == p1.y) {
		if      (p1.x ==  p2.x) makePoint(p,0,0);
		else if (p1.x  >  p2.x) makePoint(p,-1,0);
		else if (p1.x  <  p2.x) makePoint(p,1,0);
	} else {
		m = (double) ((float)(p2.y - p1.y))/((float)(p2.x - p1.x));
		if (p1.x > p2.x) { /* Quad 1,2 */
			if      (m >= 2.414)               makePoint(p,0,-1);
			else if (m < 2.414 && m >= 0.414)  makePoint(p,-1,-1);
			else if (m < 0.414 && m >= -0.414) makePoint(p,-1,0);
			else if (m < -0.414 && m >= -2.414)makePoint(p,-1,1);
			else if (m < -2.414)               makePoint(p,0,1);
		} else {           /* Quad 3,4 */
			if      (m >= 2.414)               makePoint(p,0,1);
			else if (m < 2.414 && m >= 0.414)  makePoint(p,1,1);
			else if (m < 0.414 && m >= -0.414) makePoint(p,1,0);
			else if (m < -0.414 && m >= -2.414)makePoint(p,1,-1);
			else if (m < -2.414)               makePoint(p,0,-1);
		}
	}

	return;
}

short chebyshevDistance(xPOINT p1, xPOINT p2)
{
	short d1,d2;

	d1=abs(p1.x-p2.x);
	d2=abs(p1.y-p2.y);

	return max(d1,d2);
}

static short mapEdgeAtPoint(xPOINT p)
{
	if (p.x == 0) return EDGE3;
	if (p.y == 0) return EDGE0;
	if (p.x == gMapHdr.nWidth-1) return EDGE1;
	if (p.y == gMapHdr.nHeight-1) return EDGE2;
	return -1;
}

void chooseRandomTurnFromFiveHeadings(xPOINT *p)
{
	short i,pt;

	for (i=0;i<8;i++)
		if (p->x == rmd->adjPoint[i].x  &&
		    p->y == rmd->adjPoint[i].y)
			break;
	pt = xDice(1,5,i-2);
	pt = pt % 8;

	*p = rmd->adjPoint[pt];

	return;
}

static short outsideAdjoins(short x, short y)
{
	if ( GET_TMAP_VALUE(x,y) == BORDER) return 0;
	if ( GET_TMAP_VALUE(x,y) == INSIDE) return 0;
	if (ON_EDGE(x,y)  &&  GET_TMAP_VALUE(x,y)==NOT_DONE_YET)
		return 1;
	if (GET_TMAP_VALUE(x+1,y) == OUTSIDE) return 1;
	if (GET_TMAP_VALUE(x-1,y) == OUTSIDE) return 1;
	if (GET_TMAP_VALUE(x,y+1) == OUTSIDE) return 1;
	if (GET_TMAP_VALUE(x,y-1) == OUTSIDE) return 1;

	return 0;
}

short hasAdjacentPlain(short x, short y)
{
	short i;

	for (i=0;i<8;i++) {
		if (IN_MAP(x+rmd->adjPoint[i].x, y+rmd->adjPoint[i].y)) {
			if (rmd->map[x+rmd->adjPoint[i].x][y+rmd->adjPoint[i].y] == RMG_PLAIN)
				return 1;
		}
	}

	return 0;
}

short hasAdjacentTerrainType(short x, short y, short type)
{
	short i;

	for (i=0;i<8;i++) {
		if (IN_MAP(x+rmd->adjPoint[i].x, y+rmd->adjPoint[i].y)) {
			if (rmd->map[x+rmd->adjPoint[i].x][y+rmd->adjPoint[i].y] == type)
				return 1;
		}
	}

	return 0;
}


////////////////////////////////////////////////////////////////
//
//					  HILLS CREATION
//
////////////////////////////////////////////////////////////////


#define SIZE_MOUNTAIN 2
#define SIZE_HILL     1

static void createMountainPoints(void);
static void createHillPoints(void);
static void joinMountainsAndHills(void);
static void paintRecordedMountainAndHillChains(void);
static void singleMountain(xPOINT p);
static void singleHill(xPOINT p);
static void rangeMountain(xPOINT p1, xPOINT p2);
static void rangeHill(xPOINT p1, xPOINT p2);
static void joinHillsWithCrookedLine(xPOINT p1, xPOINT p2, short width, short type);



static void createHills(void)
{
	rmd->numHillPoints = 0;
	createMountainPoints();
	createHillPoints();
	joinMountainsAndHills();
	paintRecordedMountainAndHillChains();
	tidyMountains();
	putHillsAroundMountains();
	return;
}



static void tidyMountains(void)
{
	/* 1. Gets out plain blocks inside mountains */
	/* 2. Gets out plain blocks inside hills */
	/* 3. Erases mountains bordering on shore */
	/* 4. Fixes the good old diagonal opposites problem! */

	short x,y;

	for (x=0;x<gMapHdr.nWidth;x++)
	{
		for (y=0;y<gMapHdr.nHeight;y++)
		{
			if (!ON_EDGE(x,y)  &&  rmd->map[x][y] == RMG_PLAIN) {
				/* Mntn block */
				if (rmd->map[x][y+1] == RMG_MNTN &&
				    rmd->map[x+1][y] == RMG_MNTN &&
				    rmd->map[x-1][y] == RMG_MNTN &&
				    rmd->map[x][y-1] == RMG_MNTN) {
					SETRMAP(x,y,RMG_MNTN);
				}
				/* Hill block */
				if (rmd->map[x][y+1] == RMG_HILL &&
					rmd->map[x+1][y] == RMG_HILL &&
					rmd->map[x-1][y] == RMG_HILL &&
					rmd->map[x][y-1] == RMG_HILL) {
					SETRMAP(x,y,RMG_HILL);
				}
			}
			/* Mntn next to shore */
			if (rmd->map[x][y] == RMG_MNTN) {
				if (hasAdjacentTerrainType(x,y,RMG_WATER)) {
					SETRMAP(x,y,RMG_PLAIN);
				}
			}
		}
	}

	/* Diagonal opposites */
	for (x=1;x<gMapHdr.nWidth-1;x++)
	{
		for (y=1;y<gMapHdr.nHeight-1;y++)
		{
		    if (rmd->map[x][y] == RMG_MNTN) {

				if (rmd->map[x+1][y+1] == RMG_MNTN &&
					rmd->map[x-1][y-1] == RMG_MNTN &&
					rmd->map[x+1][y-1] != RMG_MNTN &&
					rmd->map[x-1][y+1] != RMG_MNTN) {
					if (xDice(1,10,0) <= 5) {
						SETRMAP(x+1,y-1,RMG_MNTN);
					} else {
						SETRMAP(x-1,y+1,RMG_MNTN);
					}
				} else
				if (rmd->map[x-1][y+1] == RMG_MNTN &&
					rmd->map[x+1][y-1] == RMG_MNTN &&
					rmd->map[x-1][y-1] != RMG_MNTN &&
					rmd->map[x+1][y+1] != RMG_MNTN) {
					if (xDice(1,10,0) <= 5) {
						SETRMAP(x-1,y-1,RMG_MNTN);
					} else {
						SETRMAP(x+1,y+1,RMG_MNTN);
					}
				}
			}
		}
	}
}

void putHillsAroundMountains(void)
{
	short x,y;

	for (x=0;x<gMapHdr.nWidth;x++)
	{
		for (y=0;y<gMapHdr.nHeight;y++)
		{
			if (rmd->map[x][y] != RMG_MNTN && rmd->map[x][y] != RMG_HILL) {
				if (hasAdjacentTerrainType(x,y,RMG_MNTN)) {
					SETRMAP(x,y,RMG_HILL);
				}
			}
		}
	}
}


static void createHillPoints(void)
{
	short i,x,y,done;

	for (i=0;i<rmd->numberHills;i++) {
		done = 0;
		while(!done) {
			x = xDice(1,gMapHdr.nWidth,-1);
			y = xDice(1,gMapHdr.nHeight,-1);
			if (rmd->map[x][y] == RMG_PLAIN) done = 1;
		}
		SETRMAP(x,y,RMG_HILL);
		rmd->hillPoints[rmd->numHillPoints].p.x = x;
		rmd->hillPoints[rmd->numHillPoints].p.y = y;
		rmd->hillPoints[rmd->numHillPoints].size = SIZE_HILL;
		rmd->hillPoints[rmd->numHillPoints].numJoinsTo = 0;
		rmd->numHillPoints++;
	}
}

static void createMountainPoints(void)
{
	short i,x,y,done;

	for (i=0;i<rmd->numberMountains;i++) {
		done = 0;
		while(!done) {
			x = xDice(1,gMapHdr.nWidth,-1);
			y = xDice(1,gMapHdr.nHeight,-1);
			if (rmd->map[x][y] == RMG_PLAIN) done = 1;
		}
		SETRMAP(x,y,RMG_MNTN);
		rmd->hillPoints[rmd->numHillPoints].p.x = x;
		rmd->hillPoints[rmd->numHillPoints].p.y = y;
		rmd->hillPoints[rmd->numHillPoints].size = SIZE_MOUNTAIN;
		rmd->hillPoints[rmd->numHillPoints].numJoinsTo = 0;
		rmd->numHillPoints++;
	}
}

static void joinMountainsAndHills(void)
{
	short i,j,k,l,bestd,d,best;
	short tmp;

	if (rmd->numHillPoints <= 1) return;

	for (i=0; i<rmd->numHillPoints; i++) {
		if (rmd->hillPoints[i].size == SIZE_HILL) {
			tmp = xDice(1,2,-1);
			rmd->hillPoints[i].numJoinsTo =
					  min(tmp,rmd->numHillPoints-1);
		} else {   /* SIZE_MOUNTAIN */
			tmp = xDice(1,4,-1);
			rmd->hillPoints[i].numJoinsTo =
					  min(tmp,rmd->numHillPoints-1);
		}
		for (j=0; j<rmd->hillPoints[i].numJoinsTo;j++) {
			bestd = 10000;
			best = -1;
			for (k=0; k<rmd->numHillPoints; k++) {
				if (k==i) continue;   /* Current xPOINT */
				for (l=0; l<j; l++) {
					if (k == rmd->hillPoints[i].joinsTo[l])
						break;
				}
				if (l != j) continue; /* Already got it! */
				d = chebyshevDistance(rmd->hillPoints[k].p,rmd->hillPoints[i].p);
				if (d< bestd) {
					bestd = d;
					best  = k;
				}
			}
			rmd->hillPoints[i].joinsTo[j] = best;
		}
	}

	return;
}

static void paintRecordedMountainAndHillChains(void)
{
	short i,j;

	if (rmd->numHillPoints <= 1) return;

	for (i=0;i<rmd->numHillPoints;i++) {
		if (rmd->hillPoints[i].size == SIZE_HILL) {
			if (rmd->hillPoints[i].numJoinsTo == 0) {
				singleHill(rmd->hillPoints[i].p);
			} else {
				for (j=0;j<rmd->hillPoints[i].numJoinsTo;j++) {
				  if (rmd->hillPoints[rmd->hillPoints[i].joinsTo[j]].size == SIZE_HILL)
				    rangeHill(rmd->hillPoints[i].p, rmd->hillPoints[rmd->hillPoints[i].joinsTo[j]].p);
				  else
				    rangeMountain(rmd->hillPoints[i].p, rmd->hillPoints[rmd->hillPoints[i].joinsTo[j]].p);
				}
			}
		} else { /* SIZE_MOUNTAIN */
			if (rmd->hillPoints[i].numJoinsTo == 0) {
				singleMountain(rmd->hillPoints[i].p);
			} else {
				for (j=0;j<rmd->hillPoints[i].numJoinsTo;j++) {
				  rangeMountain(rmd->hillPoints[i].p, rmd->hillPoints[rmd->hillPoints[i].joinsTo[j]].p);
				}
			}
		}
	}

	return;
}

static void singleMountain(xPOINT p)
{
	xPOINT p2;

	p2.x = p.x + xDice(1,5,-10);
	p2.y = p.y + xDice(1,5,-10);
	clampPointInsideMapRegion(&p2.x,&p2.y);
	joinHillsWithCrookedLine(p, p2, xDice(1,2,1), RMG_MNTN);

	return;
}

static void singleHill(xPOINT p)
{
	xPOINT p2;

	p2.x = p.x + xDice(1,5,-10);
	p2.y = p.y + xDice(1,5,-10);
	clampPointInsideMapRegion(&p2.x,&p2.y);
	joinHillsWithCrookedLine(p, p2, xDice(1,2,1), RMG_HILL);

	return;
}

static void rangeMountain(xPOINT p1, xPOINT p2)
{
	joinHillsWithCrookedLine(p1, p2, xDice(1,2,1), RMG_MNTN);
	return;
}

static void rangeHill(xPOINT p1, xPOINT p2)
{
	joinHillsWithCrookedLine(p1, p2, 3, RMG_HILL);
	return;
}


/* Width can be 1 2 3 */
static void joinHillsWithCrookedLine(xPOINT p1, xPOINT p2, short width, short type)
{
	short done=0;
	xPOINT tp,biasPoint,pdir,thisp,tp2,tp3,tp4,tp5;
	short rnd;
	short i,dir,dir2,dir3;

	tp = p1;
	giveDirection(p1,p2,&biasPoint);
	while (!done) {
		giveDirection(tp,p2,&pdir);

		if (chebyshevDistance(tp,p2) < 3) { /* Go there */
			tp.x += pdir.x;
			tp.y += pdir.y;
			thisp = pdir;
		} else {
			rnd = xDice(1,3,0);
			switch(rnd) {
			    case 1:
				tp.x += pdir.x;
				tp.y += pdir.y;
				thisp = pdir;
				break;
			    case 2:
				tp.x += biasPoint.x;
				tp.y += biasPoint.y;
				thisp = biasPoint;
				break;
			    case 3:
				chooseRandomTurnFromFiveHeadings(&pdir);
				tp.x += pdir.x;
				tp.y += pdir.y;
				biasPoint = pdir;
				thisp = pdir;
				break;
			}
		}

		/* Find perpendiculars */
		for (i=0;i<8;i++) {
			if (thisp.x == rmd->adjPoint[i].x  &&
			    thisp.y == rmd->adjPoint[i].y)
				dir = i;
		}
		dir2 = (dir+2) % 8;
		dir3 = (dir+6) % 8;
		tp2.x = tp.x + rmd->adjPoint[dir2].x;
		tp2.y = tp.y + rmd->adjPoint[dir2].y;
		tp3.x = tp.x + rmd->adjPoint[dir3].x;
		tp3.y = tp.y + rmd->adjPoint[dir3].y;
		tp4.x = tp.x + 2*rmd->adjPoint[dir2].x;
		tp4.y = tp.y + 2*rmd->adjPoint[dir2].y;
		tp5.x = tp.x + 2*rmd->adjPoint[dir3].x;
		tp5.y = tp.y + 2*rmd->adjPoint[dir3].y;

		/* Do this xPOINT */
		clampPointInsideMapRegion(&tp.x,&tp.y);
		if (rmd->map[tp.x][tp.y] == RMG_PLAIN ||
		    rmd->map[tp.x][tp.y] == RMG_HILL) {
				SETRMAP(tp.x,tp.y,type);
		}
		if (tp.x == p2.x  &&  tp.y == p2.y)  done=1;

		if (width == 2) {
			clampPointInsideMapRegion(&tp2.x,&tp2.y);
			if (rmd->map[tp2.x][tp2.y] == RMG_PLAIN ||
				rmd->map[tp2.x][tp2.y] == RMG_HILL) {
				SETRMAP(tp2.x,tp2.y,type);
			}
			if (rmd->map[tp3.x][tp3.y] == RMG_PLAIN ||
				rmd->map[tp3.x][tp3.y] == RMG_HILL) {
				SETRMAP(tp3.x,tp3.y,type);
			}
		}
		if (width == 3) {
			clampPointInsideMapRegion(&tp4.x,&tp4.y);
			if (rmd->map[tp4.x][tp4.y] == RMG_PLAIN ||
				rmd->map[tp4.x][tp4.y] == RMG_HILL) {
				SETRMAP(tp4.x,tp4.y,type);
			}
			if (rmd->map[tp5.x][tp5.y] == RMG_PLAIN ||
			    rmd->map[tp5.x][tp5.y] == RMG_HILL) {
				SETRMAP(tp5.x,tp5.y,type);
			}
		}

	}
}

////////////////////////////////////////////////////////////////
//
//					  VALLEYS CREATION
//
////////////////////////////////////////////////////////////////


static void createRandomValley(short big);
static void valleyTidyMountains(void);
static void valleyTidyHills(void);



static void createValleys(void)
{
	short i;

	for (i=0;i<rmd->numberSmallValleys;i++) {
		createRandomValley(FALSE);
	}
	for (i=0;i<rmd->numberValleys;i++) {
		createRandomValley(TRUE);
	}
	valleyTidyMountains();
	valleyTidyHills();
	putHillsAroundMountains();

	return;
}


static void createRandomValley(short big)
{
	xPOINT p1,p2,tp,pdir,p;
	short   done,i,d1,d2,d;

	p1.x = xDice(1,gMapHdr.nWidth,-1);
	p1.y = xDice(1,gMapHdr.nHeight,-1);
	p2.x = xDice(1,gMapHdr.nWidth,-1);
	p2.y = xDice(1,gMapHdr.nHeight,-1);
	tp = p1;
	done = (p1.x == p2.x  &&  p1.y == p2.y);

	while (!done) {
		giveDirection(tp,p2,&pdir);
		for (i=0,d=-1; i<8; i++) {
			if (rmd->adjPoint[i].x == pdir.x && rmd->adjPoint[i].y == pdir.y)
				d = i;
		}
		d1 = (d+1) % 8;
		d2 = (d+7) % 8;

		if (big && (rmd->map[tp.x][tp.y] ==  RMG_MNTN  ||
			    rmd->map[tp.x][tp.y] ==  RMG_HILL)) {

			p = tp;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_PLAIN);

			p.x = tp.x+rmd->adjPoint[d1].x;
			p.y = tp.y+rmd->adjPoint[d1].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_PLAIN);

			p.x = tp.x+rmd->adjPoint[d2].x;
			p.y = tp.y+rmd->adjPoint[d2].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_PLAIN);

			p.x = tp.x+2*rmd->adjPoint[d1].x;
			p.y = tp.y+2*rmd->adjPoint[d1].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_PLAIN);

			p.x = tp.x+2*rmd->adjPoint[d2].x;
			p.y = tp.y+2*rmd->adjPoint[d2].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_PLAIN);
		}

		if (!big && (rmd->map[tp.x][tp.y] ==  RMG_MNTN)) {

			p = tp;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_HILL);

			p.x = tp.x+rmd->adjPoint[d1].x;
			p.y = tp.y+rmd->adjPoint[d1].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_HILL);

			p.x = tp.x+rmd->adjPoint[d2].x;
			p.y = tp.y+rmd->adjPoint[d2].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_HILL);

			p.x = tp.x+2*rmd->adjPoint[d1].x;
			p.y = tp.y+2*rmd->adjPoint[d1].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_HILL);

			p.x = tp.x+2*rmd->adjPoint[d2].x;
			p.y = tp.y+2*rmd->adjPoint[d2].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_HILL);
		}

		tp.x += pdir.x;
		tp.y += pdir.y;
		if (tp.x == p2.x  &&  tp.y == p2.y) done = 1;

	}


	return;
}


static void valleyTidyMountains(void)
{
	/* Any Hill bordered by 3 or 4 Mountains -> Mountain */
	short x,y,count;

	for (x=0;x<gMapHdr.nWidth;x++)
	{
		for (y=0;y<gMapHdr.nHeight;y++)
		{
			count = 0;
			if (!ON_EDGE(x,y)  &&  rmd->map[x][y] == RMG_HILL) {
				/* Mntn block */
				if (rmd->map[x][y+1] == RMG_MNTN)
					count++;
				if (rmd->map[x][y-1] == RMG_MNTN)
					count++;
				if (rmd->map[x+1][y] == RMG_MNTN)
					count++;
				if (rmd->map[x-1][y] == RMG_MNTN)
					count++;
				if (count >= 3) {
					SETRMAP(x,y,RMG_MNTN);
				}
			}
		}
	}
}



static void valleyTidyHills(void)
{
	/* Any Plain bordered by 3 or 4 Hills -> Hills */
	short x,y,count;

	for (x=0;x<gMapHdr.nWidth;x++)
	{
		for (y=0;y<gMapHdr.nHeight;y++)
		{
			count = 0;
			if (!ON_EDGE(x,y)  &&  rmd->map[x][y] == RMG_PLAIN) {
				/* Mntn block */
				if (rmd->map[x][y+1] == RMG_HILL)
					count++;
				if (rmd->map[x][y-1] == RMG_HILL)
					count++;
				if (rmd->map[x+1][y] == RMG_HILL)
					count++;
				if (rmd->map[x-1][y] == RMG_HILL)
					count++;
				if (count >= 3) {
					SETRMAP(x,y,RMG_HILL);
				}
			}
		}
	}
}

////////////////////////////////////////////////////////////////
//
//					  RIVERS STUFF
//
////////////////////////////////////////////////////////////////

void createRivers(void)
{
	short i;

	for (i=0;i<rmd->numberSmallRivers;i++) {
		createRandomRiver(FALSE,TRUE,FALSE);
	}
	for (i=0;i<rmd->numberRivers;i++) {
		createRandomRiver(TRUE,TRUE,FALSE);
	}
	tidyRivers();
	createShore();
	tidyMountains();
	putHillsAroundMountains();
	tidyRivers();
	createShore();
}


void createRandomRiver(short big, short stop_at_water, short real_big)
{
	xPOINT p1,p2,tp,pdir,p;
	short   done,i,d1,d2,d3,d4,d;
	short cnt;

	cnt = 0;

	if (real_big) {

	    /* Go side to side */
	    p1.x = 0;
		p1.y = xDice(1,gMapHdr.nHeight,-1);
	    p2.x = gMapHdr.nWidth-1;
		p2.y = xDice(1,gMapHdr.nHeight,-1);

	} else {

	    /* Start in the hills */
	    for (i=0;i<200;i++) {
		p1.x = xDice(1,gMapHdr.nWidth,-1);
		p1.y = xDice(1,gMapHdr.nHeight,-1);
		if (rmd->map[p1.x][p1.y] == RMG_HILL	||
		    rmd->map[p1.x][p1.y] == RMG_MNTN)
			break;
	    }
	    /* End in water	*/
	    for (i=0;i<200;i++) {
		p2.x = xDice(1,gMapHdr.nWidth,-1);
		p2.y = xDice(1,gMapHdr.nHeight,-1);
		if (rmd->map[p2.x][p2.y] == RMG_WATER)
			break;
	   }

	}
	tp = p1;
	done = (p1.x == p2.x  &&  p1.y == p2.y);


	while (!done) {
		giveDirection(tp,p2,&pdir);
		for (i=0,d=-1; i<8; i++) {
			if (rmd->adjPoint[i].x == pdir.x && rmd->adjPoint[i].y == pdir.y)
				d = i;
		}
		d1 = (d+1) % 8;
		d2 = (d+7) % 8;
		d3 = (d+2) % 8;
		d4 = (d+6) % 8;

		if (stop_at_water) {
			if (rmd->map[tp.x+rmd->adjPoint[d].x][tp.y+rmd->adjPoint[d].y] == RMG_WATER && cnt==1) done = TRUE;
		    if (rmd->map[tp.x+rmd->adjPoint[d].x][tp.y+rmd->adjPoint[d].y] == RMG_WATER && cnt==0) cnt++;
		}

		if (big) {

			p = tp;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

			p.x = tp.x+rmd->adjPoint[d1].x;
			p.y = tp.y+rmd->adjPoint[d1].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

			p.x = tp.x+rmd->adjPoint[d2].x;
			p.y = tp.y+rmd->adjPoint[d2].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

			p.x = tp.x+2*rmd->adjPoint[d1].x;
			p.y = tp.y+2*rmd->adjPoint[d1].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

			p.x = tp.x+2*rmd->adjPoint[d2].x;
			p.y = tp.y+2*rmd->adjPoint[d2].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

			if (real_big) {
			    p.x = tp.x+3*rmd->adjPoint[d1].x;
			    p.y = tp.y+3*rmd->adjPoint[d1].y;
			    clampPointInsideMapRegion(&p.x, &p.y);
				SETRMAP(p.x,p.y,RMG_WATER);

				p.x = tp.x+3*rmd->adjPoint[d2].x;
				p.y = tp.y+3*rmd->adjPoint[d2].y;
				clampPointInsideMapRegion(&p.x, &p.y);
				SETRMAP(p.x,p.y,RMG_WATER);
			}
		}

		else {
			p = tp;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

			p.x = tp.x+rmd->adjPoint[d1].x;
			p.y = tp.y+rmd->adjPoint[d1].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

			p.x = tp.x+rmd->adjPoint[d2].x;
			p.y = tp.y+rmd->adjPoint[d2].y;
			clampPointInsideMapRegion(&p.x, &p.y);
			SETRMAP(p.x,p.y,RMG_WATER);

		}

		tp.x += pdir.x;
		tp.y += pdir.y;
		if (tp.x == p2.x  &&  tp.y == p2.y) done = 1;
		switch(xDice(1,4,0)) {
			case 0:
			case 1:
				break;
			case 2:
				tp.x += rmd->adjPoint[d3].x;
				tp.y += rmd->adjPoint[d3].y;
				break;
			case 3:
				tp.x += rmd->adjPoint[d4].x;
				tp.y += rmd->adjPoint[d4].y;
				break;
		}

	}


	return;
}

void tidyRivers(void)
{
	short x,y,count;

	/* Look at vert and horiz squares adjacent to land */
	/* If 3 or 4 of them are water, make this square water too! */
	for (x=1;x<gMapHdr.nWidth-1;x++)
	{
		for (y=1;y<gMapHdr.nHeight-1;y++)
		{
			count = 0;
			if (rmd->map[x][y] == RMG_PLAIN  ||
			    rmd->map[x][y] == RMG_HILL  ||
			    rmd->map[x][y] == RMG_MNTN) {
				if (rmd->map[x][y+1] == RMG_WATER)
					count++;
				if (rmd->map[x][y-1] == RMG_WATER)
					count++;
				if (rmd->map[x+1][y] == RMG_WATER)
					count++;
				if (rmd->map[x-1][y] == RMG_WATER)
					count++;
				if (count >= 3)
					SETRMAP(x,y,RMG_WATER);
			}
		}
	}

	/* If water has two diagonal waters (opposite) and two */
	/* diagonal lands (opposite) - make one of the lands water! */
	for (x=1;x<gMapHdr.nWidth-1;x++)
	{
		for (y=1;y<gMapHdr.nHeight-1;y++)
		{
			if (rmd->map[x][y] == RMG_WATER) {
				if ((rmd->map[x+1][y+1] == RMG_WATER) &&
				    (rmd->map[x-1][y-1] == RMG_WATER) &&
				    (rmd->map[x+1][y-1] == RMG_HILL ||
				     rmd->map[x+1][y-1] == RMG_FOREST ||
				     rmd->map[x+1][y-1] == RMG_PLAIN) &&
				    (rmd->map[x-1][y+1] == RMG_HILL ||
				     rmd->map[x-1][y+1] == RMG_FOREST ||
				     rmd->map[x-1][y+1] == RMG_PLAIN) ) {

					if (xDice(1,10,0) < 5) {
						SETRMAP(x+1,y-1,RMG_WATER);
					} else {
						SETRMAP(x-1,y+1,RMG_WATER);
					}


				} else
				if ((rmd->map[x-1][y+1] == RMG_WATER) &&
				    (rmd->map[x+1][y-1] == RMG_WATER) &&
				    (rmd->map[x-1][y-1] == RMG_HILL ||
				     rmd->map[x-1][y-1] == RMG_FOREST ||
				     rmd->map[x-1][y-1] == RMG_PLAIN) &&
				    (rmd->map[x+1][y+1] == RMG_HILL ||
				     rmd->map[x+1][y+1] == RMG_FOREST ||
				     rmd->map[x+1][y+1] == RMG_PLAIN) ) {

					if (xDice(1,10,0) < 5) {
						SETRMAP(x-1,y-1,RMG_WATER);
					} else {
						SETRMAP(x+1,y+1,RMG_WATER);
					}
				}
			}
		}
	}
	return;
}



////////////////////////////////////////////////////////////////
//
//					  FOREST CREATION
//
////////////////////////////////////////////////////////////////

static void initializeForestGrowthTarget(void);
static short enoughForest(void);
static void generateNewForest(void);



static void createForest(void)
{
	initializeForestGrowthTarget();

	while (!enoughForest()) {
		generateNewForest();
		tidyForest();
	}


	return;
}


static void initializeForestGrowthTarget(void)
{
	short x,y;
	short numLand=0;

	for (x=0;x<gMapHdr.nWidth;x++) {
		for (y=0;y<gMapHdr.nHeight;y++) {
			if (rmd->map[x][y] == RMG_PLAIN ||
			    rmd->map[x][y] == RMG_HILL ||
			    rmd->map[x][y] == RMG_MNTN) {
				numLand++;
			}
		}
	}
	rmd->maxForest = (numLand/100) * rmd->percentageForest;
	rmd->numForest = 0;
}

static short enoughForest(void)
{
	return (rmd->numForest >= rmd->maxForest);
}



static void generateNewForest(void)
{
	short fx,fy,done=0;
	short fdir[8],i,j,dir;
	short tx,ty,t2x,t2y,t3x,t3y;
	short dir2,dir3,ldir2,ldir3,l;
	short maxbra,exbra;
	short dec;

	/* .........Find a point......... */
	while (!done) {
		fx = xDice(1,gMapHdr.nWidth,-1);
		fy = xDice(1,gMapHdr.nHeight,-1);
		if (rmd->map[fx][fy] == RMG_PLAIN) done=1;
		else if (rmd->map[fx][fy] == RMG_HILL && xDice(1,4,0)==0) done=1;
	}

	/* Generate directions */
	if (xDice(1,100,0) < 65) {   /* Small Forest */
		for (i=0;i<8;i++) {
			fdir[i] = xDice(1,8,2);
			maxbra = 4;
			exbra = 2;
		}
	} else {
		for (i=0;i<8;i++) {
			fdir[i] = xDice(1,10,5);
			maxbra = 6;
			exbra = 4;
		}
	}

	/* Fill in the forest (cross) */
	SETRMAPFOREST(fx,fy,RMG_FOREST);
	rmd->numForest++;

	for (i=0;i<8;i++) {
		ty = fy;
		tx = fx;
		dir = i;
		dec=0; /* Decrement for spur width */
		for (j=0;j<fdir[dir];j++) {
			tx += rmd->adjPoint[dir].x;
			ty += rmd->adjPoint[dir].y;
			clampPointInsideMapRegion(&tx,&ty);
			if (rmd->map[tx][ty] == RMG_PLAIN || rmd->map[tx][ty] == RMG_HILL) {
				SETRMAPFOREST(tx,ty,RMG_FOREST);
				rmd->numForest++;
			}

			/* Perpendicular stuff */
			dir2 = (dir + 2) % 8;
			dir3 = (dir + 6) % 8;
			dec++;
			ldir2 = xDice(1,maxbra-dec/2,exbra-dec/4);
			ldir3 = xDice(1,maxbra-dec/2,exbra-dec/3);

			t2x = tx; t2y = ty;
			for (l=0;l<ldir2;l++) {
				t2x += rmd->adjPoint[dir2].x;
				t2y += rmd->adjPoint[dir2].y;
				clampPointInsideMapRegion(&t2x,&t2y);
				if (rmd->map[t2x][t2y] == RMG_PLAIN || rmd->map[t2x][t2y] == RMG_HILL) {
					SETRMAPFOREST(t2x,t2y,RMG_FOREST);
					rmd->numForest++;
				}
			}

			t3x = tx; t3y = ty;
			for (l=0;l<ldir3;l++) {
				t3x += rmd->adjPoint[dir3].x;
				t3y += rmd->adjPoint[dir3].y;
				clampPointInsideMapRegion(&t3x,&t3y);
				if (rmd->map[t3x][t3y] == RMG_PLAIN || rmd->map[t3x][t3y] == RMG_HILL) {
					SETRMAPFOREST(t3x,t3y,RMG_FOREST);
					rmd->numForest++;
				}
			}
		}

	}
}



static void tidyForest(void)
{
	short x,y,count;


	/* Any plains with 3 or 4 forest squares horiz or vertic adjacent */
	for (x=1;x<gMapHdr.nWidth-1;x++)
	{
		for (y=1;y<gMapHdr.nHeight-1;y++)
		{
			count = 0;
			if (rmd->map[x][y] == RMG_PLAIN || rmd->map[x][y] == RMG_HILL) {
				if (rmd->forest[x][y+1])
					count++;
				if (rmd->forest[x][y-1])
					count++;
				if (rmd->forest[x+1][y])
					count++;
				if (rmd->forest[x-1][y])
					count++;
				if (count >= 3) {
					SETRMAPFOREST(x,y,RMG_FOREST);
					rmd->numForest++;
				}
			}
		}
	}

	/* Any forests with two opposite adjacent diag forests and
	   two opposite adjacent diag plains	*/
	for (x=1;x<gMapHdr.nWidth-1;x++)
	{
		for (y=1;y<gMapHdr.nHeight-1;y++)
		{
			if (rmd->forest[x][y]) {
				if ((rmd->forest[x+1][y+1]) &&
				    (rmd->forest[x-1][y-1]) &&
				    (rmd->map[x+1][y-1] == RMG_HILL ||
				     rmd->map[x+1][y-1] == RMG_WATER ||
				     rmd->map[x+1][y-1] == RMG_PLAIN) &&
				    (rmd->map[x-1][y+1] == RMG_HILL ||
				     rmd->map[x-1][y+1] == RMG_WATER ||
				     rmd->map[x-1][y+1] == RMG_PLAIN) ) {

					if (xDice(1,10,0) < 5) {
					    SETRMAPFOREST(x+1,y-1,RMG_FOREST);
					} else {
					    SETRMAPFOREST(x-1,y+1,RMG_FOREST);
					}


				} else
				if ((rmd->forest[x-1][y+1]) &&
				    (rmd->forest[x+1][y-1]) &&
				    (rmd->map[x-1][y-1] == RMG_HILL ||
				     rmd->map[x-1][y-1] == RMG_WATER ||
				     rmd->map[x-1][y-1] == RMG_PLAIN) &&
				    (rmd->map[x+1][y+1] == RMG_HILL ||
				     rmd->map[x+1][y+1] == RMG_WATER ||
				     rmd->map[x+1][y+1] == RMG_PLAIN) ) {

					if (xDice(1,10,0) < 5) {
					    SETRMAPFOREST(x-1,y-1,RMG_FOREST);
					} else {
					    SETRMAPFOREST(x+1,y+1,RMG_FOREST);
					}
				}
			}
		}
	}

		// Scratch any forests over water
	for (x=1;x<gMapHdr.nWidth-1;x++)
	{
		for (y=1;y<gMapHdr.nHeight-1;y++)
		{
			if (rmd->forest[x][y] && rmd->map[x][y] == RMG_WATER) {
				rmd->forest[x][y] = 0;
			}
		}
	}

}


////////////////////////////////////////////////////////////////
//
//					  MARSH CREATION
//
////////////////////////////////////////////////////////////////


static void createMarsh(void)
{
	short n,i;

	n = xDice(1,3,0); /* 1-3 Marshy areas */
    for (i=0;i<n;i++)
		newMarsh();

    return;
}

static void growMarsh(short x, short y)
{
	short i,n;
	short mx,my;

	n = xDice(1,5,3);
    for (i=0;i<n;i++) {
		mx = x + xDice(1,3,0)*rmd->adjPoint[xDice(1,8,-1)].x;
		my = y + xDice(1,3,0)*rmd->adjPoint[xDice(1,8,-1)].y;
		clampPointInsideMapRegion(&mx,&my);
		if (rmd->map[mx][my] == RMG_PLAIN) {
			SETRMAP(mx,my,RMG_MARSH);
		}
	}
}

static void newMarsh(void)
{
	short x,y,i,done,gotone,cnt=0;

    /* Try four places - take the closest to water! */
    i = 0;
	done = FALSE;
    while (!done) {
		if (cnt > 20000 && i > 0) break;
		if (cnt++ > 20000) return;
		gotone = FALSE;
		x = xDice(1,gMapHdr.nWidth-8,4);
		y = xDice(1,gMapHdr.nHeight-8,4);
		if (rmd->map[x][y] == RMG_PLAIN)
			gotone = TRUE;

		if (!gotone) continue;
		if (i<4) {
			if (hasAdjacentTerrainType(x,y,RMG_WATER))	done = TRUE;
			if (hasAdjacentTerrainType(x+1,y,RMG_WATER))	done = TRUE;
			if (hasAdjacentTerrainType(x,y+1,RMG_WATER))	done = TRUE;
			if (hasAdjacentTerrainType(x+1,y+1,RMG_WATER))	done = TRUE;
			i ++;
	   } else {
			done = TRUE;
	   }
    }

    SETRMAP(x,y,RMG_MARSH);

	growMarsh(x,y);
	growMarsh(x+1,y+1);
	growMarsh(x-1,y-1);
	growMarsh(x-1,y+1);
	growMarsh(x+1,y-1);
}

