// VTEST.CPP
//
// Code file for the view: V_VTEST
//

#include <sage4.h>
#include resource.h
#include res.h
#include vtest.h
#include vvtest.h


// Static function declarations
static xWORD vtestEvent(xcEVENT *p_e);
static void vtestLegal(void);
static void vtestCursor(xINT p_iX, xINT p_iY);
static void vtestPrePost(xWORD p_nFlag);
static void vtestDraw(xID p_id, xINT p_iX, xINT p_iY);
static void draw_vtest(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openVtest()
//
void openVtest(void)
{
    xOpenDialog(DLG_VTEST, vtestEvent, vtestLegal, vtestCursor, vtestPrePost, vtestDraw);
     draw_vtest(TRUE);
    vtestLegal();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// vtestEvent()
//
static void vtestEvent(xcEVENT *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    xCloseDialog();
                    break;
                case BUTT_CANCEL:
                    xCloseDialog();
                    break;
            }
            break;
        case xk_ET_PAD:
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_KEY_CTRL_F10:
                    ScreenCapture();
                    break;
            }
            break;
        case xk_ET_STRING:
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// vtestLegal()
//
static void vtestLegal(void)
{
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    return;
}


/////////////////////////////////////////////////////////
//
// vtestCursor()
//
static void vtestCursor(xINT p_iX, xINT p_iY)
{
    xID idButt = xGetButtonAt(p_iX,p_iY);
    if (idButt) SETCURS(IDC_POINTER);
    else        ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// vtestPrePost()
//
static void vtestPrePost(xWORD p_nFlag)
{
    switch (p_nFlag) {
        xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        xk_POST_ON:
            // This is called before the dialog/screen opens
            break;
        xk_POST_OFF:
            // This is called after the dialog/screen closes
            break;
        xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        xk_REACT:
            // This is called when the dialog/screen regains focus
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// vtestDraw()
//
static void vtestDraw(xID p_id, xINT p_iX, xINT p_iY)
{
    switch (p_id) {
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_vtest()
//
static void draw_vtest(BOOL p_fDrawAll)
{
    return;
}



// End of VTEST.CPP
