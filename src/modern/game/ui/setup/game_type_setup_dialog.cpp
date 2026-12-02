// GTSETUP.CPP
//
// Code file for the view: V_GTSETUP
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
#include "game/ui/setup/game_type_setup_dialog.h"
#include "game/ui/view_ids/game_type_setup_dialog_ids.h"


// Static function declarations
static xWORD handleGameTypeSetupEvent(xcEvent *p_e);
static void updateGameTypeSetupControls(void);
static void updateGameTypeSetupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleGameTypeSetupLifecycle(xWORD p_nFlag);
static void drawGameTypeSetupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawGameTypeSetupDialogContents(BOOL p_fDrawAll);

static xWORD l_nType,l_nSides[4];

/////////////////////////////////////////////////////////
//
// openGameTypeSetupDialog()
//
void openGameTypeSetupDialog(xWORD p_nType, xWORD p_nSides[4])
{
	xWORD i;

	l_nType = p_nType;
	for (i=0;i<4;i++) l_nSides[i] = p_nSides[i];

    gDisplay.xOpenDialog(DLG_GTSETUP, handleGameTypeSetupEvent, updateGameTypeSetupControls, updateGameTypeSetupCursor, handleGameTypeSetupLifecycle, drawGameTypeSetupElement);

    drawGameTypeSetupDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleGameTypeSetupEvent()
//
static xWORD handleGameTypeSetupEvent(xcEvent *p_e)
{
	xWORD id,side,i;
	xBOOL fDone;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
					ccRandomGameTypeSides(0,l_nSides[0]);
					ccRandomGameTypeSides(1,l_nSides[1]);
					ccRandomGameTypeSides(2,l_nSides[2]);
					ccRandomGameTypeSides(3,l_nSides[3]);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_SIDE0:
                case BUTT_SIDE1:
                case BUTT_SIDE2:
                case BUTT_SIDE3:
					id = p_e->xGetMessage() - BUTT_SIDE0;

					// Find next available color
					fDone = FALSE;
					side = l_nSides[id];
					while (!fDone) {

						// Check if we've looped around
						side = (side+1) % MAX_PLAYERS;
						if (side == l_nSides[id]) {
							break;
						}

						// Check if it's used
						fDone = TRUE;
						for (i=0;i<4;i++) {
							if (i == id) continue;
							if (l_nSides[i] == side) {
								fDone = FALSE;
								break;
							}
						}
					}
					l_nSides[id] = side;

					xRequestIconRedraw(IM_SIDE0+id);

					drawGameTypeSetupDialogContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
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
// updateGameTypeSetupControls()
//
static void updateGameTypeSetupControls(void)
{
	xWORD i;

	for (i=0;i<4;i++) {
		if (l_nSides[i] < 0) {
			xSetButtonState(BUTT_SIDE0+i,xk_NOTACTIVE);
		} else {
			xSetButtonState(BUTT_SIDE0+i,xk_UP);
		}
	}

    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateGameTypeSetupCursor()
//
static void updateGameTypeSetupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleGameTypeSetupLifecycle()
//
static void handleGameTypeSetupLifecycle(xWORD p_nFlag)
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
// drawGameTypeSetupElement()
//
static void drawGameTypeSetupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;
	static xWORD nColor[] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple};

    switch (p_id) {
        case IM_SIDE0:
        case IM_SIDE1:
        case IM_SIDE2:
        case IM_SIDE3:
			id = p_id - IM_SIDE0;
			if (l_nSides[id] < 0) {
				xDrawRect(p_iX,p_iY,31,36, kBlack);
			} else {
				xDrawRect(p_iX,p_iY,31,36, kBlack);
				xFillRect(p_iX+1,p_iY+1,29,34, nColor[l_nSides[id]]);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawGameTypeSetupDialogContents()
//
static void drawGameTypeSetupDialogContents(BOOL p_fDrawAll)
{
	xWORD i,cnt=0;
	xWORD nOffset=0;

	switch (l_nType) {
	case RMT_AGAINST_THE_HORDE:
		nOffset=1;
		break;
	case RMT_NORTH_VS_SOUTH:
		nOffset=2;
		break;
	case RMT_CRUSADE:
		nOffset=6;
		break;
	case RMT_TWO_AGAINST_THE_WORLD:
		nOffset=7;
		break;
	case RMT_HAMMER_AND_ANVIL:
		nOffset=9;
		break;
	case RMT_STANDARD:
	case RMT_KING_OF_THE_HILL:
	case RMT_BATTLE_OF_THE_TITANS:
	case RMT_HEIRS_TO_AN_ANCIENT_POWER:
	case RMT_INSTANT_CHAOS:
		break;
	}

	for (i=0;i<4;i++) {
		if (l_nSides[i] < 0) {
			xSetLabelText(STRV_SIDE0+i,wtTextId(k_TXT_RMAP_SIDES,0));
			xSetLabelTextColors(STRV_SIDE0+i,kGray,kBlack,0);
		} else {
			xSetLabelText(STRV_SIDE0+i,wtTextId(k_TXT_RMAP_SIDES,nOffset+cnt));
			cnt++;
		}
	}

    return;
}

void onRandomMapGameTypeChanged(void)
{
	return;
}

// End of GTSETUP.CPP
