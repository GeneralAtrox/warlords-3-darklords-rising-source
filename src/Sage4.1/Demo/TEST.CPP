// TEST.CPP
//
// Code file for the view: V_TEST
//

#include <sage4.h>
#include resource.h
#include res.h
#include test.h
#include vtest.h


// Static function declarations
static xWORD testEvent(xcEVENT *p_e);
static void testLegal(void);
static void testCursor(xINT p_iX, xINT p_iY);
static void testPrePost(xWORD p_nFlag);
static void testDraw(xID p_id, xINT p_iX, xINT p_iY);
static void draw_test(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openTest()
//
void openTest(void)
{
    xOpenDialog(DLG_TEST, testEvent, testLegal, testCursor, testPrePost, testDraw);
     draw_test(TRUE);
    testLegal();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// testEvent()
//
static void testEvent(xcEVENT *p_e)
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
// testLegal()
//
static void testLegal(void)
{
    return;
}


/////////////////////////////////////////////////////////
//
// testCursor()
//
static void testCursor(xINT p_iX, xINT p_iY)
{
    ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// testPrePost()
//
static void testPrePost(xWORD p_nFlag)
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
// testDraw()
//
static void testDraw(xID p_id, xINT p_iX, xINT p_iY)
{
    switch (p_id) {
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_test()
//
static void draw_test(BOOL p_fDrawAll)
{
    return;
}



// End of TEST.CPP
