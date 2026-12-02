// SCENINF.CPP
//
// Code file for the view: V_SCENINF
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
#include "game/ui/setup/scenario_info_dialog.h"
#include "game/ui/view_ids/scenario_info_dialog_ids.h"


// Static function declarations
static xWORD handleScenarioInformationEvent(xcEvent *p_e);
static void updateScenarioInformationControls(void);
static void updateScenarioInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleScenarioInformationLifecycle(xWORD p_nFlag);
static void drawScenarioInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawScenarioInformationDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openScenarioInformationDialog()
//
void openScenarioInformationDialog(void)
{
    gDisplay.xOpenDialog(DLG_SCENINF, handleScenarioInformationEvent, updateScenarioInformationControls, updateScenarioInformationCursor, handleScenarioInformationLifecycle, drawScenarioInformationElement);

    drawScenarioInformationDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioInformationEvent()
//
static xWORD handleScenarioInformationEvent(xcEvent *p_e)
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
// updateScenarioInformationControls()
//
static void updateScenarioInformationControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateScenarioInformationCursor()
//
static void updateScenarioInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioInformationLifecycle()
//
static void handleScenarioInformationLifecycle(xWORD p_nFlag)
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
// drawScenarioInformationElement()
//
static void drawScenarioInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawScenarioInformationDialogContents()
//
static void drawScenarioInformationDialogContents(BOOL p_fDrawAll)
{
	xWORD i,np;
	SCENARIO_INFO si;
	xcFile f;

	if (f.xOpen("SCENARIO.DAT",xk_MODE_READ,kPathScenario)) {
		f.xRead(&si,sizeof(si));
		f.xClose();

		xSetLabelText(STRV_NAME,si.szScenarioName);
		xSetLabelText(STRV_AUTHOR,si.szAuthor);
		xSetDocString(DOC_DESCRIPTION,si.szDescription);
	}


	xSetFormattedLabelText(STRV_CITIES,"%d",g.nMaxCities);
	xSetFormattedLabelText(STRV_RUINS,"%d",g.nMaxRuins);
	xSetFormattedLabelText(STRV_SITES,"%d",g.nMaxSites);

	for (i=0,np=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed) np++;
	}
	xSetFormattedLabelText(STRV_SIDES,"%d",np);


    return;
}



// End of SCENINF.CPP
