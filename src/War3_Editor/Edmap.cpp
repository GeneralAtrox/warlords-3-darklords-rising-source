// EDMAP.CPP
//
// Code file for the view: V_EDMAP
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainmnu.h"
#include "string.h"
#include "message.h"
#include "yesno.h"
#include "help.h"
#include "power.h"
#include "scenmnu.h"
#include "mainscr.h"
#include "mapdisp.h"
#include "strdisp.h"
// End of user include file
#include "edmap.h"
#include "vedmap.h"

#include "addterr.h"
#include "load.h"
#include "remap.h"


// Static function declarations
static xWORD edmapEvent(xcEvent *p_e);
static void edmapLegal(void);
static void edmapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void edmapPrePost(xWORD p_nFlag);
static void edmapDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_edmap(BOOL p_fDrawAll);

static void myActualRemap(xID bm, xWORD nWidth, xWORD nHeight, xWORD nOnlyX=-1, xWORD nOnlyY=-1);
static void myRemapSquare(xID bm, char pmap, xWORD destx, xWORD desty, xWORD w, xWORD h, xWORD mapx, xWORD mapy);

static void myAddTerrain(xWORD nX, xWORD nY);
static void doFill(xWORD nX, xWORD nY);

static xBOOL l_fFill = FALSE, l_fClear=FALSE;
static xWORD l_nBrush = 0;
static xWORD l_nTT = 0;

static char  l_myMap[MAP_X_MAX][MAP_Y_MAX];

/////////////////////////////////////////////////////////
//
// openEdmap()
//
void openEdmap(void)
{
	l_nBrush = 0;
	l_fFill = FALSE;
	l_nTT = 0;
	l_fClear=FALSE;

	// Set up my map
	xWORD x,y;
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			l_myMap[x][y] = (char) PMAPXY(x,y)->bTerr;
		}
	}

	// Remap the strat map
	xLoadPic(BM_EDMAP);
	myActualRemap(BM_EDMAP,200,250);

    gDisplay.xOpenDialog(DLG_EDMAP, edmapEvent, edmapLegal, edmapCursor, edmapPrePost, edmapDraw);

    draw_edmap(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edmapEvent()
//
static xWORD edmapEvent(xcEvent *p_e)
{
	xWORD nLocalX,nLocalY,nId,nMouseButt,x,y,i;
	MAP *pmap;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
					WAITCURS;
					if (l_fClear) g.nMaxCities = 0;
					if (l_fClear) g.nMaxRuins = 0;
					if (l_fClear) g.nMaxSites = 0;
					if (l_fClear) g.nMaxArmies = 0;
					if (l_fClear) g.nMaxItems = 0;
					if (l_fClear) for (i=0;i<MAX_HEROES;i++) g.Hero[i].fUsed = FALSE;
					if (l_fClear) for (i=0;i<MAX_ARMIES;i++) g.Army[i].fUsed = FALSE;
					for (y=0;y<gMapHdr.nHeight;y++) {
						for (x=0;x<gMapHdr.nWidth;x++) {
							pmap = PMAPXY(x,y);
							pmap->bTerr = (xBYTE) l_myMap[x][y];
							pmap->bType = 0;
							if (l_fClear) pmap->bOvrType = 0;
							if (l_fClear) pmap->bArea = 0;
							if (l_fClear) pmap->fForest = 0;
						}
					}
					Smooth(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
					Smooth3x3(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
					adjustMapData();
					remapAll(FALSE);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CLEAR:
					WAITCURS;
					l_fClear = TRUE;
					for (y=0;y<gMapHdr.nHeight;y++) {
						for (x=0;x<gMapHdr.nWidth;x++) {
							l_myMap[x][y] = (char) l_nTT;
						}
					}
					myActualRemap(BM_EDMAP,200,250);
					xMarkIcon(IM_STRAT);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_BRUSH0:
                case BUTT_BRUSH1:
                case BUTT_BRUSH2:
                case BUTT_BRUSH3:
                case BUTT_BRUSH4:
                case BUTT_BRUSH5:
					l_nBrush = p_e->xGetMessage() - BUTT_BRUSH0;
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_FILL:
					l_fFill = (xBOOL) p_e->xGetData();
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_PADDOWN:
        case xk_ET_PADMOVE:
  			nMouseButt = (p_e->xGetData() & xk_RIGHTMOUSE) ? xk_RIGHTMOUSE : xk_LEFTMOUSE;
			switch (p_e->xGetMessage()) {
				case PAD_TT:
					nLocalX = p_e->xGetLocalX();
					nLocalY = p_e->xGetLocalY();
					nId = (nLocalY/19)*8 + (nLocalX/18);
					FORCERANGE(nId,0,23);
					if (nMouseButt == xk_RIGHTMOUSE) {
						if (nId == 21) {
							if (gTerrainList.terrain[nId].szCode[0])
								openHelp(wtText(k_TXT_TERRAIN),gTerrainList.terrain[nId].szName,p_e->xGetX(),p_e->xGetY());
							else
								openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_NOTAVAILABLE),p_e->xGetX(),p_e->xGetY());
						} else if (nId >= 11) {
							if (gTerrainList.terrain[nId].szCode[0])
								openHelp(wtText(k_TXT_TERRAIN),gTerrainList.terrain[nId].szName,p_e->xGetX(),p_e->xGetY());
							else
								openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_NOTAVAILABLE),p_e->xGetX(),p_e->xGetY());
						} else {
							if (gTerrainList.terrain[nId].szCode[0])
								openHelp(wtText(k_TXT_TERRAIN),gTerrainList.terrain[nId].szName,p_e->xGetX(),p_e->xGetY());
							else
								openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_NOTAVAILABLE),p_e->xGetX(),p_e->xGetY());
						}
					} else {
						if (nId < 22 && gTerrainList.terrain[nId].szCode[0]) {
							l_nTT = nId;
							draw_edmap(FALSE);
							xLegalButtons();
							xRefresh();
						} 
					}
					break;

				case PAD_STRAT:
					nLocalX = p_e->xGetLocalX();
					nLocalY = p_e->xGetLocalY();
					x = (nLocalX * gMapHdr.nWidth) / 200;
					y = (nLocalY * gMapHdr.nHeight) / 250;
					myAddTerrain(x,y);
					break;
			}
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
            }
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
            pbutt->xGetHelp(shorthelp,longhelp);
            openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
            }
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// edmapLegal()
//
static void edmapLegal(void)
{
	xWORD i;

	for (i=0;i<6;i++)
		xSetButton(BUTT_BRUSH0+i,xk_UP);

	xSetButton(PAD_TT,xk_UP);
	xSetButton(PAD_STRAT,xk_UP);

    xSetButton(BUTT_FILL,xk_UP);
    xSetButton(BUTT_CLEAR,xk_UP);

    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edmapCursor()
//
static void edmapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt==PAD_STRAT) ARROWCURS
    else if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// edmapPrePost()
//
static void edmapPrePost(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
            gDisplay.xDropShadow();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
            xLegalButtons();
            xRefresh();
            break;
        case xk_REDRAW:
            // Emergency Redraw (after minimize etc...)! Redraw any weird stuff
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// edmapDraw()
//
static void edmapDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD i,x1,y1;

    switch (p_id) {
        case IM_TT:
			for (i=0;i<MAX_TERRAIN;i++) {

				x1 = p_iX+(i%8)*18;
				y1 = p_iY+(i/8)*19;
				xFillRect(x1,y1,17,18,kBlack);

				if (i < MAX_TERRAIN && gTerrainList.terrain[i].szCode[0]) {
					if (i < 11 || i == 21) {
						xBlitScr(BM_TERRAIN0+i,48,48,15,16, p_iX+(i%8)*18+1, p_iY+(i/8)*19+1);
					} else {
						xBlitScr(BM_TERRAIN0+i,144,144,15,16, p_iX+(i%8)*18+1, p_iY+(i/8)*19+1);
					}
				} 

				if (i == l_nTT) {
					x1 = p_iX+(i%8)*18+1;
					y1 = p_iY+(i/8)*19+1;
					xDrawRect(x1,y1,15,16,kRed);
					xDrawRect(x1+1,y1+1,13,14,kRed);
				}
			}
            break;

		case IM_STRAT:
			xBlitScr(BM_EDMAP, 0,0,200,250, p_iX,p_iY);
			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_edmap()
//
static void draw_edmap(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetCheckbox(BUTT_FILL,FALSE);
		l_fFill = FALSE;

		xSetRadioGroup(BUTT_BRUSH0+l_nBrush);
	}


	if (l_nTT >= 11 && l_nTT < 21)
		xSetStrvf(STRV_TT,wtText(k_TXT_TERR_3x3),gTerrainList.terrain[l_nTT].szName);
	else if (l_nTT == 21)
		xSetStrvf(STRV_TT,wtText(k_TXT_TERR_ANIM),gTerrainList.terrain[l_nTT].szName);
	else
		xSetStrv(STRV_TT,gTerrainList.terrain[l_nTT].szName);

	xMarkIcon(IM_TT);

    return;
}


static void myActualRemap(xID bm, xWORD nWidth, xWORD nHeight, xWORD nOnlyX/*=-1*/, xWORD nOnlyY/*=-1*/)
{
	xWORD nDivX,nRemainX,nDivY,nRemainY;
	xWORD x,y,w=0,h=0,ycnt,ycntmax,xcnt,xcntmax,destx,desty;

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

		if (nOnlyY >= 0 && y != nOnlyY) continue;

		xcnt = 0;
		xcntmax = gMapHdr.nWidth;
		destx = 0;

		for (x=0; x<gMapHdr.nWidth; x++,destx+=w) {

			// Figure the width of this square
			w = nDivX;
			xcnt += nRemainX;
			if (xcnt >= xcntmax) {
				w += 1;
				xcnt -= xcntmax;
			}
			if (w <= 0) continue;

			if (nOnlyX >= 0 && x != nOnlyX) continue;

			// We have a square to fill at (destx,desty),size w x h
			myRemapSquare(bm,l_myMap[x][y],destx,desty,w,h,x,y);

			if (nOnlyX >= 0 && nOnlyY >= 0) {
				myRemapSquare(BM_NULL,l_myMap[x][y],35+destx,76+desty,w,h,x,y);
			}

		}
	}
}

static void myRemapSquare(xID bm, char pmap, xWORD destx, xWORD desty, xWORD w, xWORD h, xWORD mapx, xWORD mapy)
{
	xWORD typ;
	static xWORD l_nColor[] = {168,40,165,52,23,
								172,110,132,47,130,
								40,165,23,23,kYellow,
							    kOrange,kRed,kBeige,kPurple,kBlue,
								kLightGray, kDarkGray};

	// First map the terrain

	typ = pmap;
#if 0
	int ix,iy;
	for (ix=destx;ix<destx+w;ix++) {
		for (iy=desty;iy<desty+h;iy++) {
			if (l_nColor[typ]>=10) {
				if (bm)
					xSetPixelBM(bm,ix,iy,l_nColor[typ]);
				else
					xSetPixel(ix,iy,l_nColor[typ]);
			}
		}
	}
#else
	if (w <= 0 || h <= 0) return;
	if (w == 1 && h == 1) {
		// Dot
		if (bm)
			xSetPixelBM(bm,destx,desty,l_nColor[typ]);
		else
			xSetPixel(destx,desty,l_nColor[typ]);
	} else if (w == 1) {
		// V Line
		if (bm)
			xLineBM(bm,destx,desty,destx,desty+h-1,l_nColor[typ]);
		else
			xLine(destx,desty,destx,desty+h-1,l_nColor[typ]);
	} else if (h == 1) {
		// H Line
		if (bm)
			xLineBM(bm,destx,desty,destx+w-1,desty,l_nColor[typ]);
		else
			xLine(destx,desty,destx+w-1,desty,l_nColor[typ]);
	} else {
		// Rectangle
		if (bm)
			xFillRectBM(bm,destx,desty,w,h,l_nColor[typ]);
		else
			xFillRect(destx,desty,w,h,l_nColor[typ]);
	}
#endif
	return;
}


static void myAddTerrain(xWORD nX, xWORD nY)
{
	xWORD i,mx,my,nx,ny,j;

	if (l_fFill) {
		doFill(nX,nY);
		myActualRemap(BM_EDMAP,200,250);
		xMarkIcon(IM_STRAT);
		l_fFill = FALSE;
		xSetCheckbox(BUTT_FILL,FALSE);
		xLegalButtons();
		xRefresh();
		return;
	}

	if (l_nTT < 11 || l_nTT == 21) {


		// 1x1 Tiles
		for (i=0;i<brushNum(l_nBrush);i++) {

			brushMod(i,nX,nY,&mx,&my,l_nBrush);

			if (l_myMap[mx][my] == l_nTT) continue;

			// Check if we *had* 3x3 tiles
			if (l_myMap[mx][my] >= 11 && l_myMap[mx][my] < 21) {
				mx = 3*(mx/3);
				my = 3*(my/3);
				for (j=0;j<9;j++) {
					nx = mx + j%3;
					ny = my + j/3;
					if (nx < 0 || nx >= gMapHdr.nWidth) continue;
					if (ny < 0 || ny >= gMapHdr.nHeight) continue;
					if (l_myMap[nx][ny] == l_nTT) continue;
					l_myMap[nx][ny] = (char) l_nTT;
					myActualRemap(BM_EDMAP,200,250,nx,ny);
				}
			} else {
				l_myMap[mx][my] = (char) l_nTT;
				myActualRemap(BM_EDMAP,200,250,mx,my);
			}
		}
	} else {
		// 3x3 Tiles
		mx = 3*(nX/3);
		my = 3*(nY/3);
		for (i=0;i<9;i++) {
			nx = mx + i%3;
			ny = my + i/3;
			if (nx < 0 || nx >= gMapHdr.nWidth) continue;
			if (ny < 0 || ny >= gMapHdr.nHeight) continue;

			if (l_myMap[nx][ny] == l_nTT) continue;
			l_myMap[nx][ny] = (char) l_nTT;

			myActualRemap(BM_EDMAP,200,250,nx,ny);
		}
	}
}


#define FILLCODE 127

static void doFill(xWORD nX, xWORD nY)
{
	// Flood Fill an area (of type baseArea) with "fillArea"

	// Fill initially
	xWORD nCount,x,y;
	char source;

	source = l_myMap[nX][nY];
	l_myMap[nX][nY] = FILLCODE;

	// Expanding rectangle
	do {
		nCount = 0;

		for (y=0;y<gMapHdr.nHeight;y++) {
			for (x=0;x<gMapHdr.nWidth;x++) {
				if (l_myMap[x][y] == FILLCODE) {

					// Left
					if (x > 0) {
						if (l_myMap[x-1][y] == source) {
							l_myMap[x-1][y] = FILLCODE;
							nCount++;
						}
					}

					// Right
					if (x < gMapHdr.nWidth-1) {
						if (l_myMap[x+1][y] == source) {
							l_myMap[x+1][y] = FILLCODE;
							nCount++;
						}
					}

					// Top
					if (y > 0) {
						if (l_myMap[x][y-1] == source) {
							l_myMap[x][y-1] = FILLCODE;
							nCount++;
						}
					}

					// Bottom
					if (y < gMapHdr.nHeight-1) {
						if (l_myMap[x][y+1] == source) {
							l_myMap[x][y+1] = FILLCODE;
							nCount++;
						}
					}
				}
			}
		}

	} while (nCount > 0);


	// Change FILLCODE to fillArea
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			if (l_myMap[x][y] == FILLCODE) {
				l_myMap[x][y] = (char) l_nTT;
			}
		}
	}

}




// End of EDMAP.CPP
