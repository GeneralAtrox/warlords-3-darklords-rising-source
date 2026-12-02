// SIDES.CPP
//
// Code file for the view: V_SIDES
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
#include "game/ui/setup/sides_dialog.h"
#include "game/ui/view_ids/sides_dialog_ids.h"

#include "game/ui/messages/text_info_dialog.h"


// Static function declarations
static xWORD sidesEvent(xcEvent *p_e);
static void updateSidesControls(void);
static void sidesCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSidesLifecycle(xWORD p_nFlag);
static void sidesDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_sides(BOOL p_fDrawAll);

static xBOOL l_fHuman[MAX_PLAYERS];
static xBOOL l_fObserve[MAX_PLAYERS];

/////////////////////////////////////////////////////////
//
// openSides()
//
void openSides(void)
{
	// Init
	xWORD i;
	for (i=0;i<MAX_PLAYERS;i++) {
		l_fHuman[i] = (g.Player[i].fAlive && g.Player[i].fUsed && g.Player[i].nLevel == HUMAN);
		l_fObserve[i] = (g.Player[i].fAlive && g.Player[i].fUsed && g.Player[i].fObserve);
	}

    gDisplay.xOpenDialog(DLG_SIDES, sidesEvent, updateSidesControls, sidesCursor, handleSidesLifecycle, sidesDraw);

    draw_sides(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sidesEvent()
//
static xWORD sidesEvent(xcEvent *p_e)
{
	xWORD i,c;
	xBOOL fEndTurn;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					fEndTurn = FALSE;
					for (i=0;i<MAX_PLAYERS;i++) {
						if (g.Player[i].fObserve != l_fObserve[i])
							ccSetSideObserverMode(i,l_fObserve[i]);
						//g.Player[i].fObserve = l_fObserve[i];
						if (l_fHuman[i]) {
							if (g.Player[i].nLevel != HUMAN) {
								g.Player[i].nLevel = HUMAN;

								// Change city vectoring
								for (c=0;c<g.nMaxCities;c++) {
									if (g.City[c].bLevel > 0 && 
										g.City[c].bOwner == i) {
											g.City[c].fOrderOn = TRUE;
									}
								}
							}
						} else {
							if (g.Player[i].nLevel == HUMAN) {
								g.Player[i].nLevel = WARLORD;
								if (i == g.nThisPlayer) fEndTurn = TRUE;

								// Change city vectoring
								for (c=0;c<g.nMaxCities;c++) {
									if (g.City[c].bLevel > 0 && 
										g.City[c].bOwner == i) {
											g.City[c].fOrderOn = FALSE;
									}
								}
							}
						}
					}
                    gDisplay.xCloseDialog();
					if (fEndTurn) doEndTurn();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_SIDE0:
                case BUTT_SIDE1:
                case BUTT_SIDE2:
                case BUTT_SIDE3:
                case BUTT_SIDE4:
                case BUTT_SIDE5:
                case BUTT_SIDE6:
                case BUTT_SIDE7:
					i = p_e->xGetMessage() - BUTT_SIDE0;
					if (g.Player[i].fUsed && g.Player[i].fAlive)
						openTextInformationDialog(g.Player[i].szName,g.Player[i].szDescription,
								p_e->xGetX(),p_e->xGetY());
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_HUMAN0:
                case BUTT_HUMAN1:
                case BUTT_HUMAN2:
                case BUTT_HUMAN3:
                case BUTT_HUMAN4:
                case BUTT_HUMAN5:
                case BUTT_HUMAN6:
                case BUTT_HUMAN7:
					i = p_e->xGetMessage() - BUTT_HUMAN0;
					l_fHuman[i] = (xBOOL) p_e->xGetData();
					break;
                case BUTT_OBSERVE0:
                case BUTT_OBSERVE1:
                case BUTT_OBSERVE2:
                case BUTT_OBSERVE3:
                case BUTT_OBSERVE4:
                case BUTT_OBSERVE5:
                case BUTT_OBSERVE6:
                case BUTT_OBSERVE7:
					i = p_e->xGetMessage() - BUTT_OBSERVE0;
					l_fObserve[i] = (xBOOL) p_e->xGetData();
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
			if (INRANGE(pbutt->xGetID(),BUTT_SIDE0,BUTT_SIDE7)) {
				i = pbutt->xGetID() - BUTT_SIDE0;
				if (g.Player[i].fUsed && g.Player[i].fAlive)
					openTextInformationDialog(g.Player[i].szName,g.Player[i].szDescription,
							p_e->xGetX(),p_e->xGetY());
			} else {
				char shorthelp[32],longhelp[64];
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
			}
            }
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateSidesControls()
//
static void updateSidesControls(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			xSetButtonState(BUTT_SIDE0+i,xk_UP);
			if (g.fCampaign || xCommPlayerCount() > 1) {
				xSetButtonState(BUTT_HUMAN0+i,xk_NOTACTIVE);
			} else {
				xSetButtonState(BUTT_HUMAN0+i,xk_UP);
			}
			if (xCommLocalPlayerSlot() >= 1 || 
				(xCommLocalPlayerSlot()==0 && xCommPlayerCount() > 1 && g.Player[i].nLevel == HUMAN)) {
				xSetButtonState(BUTT_OBSERVE0+i,xk_NOTACTIVE);
			} else {
				xSetButtonState(BUTT_OBSERVE0+i,xk_UP);
			}
		} else {
			xSetButtonState(BUTT_SIDE0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_OBSERVE0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_HUMAN0+i,xk_NOTACTIVE);
		}
	}
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sidesCursor()
//
static void sidesCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSidesLifecycle()
//
static void handleSidesLifecycle(xWORD p_nFlag)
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
// sidesDraw()
//
static void sidesDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_sides()
//
static void draw_sides(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		// Draw the shields & names
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fAlive && g.Player[i].fUsed) {
				xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+i);
				xSetLabelText(STRV_NAME0+i,g.Player[i].szName);
			} else {
				xSetIconImage(IM_SHIELD0+i,IMD_EMPTYSHIELD);
				xSetLabelText(STRV_NAME0+i,"");
			}

			xSetCheckbox(BUTT_HUMAN0+i,l_fHuman[i]);
			xSetCheckbox(BUTT_OBSERVE0+i,l_fObserve[i]);

		}
	}
    return;
}

void msgObserve(xWORD side, xWORD on)
{
	g.Player[side].fObserve = (xBOOL) on;
}

// End of SIDES.CPP
