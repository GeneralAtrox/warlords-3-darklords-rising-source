// strdisp.cpp	 

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/resources/sage_resource_ids.h"
#include "game/rules/game_state_access.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/armies/army_position_dialog.h"
#include "game/ui/game_frame.h"
#include "game/ui/armies/view_spell_dialog.h"
#include "game/rules/game_history.h"
#include "game/rules/turn_processing.h"
#include "game/ui/setup/choose_capitals_dialog.h"

#define STRATWIDTH nDisplayWidth
#define STRATHEIGHT nDisplayHeight
#define STRATX 0
#define STRATY 0

cStratDisplay gStratDisplay;
cBigStratDisplay gBigStratDisplay;

xBOOL gfHistory=FALSE;
char  *gpHistoryMem=NULL;

#define k_NARROW 100

cStratDisplay::cStratDisplay(void)
{
	fInitialized = FALSE;
	fBlank = FALSE;
	fDirty = TRUE;
	nMode = STRATMODE_PLAIN;
	nModeData = -1;
	nAdd8X = 0;
	nAdd8Y = 0;

	m_pfnExtraDraw = NULL;

	nStackDepth = -1;
}

cStratDisplay::~cStratDisplay(void)
{
}

BOOL cStratDisplay::Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH, cMapDisplay *p_pmd/*=NULL*/, void (*p_pfnExtraDraw)(xID p_idBmap, xWORD p_nOffX, xWORD p_nOffY, xWORD p_nSX, xWORD p_nSY, xWORD p_nW, xWORD p_nH)/*=NULL*/ )
{
	xWORD nWidth,nHeight;

	if (fInitialized) {
		xUnloadPic(BM_STRAT);
		xUnloadPic(BM_SAVESTRAT);
		fInitialized = FALSE;
	}

	m_pfnExtraDraw = p_pfnExtraDraw;

	pmd = (p_pmd) ? p_pmd : &gMapDisplay;

	nMode = STRATMODE_PLAIN;
	nModeData = -1;
	nAdd8X = 0;
	nAdd8Y = 0;

	nStackDepth = -1;
	nDisplayX      = p_nX;
	nDisplayY      = p_nY;
	nDisplayWidth  = p_nW;
	nDisplayHeight = p_nH;

	xcBmap *pbm=GETBM(BM_STRAT);
	if (pbm) {
	
		pbm->xUnload();
		if (nDisplayWidth == k_NARROW)
				pbm->xSetFile("STRAT_S",kPathScenario);
			else
				pbm->xSetFile("STRAT_L",kPathScenario);
		if (pbm->xLoad()) return FALSE;
	}

	pbm=GETBM(BM_SAVESTRAT);
	if (pbm) {
		pbm->xUnload();
		if (nDisplayWidth == k_NARROW)
				pbm->xSetFile("STRAT_S",kPathScenario);
			else
				pbm->xSetFile("STRAT_L",kPathScenario);
		if (pbm->xLoad()) return FALSE;
	}

	pmd->Size(&nWidth,&nHeight);
	nSquareWidth = (nWidth*STRATWIDTH)/gMapHdr.nWidth;
	nSquareHeight = (nHeight*STRATHEIGHT)/gMapHdr.nHeight;

	// Fix additions
	if (gMapHdr.nWidth < 25)
		nAdd8X = nAdd8Y = 2;
	else if (gMapHdr.nWidth < 32)
		nAdd8X = nAdd8Y = 1;
	else if (gMapHdr.nWidth < 38)
		nAdd8X = nAdd8Y = 1;
	else if (gMapHdr.nWidth < 44)
		nAdd8X = nAdd8Y = 0;
	else if (gMapHdr.nWidth < 50)
		nAdd8X = nAdd8Y = 0;
	else if (gMapHdr.nWidth < 70)
		nAdd8X = nAdd8Y = -1;
	else if (gMapHdr.nWidth < 160)
		nAdd8X = nAdd8Y = -1;
	else 
		nAdd8X = nAdd8Y = -2;

	fDirty = TRUE;
	fInitialized = TRUE;

	return TRUE;
}

xBOOL cStratDisplay::Initialized(void)
{
	return fInitialized;
}

void  cStratDisplay::Save(xcFile *f)
{
		f->xWrite(&nDisplayX,sizeof(nDisplayX));
		f->xWrite(&nDisplayY,sizeof(nDisplayY));
		f->xWrite(&nDisplayWidth,sizeof(nDisplayWidth));
		f->xWrite(&nDisplayHeight,sizeof(nDisplayHeight));
		f->xWrite(&nSquareX,sizeof(nSquareX));
		f->xWrite(&nSquareY,sizeof(nSquareY));
		f->xWrite(&nSquareWidth,sizeof(nSquareWidth));
		f->xWrite(&nSquareHeight,sizeof(nSquareHeight));
}

void  cStratDisplay::Load(xcFile *f)
{
		f->xRead(&nDisplayX,sizeof(nDisplayX));
		f->xRead(&nDisplayY,sizeof(nDisplayY));
		f->xRead(&nDisplayWidth,sizeof(nDisplayWidth));
		f->xRead(&nDisplayHeight,sizeof(nDisplayHeight));
		f->xRead(&nSquareX,sizeof(nSquareX));
		f->xRead(&nSquareY,sizeof(nSquareY));
		f->xRead(&nSquareWidth,sizeof(nSquareWidth));
		f->xRead(&nSquareHeight,sizeof(nSquareHeight));


		switch (gResolutionX) {
		case 640:
			Init(534,4,100,125,NULL,drawStratFrame);
			break;
		case 800:
			Init(588,20,200,250,NULL,drawStratFrame);
			break;
		case 1024:
			Init(820,20,200,250,NULL,drawStratFrame);
			break;
		}

		xWORD l,t,w,h,x,y;
		if (pmd) {
			pmd->GetMapViewportBounds(&l,&t,&w,&h);

			x = (l*STRATWIDTH)/gMapHdr.nWidth;
			y = (t*STRATHEIGHT)/gMapHdr.nHeight;

			nSquareX = x;
			nSquareY = y;
		}

		xUnloadPic(BM_STRAT);
		xUnloadPic(BM_SAVESTRAT);
		xLoadPic(BM_STRAT);
		xLoadPic(BM_SAVESTRAT);
}



void cStratDisplay::Redraw(xBOOL p_fDrawSquare/*=TRUE*/, xWORD p_nX/*=-1*/, xWORD p_nY/*=-1*/) 
{
	xWORD l,t,w,h,x,y;

	if (!fInitialized) return;

	if (fBlank) {
		fBlank = FALSE;
		xFillRectBM(BM_STRAT,0,0, nDisplayWidth,nDisplayHeight, kBlack);
		if (m_pfnExtraDraw) {
			m_pfnExtraDraw(BM_STRAT,0,0,-1,-1,-1,-1);
		}
		// Draw the Map
		if (p_nX < 0 || p_nY < 0)
			xBlitScr(BM_STRAT,0,0,nDisplayWidth,nDisplayHeight, nDisplayX,nDisplayY);
		else
			xBlitScr(BM_STRAT,0,0,nDisplayWidth,nDisplayHeight, p_nX,p_nY);
		fDirty = TRUE;
		return;
	}

	pmd->GetMapViewportBounds(&l,&t,&w,&h);

	x = (l*STRATWIDTH)/gMapHdr.nWidth;
	y = (t*STRATHEIGHT)/gMapHdr.nHeight;

	if (x == nSquareX && y == nSquareY && !fDirty) return;
	nSquareX = x;
	nSquareY = y;

	// Draw the Map
	if (p_nX < 0 || p_nY < 0)
		xBlitScr(BM_STRAT,0,0,nDisplayWidth,nDisplayHeight, nDisplayX,nDisplayY);
	else
		xBlitScr(BM_STRAT,0,0,nDisplayWidth,nDisplayHeight, p_nX,p_nY);

	// Draw Square
	if (p_fDrawSquare)
		xDrawRect(nDisplayX+nSquareX,nDisplayY+nSquareY, nSquareWidth, nSquareHeight, kWhite);

	fDirty = FALSE;
}

void cStratDisplay::LocalOverviewPixelsToMapCoordinates(xWORD p_nX, xWORD p_nY, 
							  xWORD *p_pnNewX, xWORD *p_pnNewY,
							  xWORD *p_pnExtraX, xWORD *p_pnExtraY)
{
	OverviewScreenPixelsToMapCoordinates(nDisplayX+p_nX,nDisplayY+p_nY,p_pnNewX,p_pnNewY,p_pnExtraX,p_pnExtraY);
}

void cStratDisplay::OverviewScreenPixelsToMapCoordinates(xWORD p_nX, xWORD p_nY, 
							  xWORD *p_pnNewX, xWORD *p_pnNewY,
							  xWORD *p_pnExtraX, xWORD *p_pnExtraY)
{
	xWORD nExtraX,nExtraY, exx,exy;

	
	p_nX -= nDisplayX;
	p_nY -= nDisplayY;

	*p_pnNewX = (p_nX * gMapHdr.nWidth) / STRATWIDTH;
	*p_pnNewY = (p_nY * gMapHdr.nHeight) / STRATHEIGHT;
	exx = (((p_nX * gMapHdr.nWidth) % STRATWIDTH) * BIT_WIDTH) / STRATWIDTH;
	exy = (((p_nY * gMapHdr.nHeight) % STRATHEIGHT) * BIT_HEIGHT) / STRATHEIGHT;

	nExtraX = exx;		// TBD
	nExtraY = exy;		// TBD
	while (nExtraX >= BIT_WIDTH) {
		*p_pnNewX += 1;
		nExtraX -= BIT_WIDTH;
	}
	while (nExtraY >= BIT_HEIGHT) {
		*p_pnNewY += 1;
		nExtraY -= BIT_HEIGHT;
	}

	if (p_pnExtraX) *p_pnExtraX = nExtraX;
	if (p_pnExtraY) *p_pnExtraY = nExtraY;

}

void cStratDisplay::MapCellToOverviewPixels(xWORD p_nSX, xWORD p_nSY, xWORD *p_pnDX, xWORD *p_pnDY)
{
	*p_pnDX = (p_nSX*STRATWIDTH)/gMapHdr.nWidth;
	*p_pnDY = (p_nSY*STRATHEIGHT)/gMapHdr.nHeight;
}

void cStratDisplay::SetMode(xWORD p_nMode, xWORD p_nData)
{
	if (p_nMode == nMode && p_nData == nModeData && !fDirty) return;
	ForceMode(p_nMode,p_nData);
	return;
}

void cStratDisplay::ForceMode(xWORD p_nMode, xWORD p_nData)
{
	// Get the basic map data
	xBlit(BM_SAVESTRAT, 0,0, nDisplayWidth,nDisplayHeight, BM_STRAT, 0,0);

	nMode = p_nMode;
	nModeData = p_nData;

	// Now draw it
	DrawMode(BM_STRAT);


	if (g.Options.fHiddenMap && nMode != STRATMODE_CHOOSECAPS) {
		xBlit(BM_STRAT,0,0,nDisplayWidth,nDisplayHeight,BM_HIDDENSAVE,0,0);

		DrawSeenMask();
	}

	if (m_pfnExtraDraw) {
		m_pfnExtraDraw(BM_STRAT,0,0, -1,-1,-1,-1);
	}

	fDirty = TRUE;

	return;
}

void cStratDisplay::DrawMode(xID p_idBmap)
{
	xWORD nTemp;

	switch (nMode) {

		case STRATMODE_PLAIN:
			break;

		case STRATMODE_ARMYPOS:
			drawCityOwners(p_idBmap);
			drawArmyPos(p_idBmap);
			break;

		case STRATMODE_STRAT:
			drawStrategicOverview(p_idBmap);
			break;

		case STRATMODE_VECTORTO:
			drawVectorTo(p_idBmap,nModeData);
			break;

		case STRATMODE_CHOOSECAPS:
			drawChooseCaps(p_idBmap);
			//drawCityOwners(p_idBmap);
			break;

		case STRATMODE_CITYOWNERS:
			drawCityOwners(p_idBmap);
			if (nModeData >= 0 && nModeData < g.nMaxCities)
				drawCityBox(p_idBmap,nModeData);
			break;

		case STRATMODE_PRODUCTION:
		case STRATMODE_VECTORING:
			drawProduction(p_idBmap,(nMode==STRATMODE_VECTORING),nModeData);
			break;

		case STRATMODE_WINNINGREPORT:
		case STRATMODE_CITYREPORT:
		case STRATMODE_GOLDREPORT:
			if (gfHistory && gpHistoryMem) {
				drawCityOwnersTurn(p_idBmap);
			} else {
				drawCityOwners(p_idBmap);
			}
			break;

		case STRATMODE_EVENTS:
			if (gfHistory && gpHistoryMem) {
				drawCityOwnersTurn(p_idBmap);
			} else {
				drawCityOwners(p_idBmap);
			}
			break;

		case STRATMODE_DEEDS:
			if (gfHistory && gpHistoryMem) {
				drawDeeds(p_idBmap);
			} else {
				drawCityOwners(p_idBmap);
			}
			break;

		case STRATMODE_ARMIES:
			drawCityOwners(p_idBmap);
			drawArmies(p_idBmap);
			break;

		case STRATMODE_FRPT:
			drawCityOwners(p_idBmap);
			drawFightReportMap(p_idBmap);
			break;

		case STRATMODE_RUINS:
			drawRuins(p_idBmap);
			break;

		case STRATMODE_SITES:
			//drawCityOwners(p_idBmap);
			drawSites(p_idBmap);
			break;

		case STRATMODE_VIEWSPELLS:
			drawCityOwners(p_idBmap);
			drawSpellData(p_idBmap);
			break;

		case STRATMODE_MANA:
			drawCityOwners(p_idBmap);
			drawSpellData(p_idBmap);
			drawMana(p_idBmap);
			break;

		case STRATMODE_EXPRUIN:
			if (nModeData >= 0) {
				drawExplorationRuinIcon(p_idBmap,g.Ruin[nModeData].nX,g.Ruin[nModeData].nY);
			}
			break;

		case STRATMODE_NEWHERO:
		case STRATMODE_NEWMERC:
			drawCityOwners(p_idBmap);
			if (nModeData >= 0) {
				drawHeroIcon(p_idBmap,g.City[nModeData].nX,g.City[nModeData].nY);
			}
			break;

		case STRATMODE_ONEHERO:
			drawCityOwners(p_idBmap);
			if (nModeData >= 0) {
				if (g.Army[nModeData].nX >= 0) {
					drawHeroIcon(p_idBmap,g.Army[nModeData].nX,g.Army[nModeData].nY,TRUE);
				} else {
					nTemp = g.Army[nModeData].bOrderTo;
					if (INRANGE(nTemp,0,g.nMaxCities-1))
						drawHeroIcon(p_idBmap,g.City[nTemp].nX,g.City[nTemp].nY,FALSE,TRUE);
				}
			}
			break;

		case STRATMODE_QUEST:
			drawCityOwners(p_idBmap);
			drawQuest(p_idBmap);
			break;

		case STRATMODE_HEROES:
			drawCityOwners(p_idBmap);
			drawHeroes(p_idBmap);
			break;

	}

	return;
}


void  cStratDisplay::PopMode(void)
{
	if (nStackDepth < 0) return;

	nMode = nStackMode[nStackDepth];
	nModeData = nStackModeData[nStackDepth];
	nStackDepth -= 1;

	gStratDisplay.ForceMode(nMode,nModeData);

}

void  cStratDisplay::PushMode(void)
{
	if (nStackDepth >= MAX_MODESTACK-1) return;

	nStackDepth += 1;
	nStackMode[nStackDepth] = nMode;
	nStackModeData[nStackDepth] = nModeData;
}

xWORD cStratDisplay::GetMode(void)
{
	return nMode;
}

xWORD cStratDisplay::GetModeData(void)
{
	return nModeData;
}

#define XMINIT -1
#define XMCLEAR 0
#define XMBLANK 1

void cStratDisplay::DrawSeenMask(xID p_idBmap/*=0*/)
{
	xWORD nDivX,nRemainX,nDivY,nRemainY;
	xWORD x,y,w=0,h=0,ycnt,ycntmax,xcnt,xcntmax,destx,desty;
	MAP *pmap;

	if (!p_idBmap) p_idBmap = BM_STRAT;

	// We're going to use a Bresenham thingy (like an affine texture-mapping)
	// to put black over this oddly dimensioned area

	nDivX = nDisplayWidth / gMapHdr.nWidth;
	nDivY = nDisplayHeight/ gMapHdr.nHeight;
	nRemainX = nDisplayWidth - nDivX*gMapHdr.nWidth;
	nRemainY = nDisplayHeight - nDivY*gMapHdr.nHeight;

	ycnt=0;
	ycntmax	= gMapHdr.nHeight;
	desty = 0;

	xSetColor(kBlack);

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

#if 0
		for (x=0; x<gMapHdr.nWidth; x++,pmap++,destx+=w) {

			// Figure the width of this square
			w = nDivX;
			xcnt += nRemainX;
			if (xcnt >= xcntmax) {
				w += 1;
				xcnt -= xcntmax;
			}
			if (w <= 0) continue;

			// Ignore if we've seen it
			if (pmap->fViewSeen) continue;

			// Otherwise black it out
			if (w == 1 && h == 1)
				xSetPixelBM(p_idBmap,destx,desty);
			else
				xFillRectBM(p_idBmap,destx,desty,w,h);

		}
#else

		xWORD startx,totw;
		xWORD mode;
		mode = XMINIT;
		startx=0,totw=0;

		for (x=0; x<gMapHdr.nWidth; x++,pmap++,destx+=w) {
			// Figure the width of this square
			w = nDivX;
			xcnt += nRemainX;
			if (xcnt >= xcntmax) {
				w += 1;
				xcnt -= xcntmax;
			}
			if (w <= 0) continue;

			if (pmap->fViewSeen) {
				switch (mode) {
				case XMINIT:
					mode = XMCLEAR;
					break;
				case XMCLEAR:
					break;
				case XMBLANK:
					mode = XMCLEAR;
					//totw = destx - startx + 1;
					if (h == 1) {
						xLineBM(p_idBmap,startx,desty,startx+totw-1,desty);
					} else {
						xFillRectBM(p_idBmap,startx,desty,totw,h);
					}
					break;
				}
			} else {
				switch (mode) {
				case XMINIT:
					mode = XMBLANK;
					startx = destx;
					totw = w;
					break;
				case XMCLEAR:
					mode = XMBLANK;
					startx = destx;
					totw = w;
					break;
				case XMBLANK:
					totw += w;
					break;
				}
			}


		}

		// Check for leftovers
		if (mode == XMBLANK) {
			//totw = destx - startx + 1;
			if (h == 1) {
				xLineBM(p_idBmap,startx,desty,startx+totw-1,desty);
			} else {
				xFillRectBM(p_idBmap,startx,desty,totw,h);
			}
		}
#endif

	}
}



void cStratDisplay::AddSeenSquare(xWORD p_nX, xWORD p_nY, xWORD p_nRange/*=0*/)
{				   
	// If the range is 0 => just do the one square!
	xWORD nDivX,nRemainX,nDivY,nRemainY,absx,absy;
	xWORD x,y,w=0,h=0,ycnt,ycntmax,xcnt,xcntmax,destx,desty;
	MAP *pmap;
	xWORD xmin=1000,ymin=1000,xmax=-1,ymax=-1;

	// We're going to use a Bresenham thingy again like above
	// figure which pixels to copy

	nDivX = nDisplayWidth / gMapHdr.nWidth;
	nDivY = nDisplayHeight/ gMapHdr.nHeight;
	nRemainX = nDisplayWidth - nDivX*gMapHdr.nWidth;
	nRemainY = nDisplayHeight - nDivY*gMapHdr.nHeight;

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
		if (h <= 0) {
			if (p_nRange == 0 && p_nY == y && p_nX == 0) goto checkFrame;
			continue;
		}

		// Get the map
		pmap = PMAPXY(0,y);

		xcnt = 0;
		xcntmax = gMapHdr.nWidth;
		destx = 0;
		absy = abs(y-p_nY);

		// Test if we're too high
		if (y < p_nY && absy > p_nRange+1) continue;

		for (x=0; x<gMapHdr.nWidth; x++,pmap++,destx+=w) {
			w = nDivX;
			xcnt += nRemainX;
			if (xcnt >= xcntmax) {
				w += 1;
				xcnt -= xcntmax;
			}
 			if (w <= 0) {
				if (p_nRange == 0 && y == p_nY && x == p_nX) goto checkFrame;
 				continue;
			}

			absx = abs(x-p_nX);
			if (absx+absy > p_nRange+1) continue;

			if (p_nRange == 0 && y == p_nY && x == p_nX) {
				xBlit(BM_HIDDENSAVE,destx,desty,w,h,BM_STRAT,destx,desty);
				if (destx < xmin) xmin = destx;
				if (desty < ymin) ymin = desty;
				if (destx+w-1 > xmax) xmax = destx+w-1;
				if (desty+h-1 > ymax) ymax = desty+h-1;
				goto checkFrame;				
			} else if (p_nRange > 0 && absx+absy <= p_nRange+1) {
				xBlit(BM_HIDDENSAVE,destx,desty,w,h,BM_STRAT,destx,desty);
				if (destx < xmin) xmin = destx;
				if (desty < ymin) ymin = desty;
				if (destx+w-1 > xmax) xmax = destx+w-1;
				if (desty+h-1 > ymax) ymax = desty+h-1;
			}

		}

		// Test if we've gone too low
		if (y > p_nY && absy > p_nRange+1) goto checkFrame;
	}

checkFrame:
	if (xmax < 0 || ymax < 0) return;
	if (m_pfnExtraDraw) {
		m_pfnExtraDraw(BM_STRAT,0,0,xmin,ymin,xmax-xmin+1,ymax-ymin+1);
	}

}

void cStratDisplay::drawChooseCaps(xID p_idBmap)
{
	xWORD w,h,i,x,y,sx,sy;
	xID bmid;
	xWORD *caps = chosenCapitolsArray();

	xWORD x0,x1,x2,x3,y0,y1,y2,y3;

	if (g.Options.fHiddenMap) {

		// We can only see a grid
		x0 = 0; x1 = nDisplayWidth/3; x2 = (2*nDisplayWidth)/3; x3 = nDisplayWidth-1;
		y0 = 0; y1 = nDisplayHeight/3; y2 = (2*nDisplayHeight)/3; y3 = nDisplayHeight-1;
		xFillRectBM(p_idBmap, 0,0,nDisplayWidth,nDisplayHeight, kBlack);
		xLineBM(p_idBmap, x1,y0,x1,y3, kGray);
		xLineBM(p_idBmap, x2,y0,x2,y3, kGray);
		xLineBM(p_idBmap, x0,y1,x3,y1, kGray);
		xLineBM(p_idBmap, x0,y2,x3,y2, kGray);

		for (i=0;i<MAX_PLAYERS;i++) {
			if (caps[i] >= 0) {
				switch (caps[i]) {
				case 0:
					x = (x0+x1)/2;
					y = (y0+y1)/2;
					break;
				case 1:
					x = (x1+x2)/2;
					y = (y0+y1)/2;
					break;
				case 2:
					x = (x2+x3)/2;
					y = (y0+y1)/2;
					break;
				case 3:
					x = (x0+x1)/2;
					y = (y1+y2)/2;
					break;
				case 4:
					x = (x1+x2)/2;
					y = (y1+y2)/2;
					break;
				case 5:
					x = (x2+x3)/2;
					y = (y1+y2)/2;
					break;
				case 6:
					x = (x0+x1)/2;
					y = (y2+y3)/2;
					break;
				case 7:
					x = (x1+x2)/2;
					y = (y2+y3)/2;
					break;
				case 8:
					x = (x2+x3)/2;
					y = (y2+y3)/2;
					break;
				}
				w = 31;
				h = 36;
				x += -w/2;
				y += -h/2;
				sx = 1 + (i % 3) * 53;
				sy = 1 + (i / 3) * 37;
				bmid = BM_SHIELDS;
				if (x < 0) x = 0;
				if (y < 0) y = 0;
				if (x > STRATWIDTH - w) x = STRATWIDTH - w;
				if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
				xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
			}
		}

	} else {

		// We can see everything

		for (i=0;i<g.nMaxCities;i++) {
			MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
			x += nAdd8X;
			y += nAdd8Y;
			if (g.City[i].bLevel == 0) {
				w = 8;
				h = 8;
				sx = 150;
				sy = 32;
				bmid = BM_PICTS;
			} else if (g.City[i].bOwner >= MAX_PLAYERS) {
				w = 8;
				h = 8;
				sx = 33 + (g.City[i].bOwner % 3) * 53;
				sy = 27 + (g.City[i].bOwner / 3) * 37;
				bmid = BM_SHIELDS;
			} else {
				w = 11;
				h = 14;
				x += -2;
				y += -3;
				sx = 33 + (g.City[i].bOwner % 3) * 53;
				sy = 1 + (g.City[i].bOwner / 3) * 37;
				bmid = BM_SHIELDS;

			}
			if (x < 0) x = 0;
			if (y < 0) y = 0;
			if (x > STRATWIDTH - w) x = STRATWIDTH - w;
			if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
			xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
		}
	}
}


void cStratDisplay::drawCityOwners(xID p_idBmap)
{
	xWORD w,h,i,x,y,sx,sy;
	xID bmid;

	w = 8;
	h = 8;
	for (i=0;i<g.nMaxCities;i++) {
		MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
		x += nAdd8X;
		y += nAdd8Y;

#ifdef WARLORDS_3_DELUXE
		// Extra data for FORTRESS / KINGOFTHEHILL
		xWORD j;
		if (g.nVictoryConditions == VIC_KINGOFTHEHILL) {
			if (g.nKingCity == i) {
				xWORD w1,h1,x1,y1,sx1,sy1;
				x1 = x-3;
				y1 = y-4;
				w1 = 14;
				h1 = 15;
				sx1 = 456;
				sy1 = 16;
				if (x1 < 0) x1 = 0;
				if (y1 < 0) y1 = 0;
				if (x1 > STRATWIDTH - w) x1 = STRATWIDTH - w1;
				if (y1 > STRATHEIGHT - h) y1 = STRATHEIGHT - h1;
				xBlitTransparent(BM_PICTS,  sx1,sy1,w1,h1, p_idBmap, x1,y1);
			}
		} else if (g.nVictoryConditions == VIC_FORTRESS) {
			xBOOL fCapitol=FALSE;
			for (j=0;j<MAX_PLAYERS;j++) {
				if (g.Player[j].fUsed && g.Player[j].nCapitolCity == i) {
					fCapitol = TRUE;
					break;
				}
			}
			if (fCapitol) {
				xWORD w1,h1,x1,y1,sx1,sy1;
				x1 = x-3;
				y1 = y-4;
				w1 = 14;
				h1 = 15;
				sx1 = 456;
				sy1 = 16;
				if (x1 < 0) x1 = 0;
				if (y1 < 0) y1 = 0;
				if (x1 > STRATWIDTH - w) x1 = STRATWIDTH - w1;
				if (y1 > STRATHEIGHT - h) y1 = STRATHEIGHT - h1;
				xBlitTransparent(BM_PICTS,  sx1,sy1,w1,h1, p_idBmap, x1,y1);
			}

		}
#endif

		if (x < 0) x = 0;
		if (y < 0) y = 0;
		if (x > STRATWIDTH - w) x = STRATWIDTH - w;
		if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
		if (g.City[i].bLevel == 0) {
			sx = 150;
			sy = 32;
			bmid = BM_PICTS;
		} else {
			sx = 33 + (g.City[i].bOwner % 3) * 53;
			sy = 27 + (g.City[i].bOwner / 3) * 37;
			bmid = BM_SHIELDS;
		}
		xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
	}
}

void cStratDisplay::drawStrategicOverview(xID p_idBmap)
{
	xWORD w,h,i,x,y,sx,sy;
	xID bmid;
	MAP *pmap;

	// Cities
	w = 8;
	h = 8;
	for (i=0;i<g.nMaxCities;i++) {

		if (g.City[i].bOwner == g.nViewingPlayer) {
			if (!gPreferences.fStratMyCities) continue;
		} else {
			if (!gPreferences.fStratEnemyCities) continue;
		}

		MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
		x += nAdd8X;
		y += nAdd8Y;

#ifdef WARLORDS_3_DELUXE
		xWORD j;
		// Extra data for FORTRESS / KINGOFTHEHILL
		if (g.nVictoryConditions == VIC_KINGOFTHEHILL) {
			if (g.nKingCity == i) {
				xWORD w1,h1,x1,y1,sx1,sy1;
				x1 = x-3;
				y1 = y-4;
				w1 = 14;
				h1 = 15;
				sx1 = 456;
				sy1 = 16;
				if (x1 < 0) x1 = 0;
				if (y1 < 0) y1 = 0;
				if (x1 > STRATWIDTH - w) x1 = STRATWIDTH - w1;
				if (y1 > STRATHEIGHT - h) y1 = STRATHEIGHT - h1;
				xBlitTransparent(BM_PICTS,  sx1,sy1,w1,h1, p_idBmap, x1,y1);
			}
		} else if (g.nVictoryConditions == VIC_FORTRESS) {
			xBOOL fCapitol=FALSE;
			for (j=0;j<MAX_PLAYERS;j++) {
				if (g.Player[j].fUsed && g.Player[j].nCapitolCity == i) {
					fCapitol = TRUE;
					break;
				}
			}
			if (fCapitol) {
				xWORD w1,h1,x1,y1,sx1,sy1;
				x1 = x-3;
				y1 = y-4;
				w1 = 14;
				h1 = 15;
				sx1 = 456;
				sy1 = 16;
				if (x1 < 0) x1 = 0;
				if (y1 < 0) y1 = 0;
				if (x1 > STRATWIDTH - w) x1 = STRATWIDTH - w1;
				if (y1 > STRATHEIGHT - h) y1 = STRATHEIGHT - h1;
				xBlitTransparent(BM_PICTS,  sx1,sy1,w1,h1, p_idBmap, x1,y1);
			}

		}
#endif

		if (x < 0) x = 0;
		if (y < 0) y = 0;
		if (x > STRATWIDTH - w) x = STRATWIDTH - w;
		if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
		if (g.City[i].bLevel == 0) {
			sx = 150;
			sy = 32;
			bmid = BM_PICTS;
		} else {
			sx = 33 + (g.City[i].bOwner % 3) * 53;
			sy = 27 + (g.City[i].bOwner / 3) * 37;
			bmid = BM_SHIELDS;
		}
		xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
	}

	// Ruins
	if (gPreferences.fStratRuins) {
		w = 3;
		h = 3;
		for (i=0;i<g.nMaxRuins;i++) {

			pmap = PMAPXY(g.Ruin[i].nX,g.Ruin[i].nY);
			if (!(pmap->ovr.ruin.bSeen & (0x01 << g.nViewingPlayer))) {
				continue;
			}

			MapCellToOverviewPixels(g.Ruin[i].nX,g.Ruin[i].nY,&x,&y);
			x -= 1;
			y -= 1;
			if (x < 0) x = 0;
			if (y < 0) y = 0;
			if (x > STRATWIDTH - w) x = STRATWIDTH - w;
			if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
			if (g.Ruin[i].fExplored) {
				sx = 117;
				sy = 42;
				bmid = BM_PICTS;
			} else {
				sx = 114;
				sy = 42;
				bmid = BM_PICTS;
			}
			xBlit(bmid,  sx,sy,w,h, p_idBmap, x,y);
		}

	}

	return;
}

void cStratDisplay::drawVectorTo(xID p_idBmap, xWORD p_nCity)
{
	xWORD w,h,i,x,y,sx,sy;
	xID bmid;

	for (i=0;i<g.nMaxCities;i++) {

		if (g.City[i].bOwner != g.nThisPlayer) {

			w = 8;
			h = 8;
			MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
			x += nAdd8X;
			y += nAdd8Y;
			if (x < 0) x = 0;
			if (y < 0) y = 0;
			if (x > STRATWIDTH - w) x = STRATWIDTH - w;
			if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
			if (g.City[i].bLevel == 0) {
				sx = 150;
				sy = 32;
				bmid = BM_PICTS;
			} else {
				sx = 33 + (g.City[i].bOwner % 3) * 53;
				sy = 27 + (g.City[i].bOwner / 3) * 37;
				bmid = BM_SHIELDS;
			}

		} else {

			w = 11;
			h = 14;
			MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
			x += nAdd8X-2;
			y += nAdd8Y-3;
			if (x < 0) x = 0;
			if (y < 0) y = 0;
			if (x > STRATWIDTH - w) x = STRATWIDTH - w;
			if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
			sx = 33 + (g.City[i].bOwner % 3) * 53;
			sy = 1 + (g.City[i].bOwner / 3) * 37;
			bmid = BM_SHIELDS;

			// Draw that box...
			if (i == p_nCity) {
				xWORD bx,by,bw,bh;
				bx = x-1; by = y-1; bw = w+2; bh = h+2;
				if (bx < 0) {
					bw += bx;
					bx = 0;
				}
				if (by < 0) {
					bh += by;
					by = 0;
				}
				if (bx > STRATWIDTH - bw) {
					bw = STRATWIDTH-bx;
					bx = STRATWIDTH - bw;
				}
				if (by > STRATHEIGHT - bh) {
					bh = STRATHEIGHT - by;
					by = STRATHEIGHT - bh;
				}
				xDrawRectBM(p_idBmap,bx,by,bw,bh,kWhite);
			}

		}
		xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
	}

}


void cStratDisplay::drawCityBox(xID p_idBmap, xWORD p_nCity)
{
	xWORD w,h,i,x,y;

	w = 10;
	h = 10;

	i = p_nCity;
	if (i < 0 || i >=g.nMaxCities) return;

	MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;
	if (x < 0) {
		w += x;
		x = 0;
	}
	if (y < 0) {
		h += y;
		y = 0;
	}
	if (x > STRATWIDTH - w) {
		w = STRATWIDTH-x;
		x = STRATWIDTH - w;
	}
	if (y > STRATHEIGHT - h) {
		h = STRATHEIGHT - y;
		y = STRATHEIGHT - h;
	}
	xDrawRectBM(p_idBmap,x,y,w,h,kWhite);
}

void cStratDisplay::drawCityOwnersTurn(xID p_idBmap)
{
	xWORD w,h,i,x,y,sx,sy;
	xID bmid;
	char *cArray;

	xWORD nRec = nModeData-1;
	cArray = (gpHistoryMem + nRec*g.nMaxCities);

	w = 8;
	h = 8;
	for (i=0;i<g.nMaxCities;i++) {
		MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
		x += nAdd8X;
		y += nAdd8Y;
		if (x < 0) x = 0;
		if (y < 0) y = 0;
		if (x > STRATWIDTH - w) x = STRATWIDTH - w;
		if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
		if (cArray[i] < 0) {
			sx = 150;
			sy = 32;
			bmid = BM_PICTS;
		} else {
			sx = 33 + (cArray[i] % 3) * 53;
			sy = 27 + (cArray[i] / 3) * 37;
			bmid = BM_SHIELDS;
		}
		xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
	}
}

void cStratDisplay::drawMana(xID p_idBmap)
{
	xWORD i,nMana,nManaType;
 
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bLevel > 0 && g.City[i].bManaType != xk_MANA_NONE &&
			g.City[i].bMana > 0) {

			nMana = min(g.City[i].bMana,4) - 1;
			nManaType = g.City[i].bManaType - 1;

			drawManaIcon(p_idBmap,g.City[i].nX,g.City[i].nY,nManaType,nMana);
		}
	}
}

void cStratDisplay::drawSpellData(xID p_idBmap)
{
	xWORD i;

	for (i=0;i<gViewSpellData.nCount;i++) {
		drawSpellIcon(p_idBmap,gViewSpellData.ViewSpell[i].nX,gViewSpellData.ViewSpell[i].nY,(nModeData==i));
	}
}

void cStratDisplay::drawHeroIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xBOOL p_high/*=TRUE*/, xBOOL p_flash/*=FALSE*/)
{
	xWORD w,h,x,y,sx,sy;

	w = 13;
	h = 15;
	sx = (p_high) ? 0 : 13;
	sy = 32;

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-w/2+4;
	y += nAdd8Y-h/2+5;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
	xBlitTransparent(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);

	if (p_flash) {
		w = 11;
		h = 15;
		sx = 261;
		sy = 0;
		x -= 6;
		y -= 4;
		if (x < 0) x = 0;
		if (y < 0) y = 0;
		if (x > STRATWIDTH - w) x = STRATWIDTH - w;
		if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
		xBlitTransparent(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
	}
}

void cStratDisplay::drawExplorationRuinIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY)
{
	xWORD w,h,x,y,sx,sy;

	w = 14;
	h = 14;
	sx = 26;
	sy = 32;

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-w/2;
	y += nAdd8Y-h/2;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
	xBlitTransparent(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
}

void cStratDisplay::drawArmyPos(xID p_idBmap)
{
	xWORD x,y,sx,sy;
	MAP *pmap;

	for (y=0;y<nDisplayHeight;y++) {
		for (x=0;x<nDisplayWidth;x++) {
			if ((ODD(y) && EVEN(x))	|| (ODD(x) && EVEN(y))) continue;
			LocalOverviewPixelsToMapCoordinates(x,y,&sx,&sy);
			pmap = PMAPXY(sx,sy);
			if (!gAreaArmyPos[pmap->bArea]) {
				xSetPixelBM(p_idBmap,x,y,kBlack);
			}	
		}
	}
	return;
}

void cStratDisplay::drawProduction(xID p_idBmap, xBOOL p_fVectoring, xWORD p_nCurr)
{
	xWORD w,h,x,y,sx,sy,i;
	xWORD nCurr,j;
	xBOOL fStandard,fSource,fDest;

	nCurr = g.nThisPlayer;
	w = 10;
	h = 10;
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner != nCurr) continue;
		MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&x,&y);
		x += nAdd8X-1;	// -1 'Cos width is 10
		y += nAdd8Y-1;	// -1 'Cos height is 10
		if (x < 0) x = 0;
		if (y < 0) y = 0;
		if (x > STRATWIDTH - w) x = STRATWIDTH - w;
		if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;

		// Which Production shield??
		fStandard = TRUE;
		fSource = FALSE;
		fDest = FALSE;
		if (g.City[i].bOrderTo >= 0 && p_fVectoring) 
			fSource = TRUE;
		if (p_fVectoring) {
			for (j=0;j<g.nMaxCities;j++) 
				if (g.City[j].bOrderTo == i) {
					fDest = TRUE;
					break;
				}
		}



		if (g.City[i].bTime > 0) {
			if (p_nCurr == i) {
				if (fSource) {
					sx = 95;
					sy = 42;
				} else if (fDest) {
					sx = 131;
					sy = 32;
				} else {
					sx = 95;
					sy = 32;
				}
			} else {
				if (fSource) {
					sx = 77;
					sy = 42;
				} else if (fDest) {
					sx = 113;
					sy = 32;
				} else {
					sx = 77;
					sy = 32;
				}
			}
		} else {
			if (p_nCurr == i) {
				if (fSource) {
					sx = 104;
					sy = 42;
				} else if (fDest) {
					sx = 140;
					sy = 32;
				} else {
					sx = 104;
					sy = 32;
				}
			} else {
				if (fSource) {
					sx = 86;
					sy = 42;
				} else if (fDest) {
					sx = 122;
					sy = 32;
				} else {
					sx = 86;
					sy = 32;
				}
			}
		}

		xBlitTransparent(BM_PICTS,  sx,sy,w,h, p_idBmap, x,y);

	}
	if (p_fVectoring) {
		for (i=0;i<g.nMaxCities;i++) {

			if (g.City[i].bOwner != nCurr) continue;
			if (g.City[i].bOrderTo < 0) continue;

			drawLine(p_idBmap,g.City[i].nX,g.City[i].nY,
				g.City[g.City[i].bOrderTo].nX,g.City[g.City[i].bOrderTo].nY,
				kOrange);

			// How Long???
			xWORD nTime = getVectoringDistance(i,g.City[i].bOrderTo);
			char tstr[10];
			switch (nTime) {
				case ARMY_IN_TRANSIT1:
					strcpy(tstr,"1");
					break;
				case ARMY_IN_TRANSIT2:
					strcpy(tstr,"2");
					break;
				case ARMY_IN_TRANSIT3:
					strcpy(tstr,"3");
					break;
				case ARMY_IN_TRANSIT4:
					strcpy(tstr,"4");
					break;
				case ARMY_IN_TRANSIT5:
					strcpy(tstr,"5");
					break;
				default:
					tstr[0] = 0;
					break;
			}
			if (tstr[0]) {
				xWORD dx2,dy2,sx2,sy2,cx,cy;

				MapCellToOverviewPixels(g.City[i].nX,g.City[i].nY,&sx2,&sy2);
 				if (sx2 < 0) sx2 = 0;
				if (sy2 < 0) sy2 = 0;
				if (sx2 >= STRATWIDTH) sx2 = STRATWIDTH - 1;
				if (sy2 >= STRATHEIGHT) sy2 = STRATHEIGHT - 1;
				MapCellToOverviewPixels(g.City[g.City[i].bOrderTo].nX,g.City[g.City[i].bOrderTo].nY,&dx2,&dy2);
				if (dx2 < 0) dx2 = 0;
				if (dy2 < 0) dy2 = 0;
				if (dx2 >= STRATWIDTH) dx2 = STRATWIDTH - 1;
				if (dy2 >= STRATHEIGHT) dy2 = STRATHEIGHT - 1;

				cx = (sx2+dx2)/2;
				cy = (sy2+dy2)/2 - 8;

				xSetFont(FO_SMALL, kYellow,
						 kBlack,
						 0,
						 xk_FONTSHADOW);

				xDrawBitmapTextCentered(p_idBmap,cx,cy,tstr);
			}

		}

	}
	return;
}

void cStratDisplay::drawPointIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY)
{
	xWORD w,h,x,y,sx,sy;

	w = 14;
	h = 14;
	sx = 26;
	sy = 32;

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-w/2;
	y += nAdd8Y-h/2;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
	xBlitTransparent(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
}

void cStratDisplay::drawLine(xID p_idBmap, xWORD dx, xWORD dy, xWORD sx, xWORD sy, xWORD nColor/*=kBlack*/)
{
	xWORD dx2,dy2,sx2,sy2;

	MapCellToOverviewPixels(sx,sy,&sx2,&sy2);
 	if (sx2 < 0) sx2 = 0;
	if (sy2 < 0) sy2 = 0;
	if (sx2 >= STRATWIDTH) sx2 = STRATWIDTH - 1;
	if (sy2 >= STRATHEIGHT) sy2 = STRATHEIGHT - 1;
	MapCellToOverviewPixels(dx,dy,&dx2,&dy2);
	if (dx2 < 0) dx2 = 0;
	if (dy2 < 0) dy2 = 0;
	if (dx2 >= STRATWIDTH) dx2 = STRATWIDTH - 1;
	if (dy2 >= STRATHEIGHT) dy2 = STRATHEIGHT - 1;

	if (sx2 != dx2 || sy2 != dy2) {
		xLineBM(p_idBmap,sx2,sy2,dx2,dy2,nColor);
	}
}

void cStratDisplay::drawArmy(xID p_idBmap, xWORD p_nSide, xWORD p_nType, xBOOL p_fIncludeOwn)
{
	xWORD w,h,i,x,y,sx,sy;
	xWORD nCurr = g.nThisPlayer;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 
			(g.Army[i].bOwner == p_nSide || p_nSide < 0) &&
			(g.Army[i].bType == p_nType || p_nType < 0)) {

			if (g.Army[i].bOwner == nCurr && !p_fIncludeOwn)
				continue;

			if (g.Army[i].fInvisible)
				continue;

			w = 9;
			h = 10;
 			MapCellToOverviewPixels(g.Army[i].nX,g.Army[i].nY,&x,&y);
			if (x < 0) x = 0;
			if (y < 0) y = 0;
			if (x > STRATWIDTH - w) x = STRATWIDTH - w;
			if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
			sx = 33 + (g.Army[i].bOwner % 3) * 53;
			sy = 16 + (g.Army[i].bOwner / 3) * 37;
			xBlitTransparent(BM_SHIELDS,  sx,sy,w,h, p_idBmap, x,y);

		}
	}
}

void cStratDisplay::drawHeroes(xID p_idBmap)
{
	xWORD i,cnt=0;
	xWORD nCurr = g.nThisPlayer;

	cnt = 0;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 
			g.Army[i].bOwner == nCurr &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0 &&
			g.Army[i].bType == AT_HERO) {

			if (cnt!=nModeData)
				drawHeroIcon(p_idBmap,g.Army[i].nX,g.Army[i].nY,(cnt==nModeData));
			
			cnt++;

		} else if (g.Army[i].fUsed && 
			g.Army[i].bOwner == nCurr &&
			g.Army[i].nX < 0 &&
			g.Army[i].nY < 0 &&
			g.Army[i].bType == AT_HERO &&
			INRANGE(g.Army[i].bOrderTo,0,g.nMaxCities-1)) {

			if (cnt!=nModeData)
				drawHeroIcon(p_idBmap,g.City[g.Army[i].bOrderTo].nX,g.City[g.Army[i].bOrderTo].nY,(cnt==nModeData),TRUE);
			
			cnt++;
		}
	}

	cnt = 0;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 
			g.Army[i].bOwner == nCurr &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0 &&
			g.Army[i].bType == AT_HERO) {

			if (cnt==nModeData)
				drawHeroIcon(p_idBmap,g.Army[i].nX,g.Army[i].nY,(cnt==nModeData));
			
			cnt++;

		} else if (g.Army[i].fUsed && 
			g.Army[i].bOwner == nCurr &&
			g.Army[i].nX < 0 &&
			g.Army[i].nY < 0 &&
			g.Army[i].bType == AT_HERO &&
			INRANGE(g.Army[i].bOrderTo,0,g.nMaxCities-1)) {

			if (cnt==nModeData)
				drawHeroIcon(p_idBmap,g.City[g.Army[i].bOrderTo].nX,g.City[g.Army[i].bOrderTo].nY,(cnt==nModeData),TRUE);
			
			cnt++;
		}
	}
}

void cStratDisplay::drawFightReportMap(xID p_idBmap)
{
	xWORD i,cnt=0;
	xWORD nCurr = g.nThisPlayer;

	for (i=0;i<MAX_FIGHTREPORT;i++) {
		if (g.fr[i].fUsed && 
			g.fr[i].bDefender == nCurr) {

			drawFightReportMapIcon(p_idBmap,g.fr[i].nX,g.fr[i].nY,(cnt==nModeData));
			
			cnt++;

		}
	}
}



void cStratDisplay::drawQuest(xID p_idBmap)
{
	xWORD nCurr = g.nThisPlayer,nTemp;
	xWORD a,dx=0,dy=0,sx,sy,i;
	QUEST *q;
	xBOOL fVec,fMyVec;

	if (!g.Quest[nCurr].fUsed) return;

	// Where is everything??
	fMyVec = FALSE;
	q = &(g.Quest[nCurr]);
	a = q->nHero;
	sx = g.Army[a].nX;
	sy = g.Army[a].nY;
	if (sx < 0) {
		nTemp = g.Army[a].bOrderTo;
		if (INRANGE(nTemp,0,g.nMaxCities-1)) {
			sx = g.City[nTemp].nX;
			sy = g.City[nTemp].nY;
			fMyVec = TRUE;
		}
	}
	switch (q->nType) {
	case QUEST_TRAVELMYCITY:
	case QUEST_TRAVELENEMYCITY:
	case QUEST_OCCUPYCITY:
	case QUEST_RAZECITY:
		dx = g.City[q->nData].nX;
		dy = g.City[q->nData].nY;
		drawLine(p_idBmap,sx,sy,dx,dy,kOrange);
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		//drawPointIcon(p_idBmap,dx,dy);
		break;
	case QUEST_PILLAGE:
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		break;
	case QUEST_SEARCH:
		dx = g.Ruin[q->nData].nX;
		dy = g.Ruin[q->nData].nY;
		drawLine(p_idBmap,sx,sy,dx,dy,kOrange);
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		drawPointIcon(p_idBmap,dx,dy);
		break;
	case QUEST_TRAVELSITE:
	case QUEST_RAZESITE:
		dx = g.Site[q->nData].nX;
		dy = g.Site[q->nData].nY;
		drawLine(p_idBmap,sx,sy,dx,dy,kOrange);
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		drawPointIcon(p_idBmap,dx,dy);
		break;
	case QUEST_KILLHERO:
		fVec = FALSE;
		dx = g.Army[q->nData].nX;
		dy = g.Army[q->nData].nY;
		if (dx < 0) {
			nTemp = g.Army[q->nData].bOrderTo;
			if (INRANGE(nTemp,0,g.nMaxCities-1)) {
				dx = g.City[nTemp].nX;
				dy = g.City[nTemp].nY;
				fVec = TRUE;
			}
		}
		drawLine(p_idBmap,sx,sy,dx,dy,kOrange);
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		drawHeroIcon(p_idBmap,dx,dy,FALSE,fVec);
		break;
	case QUEST_SLAYUNITS:
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		drawArmy(p_idBmap,q->nSide,-1);
		break;
	case QUEST_FINDITEM:
		if (g.Item[q->nData].bLocationType == LT_GROUND) {
			dx = g.Item[q->nData].nX;
			dy = g.Item[q->nData].nY;
		} else if (g.Item[q->nData].bLocationType == LT_HERO) {
			a = -1;
			for (i=1;i<g.nMaxArmies;i++) {
				if (g.Army[i].fUsed && g.Army[i].bType == AT_HERO &&
					g.Army[i].bHeroId == g.Item[q->nData].nPlaceId) {
						a = i;
						break;
				}
			}
			if (a < 0) break;
			dx = g.Army[a].nX;
			dy = g.Army[a].nY;
			if (dx < 0 || dy < 0) {
				dx = g.City[g.Army[a].bOrderTo].nX;
				dy = g.City[g.Army[a].bOrderTo].nY;
			}
		} else if (g.Item[q->nData].bLocationType == LT_RUIN) {
			dx = g.Ruin[g.Item[q->nData].nPlaceId].nX;
			dy = g.Ruin[g.Item[q->nData].nPlaceId].nY;
		}
		drawLine(p_idBmap,sx,sy,dx,dy,kOrange);
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		drawPointIcon(p_idBmap,dx,dy);
		break;
	case QUEST_KILLSPECIFICUNIT:
		drawHeroIcon(p_idBmap,sx,sy,TRUE,fMyVec);
		drawArmy(p_idBmap,q->nSide,q->nData);
		break;
	}



}

void cStratDisplay::drawSpellIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xBOOL p_fHigh)
{
	xWORD w,h,x,y,sx,sy;

	if (p_fHigh) {
		w = 20;
		h = 20;
		sx = 290;
		sy = 32;
	} else {
		w = 14;
		h = 14;
		sx = 276;
		sy = 32;
	}

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-w/2;
	y += nAdd8Y-h/2;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
	xBlitTransparent(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
}

void cStratDisplay::drawFightReportMapIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xBOOL p_fHigh)
{
	xWORD w,h,x,y,sx,sy;

	if (p_fHigh) {
		w = 20;
		h = 20;
		sx = 290;
		sy = 12;
	} else {
		w = 14;
		h = 14;
		sx = 276;
		sy = 12;
	}

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-w/2;
	y += nAdd8Y-h/2;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
	xBlitTransparent(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
}


void cStratDisplay::drawManaIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nType, xWORD p_nMana)
{
	xWORD w,h,x,y,sx,sy,cx,cy,offx,offy;
	xBOOL fLeftOK,fRightOK,fTopOK,fBottomOK;
	xWORD nLeftX,nRightX,nTopY,nBottomY;
	xWORD offset;
	xWORD nColor;

	if (p_nType == 0) nColor = kWhite;
	if (p_nType == 1) nColor = kWhite;
	if (p_nType == 2) nColor = kOrange;
	sy = p_nType*17;
	switch (p_nMana) {
	case 0:
		sx = 310;
		w = 11;
		h = 11;
		break;
	case 1:
		sx = 321;
		w = 13;
		h = 13;
		break;
	case 2:
		sx = 334;
		w = 15;
		h = 15;
		break;
	case 3:
		sx = 349;
		w = 17;
		h = 17;
		break;
	}

	MapCellToOverviewPixels(p_nX,p_nY,&cx,&cy);
	cx += nAdd8X;
	cy += nAdd8Y;
	offset = 4;
	offx = w+offset;
	offy = h+offset;

	nLeftX = cx - offx;
	nRightX = cx + 8 + offset;
	nTopY = cy - offy;
	nBottomY = cy + 8 + offset;

	fLeftOK = (nLeftX >= 0);
	fRightOK = (nRightX + w < STRATWIDTH);
	fTopOK = (nTopY >= 0);
	fBottomOK = (nBottomY + h < STRATHEIGHT);

	x = y = -1;
	if (fLeftOK && fTopOK) {
		x = nLeftX;
		y = nTopY;
	} else if (fRightOK && fTopOK) {
		x = nRightX;
		y = nTopY;
	} else if (fLeftOK && fBottomOK) {
		x = nLeftX;
		y = nBottomY;
	} else if (fRightOK && fBottomOK) {
		x = nRightX;
		y = nBottomY;
	}
	if (x >= 0 && y >= 0) {
		xLineBM(p_idBmap,x+w/2,y+h/2,cx+4,cy+4,nColor);
		xBlitTransparent(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
	}

}

void cStratDisplay::drawRuins(xID p_idBmap)
{
	xWORD i,nType,nFlag;

	nFlag = 0x01 << g.nThisPlayer;

	for (i=0;i<g.nMaxRuins;i++) {

		if (g.Options.fHiddenRuins && !(g.Ruin[i].bSeen & nFlag)) continue;

		if (g.Ruin[i].fExplored) {
			nType = 0;
		} else {
			nType = (g.Ruin[i].fAGrade) ? 2 : 1;
		}
		drawRuinIcon(p_idBmap,g.Ruin[i].nX,g.Ruin[i].nY,
			nType,(i==nModeData));
	}
}

void cStratDisplay::drawRuinIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nType, xWORD p_nHigh)
{
	xWORD x,y,w,h,sx,sy;
	xID bmid;

	w = 10;
	h = 10;

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;

	bmid = BM_PICTS;
	sx = 40 + p_nHigh*10;
	sy = 22 + p_nType*10;

	xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
}


void cStratDisplay::drawSites(xID p_idBmap)
{
	xWORD i,nType,c,nColor;

	for (i=0;i<g.nMaxSites;i++) {
		if (g.SiteData[g.Site[i].bType].Power.nType == POWER_PORT) {
			nType = 0;
		} else if (g.SiteData[g.Site[i].bType].Power.nType == POWER_GOLD) {
			nType = 2;
		} else {
			nType = 1;
		}

		if (nType != 0) { // Different lines on ports
			c = findNearestCityForSite(i);	
		} else {
			c = getNearestCityAt(g.Site[i].nX,g.Site[i].nY,ANY_OWNER,FALSE);	
		}
		nColor = (i == nModeData) ? kWhite : kBlack;
		if (c >= 0) 
			drawLine(p_idBmap,g.Site[i].nX,g.Site[i].nY,
					 g.City[c].nX,g.City[c].nY,nColor);

		drawSiteIcon(p_idBmap,g.Site[i].nX,g.Site[i].nY,
			nType,(i==nModeData));
	}
}

void cStratDisplay::drawSiteIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nType, xWORD p_nHigh)
{
	xWORD x,y,w,h,sx,sy;
	xID bmid;

	w = 10;
	h = 10;

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;

	bmid = BM_PICTS;
	sx = 144 + p_nHigh*10;
	sy = 0 + p_nType*10;

	xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
}

void cStratDisplay::drawArmies(xID p_idBmap)
{
	MAP *pmap;
	xWORD i;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
			g.Army[i].bOwner < MAX_PLAYERS &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0 &&
			(!g.Army[i].fInvisible || g.nViewingPlayer == g.Army[i].bOwner)) {

			pmap = PMAPXY(g.Army[i].nX,g.Army[i].nY);
			if (pmap->bOvrType == OVR_CITY &&
				!pmap->ovr.city.fRazed)
					continue;

			if (g.Options.fFogOfWar && pmap->fFoggy) continue;

			drawArmyIcon(p_idBmap,g.Army[i].nX,g.Army[i].nY,g.Army[i].bOwner);
		}
	}
}

void cStratDisplay::drawArmyIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nSide)
{
	xWORD x,y,w,h,sx,sy;
	xID bmid;

	w = 9;
	h = 10;

	MapCellToOverviewPixels(p_nX,p_nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;

	bmid = BM_SHIELDS;
	sx = 33 + (p_nSide%3)*53;
	sy = 16 + (p_nSide/3)*37;

	xBlitTransparent(bmid,  sx,sy,w,h, p_idBmap, x,y);
}


void cStratDisplay::drawDeeds(xID p_idBmap)
{
	xWORD i,j,nTurns = gTurn.GetCurrentTurn();;
	char *pTempMem = gpHistoryMem;
	EVENT_RECORD *pEvtRec;
	MEMORY_EVENT_RECORD *pHdr;
	char szName[40];
	xWORD nUniqueId,cnt;
#define NOT_FOUND_ID  -2

	if (nModeData == -1) return;

	// Find the hero name & id
	nUniqueId = NOT_FOUND_ID;
	cnt = 0;
	for (i=0;i<MAX_INITIALHEROES;i++) {
		if (g.InitialHero[g.nThisPlayer][i].fUsed) {
			if (cnt == nModeData) {
				strcpy(szName,g.InitialHero[g.nThisPlayer][i].szName);
				nUniqueId = g.InitialHero[g.nThisPlayer][i].nUniqueId;
				break;
			}
			cnt++;
		}
	}
	if (nUniqueId == NOT_FOUND_ID) {
		pTempMem = gpHistoryMem;
		for (i=0;i<nTurns && nUniqueId == NOT_FOUND_ID;i++) {
			pHdr = (MEMORY_EVENT_RECORD *) pTempMem;

			// Look through for heroes
			pTempMem += sizeof(MEMORY_EVENT_RECORD);
			pEvtRec = (EVENT_RECORD *) pTempMem;
			for (j=0;j<pHdr->nEvents;j++) {
				if (pEvtRec[j].nSide == g.nThisPlayer &&
					pEvtRec[j].nType == EVT_NEWHERO) {
						if (cnt == nModeData) {
							strcpy(szName,pEvtRec[j].szString);
							nUniqueId = pEvtRec[j].nUniqueId;
							break;
						}
						cnt++;
				}
			}
			pTempMem += pHdr->nSize - sizeof(MEMORY_EVENT_RECORD);
		}
	}



	// Write all the locations (one each turn)
	xBOOL fFirst=TRUE;
	xWORD lastx,lasty,x,y;

	for (i=0;i<MAX_INITIALHEROES;i++) {
		if (g.InitialHero[g.nThisPlayer][i].fUsed &&
			g.InitialHero[g.nThisPlayer][i].nUniqueId == nUniqueId &&
			stricmp(g.InitialHero[g.nThisPlayer][i].szName,szName)==0) {

			x = g.InitialHero[g.nThisPlayer][i].nX;
			y = g.InitialHero[g.nThisPlayer][i].nY;

			lastx = x;
			lasty = y;
			drawHeroIcon(p_idBmap,x,y,TRUE);
			fFirst = FALSE;
			break;
		}
	}

	pTempMem = gpHistoryMem;
	for (i=0;i<nTurns;i++) {
		pHdr = (MEMORY_EVENT_RECORD *) pTempMem;

		// Look through for heroes
		pTempMem += sizeof(MEMORY_EVENT_RECORD);
		pEvtRec = (EVENT_RECORD *) pTempMem;
		for (j=0;j<pHdr->nEvents;j++) {
			if (pEvtRec[j].nUniqueId == nUniqueId &&
				stricmp(pEvtRec[j].szString,szName)==0) {

				x = pEvtRec[j].nX;
				y = pEvtRec[j].nY;

				if (fFirst) {
					lastx = x;
					lasty = y;
					drawHeroIcon(p_idBmap,x,y,TRUE);
					fFirst = FALSE;
				} else if (x >= 0 && y >= 0) {
					drawLine(p_idBmap,lastx,lasty,x,y,kWhite);
					lastx = x;
					lasty = y;
					if (pEvtRec[j].nType == EVT_DEADHERO || pEvtRec[j].nType == EVT_DISBANDHERO) {
						drawPointIcon(p_idBmap,x,y);
						return;
					}
				}

				break;
			}
		}
		pTempMem += pHdr->nSize - sizeof(MEMORY_EVENT_RECORD);
	}

}




/////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////
//
//			B I G    S T R A T    D I S P L A Y
//
/////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////


cBigStratDisplay::cBigStratDisplay(void)
		:cStratDisplay()

{
	m_fJustInitialized = FALSE;
}

cBigStratDisplay::~cBigStratDisplay(void)
{
}

BOOL cBigStratDisplay::Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH, cMapDisplay *p_pmd, xBOOL p_fFrame/*=FALSE*/)
{
	if (fInitialized) {
		xUnloadPic(BM_BIGSTRAT);
		fInitialized = FALSE;
	}

	pmd = (p_pmd) ? p_pmd : &gMapDisplay;

	nDisplayX      = p_nX;
	nDisplayY      = p_nY;
	nDisplayWidth  = p_nW;
	nDisplayHeight = p_nH;

	nMode = STRATMODE_PLAIN;
	nModeData = -1;
	nAdd8X = 0;
	nAdd8Y = 0;

	m_fFrame = p_fFrame;

	nStackDepth = -1;
	if (!xLoadPic(BM_BIGSTRAT))
		return FALSE;
	m_fJustInitialized = TRUE;

	nSquareWidth = 0;
	nSquareHeight = 0;

	// Fix additions
	if (gMapHdr.nWidth < 25)
		nAdd8X = nAdd8Y = 4;
	else if (gMapHdr.nWidth < 32)
		nAdd8X = nAdd8Y = 3;
	else if (gMapHdr.nWidth < 38)
		nAdd8X = nAdd8Y = 2;
	else if (gMapHdr.nWidth < 44)
		nAdd8X = nAdd8Y = 1;
	else if (gMapHdr.nWidth < 50)
		nAdd8X = nAdd8Y = 0;
	else if (gMapHdr.nWidth < 70)
		nAdd8X = nAdd8Y = -1;
	else if (gMapHdr.nWidth < 160)
		nAdd8X = nAdd8Y = -2;
	else 
		nAdd8X = nAdd8Y = -3;

	fDirty = TRUE;
	fInitialized = TRUE;

	return TRUE;
}

void cBigStratDisplay::Redraw(xBOOL p_fDrawSquare/*=FALSE*/, xWORD p_nX/*=-1*/, xWORD p_nY/*=-1*/) 
{
	if (!fInitialized) return;

	if (!fDirty) return;

	// Draw the Map

	if (m_fFrame) {


		if (p_nX < 0 || p_nY < 0)
			drawFrame200(BM_BIGSTRAT,0,0,nDisplayWidth,nDisplayHeight, nDisplayX,nDisplayY);
			//xBlitScr(BM_BIGSTRAT,0,0,nDisplayWidth,nDisplayHeight, nDisplayX,nDisplayY);
		else
			drawFrame200(BM_BIGSTRAT,0,0,nDisplayWidth,nDisplayHeight, p_nX,p_nY);
			//xBlitScr(BM_BIGSTRAT,0,0,nDisplayWidth,nDisplayHeight, p_nX,p_nY);

	} else {

		if (p_nX < 0 || p_nY < 0)
			xBlitScr(BM_BIGSTRAT,0,0,nDisplayWidth,nDisplayHeight, nDisplayX,nDisplayY);
		else
			xBlitScr(BM_BIGSTRAT,0,0,nDisplayWidth,nDisplayHeight, p_nX,p_nY);
	}

	fDirty = FALSE;
}

void cBigStratDisplay::SetMode(xWORD p_nMode, xWORD p_nData)
{
	if (p_nMode == nMode && p_nData == nModeData) return;
	ForceMode(p_nMode,p_nData);
	return;
}



void cBigStratDisplay::ForceMode(xWORD p_nMode, xWORD p_nData)
{

	// Get the basic map data
	if (!m_fJustInitialized) {
		xUnloadPic(BM_BIGSTRAT);
		xLoadPic(BM_BIGSTRAT);
	}
	m_fJustInitialized = FALSE;


	nMode = p_nMode;
	nModeData = p_nData;

	// Now modify it
	DrawMode(BM_BIGSTRAT);

	if (g.Options.fHiddenMap && nMode != STRATMODE_CHOOSECAPS) {
		DrawSeenMask(BM_BIGSTRAT);
	}

	fDirty = TRUE;

	return;
}


