// strdisp.cpp	 

// LOCALIZATION FRIENDLY

#include <stdafx.h> 
#include <sage4.h>
#include "war3ed.h"
#include "extern.h"
#include "res.h"
//#include "ds.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "mainscr.h"
//#include "armypos.h"
#include "frame.h"
//#include "viewspl.h"
//#include "history.h"
#include "edsite.h"

#define STRATWIDTH nDisplayWidth
#define STRATHEIGHT nDisplayHeight
#define STRATX 0
#define STRATY 0

cStratDisplay gStratDisplay;
cBigStratDisplay gBigStratDisplay;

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

/*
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
*/
		xWORD l,t,w,h,x,y;
		if (pmd) {
			pmd->WhereIsMap(&l,&t,&w,&h);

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

	pmd->WhereIsMap(&l,&t,&w,&h);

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

void cStratDisplay::ConvertLocalXY(xWORD p_nX, xWORD p_nY, 
							  xWORD *p_pnNewX, xWORD *p_pnNewY,
							  xWORD *p_pnExtraX, xWORD *p_pnExtraY)
{
	ConvertXY(nDisplayX+p_nX,nDisplayY+p_nY,p_pnNewX,p_pnNewY,p_pnExtraX,p_pnExtraY);
}

void cStratDisplay::ConvertXY(xWORD p_nX, xWORD p_nY, 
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

void cStratDisplay::StratXY(xWORD p_nSX, xWORD p_nSY, xWORD *p_pnDX, xWORD *p_pnDY)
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


	/*if (g.Options.fHiddenMap) {
		xBlit(BM_STRAT,0,0,nDisplayWidth,nDisplayHeight,BM_HIDDENSAVE,0,0);

		DrawSeenMask();
	}*/

	if (m_pfnExtraDraw) {
		m_pfnExtraDraw(BM_STRAT,0,0, -1,-1,-1,-1);
	}

	fDirty = TRUE;

	return;
}

void cStratDisplay::DrawMode(xID p_idBmap)
{
	//xWORD nTemp;

	switch (nMode) {

		case STRATMODE_PLAIN:
			break;


		case STRATMODE_STRAT:
			drawStrat(p_idBmap);
			break;

		case STRATMODE_CITYOWNERS:
			drawCityOwners(p_idBmap);
			if (nModeData >= 0 && nModeData < g.nMaxCities)
				drawCityBox(p_idBmap,nModeData);
			break;

		case STRATMODE_ARMIES:
			drawCityOwners(p_idBmap);
			drawArmies(p_idBmap);
			break;

		case STRATMODE_RUINS:
			drawRuins(p_idBmap);
			break;

		case STRATMODE_SITES:
			//drawCityOwners(p_idBmap);
			drawSites(p_idBmap);
			break;

		case STRATMODE_MANA:
			drawCityOwners(p_idBmap);
			//drawSpellData(p_idBmap);
			drawMana(p_idBmap);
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


void cStratDisplay::drawCityOwners(xID p_idBmap)
{
	xWORD w,h,i,x,y,sx,sy;
	xID bmid;

	for (i=0;i<g.nMaxCities;i++) {
		w = 8;
		h = 8;
		StratXY(g.City[i].nX,g.City[i].nY,&x,&y);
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
		} else if (g.City[i].fCapitol) {
			sx = 33 + (g.City[i].bOwner % 3) * 53;
			sy = 27 + (g.City[i].bOwner / 3) * 37;
			bmid = BM_SHIELDS;
			if (nDisplayWidth > k_NARROW) {
				sy = 1 + (g.City[i].bOwner / 3) * 37;
				w = 11;
				h = 14;
				x -= 1;
				y -= 3;
				if (x < 0) x = 0;
				if (y < 0) y = 0;
				if (x > STRATWIDTH - w) x = STRATWIDTH - w;
				if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
			}
		} else {
			sx = 33 + (g.City[i].bOwner % 3) * 53;
			sy = 27 + (g.City[i].bOwner / 3) * 37;
			bmid = BM_SHIELDS;
		}
		xTrans(bmid,  sx,sy,w,h, p_idBmap, x,y);
	}
}

void cStratDisplay::drawStrat(xID p_idBmap)
{
	xWORD w,h,i,x,y,sx,sy;
	xID bmid;
	MAP *pmap;

	// Cities
	w = 8;
	h = 8;
	for (i=0;i<g.nMaxCities;i++) {

		StratXY(g.City[i].nX,g.City[i].nY,&x,&y);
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
		xTrans(bmid,  sx,sy,w,h, p_idBmap, x,y);
	}

	// Ruins
	w = 3;
	h = 3;
	for (i=0;i<g.nMaxRuins;i++) {

		pmap = PMAPXY(g.Ruin[i].nX,g.Ruin[i].nY);
		if (!(pmap->ovr.ruin.bSeen & (0x01 << g.nViewingPlayer))) {
			continue;
		}

		StratXY(g.Ruin[i].nX,g.Ruin[i].nY,&x,&y);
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


	return;
}



void cStratDisplay::drawCityBox(xID p_idBmap, xWORD p_nCity)
{
	xWORD w,h,i,x,y;

	w = 10;
	h = 10;

	i = p_nCity;
	if (i < 0 || i >=g.nMaxCities) return;

	StratXY(g.City[i].nX,g.City[i].nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;

	if (g.City[i].fCapitol) {
		w = 13;
		h = 16;
		x -= 1;
		y -= 3;
	}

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


void cStratDisplay::drawHeroIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xBOOL p_high/*=TRUE*/, xBOOL p_flash/*=FALSE*/)
{
	xWORD w,h,x,y,sx,sy;

	w = 13;
	h = 15;
	sx = (p_high) ? 0 : 13;
	sy = 32;

	StratXY(p_nX,p_nY,&x,&y);
	x += nAdd8X-w/2+4;
	y += nAdd8Y-h/2+5;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
	xTrans(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);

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
		xTrans(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
	}
}




void cStratDisplay::drawPointIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY)
{
	xWORD w,h,x,y,sx,sy;

	w = 14;
	h = 14;
	sx = 26;
	sy = 32;

	StratXY(p_nX,p_nY,&x,&y);
	x += nAdd8X-w/2;
	y += nAdd8Y-h/2;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
	xTrans(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
}

void cStratDisplay::drawLine(xID p_idBmap, xWORD dx, xWORD dy, xWORD sx, xWORD sy, xWORD nColor/*=kBlack*/)
{
	xWORD dx2,dy2,sx2,sy2;

	StratXY(sx,sy,&sx2,&sy2);
 	if (sx2 < 0) sx2 = 0;
	if (sy2 < 0) sy2 = 0;
	if (sx2 >= STRATWIDTH) sx2 = STRATWIDTH - 1;
	if (sy2 >= STRATHEIGHT) sy2 = STRATHEIGHT - 1;
	StratXY(dx,dy,&dx2,&dy2);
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
 			StratXY(g.Army[i].nX,g.Army[i].nY,&x,&y);
			if (x < 0) x = 0;
			if (y < 0) y = 0;
			if (x > STRATWIDTH - w) x = STRATWIDTH - w;
			if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;
			sx = 33 + (g.Army[i].bOwner % 3) * 53;
			sy = 16 + (g.Army[i].bOwner / 3) * 37;
			xTrans(BM_SHIELDS,  sx,sy,w,h, p_idBmap, x,y);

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

	StratXY(p_nX,p_nY,&cx,&cy);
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
		xTrans(BM_PICTS,sx,sy,w,h, p_idBmap,x,y);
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

	StratXY(p_nX,p_nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;

	bmid = BM_PICTS;
	sx = 40 + p_nHigh*10;
	sy = 22 + p_nType*10;

	xTrans(bmid,  sx,sy,w,h, p_idBmap, x,y);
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

		c = -1;
		if (nType != 0) { // Different lines on ports
			c = getSiteCity(i);	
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

	StratXY(p_nX,p_nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;

	bmid = BM_PICTS;
	sx = 144 + p_nHigh*10;
	sy = 0 + p_nType*10;

	xTrans(bmid,  sx,sy,w,h, p_idBmap, x,y);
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

	StratXY(p_nX,p_nY,&x,&y);
	x += nAdd8X-1;
	y += nAdd8Y-1;
	if (x < 0) x = 0;
	if (y < 0) y = 0;
	if (x > STRATWIDTH - w) x = STRATWIDTH - w;
	if (y > STRATHEIGHT - h) y = STRATHEIGHT - h;

	bmid = BM_SHIELDS;
	sx = 33 + (p_nSide%3)*53;
	sy = 16 + (p_nSide/3)*37;

	xTrans(bmid,  sx,sy,w,h, p_idBmap, x,y);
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

	//if (g.Options.fHiddenMap) {
		//DrawSeenMask(BM_BIGSTRAT);
	//}

	fDirty = TRUE;

	return;
}


