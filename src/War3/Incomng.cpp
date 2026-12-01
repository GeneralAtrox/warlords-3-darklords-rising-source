// INCOMNG.CPP
//
// Code file for the view: V_INCOMNG
//

// LOCALIZATION FRIENDLY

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
#include "incomng.h"
#include "vincomng.h"


// Static function declarations
static xWORD incomngEvent(xcEvent *p_e);
static void incomngLegal(void);
static void incomngCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void incomngPrePost(xWORD p_nFlag);
static void incomngDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_incomng(BOOL p_fDrawAll);

static xWORD l_nCity;

#define MAX_I 24

/////////////////////////////////////////////////////////
//
// openIncomng()
//
void openIncomng(xWORD p_nCity)
{
	l_nCity = p_nCity;

    gDisplay.xOpenDialog(DLG_INCOMNG, incomngEvent, incomngLegal, incomngCursor, incomngPrePost, incomngDraw);

    draw_incomng(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// incomngEvent()
//
static xWORD incomngEvent(xcEvent *p_e)
{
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
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			checkCountdown();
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
// incomngLegal()
//
static void incomngLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// incomngCursor()
//
static void incomngCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// incomngPrePost()
//
static void incomngPrePost(xWORD p_nFlag)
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


#define INCW 300
#define INCH 50

/////////////////////////////////////////////////////////
//
// incomngDraw()
//
static void incomngDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	// Find who's arriving when...
	xWORD i,maxcnt=MAX_I;
	xWORD arr0[MAX_I],arr1[MAX_I],cnt0=0,cnt1=0;
	xWORD w,x;
	xWORD maxw=INCW/ARMY_WIDTH;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bOwner == g.City[l_nCity].bOwner &&
			g.Army[i].bOrderTo == l_nCity &&
			g.Army[i].nX < 0) {

			// He's coming here
			if (g.Army[i].nX == ARMY_IN_TRANSIT && cnt1 < MAX_I) {
				arr1[cnt1++] = i;
			} else if (g.Army[i].nX == ARMY_ARRIVED && cnt0 < MAX_I) {
				arr0[cnt0++] = i;
			}

		}
	}

    switch (p_id) {
        case IM_INCOMING0:
			xFillRect(p_iX,p_iY,INCW,INCH,kBlack);
			if (cnt0 > 0) {
				x = (cnt0<=maxw)?(ODD(cnt0)?p_iX+INCW/2-ARMY_WIDTH/2-(cnt0/2)*ARMY_WIDTH:p_iX+INCW/2-(cnt0/2)*ARMY_WIDTH):p_iX+1;
				w = (cnt0<=maxw)?ARMY_WIDTH:((INCW-ARMY_WIDTH)/(cnt0-1));
				for (i=0;i<cnt0;i++) {
					drawArmy(x+i*w,p_iY+1,arr0[i],ARMY_INDEX);
				}
			}
            break;
        case IM_INCOMING1:
			xFillRect(p_iX,p_iY,INCW,INCH,kBlack);
			if (cnt1 > 0) {
				x = (cnt1<=maxw)?(ODD(cnt1)?p_iX+INCW/2-ARMY_WIDTH/2-(cnt1/2)*ARMY_WIDTH:p_iX+INCW/2-(cnt1/2)*ARMY_WIDTH):p_iX+1;
				w = (cnt1<=maxw)?ARMY_WIDTH:((INCW-ARMY_WIDTH)/(cnt1-1));
				for (i=0;i<cnt1;i++) {
					drawArmy(x+i*w,p_iY+1,arr1[i],ARMY_INDEX);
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
// draw_incomng()
//
static void draw_incomng(BOOL p_fDrawAll)
{
    return;
}



// End of INCOMNG.CPP
