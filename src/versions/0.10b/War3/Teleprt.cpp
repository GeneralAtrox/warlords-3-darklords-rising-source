// TELEPRT.CPP
//
// Code file for the view: V_TELEPRT
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "army.h"
#include "turn.h"
#include "ds.h"
#include "select.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "prod.h"
#include "prodcty.h"
#include "fight.h"
#include "help.h"
// End of user include file
#include "teleprt.h"
#include "vteleprt.h"


// Static function declarations
static xWORD teleprtEvent(xcEvent *p_e);
static void teleprtLegal(void);
static void teleprtCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void teleprtPrePost(xWORD p_nFlag);
static void teleprtDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_teleprt(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openTeleprt()
//
void openTeleprt(void)
{
 	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_VECTORTO,-1);

    gDisplay.xOpenDialog(DLG_TELEPRT, teleprtEvent, teleprtLegal, teleprtCursor, teleprtPrePost, teleprtDraw);

    draw_teleprt(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// teleprtEvent()
//
static xWORD teleprtEvent(xcEvent *p_e)
{
	xWORD c,lx,ly,x,y;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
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
                case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.ConvertLocalXY(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);
                    gDisplay.xCloseDialog();
					if (c < 0 || g.City[c].bOwner != g.nThisPlayer) {
						writeScreenMessage(wtText(k_TXT_TELEPORT_ERROR));
					} else {
						ccTeleport(g.nThisPlayer,c);
					}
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
// teleprtLegal()
//
static void teleprtLegal(void)
{
    xSetButton(PAD_STRAT,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// teleprtCursor()
//
static void teleprtCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
 	xcPad *ppad = GETPAD(PAD_STRAT);
	if (!ppad) {
		ARROWCURS
		return;
	}
	if (ppad->xContains(p_iX,p_iY)) idButt = PAD_STRAT;
    if (idButt) {
		SETCURS(IDC_POINTER)
		if (idButt == PAD_STRAT) {
			xWORD lx,ly,x,y;
			lx = p_iX - ppad->xLeft();
			ly = p_iY - ppad->xTop();
			gBigStratDisplay.ConvertLocalXY(lx, ly, &x, &y);
			xWORD c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);
			xSetStrv(STRV_CITY,g.City[c].szName);
			xRefresh();
		} else {
			xSetStrv(STRV_CITY,"");
			xRefresh();
		}
    } else {
		xSetStrv(STRV_CITY,"");
		xRefresh();
		ARROWCURS
	}
    return;
}


/////////////////////////////////////////////////////////
//
// teleprtPrePost()
//
static void teleprtPrePost(xWORD p_nFlag)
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
// teleprtDraw()
//
static void teleprtDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_teleprt()
//
static void draw_teleprt(BOOL p_fDrawAll)
{
    return;
}


void msgTeleport(xWORD p_side, xWORD p_city)
{
	// Move the current group to a given city
	xWORD x,cx = g.City[p_city].nX;
	xWORD y,cy = g.City[p_city].nY;
	xWORD currnum = gCurrent[p_side].nNumber;

	// Find an empty square near the city
	static xWORD aroundX[]  = {0,1,0,1,-1,-1,-1, 0, 1, 0, 1, 2, 2, 2, 2, 2, 1, 0,-1,-2,-2,-2,-2,-2,-1};
	static xWORD aroundY[]  = {0,0,1,1, 1, 0,-1,-1,-1,-2,-2,-2,-1, 0, 1, 2, 2, 2, 2, 2, 1, 0,-1,-2,-2};
	xWORD tx,ty,i,maxAround = 25,ok=FALSE,num;
	xWORD maxLook=100;
	MAP *pmap;

	x = cx;
	y = cy;

	// Try the city first
	for (i=0;i<maxAround;i++) {
		tx = cx + aroundX[i];
		ty = cy + aroundY[i];
		ok = FALSE;

		pmap = PMAPXY(tx,ty);

		if (!pmap->fArmy) {
			ok = TRUE;
		} else {
			if (pmap->bOwner == p_side) {
				num = countArmy(tx,ty,NULL);
				if (num + currnum <= g.Player[p_side].nStackingLimit) {
					ok = TRUE;
				}
			}
		}

		if (ok) {
			// Check that it's my square
			if (pmap->bOwner != p_side && pmap->bOwner < MAX_PLAYERS)
				ok = FALSE;
			else if (p_side != MAX_PLAYERS && pmap->bOwner == MAX_PLAYERS && pmap->bOvrType == OVR_CITY)
				ok = FALSE;

			// Check it is a legal square for this army to land on
			else if (gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER)
				ok = FALSE;
			else if (gTerrainList.terrain[pmap->bTerr].nClass == TC_FLIER)
				ok = FALSE;
			else if (gTerrainList.terrain[pmap->bTerr].nClass == TC_ILLEGAL)
				ok = FALSE;
		}

		if (ok) {
			x = tx;
			y = ty;
			break;
		}
	}


	if (!ok) return;


	for (i=0;i<gCurrent[p_side].nNumber;i++) {
		g.Army[gCurrent[p_side].nGroup[i]].nX = x;
		g.Army[gCurrent[p_side].nGroup[i]].nY = y;
	}

	msgMovePath(p_side,-1,-1);

	if (p_side == g.nViewingPlayer) {
		gMapDisplay.Centre(x,y);
		gStratDisplay.Redraw();
	}

}


// End of TELEPRT.CPP
