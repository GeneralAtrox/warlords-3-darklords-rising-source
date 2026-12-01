// RPTRUIN.CPP
//
// Code file for the view: V_RPTRUIN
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
#include "rptruin.h"
#include "vrptruin.h"

#include "frame.h"
#include "poprpt.h"


// Static function declarations
static xWORD rptruinEvent(xcEvent *p_e);
static void rptruinLegal(void);
static void rptruinCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void rptruinPrePost(xWORD p_nFlag);
static void rptruinDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptruin(BOOL p_fDrawAll);

static xWORD l_nRuin;


/////////////////////////////////////////////////////////
//
// openRptruin()
//
void openRptruin(xWORD p_nX/*=-1*/, xWORD p_nY/*=-1*/)
{
	xWORD x,y,l,t,w,h;

	l_nRuin = -1;
	if (p_nX < 0 || p_nY < 0) {
		gMapDisplay.WhereIsMap(&l,&t,&w,&h);
		x = l+w/2;
		y = t+h/2;
	} else {
		x = p_nX;
		y = p_nY;
	}
	l_nRuin = getNearestRuinAt(x,y,TRUE);

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_RUINS,l_nRuin);

    gDisplay.xOpenDialog(DLG_RPTRUIN, rptruinEvent, rptruinLegal, rptruinCursor, rptruinPrePost, rptruinDraw,-1,-1,-1,TRUE);

    draw_rptruin(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// rptruinEvent()
//
static xWORD rptruinEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,r;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_REPORT:
                    openPoprpt(p_e->xGetX(),p_e->xGetY(),FALSE);
                    break;
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADMOVE:
        case xk_ET_PADDOWN:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.ConvertLocalXY(lx, ly, &x, &y);
					r = getNearestRuinAt(x,y,TRUE);
					if (r == l_nRuin) break;
					l_nRuin = r;
					draw_rptruin(TRUE);
					gBigStratDisplay.SetMode(STRATMODE_RUINS,l_nRuin);
					xLegalButtons();
					xRefresh();
					break;
			}
            break;
        case xk_ET_PADUP:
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
// rptruinLegal()
//
static void rptruinLegal(void)
{
    xSetButton(PAD_STRAT,xk_UP);
    xSetButton(BUTT_REPORT,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// rptruinCursor()
//
static void rptruinCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// rptruinPrePost()
//
static void rptruinPrePost(xWORD p_nFlag)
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
// rptruinDraw()
//
static void rptruinDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_RUIN:
			if (l_nRuin >= 0) {
				xSetBmapName(BM_RUINTEMP,g.RuinData[g.Ruin[l_nRuin].bType].szCode,kPathRuin);
				xLoadPic(BM_RUINTEMP);
				drawFrame128(IMD_RUINBIGPIC,p_iX,p_iY);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptruin()
//
static void draw_rptruin(BOOL p_fDrawAll)
{
	if (l_nRuin >= 0) {
		xSetStrv(STRV_NAME,g.Ruin[l_nRuin].szName);
		xSetImageData(IM_RUIN,IMD_FRAME128);
		xSetDocString(DOC_RUIN,g.Ruin[l_nRuin].szDescription);
		if (g.Ruin[l_nRuin].fExplored)
			xSetStrv(STRV_EXPLORED,wtText(k_TXT_EXPLORED));
		else
			xSetStrv(STRV_EXPLORED,wtText(k_TXT_UNEXPLORED));
		xMarkIcon(IM_RUIN);
		xMarkIcon(IM_STRAT);
	} else {
		xSetStrv(STRV_NAME,"");
		xSetImageData(IM_RUIN,IMD_NULL);
		xSetDocString(DOC_RUIN,"");
		xSetStrv(STRV_EXPLORED,"");
	}
    return;
}



// End of RPTRUIN.CPP
