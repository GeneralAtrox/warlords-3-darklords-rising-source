// DIPSIDE.CPP
//
// Code file for the view: V_DIPSIDE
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
#include "dipside.h"
#include "vdipside.h"

#include "diprpt.h"


// Static function declarations
static xWORD dipsideEvent(xcEvent *p_e);
static void dipsideLegal(void);
static void dipsideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void dipsidePrePost(xWORD p_nFlag);
static void dipsideDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_dipside(BOOL p_fDrawAll);

static xWORD l_nSide;


/////////////////////////////////////////////////////////
//
// openDipside()
//
void openDipside(xWORD p_nSide, xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;


	l_nSide = p_nSide;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_DIPSIDE,p_nX,p_nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_DIPSIDE, dipsideEvent, dipsideLegal, dipsideCursor, dipsidePrePost, dipsideDraw, iX, iY);

    draw_dipside(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// dipsideEvent()
//
static xWORD dipsideEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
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
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			if (p_e->xGetMessage())
				gDisplay.xCloseDialog();
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// dipsideLegal()
//
static void dipsideLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// dipsideCursor()
//
static void dipsideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// dipsidePrePost()
//
static void dipsidePrePost(xWORD p_nFlag)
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
// dipsideDraw()
//
static void dipsideDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case 0:
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_dipside()
//
static void draw_dipside(BOOL p_fDrawAll)
{
	xWORD i;
	DR_INFO dri;

	xSetStrv(STRV_NAME,g.Player[l_nSide].szName);
	xSetStrvColor(STRV_NAME, g.Player[l_nSide].nColor[0], g.Player[l_nSide].nColor[1]);

	getDipRptInfo(l_nSide,&dri,DRI_SOURCE);
	for (i=0;i<dri.nCount;i++) {
		xSetImageData(IM_SHIELD0+i,IMD_SHIELD0+dri.nSide[i]);
		xSetStrv(STRV_OP0+i,wtTextId(k_TXT_DIPLOMACY,dri.nTitle[i]));
		xSetStrvColor(STRV_OP0+i,dri.nColor[i],kBlack);
	}

    return;
}



// End of DIPSIDE.CPP
