// TUTE.CPP
//
// Code file for the view: V_TUTE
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
#include "game/ui/setup/tutorial_dialog.h"
#include "game/ui/view_ids/tutorial_dialog_ids.h"


// Static function declarations
static xWORD handleTutorialEvent(xcEvent *p_e);
static void updateTutorialControls(void);
static void updateTutorialCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleTutorialLifecycle(xWORD p_nFlag);
static void drawTutorialElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawTutorialDialogContents(BOOL p_fDrawAll);

static void (*l_pfnCallback)(void);


/////////////////////////////////////////////////////////
//
// openTutorialDialog()
//
void openTutorialDialog(char *p_szTitle, 
			  char *p_szFile, xID p_idPath/*=0*/,
			  void (*p_pfnCallback)(void)/*=NULL*/ )
{
	l_pfnCallback = p_pfnCallback;

    gDisplay.xOpenDialog(DLG_TUTE, handleTutorialEvent, updateTutorialControls, updateTutorialCursor, handleTutorialLifecycle, drawTutorialElement);

	xSetLabelText(STRV_TITLE,p_szTitle);
	xSetDocFile(DOC_TEXT,p_szFile,p_idPath);

    drawTutorialDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	gSage.xMainLoop();

    return;
}


/////////////////////////////////////////////////////////
//
// handleTutorialEvent()
//
static xWORD handleTutorialEvent(xcEvent *p_e)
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
					if (l_pfnCallback)
						l_pfnCallback();
                    return k_ANSWER_OKAY;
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
// updateTutorialControls()
//
static void updateTutorialControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateTutorialCursor()
//
static void updateTutorialCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleTutorialLifecycle()
//
static void handleTutorialLifecycle(xWORD p_nFlag)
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
// drawTutorialElement()
//
static void drawTutorialElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawTutorialDialogContents()
//
static void drawTutorialDialogContents(BOOL p_fDrawAll)
{
    return;
}



// End of TUTE.CPP
