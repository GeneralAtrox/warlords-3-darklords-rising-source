// RPTARMY.CPP
//
// Code file for the view: V_RPTARMY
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
#include "rptarmy.h"
#include "vrptarmy.h"

#include "poprpt.h"
#include "history.h"
#include "rptgold.h"


// Static function declarations
static xWORD rptarmyEvent(xcEvent *p_e);
static void rptarmyLegal(void);
static void rptarmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void rptarmyPrePost(xWORD p_nFlag);
static void rptarmyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptarmy(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openRptarmy()
//
void openRptarmy(void)
{
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_ARMIES);

    gDisplay.xOpenDialog(DLG_RPTARMY, rptarmyEvent, rptarmyLegal, rptarmyCursor, rptarmyPrePost, rptarmyDraw,-1,-1,-1,TRUE);

    draw_rptarmy(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// rptarmyEvent()
//
static xWORD rptarmyEvent(xcEvent *p_e)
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
                case BUTT_REPORT:
                    openPoprpt(p_e->xGetX(),p_e->xGetY(),FALSE);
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
// rptarmyLegal()
//
static void rptarmyLegal(void)
{
    xSetButton(BUTT_REPORT,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// rptarmyCursor()
//
static void rptarmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// rptarmyPrePost()
//
static void rptarmyPrePost(xWORD p_nFlag)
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
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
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
// rptarmyDraw()
//
static void rptarmyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD i;
	xDWORD lArray[MAX_PLAYERS];

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_REPORT:
			for (i=0;i<MAX_PLAYERS;i++)
				lArray[i] = 0;
			for (i=1;i<g.nMaxArmies;i++) {
				if (g.Army[i].fUsed &&
					g.Army[i].bOwner < MAX_PLAYERS &&
					g.Army[i].nX >= 0 &&
					g.Army[i].nY >= 0) {
						lArray[g.Army[i].bOwner] += 1;
				}
			}
			drawReport(p_iX,p_iY,lArray);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptarmy()
//
static void draw_rptarmy(BOOL p_fDrawAll)
{
	xWORD nArmies=0,i;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
			g.Army[i].bOwner == g.nThisPlayer &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0) {
				nArmies += 1;
		}
	}

	if (nArmies == 1) {
		xSetStrvf(STRV_MESSAGE,wtTextId(k_TXT_RPTARMY,0),nArmies);
	} else {
		xSetStrvf(STRV_MESSAGE,wtTextId(k_TXT_RPTARMY,1),nArmies);
	}

    return;
}



// End of RPTARMY.CPP
