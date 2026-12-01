// TRANS.CPP
//
// Code file for the view: V_TRANS
//

#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "trans.h"
#include "vtrans.h"
#include "sagetext.h"


// Static function declarations
static xWORD transEvent(xcEvent *p_e);
static void transLegal(void);
static void transCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void transPrePost(xWORD p_nFlag);
static void transDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_trans(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openTrans()
//
void openTrans(void)
{
    gDisplay.xOpenDialog(DLG_TRANS, transEvent, transLegal, transCursor, transPrePost, transDraw,
		-1,-1,-1,TRUE);
     draw_trans(TRUE);

    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// transEvent()
//
static xWORD transEvent(xcEvent *p_e)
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
        case xk_ET_PADDOWN:
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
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
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// transLegal()
//
static void transLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// transCursor()
//
static void transCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_DEMOARROW);
    else        ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// transPrePost()
//
static void transPrePost(xWORD p_nFlag)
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
// transDraw()
//
static void transDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_trans()
//
static void draw_trans(BOOL p_fDrawAll)
{		 
	xSetStrvf(STRV_TEXT0,"%s (%d,%d,%d)",xText(k_DEMO_ONE,tRANDOM),xDice(1,100,0),xDice(1,100,0),xDice(1,100,0));
	xSetStrvf(STRV_TEXT1,"%s (%d,%d,%d)",xText(k_DEMO_TWO,tRANDOM),xDice(1,100,0),xDice(1,100,0),xDice(1,100,0));
    return;
}



// End of TRANS.CPP
