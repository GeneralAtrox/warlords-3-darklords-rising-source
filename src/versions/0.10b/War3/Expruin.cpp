// EXPRUIN.CPP
//
// Code file for the view: V_EXPRUIN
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
#include "expruin.h"
#include "vexpruin.h"

#include "frame.h"


// Static function declarations
static xWORD expruinEvent(xcEvent *p_e);
static void expruinLegal(void);
static void expruinCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void expruinPrePost(xWORD p_nFlag);
static void expruinDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_expruin(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openExpruin()
//
void openExpruin(xWORD p_nRuin, char *p_szMessage)
{
 	xSetBmapName(BM_RUINTEMP,g.RuinData[g.Ruin[p_nRuin].bType].szCode,kPathRuin);
    
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_EXPRUIN,p_nRuin);

	gDisplay.xOpenDialog(DLG_EXPRUIN, expruinEvent, expruinLegal, expruinCursor, expruinPrePost, expruinDraw);

	xSetStrv(STRV_TITLE,g.Ruin[p_nRuin].szName);
	xSetStrv(STRV_MESSAGE,p_szMessage);

    draw_expruin(TRUE);
    xLegalButtons();
    xRefresh();

    return;
}


/////////////////////////////////////////////////////////
//
// expruinEvent()
//
static xWORD expruinEvent(xcEvent *p_e)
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
// expruinLegal()
//
static void expruinLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// expruinCursor()
//
static void expruinCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// expruinPrePost()
//
static void expruinPrePost(xWORD p_nFlag)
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
// expruinDraw()
//
static void expruinDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_RUIN:
			drawFrame128(IMD_RUINBIGPIC,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_expruin()
//
static void draw_expruin(BOOL p_fDrawAll)
{
    return;
}



// End of EXPRUIN.CPP
