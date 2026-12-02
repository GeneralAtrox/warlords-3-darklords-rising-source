// SCREEN.CPP
//
// Code file for the view: V_SCREEN
//

#include <sage4.h>
#include resource.h
#include res.h
#include screen.h
#include vscreen.h


// Static function declarations
static xWORD screenEvent(xcEVENT *p_e);
static void screenLegal(void);
static void screenCursor(xINT p_iX, xINT p_iY);
static void screenPrePost(xWORD p_nFlag);
static void screenDraw(xID p_id, xINT p_iX, xINT p_iY);
static void draw_screen(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openScreen()
//
void openScreen(void)
{
    xOpenScreen(SCR_SCREEN, screenEvent, screenLegal, screenCursor, screenPrePost, NULL);

    draw_screen(TRUE);
    screenLegal();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// screenEvent()
//
static void screenEvent(xcEVENT *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            break;
        case xk_ET_PAD:
            break;
        case xk_ET_KEY:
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
// screenLegal()
//
static void screenLegal(void)
{
    return;
}


/////////////////////////////////////////////////////////
//
// screenCursor()
//
static void screenCursor(xINT p_iX, xINT p_iY)
{
    ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// screenPrePost()
//
static void screenPrePost(xWORD p_nFlag)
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
// draw_screen()
//
static void draw_screen(BOOL p_fDrawAll)
{
    return;
}



// End of SCREEN.CPP
