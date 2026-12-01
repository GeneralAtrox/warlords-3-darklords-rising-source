// SELTILE.CPP
//
// Code file for the view: V_SELTILE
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
// End of user include file
#include "seltile.h"
#include "vseltile.h"


// Static function declarations
static xWORD seltileEvent(xcEvent *p_e);
static void seltileLegal(void);
static void seltileCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void seltilePrePost(xWORD p_nFlag);
static void seltileDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_seltile(BOOL p_fDrawAll);

static xWORD l_nTT, l_nTile, *l_pnTile;

/////////////////////////////////////////////////////////
//
// openSeltile()
//
void openSeltile(xWORD tt, xWORD *tile)
{
	l_nTT = tt;
	l_nTile = *tile;
	l_pnTile = tile;

    gDisplay.xOpenDialog(DLG_SELTILE, seltileEvent, seltileLegal, seltileCursor, seltilePrePost, seltileDraw);

    draw_seltile(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// seltileEvent()
//
static xWORD seltileEvent(xcEvent *p_e)
{
	xWORD nId;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					*l_pnTile = -1;
                    gDisplay.xCloseDialog();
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
            switch (p_e->xGetMessage()) {
                case PAD_SELTILE:
					nId = (p_e->xGetLocalX()/50) + (p_e->xGetLocalY()/50)*8;
					FORCERANGE(nId,0,31);
					*l_pnTile = nId;
					gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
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
// seltileLegal()
//
static void seltileLegal(void)
{
    xSetButton(PAD_SELTILE,xk_UP);
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// seltileCursor()
//
static void seltileCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// seltilePrePost()
//
static void seltilePrePost(xWORD p_nFlag)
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
// seltileDraw()
//
static void seltileDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD i,sx,sy,dx,dy,nTile;
	xID bm;

	bm = BM_TERRAIN0+l_nTT;
	if (l_nTT == 22) bm = BM_FOREST0;
	if (l_nTT == 23) bm = BM_ROAD0;

    switch (p_id) {
        case IM_SELTILE:
			for (i=0;i<32;i++) {
				nTile = i;
				sx = (nTile%8)*48;
				sy = (nTile/8)*48;
				dx = p_iX + (i%8)*50;
				dy = p_iY + (i/8)*50;
				xBlitScr(bm,sx,sy,48,48, dx, dy);
				if (l_nTile == i) {
					xDrawRect(dx+1,dy+1,48-2,48-2,kRed);
					xDrawRect(dx+2,dy+2,48-4,48-4,kRed);
				}
			}
            break;
        case IM_GENERIC:
			nTile = 9;
			sx = (nTile%8)*48;
			sy = (nTile/8)*48;
			dx = p_iX;
			dy = p_iY;
			xBlitScr(bm,sx,sy,48,48, dx, dy);
			if (l_nTile == -1) {
				xDrawRect(dx+1,dy+1,48-2,48-2,kRed);
				xDrawRect(dx+2,dy+2,48-4,48-4,kRed);
			}
			xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTTRICOLOR);
			xStringC(p_iX+24, p_iY+16, wtText(k_TXT_GENERIC));	
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_seltile()
//
static void draw_seltile(BOOL p_fDrawAll)
{
    return;
}



// End of SELTILE.CPP
