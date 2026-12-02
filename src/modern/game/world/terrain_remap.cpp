// remap.cpp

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

static void renderStrategicMapTiles(xID bm, xWORD nWidth, xWORD nHeight);
static void remapSquare(xID bm, MAP *pmap, xWORD destx, xWORD desty, xWORD w, xWORD h, xWORD mapx, xWORD mapy);

#define kl_DEFAULT_HEIGHT 9

static void  setupFractal(void);
static short averageNeighboringFractalSamples(short p_x, short p_y, short p_type);
static short getFractalIndex(short p_x, short p_y, short p_ind);

#define AROUND 4
#define TL     0
#define TR     1
#define BL     2
#define BR     3

#define NORM 1
#define HIGH 2
#define LOW  3

TERRAIN_COLOR gTerrCol;
static char *FracMap;
#define FRACXY(x,y) (FracMap[(y*MAP_X_MAX) + (x)])

void loadOrGenerateStrategicMapBitmaps(xBOOL p_fBig)
{
	//return;

	if (!g.fRandomMap) {

		if (p_fBig) {
			xSetBmapName(BM_STRAT,"STRAT_L",kPathScenario);
			xSetBmapName(BM_BIGSTRAT,"STRAT_L",kPathScenario);
			xSetBmapName(BM_HIDDENSAVE,"STRAT_L",kPathScenario);
			xSetBmapName(BM_SAVESTRAT,"STRAT_L",kPathScenario);
		} else {
			xSetBmapName(BM_STRAT,"STRAT_S",kPathScenario);
			xSetBmapName(BM_BIGSTRAT,"STRAT_L",kPathScenario);
			xSetBmapName(BM_HIDDENSAVE,"STRAT_L",kPathScenario);
			xSetBmapName(BM_SAVESTRAT,"STRAT_S",kPathScenario);
		}
		xLoadPic(BM_STRAT);
		xLoadPic(BM_BIGSTRAT);
		xLoadPic(BM_HIDDENSAVE);
		xLoadPic(BM_SAVESTRAT);

	} else {
		// Load colors
		char szFile[80];
		xcFile f;
		strcpy(szFile,"RANDOM\\GRASS\\TERRCOL.DAT");
		if (!f.xOpen(szFile,xk_MODE_READ)) return;
		f.xRead(&gTerrCol,sizeof(TERRAIN_COLOR));
		f.xClose();

		// Allocate
		FracMap = (char *) xAllocMem(MAP_X_MAX * MAP_Y_MAX);
		if (!FracMap) return;

		// set up fractal values
		setupFractal();

		// First... get the things loaded
		xUnloadPic(BM_STRAT);
		xUnloadPic(BM_BIGSTRAT);
		xSetBmapName(BM_STRAT,"RANDOM\\GRASS\\STRAT_S",kPathNull);
		xSetBmapName(BM_BIGSTRAT,"RANDOM\\GRASS\\STRAT_L",kPathNull);
		xLoadPic(BM_STRAT);
		xLoadPic(BM_BIGSTRAT);

		// Do the remapping
		renderStrategicMapTiles(BM_STRAT,100,125);
		renderStrategicMapTiles(BM_BIGSTRAT,200,250);

		// Free
		xFreeMem(FracMap);

		// Save the files
		strcpy(szFile,"STRAT_S.BMP");
		xWriteBMP(BM_STRAT,szFile);
		strcpy(szFile,"STRAT_L.BMP");
		xWriteBMP(BM_BIGSTRAT,szFile);

		// Set the names for reloading
		if (p_fBig) {
			xSetBmapName(BM_STRAT,"STRAT_L",kPathScenario);
			xSetBmapName(BM_BIGSTRAT,"STRAT_L",kPathScenario);
			xSetBmapName(BM_HIDDENSAVE,"STRAT_L",kPathScenario);
			xSetBmapName(BM_SAVESTRAT,"STRAT_L",kPathScenario);
		} else {
			xSetBmapName(BM_STRAT,"STRAT_S",kPathScenario);
			xSetBmapName(BM_BIGSTRAT,"STRAT_L",kPathScenario);
			xSetBmapName(BM_HIDDENSAVE,"STRAT_L",kPathScenario);
			xSetBmapName(BM_SAVESTRAT,"STRAT_S",kPathScenario);
		}
		xLoadPic(BM_STRAT);
		xLoadPic(BM_BIGSTRAT);
		xLoadPic(BM_HIDDENSAVE);
		xLoadPic(BM_SAVESTRAT);
	}

	gStratDisplay.ForceMode(STRATMODE_STRAT);
	//gStratDisplay.Redraw();

	return;
}

void generateAndSaveStrategicMapArtwork(RANDOMMAP *p_rm, xBOOL fSave/*=TRUE*/)
{
	// Load colors
	char szFile[80];
	xcFile f;
	sprintf(szFile,"RandScen\\%s\\TERRCOL.DAT",p_rm->szName);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(&gTerrCol,sizeof(TERRAIN_COLOR));
	f.xClose();

	// Allocate 
    FracMap = (char *) xAllocMem(MAP_X_MAX * MAP_Y_MAX);
	if (!FracMap) return;


	// REMAP IT ALL
	setupFractal();
	xUnloadPic(BM_STRAT);
	xUnloadPic(BM_BIGSTRAT);
	xLoadPic(BM_STRAT);
	xLoadPic(BM_BIGSTRAT);
	renderStrategicMapTiles(BM_STRAT,100,125);
	renderStrategicMapTiles(BM_BIGSTRAT,200,250);

	// Free
	xFreeMem(FracMap);

	// SAVE
	if (fSave) {
		sprintf(szFile,"RandScen\\%s\\STRAT_S.BMP",p_rm->szName);
		xWriteBMP(BM_STRAT,szFile);
		//xBlitScr(BM_STRAT,0,0,100,125, 0,0);
		xcFile f1(szFile);
		f1.xCopy("STRAT_S.BMP");

		sprintf(szFile,"RandScen\\%s\\STRAT_L.BMP",p_rm->szName);
		xWriteBMP(BM_BIGSTRAT,szFile);
		//xBlitScr(BM_BIGSTRAT,0,0,200,250, 100,0);
		xcFile f2(szFile);
		f2.xCopy("STRAT_L.BMP");
	}
}

static void renderStrategicMapTiles(xID bm, xWORD nWidth, xWORD nHeight)
{
	xWORD nDivX,nRemainX,nDivY,nRemainY;
	xWORD x,y,w=0,h=0,ycnt,ycntmax,xcnt,xcntmax,destx,desty;
	MAP *pmap;

	// We're going to use a Bresenham thingy (like an affine texture-mapping)

	nDivX = nWidth / gMapHdr.nWidth;
	nDivY = nHeight / gMapHdr.nHeight;
	nRemainX = nWidth - nDivX*gMapHdr.nWidth;
	nRemainY = nHeight - nDivY*gMapHdr.nHeight;

	ycnt=0;
	ycntmax	= gMapHdr.nHeight;
	desty = 0;

	for (y=0;y<gMapHdr.nHeight;y++,desty+=h) {

		// Figure the height of these squares
		h = nDivY;
		ycnt += nRemainY;
		if (ycnt >= ycntmax) {
			h += 1;
			ycnt -= ycntmax;
		}
		if (h <= 0) continue;

		// Get the map
		pmap = PMAPXY(0,y);

		xcnt = 0;
		xcntmax = gMapHdr.nWidth;
		destx = 0;

		for (x=0; x<gMapHdr.nWidth; x++,pmap++,destx+=w) {

			// Figure the width of this square
			w = nDivX;
			xcnt += nRemainX;
			if (xcnt >= xcntmax) {
				w += 1;
				xcnt -= xcntmax;
			}
			if (w <= 0) continue;

			// We have a square to fill at (destx,desty),size w x h
			remapSquare(bm,pmap,destx,desty,w,h,x,y);


		}
	}
}

static void remapSquare(xID bm, MAP *pmap, xWORD destx, xWORD desty, xWORD w, xWORD h, xWORD mapx, xWORD mapy)
{
	int ix,iy,pix,i,j,ind;
	xWORD col[7],fraccol[4][4],fracrand[4][8],fracrandindex[4];
	xBYTE *pat;
	xWORD sx,sy,typ,fracindex,nType;
	WAR3_COLORSCHEME cs;

	// First map the terrain

	typ = pmap->bTerr;

	if (pmap->fForest) {
		cs = gTerrCol.forestColor;
		nType = pmap->forest.bType;
	} else {
		cs = gTerrCol.terrColor[pmap->bTerr];
		nType = pmap->bType;
	}

	switch (cs.bType) {

	case CS_COLORSOLID:
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				if (cs.nColor[0]>=10) xSetPixelBM(bm,ix,iy,cs.nColor[0]);
			}
		}
		break;


	case CS_COLORPATTERN:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		col[2] = cs.nColor[2];
		col[3] = cs.nColor[3];
		pat    = cs.bPattern;
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_TERRAIN,ix-destx,iy-desty,w,h,nType);
				if (pix) {
					sx = ix%8;
					sy = iy%8;
					if (col[pat[sy*8+sx]]>=10) xSetPixelBM(bm,ix,iy,col[pat[sy*8+sx]]);
				} else {
					if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
				}
			}
		}
		break;


	case CS_COLORFRACTAL:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		col[2] = cs.nColor[2];
		col[3] = cs.nColor[3];
		col[4] = cs.nColor[4];
		col[5] = cs.nColor[5];
		col[6] = cs.nColor[6];
		for (i=0;i<4;i++) {
			fracindex = getFractalIndex(mapx,mapy,i);
			fraccol[i][0] = col[fracindex];
			fraccol[i][1] = col[fracindex];
			if (fracindex == 0)
				fraccol[i][2] = col[fracindex];
			else
				fraccol[i][2] = col[fracindex-1];
			if (fracindex == 6)
				fraccol[i][3] = col[fracindex];
			else
				fraccol[i][3] = col[fracindex+1];

			fracrandindex[i] = 0;
			fracrand[i][0] = 0;
			for (j=1;j<8;j++)
				fracrand[i][j] = xDice(1,4,-1);
		}
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				if (ix-destx <= w/2 && iy-desty <= h/2)	{
					// TOP LEFT
					ind = fracrand[0][fracrandindex[0]];
					fracrandindex[0] = (fracrandindex[0] + 1) % 8;
					xSetPixelBM(bm,ix,iy,fraccol[0][ind]);
				} else if (ix-destx > w/2 && iy-desty <= h/2) {
					// TOP RIGHT
					ind = fracrand[1][fracrandindex[1]];
					fracrandindex[1] = (fracrandindex[1] + 1) % 8;
					xSetPixelBM(bm,ix,iy,fraccol[1][ind]);
				} else if (ix-destx <= w/2 && iy-desty > h/2) {
					// BOTTOM LEFT
					ind = fracrand[2][fracrandindex[2]];
					fracrandindex[2] = (fracrandindex[2] + 1) % 8;
					xSetPixelBM(bm,ix,iy,fraccol[2][ind]);
				} else {
					// BOTTOM RIGHT
					ind = fracrand[3][fracrandindex[3]];
					fracrandindex[3] = (fracrandindex[3] + 1) % 8;
					xSetPixelBM(bm,ix,iy,fraccol[3][ind]);
				}
			}
		}
		break;


	case CS_COLORRAISED:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		col[2] = cs.nColor[2];
		col[3] = cs.nColor[3];
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_TERRAIN,ix-destx,iy-desty,w,h,nType);
				if (pix) {
					pix = getRaisedPixel(ix-destx,iy-desty,w,h,nType);
					if (pix == NORM) {
						if (col[1]>=10) xSetPixelBM(bm,ix,iy,col[1]);
					} else if (pix == HIGH) {
						if (col[2]>=10) xSetPixelBM(bm,ix,iy,col[2]);
					} else if (pix == LOW) {
						if (col[3]>=10) xSetPixelBM(bm,ix,iy,col[3]);
					} else {
						if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
					}
				} else {
					if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
				}
			}
		}
		break;


	case CS_COLORSUNKEN:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		col[2] = cs.nColor[2];
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_TERRAIN,ix-destx,iy-desty,w,h,nType);
				if (pix) {
					pix = getRaisedPixel(ix-destx,iy-desty,w,h,nType);
					if (pix == NORM) {
						if (col[1]>=10) xSetPixelBM(bm,ix,iy,col[1]);
					} else if (pix == HIGH) {
						if (col[2]>=10) xSetPixelBM(bm,ix,iy,col[2]);
					} else if (pix == LOW) {
						if (col[1]>=10) xSetPixelBM(bm,ix,iy,col[1]);
					} else {
						if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
					}
				} else {
					if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
				}
			}
		}
		break;


	case CS_COLORFEATURE:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_TERRAIN,ix-destx,iy-desty,w,h,nType);
				if (pix) {
					if (col[1]>=10) xSetPixelBM(bm,ix,iy,col[1]);
				} else {
					if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
				}
			}
		}
		break;


	case CS_COLORRANDOM:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		col[2] = cs.nColor[2];
		col[3] = cs.nColor[3];
		col[4] = cs.nColor[4];
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_TERRAIN,ix-destx,iy-desty,w,h,nType);
				if (pix) {
					xWORD nRoll = xDice(1,4,0);
					if (col[nRoll]>=10) xSetPixelBM(bm,ix,iy,col[nRoll]);
				} else {
					if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
				}
			}
		}
		break;


	case CS_COLORRANDOMRAISED:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		col[2] = cs.nColor[2];
		col[3] = cs.nColor[3];
		col[4] = cs.nColor[4];
		col[5] = cs.nColor[5];
		col[6] = cs.nColor[6];
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_TERRAIN,ix-destx,iy-desty,w,h,nType);
				if (pix) {
					pix = getRaisedPixel(ix-destx,iy-desty,w,h,nType);
					if (pix == NORM) {
						xWORD nRoll = xDice(1,4,0);
						if (col[nRoll]>=10) xSetPixelBM(bm,ix,iy,col[nRoll]);
					} else if (pix == HIGH) {
						if (col[5]>=10) xSetPixelBM(bm,ix,iy,col[5]);
					} else if (pix == LOW) {
						if (col[6]>=10) xSetPixelBM(bm,ix,iy,col[6]);
					} else {
						if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
					}
				} else {
					if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
				}
			}
		}
		break;


	case CS_COLORPATTERNRAISED:
		col[0] = cs.nColor[0];
		col[1] = cs.nColor[1];
		col[2] = cs.nColor[2];
		col[3] = cs.nColor[3];
		col[4] = cs.nColor[4];
		col[5] = cs.nColor[5];
		pat    = cs.bPattern;
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_TERRAIN,ix-destx,iy-desty,w,h,nType);
				if (pix) {
					pix = getRaisedPixel(ix-destx,iy-desty,w,h,nType);
					if (pix == NORM) {
						sx = ix%8;
						sy = iy%8;
						if (col[pat[sy*8+sx]]>=10) xSetPixelBM(bm,ix,iy,col[pat[sy*8+sx]]);
					} else if (pix == HIGH) {
						if (col[4]>=10) xSetPixelBM(bm,ix,iy,col[4]);
					} else if (pix == LOW) {
						if (col[5]>=10) xSetPixelBM(bm,ix,iy,col[5]);
					} else {
						if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
					}
				} else {
					if (col[0]>=10) xSetPixelBM(bm,ix,iy,col[0]);
				}
			}
		}
		break;


	}

	// Then map the overlays
	xWORD cit;
	if (pmap->fForest) return;

	switch (pmap->bOvrType) {

	case OVR_NONE:
	case OVR_CITY:
	case OVR_SITE:
		cit = getCityAt(mapx,mapy);
		if (cit >= 0) {

			xWORD tile;
			if (g.City[cit].nX == mapx && g.City[cit].nY == mapy) {
				tile = 0; 
			} else if (g.City[cit].nX+1 == mapx && g.City[cit].nY == mapy) {
				tile = 1;
			} else if (g.City[cit].nX == mapx && g.City[cit].nY+1 == mapy) {
				tile = 2;
			} else if (g.City[cit].nX+1 == mapx && g.City[cit].nY+1 == mapy) {
				tile = 3;
			}

			switch (tile) {
			case 0: // TL
				xSetPixelBM(bm,destx+w-1,desty+h-1,gTerrCol.nCityColor);
				if (w > 1) xSetPixelBM(bm,destx+w-2,desty+h-1,gTerrCol.nCityColor);
				if (h > 1) xSetPixelBM(bm,destx+w-1,desty+h-2,gTerrCol.nCityColor);
				break;
			case 1: // TR
				xSetPixelBM(bm,destx,desty+h-1,gTerrCol.nCityColor);
				if (w > 1) xSetPixelBM(bm,destx+1,desty+h-1,gTerrCol.nCityColor);
				if (h > 1) xSetPixelBM(bm,destx,desty+h-2,gTerrCol.nCityColor);
				break;
			case 2: // BL
				xSetPixelBM(bm,destx+w-1,desty,gTerrCol.nCityColor);
				if (w > 1) xSetPixelBM(bm,destx+w-2,desty,gTerrCol.nCityColor);
				if (h > 1) xSetPixelBM(bm,destx+w-1,desty+1,gTerrCol.nCityColor);
				break;
			case 3: // BR
				xSetPixelBM(bm,destx,desty,gTerrCol.nCityColor);
				if (w > 1) xSetPixelBM(bm,destx+1,desty,gTerrCol.nCityColor);
				if (h > 1) xSetPixelBM(bm,destx,desty+1,gTerrCol.nCityColor);
				break;
			}
			
			/*
			for (ix=destx;ix<destx+w;ix++) {
				for (iy=desty;iy<desty+h;iy++) {
					pix = getFeaturePixel(GFP_CITY,ix-destx,iy-desty,w,h,tile);
					if (pix) {
						xSetPixelBM(bm,ix,iy,gTerrCol.nCityColor);
					}
				}
			}
			*/


		} else if (getRuinAt(mapx,mapy) >= 0) {

			/*
			for (ix=destx;ix<destx+w;ix++) {
				for (iy=desty;iy<desty+h;iy++) {
					pix = getFeaturePixel(GFP_RUIN,ix-destx,iy-desty,w,h,0);
					if (pix) {
						xSetPixelBM(bm,ix,iy,gTerrCol.nRuinColor);
					}
				}
			}
			*/

		} else if (getSiteAt(mapx,mapy) >= 0) {

			/*
			for (ix=destx;ix<destx+w;ix++) {
				for (iy=desty;iy<desty+h;iy++) {
					pix = getFeaturePixel(GFP_SITE,ix-destx,iy-desty,w,h,0);
					if (pix) {
						xSetPixelBM(bm,ix,iy,gTerrCol.nSiteColor);
					}
				}
			}
			*/

		}
		break;

	case OVR_ROAD:
		for (ix=destx;ix<destx+w;ix++) {
			for (iy=desty;iy<desty+h;iy++) {
				pix = getFeaturePixel(GFP_ROAD,ix-destx,iy-desty,w,h,pmap->ovr.road.bType);
				if (pix) {
					xSetPixelBM(bm,ix,iy,gTerrCol.nRoadColor);
				}
			}
		}
		break;
	}


}

/////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////

//#define NOM_MAX 2
//#define NOM_MIN 1
//#define DENOM   3

#define NOM_MAX 2
#define NOM_MIN 2
#define DENOM   4

xWORD getRaisedPixel(xWORD x, xWORD y, xWORD w, xWORD h, xWORD tile)
{
	xWORD ret=NORM;

	if (!getFeaturePixel(GFP_TERRAIN,x,y,w,h,tile)) return 0;

	switch (tile) {

	case 0:
	case 3:	   // TOP LEFT
		if (y <= (NOM_MAX*h)/DENOM || x <= (NOM_MAX*w)/DENOM)
			ret = HIGH;
		break;

	case 1:
	case 4:	   // TOP
		if (y <= (NOM_MAX*h)/DENOM)
			ret = HIGH;
		break;

	case 2:
	case 5:	   // TOP  RIGHT
		if (y <= (NOM_MAX*h)/DENOM && y < h-x)
			ret = HIGH;
		else if (y <= (NOM_MAX*h)/DENOM)
			ret = LOW;
		else if (x >= (NOM_MIN*w)/DENOM)
			ret = LOW;
		break;

	case 8:
	case 11:   // LEFT
		if (x <= (NOM_MAX*w)/DENOM)
			ret = HIGH;
		break;

	case 10:
	case 13:   // RIGHT
		if (x >= (NOM_MIN*w)/DENOM)
			ret = LOW;
		break;

	case 16:
	case 19:   // BOTTOM LEFT
		if (x <= (NOM_MAX*w)/DENOM && y < h-x)
			ret = HIGH;
		else if (x <= (NOM_MAX*w)/DENOM)
			ret = LOW;
		else if (y >= (NOM_MIN*h)/DENOM)
			ret = LOW;
		break;

	case 17:
	case 20:   // BOTTOM
		if (y >= (NOM_MIN*h)/DENOM)
			ret = LOW;
		break;

	case 18:
	case 21:   // BOTTOM RIGHT
		if (x >= (NOM_MIN*w)/DENOM || y >= (NOM_MIN*h)/DENOM)
			ret = LOW;
		break;

	case 6:
	case 22:  // INSIDE TOP LEFT
		if (y >= (NOM_MIN*h)/DENOM && x >= (NOM_MIN*w)/DENOM) {
				ret = LOW;
		}
		break;

	case 7:
	case 23:  // INSIDE TOP RIGHT
		if (y >= (NOM_MIN*h)/DENOM && x <= (NOM_MAX*w)/DENOM) {
			if (y < h-x)
				ret = LOW;
			else
				ret = HIGH;
		}
		break;

	case 14:
	case 30:  // INSIDE BOTTOM LEFT
		if (y <= (NOM_MAX*h)/DENOM && x >= (NOM_MIN*w)/DENOM) {
			if (y < h-x)
				ret = LOW;
			else
				ret = HIGH;
		}
		break;

	case 15:
	case 31:  // INSIDE BOTTOM RIGHT
		if (y <= (NOM_MAX*h)/DENOM && x <= (NOM_MAX*w)/DENOM) {
			ret = HIGH;
		}
		break;

	default:   // CENTRAL
		ret = NORM;
		break;


	}

	return ret;
}


/////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////

static xWORD l_tl[7][7] = {
	{0,0,0,0,0,1,1},
	{0,0,0,1,1,1,1},
	{0,0,1,1,1,1,1},
	{0,1,1,1,1,1,1},
	{0,1,1,1,1,1,1},
	{1,1,1,1,1,1,1},
	{1,1,1,1,1,1,1}
};

static xWORD l_tr[7][7] = {
	{1,1,0,0,0,0,0},
	{1,1,1,1,0,0,0},
	{1,1,1,1,1,0,0},
	{1,1,1,1,1,1,0},
	{1,1,1,1,1,1,0},
	{1,1,1,1,1,1,1},
	{1,1,1,1,1,1,1}
};

static xWORD l_bl[7][7] = {
	{1,1,1,1,1,1,1},
	{1,1,1,1,1,1,1},
	{0,1,1,1,1,1,1},
	{0,1,1,1,1,1,1},
	{0,0,1,1,1,1,1},
	{0,0,0,1,1,1,1},
	{0,0,0,0,0,1,1}
};

static xWORD l_br[7][7] = {
	{1,1,1,1,1,1,1},
	{1,1,1,1,1,1,1},
	{1,1,1,1,1,1,0},
	{1,1,1,1,1,1,0},
	{1,1,1,1,1,0,0},
	{1,1,1,1,0,0,0},
	{1,1,0,0,0,0,0}
};

static xWORD l_priority[] = {1,4,6,3,7,5,2};

xWORD getFeaturePixel(xWORD type, xWORD x, xWORD y, xWORD w, xWORD h, xWORD tile)
{
	xWORD realtype=-1;

	if (w==1 && h==1) return 1;

	switch (type) {
	case GFP_TERRAIN:
		if (tile==0 || tile==3)  realtype = 0;
		if (tile==2 || tile==5)  realtype = 1;
		if (tile==16|| tile==19) realtype = 2;
		if (tile==18|| tile==21) realtype = 3;
		break;
	case GFP_ROAD:
		if (tile==8 || tile==10 || tile==12)  realtype = 0;
		if (tile==9 || tile==11 || tile==13)  realtype = 1;
		if (tile==16|| tile==18 || tile==20)  realtype = 2;
		if (tile==17|| tile==19 || tile==21)  realtype = 3;
		break;
	case GFP_CITY:
		if (tile==1)  realtype = 0;
		if (tile==2)  realtype = 1;
		if (tile==3)  realtype = 2;
		if (tile==4)  realtype = 3;
		break;
	case GFP_RUIN:
	case GFP_SITE:
		return 1;
	}


	xWORD row=3,col=3;
	xWORD i,cnt;

	for (cnt=0,i=0;i<7;i++) {
		if (l_priority[i] <= w) {
			if (cnt == x) {
				break;
			}
			cnt++;
		}
	}
	col = min(i,6);

	for (cnt=0,i=0;i<7;i++) {
		if (l_priority[i] <= h) {
			if (cnt == y) {
				break;
			}
			cnt++;
		}
	}
	row = min(i,6);


	switch(realtype) {
	case -1:
		break;

	case 0:
		return l_tl[row][col];
	case 1:
		return l_tr[row][col];
	case 2:
		return l_bl[row][col];
	case 3:
		return l_br[row][col];
	}


	return 1;
}

///////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////

static void setupFractal(void)
{
	short x,y;
	char rnd[255];
	short i;
	short typ,rndind=0,val,smooth,chance,isRoad;


	// Random Numbers
	for (i=0;i<255;i++)
		rnd[i] = (char) xDice(1,5,-1);
	rndind=0;


	// Default values
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			FRACXY(x,y) = kl_DEFAULT_HEIGHT;
		}
	}

	// Put values on squares (+1d5-1)
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {

			MAP *pmap = PMAPXY(x,y);

			typ = pmap->bTerr;
			isRoad = (pmap->bOvrType == OVR_ROAD);


			if (gTerrCol.terrColor[typ].bType == CS_COLORFRACTAL) {
				if (gTerrCol.terrColor[typ].nPeak)
					FRACXY(x,y) = gTerrCol.terrColor[typ].nElevation + 4*rnd[rndind];
				else
					FRACXY(x,y) = gTerrCol.terrColor[typ].nElevation + rnd[rndind];
				if (++rndind >= 255) rndind = 0;

			}

			if (isRoad) {
				FRACXY(x,y) = (2*FRACXY(x,y))/3;
			}
		}
	}

	// Run smoothing (every second square)
	for (y=0;y<gMapHdr.nHeight;y+=2) {
		for (x=0;x<gMapHdr.nWidth;x+=2) {

			MAP *pmap = PMAPXY(x,y);

			typ = pmap->bTerr;

			if (gTerrCol.terrColor[typ].bType == CS_COLORFRACTAL) {

				// Get values around square
				val = averageNeighboringFractalSamples(x,y,AROUND);
				smooth = (FRACXY(x,y) + val)/2;
				FRACXY(x,y) = (char) smooth;

			}
		}
	}

	// Add Peaks
	for (y=0;y<MAP_Y_MAX;y++) {
		for (x=0;x<MAP_X_MAX;x++) {

			MAP *pmap = PMAPXY(x,y);

			typ = pmap->bTerr;
			isRoad = (pmap->bOvrType == OVR_ROAD);

			if (gTerrCol.terrColor[typ].bType == CS_COLORFRACTAL &&
			    gTerrCol.terrColor[typ].nPeak &&
			    FRACXY(x,y) >= gTerrCol.terrColor[typ].nElevation) {

				chance = rnd[rndind];
				if (++rndind >= 255) rndind = 0;
				if (chance < gTerrCol.terrColor[typ].nPeak) {
					FRACXY(x,y) = (3*FRACXY(x,y))/2;
				}

				if (isRoad) {
					FRACXY(x,y) = FRACXY(x,y)/2;
				}
			}
		}
	}


	// Special smoothing for peaks
	for (i=0;i<2;i++)
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {

			MAP *pmap = PMAPXY(x,y);

			typ = pmap->bTerr;

			if (gTerrCol.terrColor[typ].bType == CS_COLORFRACTAL &&
			    gTerrCol.terrColor[typ].nPeak) {

				// Get values around square
				val = averageNeighboringFractalSamples(x,y,AROUND);
				smooth = (FRACXY(x,y) + val)/2;
				FRACXY(x,y) = (char) smooth;

			}
		}
	}

	return;
}

static short averageNeighboringFractalSamples(short p_x, short p_y, short p_type)
{
	short x,y,i,num=0,val = 0;
	static short arndx[] = {0,1,1,1,0,-1,-1,-1};
	static short arndy[] = {-1,-1,0,1,1,1,0,-1};
	short use[8],usenum;

	switch (p_type) {

		case AROUND:
			usenum = 8;
			for (i=0;i<8;i++)
				use[i] = i;
			break;

		case TL:
			usenum = 3;
			use[0] = 6;
			use[1] = 7;
			use[2] = 0;
			break;

		case BL:
			usenum = 3;
			//use[0] = 5;
			//use[1] = 6;
			//use[2] = 7;
			use[0] = 4;
			use[1] = 5;
			use[2] = 6;
			break;

		case TR:
			usenum = 3;
			//use[0] = 7;
			//use[1] = 0;
			//use[2] = 1;
			use[0] = 2;
			use[1] = 0;
			use[2] = 1;
			break;

		case BR:
			usenum = 3;
			use[0] = 2;
			use[1] = 3;
			use[2] = 4;
			break;
	}


	for (i=0;i<usenum;i++) {
		x = p_x + arndx[use[i]];
		y = p_y + arndy[use[i]];
		if (x >= 0 && y >= 0 && x < gMapHdr.nWidth && y < gMapHdr.nHeight) {
			val += FRACXY(x,y);
			num++;
		}
	}

	if (p_x >= 0 && p_y >= 0 && p_x < gMapHdr.nWidth && p_y < gMapHdr.nHeight) {
		val += FRACXY(p_x,p_y); // SCF - try this
		num++;
	} else if (num == 0) {
		val = 0;
	}


	return ((num==0) ? (val) : (val/num));
}

#if 0

#define VERYVERYDARK -7
#define VERYDARK     -4
#define DARK         -1
#define FLAT          1
#define LIGHT         3
#define VERYLIGHT     6


#else

#define VERYVERYDARK -6
#define VERYDARK     -3
#define DARK         -1
#define FLAT          0
#define LIGHT         2
#define VERYLIGHT     5

#endif

static short getFractalIndex(short p_x, short p_y, short p_ind)
{
	short /*val,*/start,end,diff,ret=3;

	/*
	val = getValue(p_x,p_y,p_ind);

	switch (p_ind) {
		case TL:
		case TR:
			start = val;
			end   = getValue(p_x,p_y,AROUND);
			break;
		case BL:
		case BR:
			start = getValue(p_x,p_y,AROUND);
			end   = val;
			break;
	}
	*/

	switch (p_ind) {
		case TL:
			start = averageNeighboringFractalSamples(p_x-1,p_y-1,AROUND);
			end   = averageNeighboringFractalSamples(p_x,p_y,AROUND);
			break;
		case TR:
			start = averageNeighboringFractalSamples(p_x,p_y-1,AROUND);
			end   = averageNeighboringFractalSamples(p_x+1,p_y,AROUND);
			break;
		case BL:
			start = averageNeighboringFractalSamples(p_x-1,p_y,AROUND);
			end   = averageNeighboringFractalSamples(p_x,p_y+1,AROUND);
			break;
		case BR:
			start = averageNeighboringFractalSamples(p_x,p_y,AROUND);
			end   = averageNeighboringFractalSamples(p_x+1,p_y+1,AROUND);
			break;
	}

	diff = end-start;

	if (diff <= VERYVERYDARK)
		ret = 0;
	else if (diff <= VERYDARK)
		ret = 1;
	else if (diff <= DARK)
		ret = 2;
	else if (diff <= FLAT)
		ret = 3;
	else if (diff <= LIGHT)
		ret = 4;
	else if (diff <= VERYLIGHT)
		ret = 5;
	else
		ret = 6;

	return ret;

}

