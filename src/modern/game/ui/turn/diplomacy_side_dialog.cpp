// DIPSIDE.CPP
//
// Code file for the view: V_DIPSIDE
//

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
#include "game/ui/turn/diplomacy_side_dialog.h"
#include "game/ui/view_ids/diplomacy_side_dialog_ids.h"

#include "game/ui/reports/diplomacy_report.h"


// Static function declarations
static xWORD handleDiplomacySideEvent(xcEvent *p_e);
static void updateDiplomacySideControls(void);
static void updateDiplomacySideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleDiplomacySideLifecycle(xWORD p_nFlag);
static void drawDiplomacySideElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawDiplomacySideDialogContents(BOOL p_fDrawAll);

static xWORD l_nSide;


/////////////////////////////////////////////////////////
//
// openDiplomacySideDialog()
//
void openDiplomacySideDialog(xWORD p_nSide, xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;


	l_nSide = p_nSide;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_DIPSIDE,p_nX,p_nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_DIPSIDE, handleDiplomacySideEvent, updateDiplomacySideControls, updateDiplomacySideCursor, handleDiplomacySideLifecycle, drawDiplomacySideElement, iX, iY);

    drawDiplomacySideDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleDiplomacySideEvent()
//
static xWORD handleDiplomacySideEvent(xcEvent *p_e)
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
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			if (p_e->xGetMessage())
				gDisplay.xCloseDialog();
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateDiplomacySideControls()
//
static void updateDiplomacySideControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateDiplomacySideCursor()
//
static void updateDiplomacySideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleDiplomacySideLifecycle()
//
static void handleDiplomacySideLifecycle(xWORD p_nFlag)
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
// drawDiplomacySideElement()
//
static void drawDiplomacySideElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawDiplomacySideDialogContents()
//
static void drawDiplomacySideDialogContents(BOOL p_fDrawAll)
{
	xWORD i;
	DR_INFO dri;

	xSetLabelText(STRV_NAME,g.Player[l_nSide].szName);
	xSetLabelTextColors(STRV_NAME, g.Player[l_nSide].nColor[0], g.Player[l_nSide].nColor[1]);

	collectDiplomacyReportData(l_nSide,&dri,DRI_SOURCE);
	for (i=0;i<dri.nCount;i++) {
		xSetIconImage(IM_SHIELD0+i,IMD_SHIELD0+dri.nSide[i]);
		xSetLabelText(STRV_OP0+i,wtTextId(k_TXT_DIPLOMACY,dri.nTitle[i]));
		xSetLabelTextColors(STRV_OP0+i,dri.nColor[i],kBlack);
	}

    return;
}



// End of DIPSIDE.CPP
