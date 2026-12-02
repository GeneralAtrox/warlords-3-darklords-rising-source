// smooth.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/setup/main_screen.h"
#include "game/network/game_communications.h"
#include "game/rules/army_data.h"
#include "game/rules/game_state_access.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/game_actions.h"
#include "game/rules/turn_processing.h"
#include "game/rules/army_movement.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/advisor_dialog.h"
#include "game/ui/setup/random_map_dialog.h"
#include "game/world/map_generator.h"
#include "game/world/terrain_remap.h"
#include "game/scenario/scenario_loading.h"
#include "game/world/terrain_smoothing.h"

static xBYTE GetTypeAround(int x, int y, int type);
static xBYTE GetRoadAround(int x, int y, int type);
static xBYTE GetForestAround(int x, int y, int type);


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
	0,0,0,0,0,0,0,0, 0,1,0,0,0,0,0,0, 0,0,2,0,0,0,3,0,
	0,0,2,0,0,0,0,0, 0,0,0,0,0,0,0,0, 0,0,0,2,0,0,0,0,
	0,0,0,0,0,0,0,0, 0,0,0,0,0,0,1,0, 0,0,0,0,0,1,0,0,
	0,0,0,0,0,0,1,0, 0,0,3,0,0,0,0,0, 0,0,0,0,0,0,0,0,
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

static SCENARIO_TERRAIN *lScenTerr;

///////////////////////////////////////////////////////////////////
//
//				 CODE
//
///////////////////////////////////////////////////////////////////


xBOOL doSmooth(int x, int y, int w, int h)
{
	BOOL fChange = FALSE;
	MAP *pmap;
	xWORD indTile,indBasic;
	SCENARIO_TERRAIN scenTerr;

	lScenTerr = &scenTerr;

	if (!loadTerrain(FALSE)) return fChange;

	xcFile f;
	if (!f.xOpen("TERRAIN.DAT",xk_MODE_READ,kPathScenario))
		return FALSE;
	f.xRead(&scenTerr,sizeof(SCENARIO_TERRAIN));
	f.xClose();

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
	xBOOL water;
	
	for (iy=y; iy<y+h; iy++) {
		for (ix=x; ix<x+w; ix++) {

			pmap = PMAPXY(ix,iy);


			// Smooth terrain

			water = FALSE;

			if (pmap->bTerr < 11) {

				switch (scenTerr.nTerrainClass[pmap->bTerr]) {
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
					break;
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
				if (pmap->bOvrType == OVR_ROAD) {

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
						pmap->ovr.road.bType != 28 &&
						pmap->ovr.road.bType != 29 &&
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

									// Special Ends
									if (ix > 0 && ix < gMapHdr.nWidth-1) {
										MAP *pmapl,*pmapr;
										xBOOL waterl=FALSE,waterr=FALSE;
										pmapl = (pmap-1);
										pmapr = (pmap+1);
										if (pmapl->bTerr < 11 &&
											scenTerr.nTerrainClass[pmapl->bTerr] == TC_WATER) {
												waterl = TRUE;
										}
										if (pmapr->bTerr < 11 &&
											scenTerr.nTerrainClass[pmapr->bTerr] == TC_WATER) {
												waterr = TRUE;
										}
										if (!waterl) pmap->ovr.road.bType = 14;
										if (!waterr) pmap->ovr.road.bType = 15;
									}
								}
								if (pmap->ovr.road.bType == 2) {
									pmap->ovr.road.bType = 29;
									fChange = TRUE;

									// Special Ends
									if (iy > 0 && iy < gMapHdr.nHeight-1) {
										MAP *pmapt,*pmapb;
										xBOOL watert=FALSE,waterb=FALSE;
										pmapt = (pmap-gMapHdr.nPitch);
										pmapb = (pmap+gMapHdr.nPitch);
										if (pmapt->bTerr < 11 &&
											scenTerr.nTerrainClass[pmapt->bTerr] == TC_WATER) {
												watert = TRUE;
										}
										if (pmapb->bTerr < 11 &&
											scenTerr.nTerrainClass[pmapb->bTerr] == TC_WATER) {
												waterb = TRUE;
										}
										if (!watert) pmap->ovr.road.bType = 23;
										if (!waterb) pmap->ovr.road.bType = 22;
									}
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

			} // End if > 11

			
		}
	}

	return fChange;
}

#if 0

xBYTE GetTypeAround(int x, int y, int type)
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
			if (pmap->bTerr == type) {
				around |= (0x01 << i);
			}
		}
	}

	return around;
}

#else


#define MAXTER 22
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
		if (i>=MAXTER/2) continue;
		if (lScenTerr->szTerrain[i][0]) {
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

#endif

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


void PostProcessRoads(void)
{
	int ix,iy;
	MAP *pmap0,*pmap1,*pmap2,*pmap3,*pmap4;
	SCENARIO_TERRAIN scenTerr;

	xcFile f;
	if (!f.xOpen("TERRAIN.DAT",xk_MODE_READ,kPathScenario))
		return;
	f.xRead(&scenTerr,sizeof(SCENARIO_TERRAIN));
	f.xClose();

	if (!scenTerr.szRoad[1][0]) return;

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

}


