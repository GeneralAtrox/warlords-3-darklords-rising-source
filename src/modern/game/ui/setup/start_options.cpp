// OPTSTRT.CPP
//
// Code file for the view: V_OPTSTRT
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
#include "game/ui/setup/start_options.h"
#include "game/ui/view_ids/start_options_ids.h"


// Static function declarations
static xWORD handleStartOptionsEvent(xcEvent *p_e);
static void updateStartOptionsControls(void);
static void updateStartOptionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleStartOptionsLifecycle(xWORD p_nFlag);
static void optstrtDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawStartOptionsContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openStartOptions()
//
void openStartOptions(xWORD x, xWORD y)
{
	xINT iX=-1, iY=-1;

	if (x >= 0 && y >= 0)
		xGetDialogCentreCoords(DLG_OPTSTRT,x,y,&iX,&iY);

    gDisplay.xOpenDialog(DLG_OPTSTRT, handleStartOptionsEvent, updateStartOptionsControls, updateStartOptionsCursor, handleStartOptionsLifecycle, NULL, iX, iY);

    drawStartOptionsContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleStartOptionsEvent()
//
static xWORD handleStartOptionsEvent(xcEvent *p_e)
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
					savePreferences();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_MYCITIES:
					gPreferences.fStratMyCities = (xBOOL) p_e->xGetData();
					xUpdateActiveControlStates();
                    break;
                case BUTT_ENEMYCITIES:
					gPreferences.fStratEnemyCities = (xBOOL) p_e->xGetData();
					xUpdateActiveControlStates();
                    break;
                case BUTT_RUINS:
					gPreferences.fStratRuins = (xBOOL) p_e->xGetData();
					xUpdateActiveControlStates();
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
// updateStartOptionsControls()
//
static void updateStartOptionsControls(void)
{
    xSetButtonState(BUTT_MYCITIES,xk_UP);
    xSetButtonState(BUTT_ENEMYCITIES,xk_UP);
    xSetButtonState(BUTT_RUINS,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateStartOptionsCursor()
//
static void updateStartOptionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleStartOptionsLifecycle()
//
static void handleStartOptionsLifecycle(xWORD p_nFlag)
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
// drawStartOptionsContents()
//
static void drawStartOptionsContents(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetCheckbox(BUTT_MYCITIES,gPreferences.fStratMyCities);
		xSetCheckbox(BUTT_ENEMYCITIES,gPreferences.fStratEnemyCities);
		xSetCheckbox(BUTT_RUINS,gPreferences.fStratRuins);
	}

    return;
}



// End of OPTSTRT.CPP
