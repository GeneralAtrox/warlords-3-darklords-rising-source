// CLEAR.CPP
//
// Code file for the view: V_CLEAR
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
#include "clear.h"
#include "vclear.h"

#include "load.h"
#include "addterr.h"
#include "remap.h"


// Static function declarations
static xWORD clearEvent(xcEvent *p_e);
static void clearLegal(void);
static void clearCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void clearPrePost(xWORD p_nFlag);
static void clearDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_clear(BOOL p_fDrawAll);

static xWORD l_nTT;

/////////////////////////////////////////////////////////
//
// openClear()
//
void openClear(void)
{
	l_nTT = 0;

    gDisplay.xOpenDialog(DLG_CLEAR, clearEvent, clearLegal, clearCursor, clearPrePost, clearDraw);

    draw_clear(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// clearEvent()
//
static xWORD clearEvent(xcEvent *p_e)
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
					g.nMaxCities = 0;
					g.nMaxRuins = 0;
					g.nMaxSites = 0;
					g.nMaxArmies = 0;
					g.nMaxItems = 0;
					for (i=0;i<MAX_HEROES;i++) g.Hero[i].fUsed = FALSE;
					for (i=0;i<MAX_ARMIES;i++) g.Army[i].fUsed = FALSE;
					for (y=0;y<gMapHdr.nHeight;y++) {
						for (x=0;x<gMapHdr.nWidth;x++) {
							pmap = PMAPXY(x,y);
							pmap->bTerr = l_nTT;
							pmap->bType = 0;
							pmap->bOvrType = 0;
							pmap->bArea = 0;
							pmap->fForest = 0;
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
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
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
							draw_clear(FALSE);
							xLegalButtons();
							xRefresh();
						} 
					}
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
// clearLegal()
//
static void clearLegal(void)
{
    xSetButton(PAD_TT,xk_UP);
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// clearCursor()
//
static void clearCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// clearPrePost()
//
static void clearPrePost(xWORD p_nFlag)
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
// clearDraw()
//
static void clearDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_clear()
//
static void draw_clear(BOOL p_fDrawAll)
{
	if (l_nTT >= 11 && l_nTT < 21)
		xSetStrvf(STRV_TT,wtText(k_TXT_TERR_3x3),gTerrainList.terrain[l_nTT].szName);
	else if (l_nTT == 21)
		xSetStrvf(STRV_TT,wtText(k_TXT_TERR_ANIM),gTerrainList.terrain[l_nTT].szName);
	else
		xSetStrv(STRV_TT,gTerrainList.terrain[l_nTT].szName);

	xMarkIcon(IM_TT);

    return;
}



// End of CLEAR.CPP
