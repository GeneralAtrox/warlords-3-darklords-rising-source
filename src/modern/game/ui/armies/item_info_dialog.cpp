// ITEMINF.CPP
//
// Code file for the view: V_ITEMINF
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
#include "game/ui/armies/item_info_dialog.h"
#include "game/ui/view_ids/item_info_dialog_ids.h"

#include "game/rules/army_powers.h"


// Static function declarations
static xWORD handleItemInformationEvent(xcEvent *p_e);
static void updateItemInformationControls(void);
static void updateItemInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleItemInformationLifecycle(xWORD p_nFlag);
static void drawItemInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawItemInformationDialogContents(BOOL p_fDrawAll);


static xWORD l_nItem;

/////////////////////////////////////////////////////////
//
// openItemInformationDialog()
//
void openItemInformationDialog(xWORD p_nItem, xINT p_iX, xINT p_iY)
{
	xINT iX=-1, iY=-1;

	l_nItem = p_nItem;

	if (p_iX >= 0 && p_iY >= 0)
		xGetDialogCentreCoords(DLG_ITEMINF,p_iX,p_iY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_ITEMINF, handleItemInformationEvent, updateItemInformationControls, updateItemInformationCursor, handleItemInformationLifecycle, drawItemInformationElement, iX, iY);

    drawItemInformationDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleItemInformationEvent()
//
static xWORD handleItemInformationEvent(xcEvent *p_e)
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
			gDisplay.xCloseDialog();
            break;
        case xk_ET_HELPOFF:
			gDisplay.xCloseDialog();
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
			gDisplay.xCloseDialog();
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateItemInformationControls()
//
static void updateItemInformationControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateItemInformationCursor()
//
static void updateItemInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// handleItemInformationLifecycle()
//
static void handleItemInformationLifecycle(xWORD p_nFlag)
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
// drawItemInformationElement()
//
static void drawItemInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
 	xWORD picid;

    switch (p_id) {
        case IM_ITEM:
			picid = g.Item[l_nItem].bIconId;
			xBlitTransparentToScreen(BM_ITEMS,(picid%8)*ITEM_WIDTH,(picid/8)*ITEM_HEIGHT,
					  ITEM_WIDTH,ITEM_HEIGHT,
					  p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawItemInformationDialogContents()
//
static void drawItemInformationDialogContents(BOOL p_fDrawAll)
{
	char str[80];

	xSetLabelText(STRV_TITLE,g.Item[l_nItem].szName);

	if (g.Item[l_nItem].Power[1].nType > 0) {
		getPowerName(&(g.Item[l_nItem].Power[0]),TRUE,str);
		xSetLabelText(STRV_POWER0,str);
		getPowerName(&(g.Item[l_nItem].Power[1]),TRUE,str);
		xSetLabelText(STRV_POWER1,str);
	} else {
		getPowerName(&(g.Item[l_nItem].Power[0]),TRUE,str);
		xSetLabelText(STRV_POWER2,str);
	}

	xSetDocString(DOC_ITEM,g.Item[l_nItem].szDescription);
    return;
}



// End of ITEMINF.CPP
