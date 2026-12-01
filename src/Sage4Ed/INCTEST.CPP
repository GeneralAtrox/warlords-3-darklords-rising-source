// INCTEST.CPP
//
// Code file for the view: V_INCTEST
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// SAGE4 Editor User include file
// End - user include file
#include "inctest.h"
#include "vinctest.h"


// Static function declarations
static xWORD inctestEvent(xcEvent *p_e);
static void inctestLegal(void);
static void inctestCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void inctestPrePost(xWORD p_nFlag);
static void inctestDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_inctest(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openInctest()
//
void openInctest(void)
{
    gDisplay.xOpenDialog(DLG_INCTEST, inctestEvent, inctestLegal, inctestCursor, inctestPrePost, NULL);

    draw_inctest(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// inctestEvent()
//
static xWORD inctestEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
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
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// inctestLegal()
//
static void inctestLegal(void)
{
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// inctestCursor()
//
static void inctestCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER);
    else        ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// inctestPrePost()
//
static void inctestPrePost(xWORD p_nFlag)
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
// draw_inctest()
//
static void draw_inctest(BOOL p_fDrawAll)
{
    return;
}



// End of INCTEST.CPP
