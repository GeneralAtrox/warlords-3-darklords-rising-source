// HELP.CPP	  
//
// Code file for the view: V_HELP
//

// LOCALIZATION FRIENDLY

#include <stdafx.h> 
#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "help.h"
#include "vhelp.h"


// Static function declarations
static xWORD helpEvent(xcEvent *p_e);
static void helpLegal(void);
static void helpCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void helpPrePost(xWORD p_nFlag);
static void helpDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_help(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openHelp()
//
void openHelp(char *p_szTitle, char *p_szHelp, xINT p_iX, xINT p_iY)
{
	xINT iX=-1, iY=-1;

	if (p_iX >= 0 && p_iY >= 0)
		xGetDialogCentreCoords(DLG_HELP,p_iX,p_iY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_HELP, helpEvent, helpLegal, helpCursor, helpPrePost, NULL, iX, iY);

	xSetStrv(STRV_TITLE,p_szTitle);
	xSetStrv(STRV_HELP,p_szHelp);

    draw_help(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// helpEvent()
//
static xWORD helpEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_KEY:
			gDisplay.xCloseDialog();
            break;
        case xk_ET_HELPOFF:
			gDisplay.xCloseDialog();
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			gDisplay.xCloseDialog();
            break;
		case xk_ET_TIMER:
			checkCountdown();
			break;
       default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// helpLegal()
//
static void helpLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// helpCursor()
//
static void helpCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// helpPrePost()
//
static void helpPrePost(xWORD p_nFlag)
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
// draw_help()
//
static void draw_help(BOOL p_fDrawAll)
{
    return;
}



// End of HELP.CPP
