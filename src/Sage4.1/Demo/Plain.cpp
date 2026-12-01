// PLAIN.CPP
//
// Code file for the view: V_PLAIN
//

#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "plain.h"
#include "vplain.h"


// Static function declarations
static xWORD plainEvent(xcEvent *p_e);
static void plainLegal(void);
static void plainCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void plainPrePost(xWORD p_nFlag);
static void draw_plain(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openPlain()
//
void openPlain(void)
{
    gDisplay.xOpenDialog(DLG_PLAIN, plainEvent, plainLegal, plainCursor, plainPrePost, NULL,
		-1,-1,-1,TRUE);

    draw_plain(TRUE);
    xLegalButtons();
    xRefresh();

    return;
}


/////////////////////////////////////////////////////////
//
// plainEvent()
//
static xWORD plainEvent(xcEvent *p_e)
{
	xcStrv *pstrv;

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
				case BUTT_CANCEL:
					xDisableButton(BUTT_DONE);
					break;
				case BUTT_TXT:
					{
						char str[80];
						static xWORD myCount=0;
						if (myCount == 1) {
							xSetStrv(STRV_TEST,gTimer.xGetTime(str));
							//xDrawRect(10,10,10,10,10);
							//gFontList.xSet(FO_LARGE,11,0,0,xk_FONTTRICOLOR);
							//gFontList.xDrawL(10,10,"Hi");
							myCount = 0;
						} else {
							xSetStrv(STRV_TEST,gTimer.xGetDate(str));
							//xDrawRect(10,10,10,10,11);
							//gFontList.xSet(FO_LARGE,15,0,0,xk_FONTTRICOLOR);
							//gFontList.xDrawL(10,10,"Hi");
							myCount++;
						}
					}
					xRefresh();
					break;
			}
            break;
        case xk_ET_KEY:
			switch (p_e->xGetMessage()) {
				case xk_K_CTRL_X:
					ShowWindow(gSage.xGetHMainWnd(),SW_MINIMIZE);
					break;
				case 27:
					gDisplay.xCloseDialog();
				case 'b':
					{
					xINT ix=0,iy=0;
					gSage.xModifyForBaseOffset(&ix,&iy);
					//DEBUG2("Base Offsets (%ld,%ld)",(long)ix,(long)iy);
					}
					break;
				case 'o':
					{
					xINT ix=0,iy=0;
					gDisplay.xModifyForOffset(&ix,&iy);
					DEBUG2("Offsets (%ld,%ld)",(long)ix,(long)iy);
					}
					break;
				default:
					{
					pstrv = GETSTRV(STRV_TEST);
					pstrv->xFormat("Key Press: %ld",(long)	p_e->xGetMessage());
					xRefresh();
					}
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
// plainLegal()
//
static void plainLegal(void)
{
	xSetButton(BUTT_TXT,xk_UP);
	xSetButton(BUTT_DONE,xk_UP);
	xSetButton(BUTT_CANCEL,xk_UP);
	xSetButton(BUTT_CHK,xk_UP);
	xSetButton(BUTT_CHKGFX,xk_UP);
	xSetButton(BUTT_RADIO0,xk_UP);
	xSetButton(BUTT_RADIO1,xk_UP);
	xSetButton(EDIT_TEST0,xk_UP);
	xSetButton(EDIT_TEST1,xk_UP);
	xSetButton(EDIT_TEST2,xk_UP);
	xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// plainCursor()
//
static void plainCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_DEMOARROW);
    else        ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// plainPrePost()
//
static void plainPrePost(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called before the dialog/screen opens
			gDisplay.xDropShadow();
			//gDisplay.xLightenBehind();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_plain()
//
static void draw_plain(BOOL p_fDrawAll)
{
    return;
}



// End of PLAIN.CPP
