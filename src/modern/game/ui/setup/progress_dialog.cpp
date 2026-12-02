// PROGRES.CPP
//
// Code file for the view: V_PROGRES
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/ui/setup/progress_dialog.h"
#include "game/ui/view_ids/progress_dialog_ids.h"


// Static function declarations
static xWORD handleProgressEvent(xcEvent *p_e);
static void updateProgressControls(void);
static void updateProgressCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleProgressLifecycle(xWORD p_nFlag);
static void drawProgressElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawProgressDialogContents(BOOL p_fDrawAll);

static xWORD l_nPercent;


/////////////////////////////////////////////////////////
//
// openProgressDialog()
//
void openProgressDialog(char *p_szTitle)
{
	l_nPercent = 0;

    gDisplay.xOpenDialog(DLG_PROGRES, handleProgressEvent, updateProgressControls, updateProgressCursor, handleProgressLifecycle, drawProgressElement);

	xSetLabelText(STRV_TITLE,p_szTitle);


    drawProgressDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleProgressEvent()
//
static xWORD handleProgressEvent(xcEvent *p_e)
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
// updateProgressControls()
//
static void updateProgressControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateProgressCursor()
//
static void updateProgressCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    //xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    //if (idButt) SETCURS(IDC_POINTER)
    //else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleProgressLifecycle()
//
static void handleProgressLifecycle(xWORD p_nFlag)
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
            xUpdateActiveControlStates();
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
// drawProgressElement()
//
static void drawProgressElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD nPix;

    switch (p_id) {
        case IM_PROGRESS:

			nPix = (l_nPercent * 300)/100;
			if (nPix < 0) nPix = 0;
			if (nPix > 300) nPix = 300;

			// Completed
			xBlitTransparentToScreen(BM_PROGRESS,0,80,nPix,80, p_iX,p_iY);

			// Uncompleted
			xBlitTransparentToScreen(BM_PROGRESS,nPix,0,300-nPix,80, p_iX+nPix,p_iY);

            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawProgressDialogContents()
//
static void drawProgressDialogContents(BOOL p_fDrawAll)
{
	xSetFormattedLabelText(STRV_PERCENT,"%d %%",l_nPercent);

	xRequestIconRedraw(IM_PROGRESS);
	xRefresh();
    return;
}


void openProgress(char *p_szTitle)
{
	//ANIMCURSOFF;
	openProgressDialog(p_szTitle);
}

void updateProgress(char *p_szMessage, xWORD p_nPercent)
{
	if (gDisplay.xGetCurrentView() != V_PROGRES) return;

	if (p_nPercent >= 0) {
		l_nPercent = p_nPercent;
	}
	if (p_szMessage) {
		xSetLabelText(STRV_MESSAGE,p_szMessage);
	}

	drawProgressDialogContents(FALSE);

	gSage.xPresentFrameAndPollServices();  // V1.02
}

void addProgress(xWORD p_nAdd)
{
	if (gDisplay.xGetCurrentView() != V_PROGRES) return;

	l_nPercent += p_nAdd;
	drawProgressDialogContents(FALSE);

	gSage.xPresentFrameAndPollServices();  // V1.02
}

void closeProgress(void)
{
	if (gDisplay.xGetCurrentView() != V_PROGRES) return;

	gDisplay.xCloseDialog();
	//ANIMCURSON;
}





// End of PROGRES.CPP
