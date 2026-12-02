// addterr.cpp

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "war3ed.h"
#include "extern.h"
#include "addterr.h"
#include "mainscr.h"
#include "message.h"
#include "load.h"
#include "mapdisp.h"
#include "strdisp.h"

//#define ODD(a) ((a)&0x01)
//#define EVEN(a) (!ODD(a))

///////////////////////////////////////////////////////////////////
//
//				MAP SMOOTHING DATA
//
///////////////////////////////////////////////////////////////////

static short smoothTile0[] = 
{
	24,24,24,24,24,24,24,16,   24,24,24,24,24,24,24,16, 
	24,24,24,24,24,24,24,16,   24,24,24,24,0, 0, 0, 8, 
	24,24,24,24,24,24,24,16,   24,24,24,24,24,24,24,16, 
	24,24,24,24,24,24,24,16,   24,24,24,24,0, 0, 0, 8,
	
	24,24,24,24,24,24,24,16,   24,24,24,24,24,24,24,16, 
	24,24,24,24,24,24,24,16,   24,24,24,24,0, 0, 0, 8,
	24,24,24,24,24,24,24,16,   24,24,24,24,24,24,24,16, 
	2, 2, 2, 2, 2, 2, 2, 29,   2, 2, 2, 2, 1, 1, 1, 15,

	24,24,24,24,24,24,24,16,   24,24,24,24,24,24,24,16, 
	24,24,24,24,24,24,24,16,   24,24,24,24,0, 0, 0, 8, 
	24,24,24,24,24,24,24,16,   24,24,24,24,24,24,24,16, 
	24,24,24,24,24,24,24,16,   24,24,24,24,0, 0, 0, 8, 

	24,18,24,18,24,18,24,17,   24,18,24,18,24,18,24,17, 
	24,18,24,18,24,18,24,17,   24,18,24,18,24,28,0, 7, 
	24,18,24,18,24,18,24,17,   24,18,24,18,24,18,24,17, 
	2, 10,2, 10,2, 10,2, 6,    2, 10,2, 10,1, 14,1, 9, 
};
static short smoothTile1[] = 
{
	25,25,25,25,25,25,25,19,   25,25,25,25,25,25,25,19, 
	25,25,25,25,25,25,25,19,   25,25,25,25,3, 3, 3, 11,
	25,25,25,25,25,25,25,19,   25,25,25,25,25,25,25,19, 
	25,25,25,25,25,25,25,19,   25,25,25,25,3, 3, 3, 11,
	
	25,25,25,25,25,25,25,19,   25,25,25,25,25,25,25,19, 
	25,25,25,25,25,25,25,19,   25,25,25,25,3, 3, 3, 11,
	25,25,25,25,25,25,25,19,   25,25,25,25,25,25,25,19, 
	5, 5, 5, 5, 5, 5, 5, 29,    5, 5, 5, 5, 4, 4, 4, 31,

	25,25,25,25,25,25,25,19,   25,25,25,25,25,25,25,19, 
	25,25,25,25,25,25,25,19,   25,25,25,25,3, 3, 3, 11,
	25,25,25,25,25,25,25,19,   25,25,25,25,25,25,25,19, 
	25,25,25,25,25,25,25,19,   25,25,25,25,3, 3, 3, 11,

	25,21,25,21,25,21,25,20,   25,21,25,21,25,21,25,20, 
	25,21,25,21,25,21,25,20,   25,21,25,21,25,28,3, 23,
	25,21,25,21,25,21,25,20,   25,21,25,21,25,21,25,20, 
	5, 13,5, 13,5, 13,5, 22,   5, 13,5, 13,4, 30,4, 12, 
};

static short randTile[] = 
{
	0,1,0,0,1,1,0,1,0,0,0,1,0,0,1,1,0,1,0,0,1,1,1,0,0,1,0,1,0,0,1,
	0,1,0,0,1,1,1,1,0,1,0,1,1,0,1,1,0,0,0,1,0,1,0,1,1,0,0,
	0,1,1,1,0,0,1,0,1,0,0,1,0,0,0,1,1,0,1,0,1,1,0,1,1,1,
};
static short numRandTile = sizeof(randTile)/sizeof(short);

static short randBasic[] = 
{
	0,4,3,2,8,5,6,7,1,4,0,3,2,5,4,0,2,5,6,4,7,2,0,4,4,3,1,
	6,7,0,4,2,6,5,2,4,5,6,3,2,7,0,1,3,4,2,6,5,4,7,0,4,2,5,7,
	1,3,0,5,7,6,7,2,2,3,5,4,7,1,0,6,5,0,3,2,0,0,1,2,5,3,7,6
};
static short numRandBasic = sizeof(randBasic)/sizeof(short);

static short smoothRoad[] = 
{
	0, 26,0, 26,25,16,25,16, 0, 26,0, 26,25,16,25,16,
	27,2, 27,2, 8, 6, 8, 6,  27,2, 27,2, 8, 6, 8, 6,
	0, 26,0, 26,25,16,25,16, 0, 26,0, 26,25,16,25,16,
	27,2, 27,2, 8, 6, 8, 6,  27,2, 27,2, 8, 6, 8, 6,

	24,17,24,17,1, 3, 1, 3,  24,17,24,17,1, 3, 1, 3,
	9, 5, 9, 5, 4, 0, 4, 0,  9, 5, 9, 5, 4, 0, 4, 0, 
	24,17,24,17,1, 3, 1, 3,  24,17,24,17,1, 3, 1, 3,
	9, 5, 9, 5, 4, 0, 4, 0,  9, 5, 9, 5, 4, 0, 4, 0, 

	0, 26,0, 26,25,16,25,16, 0, 26,0, 26,25,16,25,16,
	27,2, 27,2, 8, 6, 8, 6,  27,2, 27,2, 8, 6, 8, 6,
	0, 26,0, 26,25,16,25,16, 0, 26,0, 26,25,16,25,16,
	27,2, 27,2, 8, 6, 8, 6,  27,2, 27,2, 8, 6, 8, 6,

	24,17,24,17,1, 3, 1, 3,  24,17,24,17,1, 3, 1, 3,
	9, 5, 9, 5, 4, 0, 4, 0,  9, 5, 9, 5, 4, 0, 4, 0, 
	24,17,24,17,1, 3, 1, 3,  24,17,24,17,1, 3, 1, 3,
	9, 5, 9, 5, 4, 0, 4, 0,  9, 5, 9, 5, 4, 0, 4, 0, 

};

static short smooth3x3[] = 
{
	15,15,15,15,15,15,15,12,   15,15,15,15,15,15,15,12, 
	15,15,15,15,15,15,15,12,   15,15,15,15,0, 0, 0, 6, 
	15,15,15,15,15,15,15,12,   15,15,15,15,15,15,15,12, 
	15,15,15,15,15,15,15,12,   15,15,15,15,0, 0, 0, 6,
	
	15,15,15,15,15,15,15,12,   15,15,15,15,15,15,15,12, 
	15,15,15,15,15,15,15,12,   15,15,15,15,0, 0, 0, 6, 
	15,15,15,15,15,15,15,12,   15,15,15,15,15,15,15,12, 
	2, 2, 2, 2, 2, 2, 2, 11,   2, 2, 2, 2, 1, 1, 1,  10,

	15,15,15,15,15,15,15,12,   15,15,15,15,15,15,15,12, 
	15,15,15,15,15,15,15,12,   15,15,15,15,0, 0, 0, 6, 
	15,15,15,15,15,15,15,12,   15,15,15,15,15,15,15,12, 
	15,15,15,15,15,15,15,12,   15,15,15,15,0, 0, 0, 6,

	15,14,15,14,15,14,15,13,   15,14,15,14,15,14,15,13, 
	15,14,15,14,15,14,15,13,   15,14,15,14,15, 5,0, 4, 
	15,14,15,14,15,14,15,13,   15,14,15,14,15,14,15,13, 
	2, 8 ,2, 8 ,2, 8 ,2, 3,    2, 8 ,2, 8 ,1, 9 ,1, 7, 
};

// 7 or 17


///////////////////////////////////////////////////////////////////
//
//				 CODE
//
///////////////////////////////////////////////////////////////////

BOOL Smooth3x3(int x, int y, int w, int h)
{
	BOOL fChange = FALSE;
	MAP *pmap;

	x = 3*(x/3);
	y = 3*(y/3);

	// Bounds check
	if (x < 0) {
		w += x;
		x = 0;
	}
	if (y < 0) {
		h += y;
		y = 0;
	}
	if (x+w > gMapHdr.nWidth) {
		w = gMapHdr.nWidth-x;
	}
	if (y+h > gMapHdr.nHeight) {
		h = gMapHdr.nHeight-y;
	}

	// Perform smoothing
	int ix,iy,ix3,iy3;
	xBYTE around;
	BOOL fAll3x3,fSome3x3;
	xWORD nType;

	for (iy=y; iy<y+h; iy+=3) {
		for (ix=x; ix<x+w; ix+=3) {


			// Do we consist only of 3x3 tiles
			fAll3x3 = TRUE;
			fSome3x3 = FALSE;
			for (iy3=iy;iy3<iy+3;iy3++) {
				for (ix3=ix;ix3<ix+3;ix3++) {
					if (ix3 < 0 || ix3 >= gMapHdr.nWidth) continue;
					if (iy3 < 0 || iy3 >= gMapHdr.nHeight) continue;
					pmap = PMAPXY(ix3,iy3);
					if (pmap->bTerr < 11 || pmap->bTerr == 21) {
						fAll3x3 = FALSE;
					} else {
						fSome3x3 = TRUE;
					}
				}
			}

			// If we have some but not all -->> Type 16
			if (fSome3x3 && !fAll3x3) {
				for (iy3=iy;iy3<iy+3;iy3++) {
					for (ix3=ix;ix3<ix+3;ix3++) {
						if (ix3 < 0 || ix3 >= gMapHdr.nWidth) continue;
						if (iy3 < 0 || iy3 >= gMapHdr.nHeight) continue;
						pmap = PMAPXY(ix3,iy3);
						if (pmap->bTerr >= 11 && pmap->bTerr < 21) pmap->bType = 16;
					}
				}
			}

			// If we have all 3x3 -> check around to smooth
			if (fAll3x3) {

				pmap = PMAPXY(ix,iy);
				around = Get3x3Around(ix,iy,pmap->bTerr);
				nType = smooth3x3[around];
				if (nType == 7 && ODD(ix)) {
					nType = 17;
				}

				for (iy3=iy;iy3<iy+3;iy3++) {
					for (ix3=ix;ix3<ix+3;ix3++) {
						if (ix3 < 0 || ix3 >= gMapHdr.nWidth) continue;
						if (iy3 < 0 || iy3 >= gMapHdr.nHeight) continue;
						pmap = PMAPXY(ix3,iy3);
						pmap->bType = nType;
					}
				}
			}


		}
	}

	return fChange;
}

BOOL Smooth(int x, int y, int w, int h)
{
	BOOL fChange = FALSE;
	MAP *pmap;
	xWORD indTile,indBasic;


	// Bounds check
	if (x < 0) {
		w += x;
		x = 0;
	}
	if (y < 0) {
		h += y;
		y = 0;
	}
	if (x+w > gMapHdr.nWidth) {
		w = gMapHdr.nWidth-x;
	}
	if (y+h > gMapHdr.nHeight) {
		h = gMapHdr.nHeight-y;
	}

	// Perform smoothing
	int ix,iy;
	xBYTE around;
	BOOL water;

	for (iy=y; iy<y+h; iy++) {
		for (ix=x; ix<x+w; ix++) {

			pmap = PMAPXY(ix,iy);


			// Smooth terrain
			water = FALSE;

			if (pmap->bTerr < 11 || pmap->bTerr == 21) {

				switch (gTerrainList.terrain[pmap->bTerr].nClass) {
				case TC_BASIC:
					if (pmap->bType < 8) {
						indBasic = (ix*3 + iy*17) % numRandBasic;
						if (pmap->bType != randBasic[indBasic])
							fChange = TRUE;
						pmap->bType = randBasic[indBasic];
					}
					break;
				case TC_WATER:
					water = TRUE;
				case TC_BONUS1:
				case TC_BONUS2:
				case TC_FLIER:
				case TC_ILLEGAL:
				case TC_OTHER:
					if (pmap->bType == 26) break;
					if (pmap->bType == 27) break;
					indTile = (ix*17 + iy*3) % numRandTile;
					around = GetTypeAround(ix,iy,pmap->bTerr);
					if (randTile[indTile]==0) {
						if (pmap->bType	!= smoothTile0[around])
							fChange = TRUE;
						pmap->bType	= smoothTile0[around];
					} else {
						if (pmap->bType	!= smoothTile1[around])
							fChange = TRUE;
						pmap->bType	= smoothTile1[around];
					}
					break;
				case TC_SPECIAL:
				case TC_ANIM:
				case TC_3x3:
					break;
				}
			}


			// Smooth any forest
			if (pmap->fForest) {
 				if (pmap->forest.bType != 26 &&
				    pmap->forest.bType != 27) {
						indTile = (ix*17 + iy*3) % numRandTile;
						around = GetForestAround(ix,iy,pmap->forest.bForest);
						if (randTile[indTile]==0) {
							if (pmap->forest.bType	!= smoothTile0[around])
								fChange = TRUE;
							pmap->forest.bType	= smoothTile0[around];
						} else {
							if (pmap->forest.bType	!= smoothTile1[around])
								fChange = TRUE;
							pmap->forest.bType	= smoothTile1[around];
						}
				}
			}


			// Now smooth the road
			if (pmap->bOvrType == OVR_ROAD &&
				pmap->ovr.road.bRoad == 0) {

				if (pmap->ovr.road.bType != 7 &&
					pmap->ovr.road.bType != 10 &&
					pmap->ovr.road.bType != 11 &&
					pmap->ovr.road.bType != 12 &&
					pmap->ovr.road.bType != 13 &&
					pmap->ovr.road.bType != 14 &&
					pmap->ovr.road.bType != 15 &&
					pmap->ovr.road.bType != 18 &&
					pmap->ovr.road.bType != 19 &&
					pmap->ovr.road.bType != 20 &&
					pmap->ovr.road.bType != 21 &&
					pmap->ovr.road.bType != 22 &&
					pmap->ovr.road.bType != 23
					) {

						around = GetRoadAround(ix,iy,pmap->ovr.road.bRoad);
						if (pmap->ovr.road.bType != smoothRoad[around])
							fChange = TRUE;
						pmap->ovr.road.bType = smoothRoad[around];

						// Bridges
						if (water) {
							if (pmap->ovr.road.bType == 1) {
								pmap->ovr.road.bType = 28;
								fChange = TRUE;
							}
							if (pmap->ovr.road.bType == 2) {
								pmap->ovr.road.bType = 29;
								fChange = TRUE;
							}
						}

						// Alternate straight tiles
						if (pmap->ovr.road.bType == 1) {
							if ((ODD(ix) && ODD(iy)) ||
								(EVEN(ix) && EVEN(iy))) {
								pmap->ovr.road.bType = 30;
								fChange = TRUE;
							}
						}
						if (pmap->ovr.road.bType == 2) {
							if ((ODD(ix) && ODD(iy)) ||
								(EVEN(ix) && EVEN(iy))) {
								pmap->ovr.road.bType = 31;
								fChange = TRUE;
							}
						}
				}
			}

			
		}
	}


	return fChange;
}

void AddRoad(int x, int y, int terr, int tile/*=-1*/, BOOL redraw/*=TRUE*/)
{
	MAP *pmap;
	BOOL fChange=FALSE;


	if (terr < 0) return;

	pmap = PMAPXY(x,y);

	if (pmap->bOvrType == OVR_CITY) return;
	if (pmap->bOvrType == OVR_RUIN) return;
	if (pmap->bOvrType == OVR_SITE) return;

	if (pmap->bOvrType != OVR_ROAD || pmap->ovr.road.bRoad != terr) {
		pmap->bOvrType = OVR_ROAD;
		pmap->ovr.road.bRoad = terr;
		fChange = TRUE;
	}
	if (tile >= 0) {
		if (pmap->ovr.road.bType != tile) {
			pmap->ovr.road.bType = tile;
			fChange = TRUE;
		}
	} else {
		pmap->ovr.road.bType = 0;
		if (Smooth(x-1,y-1,3,3))
			fChange = TRUE;
	}
	if (redraw && fChange) {
		//drawMap();
	}
}


void AddTerrain(int x, int y, int terr, int tile/*=-1*/, BOOL redraw/*=TRUE*/)
{
	MAP *pmap;
	BOOL fChange=FALSE;


	if (terr < 0) return;

	pmap = PMAPXY(x,y);

	if (pmap->bTerr != terr) {
		pmap->bTerr = terr;
		fChange = TRUE;
	}
	if (tile >= 0) {
		if (pmap->bType != tile) {
			pmap->bType = tile;
			fChange = TRUE;
		}
	} else {
		if (gTerrainList.terrain[terr].nClass == TC_BASIC) {
			pmap->bType = 0;
			fChange = TRUE;
		} else if (fChange || pmap->bType == 26 || pmap->bType == 27) {
			pmap->bType = 9;
		}
		if (Smooth(x-1,y-1,3,3))
			fChange = TRUE;
	}
	if (redraw && fChange) {
		//drawMap();
	}
}

void AddForest(int x, int y, int terr, int tile/*=-1*/, BOOL redraw/*=TRUE*/)
{
	MAP *pmap;
	BOOL fChange=FALSE;


	if (terr < 0) return;

	pmap = PMAPXY(x,y);

	if (!pmap->fForest)
		fChange = TRUE;
	pmap->fForest = TRUE;

	if (pmap->forest.bForest != terr) {
		pmap->forest.bForest = terr;
		fChange = TRUE;
	}
	if (tile >= 0) {
		if (pmap->forest.bType != tile) {
			pmap->forest.bType = tile;
			fChange = TRUE;
		}
	} else {
		pmap->forest.bType = 9;
		if (Smooth(x-1,y-1,3,3))
			fChange = TRUE;
	}
	if (redraw && fChange) {
		//drawMap();
	}
}

void Add3x3(int x, int y, int terr, BOOL redraw/*=TRUE*/)
{
	xWORD mx,my;
	MAP *pmap;
	BOOL fChange=FALSE;


	if (terr < 0) return;

	x = 3*(x/3);
	y = 3*(y/3);

	for (my=y;my<y+3;my++) {
		for (mx=x;mx<x+3;mx++) {

			if (my < 0) continue;
			if (mx < 0) continue;
			if (my >= gMapHdr.nHeight) continue;
			if (mx >= gMapHdr.nWidth) continue;

			pmap = PMAPXY(mx,my);

			if (pmap->bTerr != terr) {
				pmap->bTerr = terr;
				fChange = TRUE;
			}

			if (pmap->bType != 7) {
				pmap->bType = 7;
				fChange = TRUE;
			}

		}
	}


	if (redraw && fChange) {
		//drawMap();
	}
}


#define MAXTER 22
xBYTE Get3x3Around(int x, int y, int type)
{
	xBYTE around=0x00;
	int ix,iy,i,ix3,iy3;
	MAP *pmap;
	static int arrx[] = {0,3,3,3,0,-3,-3,-3};
	static int arry[] = {-3,-3,0,3,3,3,0,-3};
	BOOL fAll3x3;
	xBOOL fMatch[MAXTER];
	char st1[9],st0[9];

	// Find the codes of the types which match
	for (i=0;i<MAXTER;i++) fMatch[i] = FALSE;
	strcpy(st0,gTerrainList.terrain[type].szSubType[0]);
	strcpy(st1,gTerrainList.terrain[type].szSubType[1]);
	for (i=0;i<MAXTER;i++) {
		if (i<MAXTER/2 || i==MAXTER-1) continue;
		if (gTerrainList.terrain[i].szCode[0]) {
			if (gTerrainList.terrain[i].szAdjoinsType[0] && (stricmp(st0,gTerrainList.terrain[i].szAdjoinsType)==0 || stricmp(st1,gTerrainList.terrain[i].szAdjoinsType)==0)) {
				fMatch[i] = TRUE;
			}
			if (gTerrainList.terrain[i].szSubType[0][0] && (stricmp(st0,gTerrainList.terrain[i].szSubType[0])==0 || stricmp(st1,gTerrainList.terrain[i].szSubType[0])==0)) {
				fMatch[i] = TRUE;
			}
			if (gTerrainList.terrain[i].szSubType[1][0] && (stricmp(st0,gTerrainList.terrain[i].szSubType[1])==0 || stricmp(st1,gTerrainList.terrain[i].szSubType[1])==0)) {
				fMatch[i] = TRUE;
			}
		}
	}
	fMatch[type] = TRUE;



	for (i=0;i<8;i++) {

		ix = x+arrx[i];
		iy = y+arry[i];

		fAll3x3 = TRUE;
		for (iy3=iy;iy3<iy+3;iy3++) {
			for (ix3=ix;ix3<ix+3;ix3++) {
				if (ix3 < 0 || ix3 >= gMapHdr.nWidth) continue;
				if (iy3 < 0 || iy3 >= gMapHdr.nHeight) continue;
				pmap = PMAPXY(ix3,iy3);
				if (!fMatch[pmap->bTerr]) {
					fAll3x3 = FALSE;
					break;
				} 
			}
		}

		if (fAll3x3) {

			around |= (0x01 << i);

		} 
	}

	return around;
}


xBYTE GetTypeAround(int x, int y, int type)
{
	xBYTE around=0x00;
	int ix,iy,i;
	static int arrx[] = {0,1,1,1,0,-1,-1,-1};
	static int arry[] = {-1,-1,0,1,1,1,0,-1};
	xBOOL fMatch[MAXTER];
	char st1[9],st0[9];
	MAP *pmap;

	// Find the codes of the types which match
	for (i=0;i<MAXTER;i++) fMatch[i] = FALSE;
	strcpy(st0,gTerrainList.terrain[type].szSubType[0]);
	strcpy(st1,gTerrainList.terrain[type].szSubType[1]);
	for (i=0;i<MAXTER;i++) {
		if (i>=MAXTER/2 && i<MAXTER-1) continue;
		if (gTerrainList.terrain[i].szCode[0]) {
			if (gTerrainList.terrain[i].szAdjoinsType[0] && (stricmp(st0,gTerrainList.terrain[i].szAdjoinsType)==0 || stricmp(st1,gTerrainList.terrain[i].szAdjoinsType)==0)) {
				fMatch[i] = TRUE;
			}
			if (gTerrainList.terrain[i].szSubType[0][0] && (stricmp(st0,gTerrainList.terrain[i].szSubType[0])==0 || stricmp(st1,gTerrainList.terrain[i].szSubType[0])==0)) {
				fMatch[i] = TRUE;
			}
			if (gTerrainList.terrain[i].szSubType[1][0] && (stricmp(st0,gTerrainList.terrain[i].szSubType[1])==0 || stricmp(st1,gTerrainList.terrain[i].szSubType[1])==0)) {
				fMatch[i] = TRUE;
			}
		}
	}
	fMatch[type] = TRUE;

	
	for (i=0;i<8;i++) {
		ix = x+arrx[i];
		iy = y+arry[i];

		if (ix < 0 || iy < 0 || ix >= gMapHdr.nWidth || iy >= gMapHdr.nHeight) {

			around |= (0x01 << i);

		} else {

			pmap = PMAPXY(ix,iy);
			if (/*pmap->bTerr == type*/fMatch[pmap->bTerr]) { 
				around |= (0x01 << i);
			}
		}
	}

	return around;
}

xBYTE GetForestAround(int x, int y, int type)
{
	xBYTE around=0x00;
	int ix,iy,i;
	static int arrx[] = {0,1,1,1,0,-1,-1,-1};
	static int arry[] = {-1,-1,0,1,1,1,0,-1};
	MAP *pmap;
	
	for (i=0;i<8;i++) {
		ix = x+arrx[i];
		iy = y+arry[i];

		if (ix < 0 || iy < 0 || ix >= gMapHdr.nWidth || iy >= gMapHdr.nHeight) {

			around |= (0x01 << i);

		} else {

			pmap = PMAPXY(ix,iy);
			if (pmap->fForest && pmap->forest.bForest == type) {
				around |= (0x01 << i);
			}
		}
	}

	return around;
}

xBYTE GetRoadAround(int x, int y, int type)
{
	xBYTE around=0x00;
	int ix,iy,i;
	static int arrx[] = {0,1,1,1,0,-1,-1,-1};
	static int arry[] = {-1,-1,0,1,1,1,0,-1};
	MAP *pmap;
	
	for (i=0;i<8;i++) {
		ix = x+arrx[i];
		iy = y+arry[i];

		if (ix < 0 || iy < 0 || ix >= gMapHdr.nWidth || iy >= gMapHdr.nHeight) {

			continue;

		} else {

			pmap = PMAPXY(ix,iy);
			if (pmap->bOvrType == OVR_ROAD /*&&
				pmap->ovr.road.bRoad == type*/) {
					around |= (0x01 << i);
			}
		}
	}

	return around;
}




void DeleteFeature(int x, int y)
{
	MAP *pmap = PMAPXY(x,y);
	xBOOL fForest;

	fForest = (xBOOL) pmap->fForest;
	pmap->fForest = 0;

	switch (pmap->bOvrType) {
	case OVR_NONE:
	case OVR_CITY:
	case OVR_RUIN:
	case OVR_SITE:
		if (isCityAt(x,y)) {
			DeleteCity(x,y);
		} else if (isRuinAt(x,y)) {
			DeleteRuin(x,y);
		} else if (isSiteAt(x,y)) {
			DeleteSite(x,y);
		}
		if (fForest) {
			Smooth(x-1,y-1,3,3);
			//drawMap();
		}
		break;
	case OVR_ROAD:
		pmap->bOvrType = OVR_NONE;
		Smooth(x-1,y-1,3,3);
		//drawMap();
		break;

	}

}

static xBOOL isOkay(int x, int y)
{
	if (x >= gMapHdr.nWidth - 4  || x <= 3) return FALSE;
	if (y >= gMapHdr.nHeight - 4 || y <= 3) return FALSE;

	MAP *pmap = PMAPXY(x,y);

	if (pmap->bOvrType == OVR_ROAD) return FALSE;
	if (pmap->bOvrType == OVR_RIVER) return FALSE;
	if (isCityAt(x,y)) return FALSE;
	if (isCityAt(x+1,y+1)) return FALSE;
	if (isCityAt(x+1,y-1)) return FALSE;
	if (isCityAt(x-1,y+1)) return FALSE;
	if (isCityAt(x-1,y-1)) return FALSE;
	if (isRuinAt(x,y)) return FALSE;
	if (isSiteAt(x,y)) return FALSE;
	return TRUE;
}


void AddCity(int x, int y, BOOL redraw/*=TRUE*/)
{
	if (!isOkay(x,y)) return;
	if (!isOkay(x+1,y)) return;
	if (!isOkay(x,y+1)) return;
	if (!isOkay(x+1,y+1)) return;
	if (g.nMaxCities >= MAX_CITIES) {
		openMessage(wtText(k_TXT_MAX_CITIES));
		return;
	}

	xWORD num = g.nMaxCities;
	g.nMaxCities += 1;

	strcpy(g.City[num].szName,wtText(k_TXT_UNNAMED));
	strcpy(g.City[num].szDescription,"");
	g.City[num].nX = x;
	g.City[num].nY = y;
	g.City[num].bLevel = 2;
	g.City[num].bIncome = 20;
	g.City[num].bManaType = xk_MANA_NONE;
	g.City[num].bMana = 0;
	g.City[num].szProdCode[0][0] = 0;
	g.City[num].szProdCode[1][0] = 0;
	g.City[num].szProdCode[2][0] = 0;
	g.City[num].szProdCode[3][0] = 0;
 	g.City[num].bType = 0;
 	g.City[num].nChance = 100; // Store "Chance" in here
 	g.City[num].bOwner = MAX_PLAYERS; 

	g.City[num].szOwnerProdCode[0][0] = 0;
	g.City[num].szOwnerProdCode[1][0] = 0;
	g.City[num].szOwnerProdCode[2][0] = 0;
	g.City[num].szOwnerProdCode[3][0] = 0;
 	g.City[num].nOwnerChance = 100; 
 	g.City[num].fCapitol = FALSE; 

	adjustMapData();
	gStratDisplay.ForceMode(STRATMODE_STRAT);
	if (gDisplay.xGetCurrentView() == V_MAINSCR)
		gStratDisplay.Redraw();


}

void AddRuin(int x, int y, BOOL redraw/*=TRUE*/)
{
	if (!isOkay(x,y)) {
		return;
	}
	if (g.nMaxRuins >= MAX_RUINS) {
		openMessage(wtText(k_TXT_MAX_RUINS));
		return;
	}

	xWORD num = g.nMaxRuins;
	g.nMaxRuins++;

	strcpy(g.Ruin[num].szName,wtText(k_TXT_UNNAMED));
	strcpy(g.Ruin[num].szDescription,"");

	g.Ruin[num].bType = 0;
	g.Ruin[num].nChance = 100;
	g.Ruin[num].nX = x;
	g.Ruin[num].nY = y;

	g.Ruin[num].bSeen = 0xff;

	g.Ruin[num].Special.nType = 0;
	g.Ruin[num].Special.nData[0] = 0;
	g.Ruin[num].Special.nData[1] = 0;
	g.Ruin[num].Special.szString[0] = 0;
	g.Ruin[num].szSpecialFile[0] = 0;
	g.Ruin[num].nMonster = RIM_ANYMONSTER;
	g.Ruin[num].fMana = TRUE;
	g.Ruin[num].fGold = TRUE;
	g.Ruin[num].fItem = TRUE;
	g.Ruin[num].fSage = TRUE;
	g.Ruin[num].fAllies = TRUE;
	g.Ruin[num].fEmpty = FALSE;
	g.Ruin[num].fAGrade = FALSE;
	g.Ruin[num].fSpecial = FALSE;

	adjustMapData();
	gStratDisplay.ForceMode(STRATMODE_STRAT);
	if (gDisplay.xGetCurrentView() == V_MAINSCR)
		gStratDisplay.Redraw();

	/*


	if (redraw)
		drawMap();
		*/
}

void AddSite(int x, int y, BOOL redraw/*=TRUE*/)
{
	if (!isOkay(x,y)) return;
	if (g.nMaxSites >= MAX_SITES) {
		openMessage(wtText(k_TXT_MAX_SITES));
		return;
	}

	xWORD num = g.nMaxSites;
	g.nMaxSites++;

	strcpy(g.Site[num].szName,wtText(k_TXT_UNNAMED));
	strcpy(g.Site[num].szDescription,"");
	g.Site[num].bType = 0;
	g.Site[num].nChance = 100;
	g.Site[num].nX = x;
	g.Site[num].nY = y;
	g.Site[num].fRazed = FALSE;

	adjustMapData();
	gStratDisplay.ForceMode(STRATMODE_STRAT);
	if (gDisplay.xGetCurrentView() == V_MAINSCR)
		gStratDisplay.Redraw();
}

void DeleteCity(int x, int y)
{
	xWORD i,start=-1;

	for (i=0;i<g.nMaxCities;i++) {
		if ((g.City[i].nX == x || g.City[i].nX == x-1) &&
			(g.City[i].nY == y || g.City[i].nY == y-1)) {
			start = i;
			break;
		}
	}
	if (start < 0) return;

	for (i=start;i<g.nMaxCities-1;i++) {
		g.City[i] = g.City[i+1];
	}

	g.nMaxCities -= 1;

	adjustMapData();
	gStratDisplay.ForceMode(STRATMODE_STRAT);
	if (gDisplay.xGetCurrentView() == V_MAINSCR)
		gStratDisplay.Redraw();

}

void DeleteRuin(int x, int y)
{
	xWORD i,start=-1;

	for (i=0;i<g.nMaxRuins;i++) {
		if ((g.Ruin[i].nX == x) &&
			(g.Ruin[i].nY == y)) {
			start = i;
			break;
		}
	}
	if (start < 0) return;

	for (i=start;i<g.nMaxRuins-1;i++) {
		g.Ruin[i] = g.Ruin[i+1];
	}

	g.nMaxRuins -= 1;

	adjustMapData();
	gStratDisplay.ForceMode(STRATMODE_STRAT);
	if (gDisplay.xGetCurrentView() == V_MAINSCR)
		gStratDisplay.Redraw();
}

void DeleteSite(int x, int y)
{
	xWORD i,start=-1;

	for (i=0;i<g.nMaxSites;i++) {
		if ((g.Site[i].nX == x || g.Site[i].nX == x-1) &&
			(g.Site[i].nY == y || g.Site[i].nY == y-1)) {
			start = i;
			break;
		}
	}
	if (start < 0) return;

	for (i=start;i<g.nMaxSites-1;i++) {
		g.Site[i] = g.Site[i+1];
	}

	g.nMaxSites -= 1;

	adjustMapData();
	gStratDisplay.ForceMode(STRATMODE_STRAT);
	if (gDisplay.xGetCurrentView() == V_MAINSCR)
		gStratDisplay.Redraw();
}


void PostProcessRoads(void)
{
	int ix,iy;
	MAP *pmap0,*pmap1,*pmap2,*pmap3,*pmap4;

	if (!gTerrainList.road[1].szCode[0]) return;

	for (iy=0; iy<gMapHdr.nHeight; iy++) {
		for (ix=0; ix<gMapHdr.nWidth; ix++) {

			// Check for case 1
			if (iy <= gMapHdr.nHeight-3 || ix <= gMapHdr.nWidth-3) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0+1;
				pmap2 = pmap1 + gMapHdr.nPitch;
				pmap3 = pmap2 + 1;
				pmap4 = pmap3 + gMapHdr.nPitch;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0 &&
					pmap3->bOvrType == OVR_ROAD && pmap3->ovr.road.bRoad == 0 &&
					pmap4->bOvrType == OVR_ROAD && pmap4->ovr.road.bRoad == 0
					) {

					if ((pmap0->ovr.road.bType == 1 || pmap0->ovr.road.bType == 30) &&
						pmap1->ovr.road.bType == 9 &&
						pmap2->ovr.road.bType == 16 &&
						pmap3->ovr.road.bType == 9 &&
						pmap4->ovr.road.bType == 16) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 0;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 1;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 2;
							pmap3->ovr.road.bRoad = 1;
							pmap3->ovr.road.bType = 3;
							pmap4->ovr.road.bRoad = 1;
							pmap4->ovr.road.bType = 4;
					}
				}
			}
			// End of case 1


			// Check for case 2
			if (iy >= 3 || ix <= gMapHdr.nWidth-3) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0 - gMapHdr.nPitch;
				pmap2 = pmap1 + 1;
				pmap3 = pmap2 - gMapHdr.nPitch;
				pmap4 = pmap3 + 1;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0 &&
					pmap3->bOvrType == OVR_ROAD && pmap3->ovr.road.bRoad == 0 &&
					pmap4->bOvrType == OVR_ROAD && pmap4->ovr.road.bRoad == 0
					) {

					if ((pmap4->ovr.road.bType == 1 || pmap4->ovr.road.bType == 30) &&
						pmap0->ovr.road.bType == 17 &&
						pmap1->ovr.road.bType == 8 &&
						pmap2->ovr.road.bType == 17 &&
						pmap3->ovr.road.bType == 8) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 5;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 6;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 7;
							pmap3->ovr.road.bRoad = 1;
							pmap3->ovr.road.bType = 8;
							pmap4->ovr.road.bRoad = 1;
							pmap4->ovr.road.bType = 9;
					}
				}
			}
			// End of case 2


			// Check for case 3
			if (iy >= 3 || ix <= gMapHdr.nWidth-3) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0 + 1;
				pmap2 = pmap1 - gMapHdr.nPitch;
				pmap3 = pmap2 + 1;
				pmap4 = pmap3 - gMapHdr.nPitch;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0 &&
					pmap3->bOvrType == OVR_ROAD && pmap3->ovr.road.bRoad == 0 &&
					pmap4->bOvrType == OVR_ROAD && pmap4->ovr.road.bRoad == 0
					) {

					if ((pmap0->ovr.road.bType == 1 || pmap0->ovr.road.bType == 30) &&
						pmap1->ovr.road.bType == 17 &&
						pmap2->ovr.road.bType == 8 &&
						pmap3->ovr.road.bType == 17 &&
						pmap4->ovr.road.bType == 8) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 10;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 11;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 12;
							pmap3->ovr.road.bRoad = 1;
							pmap3->ovr.road.bType = 13;
							pmap4->ovr.road.bRoad = 1;
							pmap4->ovr.road.bType = 14;
					}
				}
			}
			// End of case 3


			// Check for case 4
			if (iy <= gMapHdr.nHeight-3 || ix <= gMapHdr.nWidth-3) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0 + gMapHdr.nPitch;
				pmap2 = pmap1 + 1;
				pmap3 = pmap2 + gMapHdr.nPitch;
				pmap4 = pmap3 + 1;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0 &&
					pmap3->bOvrType == OVR_ROAD && pmap3->ovr.road.bRoad == 0 &&
					pmap4->bOvrType == OVR_ROAD && pmap4->ovr.road.bRoad == 0
					) {

					if ((pmap4->ovr.road.bType == 1 || pmap4->ovr.road.bType == 30) &&
						pmap0->ovr.road.bType == 9 &&
						pmap1->ovr.road.bType == 16 &&
						pmap2->ovr.road.bType == 9 &&
						pmap3->ovr.road.bType == 16) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 15;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 16;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 17;
							pmap3->ovr.road.bRoad = 1;
							pmap3->ovr.road.bType = 18;
							pmap4->ovr.road.bRoad = 1;
							pmap4->ovr.road.bType = 19;
					}
				}
			}
			// End of case 4


			// Check for case 5
			if (iy >= 2 || ix <= gMapHdr.nWidth-2) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0 - gMapHdr.nPitch;
				pmap2 = pmap1 + 1;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0
					) {

					if ((pmap0->ovr.road.bType == 2 || pmap0->ovr.road.bType == 31) &&
						(pmap2->ovr.road.bType == 1 || pmap2->ovr.road.bType == 30) &&
						pmap1->ovr.road.bType == 8) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 20;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 21;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 22;
					}
				}
			}
			// End of case 5


			// Check for case 6
			if (iy <= gMapHdr.nHeight-2 || ix <= gMapHdr.nWidth-2) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0 + 1;
				pmap2 = pmap1 + gMapHdr.nPitch;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0
					) {

					if ((pmap2->ovr.road.bType == 2 || pmap2->ovr.road.bType == 31) &&
						(pmap0->ovr.road.bType == 1 || pmap0->ovr.road.bType == 30) &&
						pmap1->ovr.road.bType == 9) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 23;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 24;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 25;
					}
				}
			}
			// End of case 6


			// Check for case 7
			if (iy <= gMapHdr.nHeight-2 || ix <= gMapHdr.nWidth-2) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0 + gMapHdr.nPitch;
				pmap2 = pmap1 + 1;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0
					) {

					if ((pmap2->ovr.road.bType == 1 || pmap2->ovr.road.bType == 30) &&
						(pmap0->ovr.road.bType == 2 || pmap0->ovr.road.bType == 31) &&
						pmap1->ovr.road.bType == 16) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 26;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 27;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 28;
					}
				}
			}
			// End of case 7


			// Check for case 8
			if (iy >= 2 || ix <= gMapHdr.nWidth-2) {
				pmap0 = PMAPXY(ix,iy);
				pmap1 = pmap0 + 1;
				pmap2 = pmap1 - gMapHdr.nPitch;
				if (pmap0->bOvrType == OVR_ROAD && pmap0->ovr.road.bRoad == 0 &&
					pmap1->bOvrType == OVR_ROAD && pmap1->ovr.road.bRoad == 0 &&
					pmap2->bOvrType == OVR_ROAD && pmap2->ovr.road.bRoad == 0
					) {

					if ((pmap0->ovr.road.bType == 1 || pmap0->ovr.road.bType == 30) &&
						(pmap2->ovr.road.bType == 2 || pmap2->ovr.road.bType == 31) &&
						pmap1->ovr.road.bType == 17) {

							pmap0->ovr.road.bRoad = 1;
							pmap0->ovr.road.bType = 29;
							pmap1->ovr.road.bRoad = 1;
							pmap1->ovr.road.bType = 30;
							pmap2->ovr.road.bRoad = 1;
							pmap2->ovr.road.bType = 31;
					}
				}
			}
			// End of case 8



		}
	}

	//drawMap();
}


xWORD GetIdealRoadTile(int x, int y)
{
	xWORD around = GetRoadAround(x,y,0);
	return smoothRoad[around];
}

xBOOL isCityAt(int x, int y)
{
	xWORD i;

	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].nX == x && g.City[i].nY == y)
			return TRUE;
		if (g.City[i].nX == x-1 && g.City[i].nY == y)
			return TRUE;
		if (g.City[i].nX == x && g.City[i].nY == y-1)
			return TRUE;
		if (g.City[i].nX == x-1 && g.City[i].nY == y-1)
			return TRUE;
	}

	return FALSE;
}

xBOOL isRuinAt(int x, int y)
{
	xWORD i;

	for (i=0;i<g.nMaxRuins;i++) {
		if (g.Ruin[i].nX == x && g.Ruin[i].nY == y)
			return TRUE;
	}

	return FALSE;
}

xBOOL isSiteAt(int x, int y)
{
	xWORD i;

	for (i=0;i<g.nMaxSites;i++) {
		if (g.Site[i].nX == x && g.Site[i].nY == y)
			return TRUE;
	}

	return FALSE;
}

