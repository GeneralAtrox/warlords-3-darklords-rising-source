// SCNITEM.CPP
//
// Code file for the view: V_SCNITEM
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
#include "game/ui/armies/scenario_item_dialog.h"
#include "game/ui/view_ids/scenario_item_dialog_ids.h"

#include "game/rules/army_powers.h"
#include "game/ui/armies/item_info_dialog.h"


// Static function declarations
static xWORD handleScenarioItemEvent(xcEvent *p_e);
static void updateScenarioItemControls(void);
static void updateScenarioItemCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleScenarioItemLifecycle(xWORD p_nFlag);
static void drawScenarioItemElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawScenarioItemDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openScenarioItemDialog()
//
void openScenarioItemDialog(void)
{
    gDisplay.xOpenDialog(DLG_SCNITEM, handleScenarioItemEvent, updateScenarioItemControls, updateScenarioItemCursor, handleScenarioItemLifecycle, drawScenarioItemElement,-1,-1,-1,TRUE);

    drawScenarioItemDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioItemEvent()
//
static xWORD handleScenarioItemEvent(xcEvent *p_e)
{
	xINT ix,iy;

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
 			//openIteminf((xWORD)p_e->xGetData(),p_e->xGetX(),p_e->xGetY());
            break;
        case xk_ET_LBRCLICK:
			ix = p_e->xGetX();
			iy = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&ix,&iy);
			openItemInformationDialog((xWORD)p_e->xGetData(),ix,iy);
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
// updateScenarioItemControls()
//
static void updateScenarioItemControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateScenarioItemCursor()
//
static void updateScenarioItemCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioItemLifecycle()
//
static void handleScenarioItemLifecycle(xWORD p_nFlag)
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
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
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
// drawScenarioItemElement()
//
static void drawScenarioItemElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD picid,nCost;
	ITEM *pitm;
	char str[64];

    switch (p_id) {
        case LB_LIST:
			// Draw the icon
			pitm = &(g.Item[p_iData]);
			picid = pitm->bIconId;
			xBlitTransparentToScreen(BM_ITEMS,(picid%8)*ITEM_WIDTH,(picid/8)*ITEM_HEIGHT,
					  ITEM_WIDTH,ITEM_HEIGHT,
					  p_iX,p_iY);
			// Draw the name
			xSetFont(FO_SMALL,kWhite,0,0,0x00);
			xDrawTextLeftAligned(p_iX+ITEM_WIDTH+4, p_iY+9, pitm->szName);

			// Cost
			nCost = getItemValue(p_iData);
			xSetFont(FO_SMALL,kYellow,0,0,0x00);
			xDrawTextLeftAligned(p_iX+ITEM_WIDTH+160, p_iY+9, goldString(nCost));

			// Draw power 1
			getPowerName(&(pitm->Power[0]),TRUE,str);
			xSetFont(FO_SMALL,kBrownTextOff,0,0,0x00);
			xDrawTextLeftAligned(p_iX+ITEM_WIDTH+215, p_iY+9, str);

			// Draw power 2
			if (pitm->Power[1].nType) {
				getPowerName(&(pitm->Power[1]),TRUE,str);
				xSetFont(FO_SMALL,kBrownTextOff,0,0,0x00);
				xDrawTextLeftAligned(p_iX+ITEM_WIDTH+320, p_iY+9, str);
			}

            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawScenarioItemDialogContents()
//
static void drawScenarioItemDialogContents(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		// Set up listbox
		xcListboxGfx *plb;
		plb = GETLBOXGFX(LB_LIST);
		if (plb) {
			plb->xResetData();
			plb->xAddDataList(g.nMaxItems);
		}

		// How Many?
		if (g.nMaxItems == 1)
			xSetFormattedLabelText(STRV_TEXT,wtTextId(k_TXT_SCENITEM,0),g.nMaxItems);
		else
			xSetFormattedLabelText(STRV_TEXT,wtTextId(k_TXT_SCENITEM,1),g.nMaxItems);
	}
    return;
}



// End of SCNITEM.CPP
