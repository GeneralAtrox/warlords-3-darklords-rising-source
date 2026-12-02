// EMLSTAT.CPP
//
// Code file for the view: V_EMLSTAT
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/messages/text_entry_dialog.h"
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
#include "game/ui/network/email_status_dialog.h"
#include "game/ui/view_ids/email_status_dialog_ids.h"

#include "game/ui/messages/message_dialog.h"


// Static function declarations
static xWORD handleEmailStatusEvent(xcEvent *p_e);
static void updateEmailStatusControls(void);
static void updateEmailStatusCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleEmailStatusLifecycle(xWORD p_nFlag);
static void emlstatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawEmailStatusDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openEmailStatusDialog()
//
void openEmailStatusDialog(void)
{
    gDisplay.xOpenDialog(DLG_EMAILSTAT, handleEmailStatusEvent, updateEmailStatusControls, updateEmailStatusCursor, handleEmailStatusLifecycle, NULL);

    drawEmailStatusDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleEmailStatusEvent()
//
static xWORD handleEmailStatusEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
				case BUTT_SIDE0:
				case BUTT_SIDE1:
				case BUTT_SIDE2:
				case BUTT_SIDE3:
				case BUTT_SIDE4:
				case BUTT_SIDE5:
				case BUTT_SIDE6:
				case BUTT_SIDE7:
					id = p_e->xGetMessage() - BUTT_SIDE0;
#ifdef WARLORDS_3_DELUXE
					{
						char name[sizeof(g.EMail.szPlayer[id])];
						char* entry = openTextEntryDialog("Email player", "Player name", NULL, g.EMail.szPlayer[id], sizeof(name)-1);
						if (!entry || !*entry) break;
						strcpy(name, entry);
						entry = openTextEntryDialog("Email player", "Email address", NULL, g.EMail.szAddress[id], sizeof(g.EMail.szAddress[id])-1);
						if (entry && *entry) {
							strcpy(g.EMail.szPlayer[id], name);
							strcpy(g.EMail.szAddress[id], entry);
							drawEmailStatusDialogContents(FALSE);
						}
					}
#else
					openMessage(g.EMail.szPlayer[id],g.EMail.szAddress[id]);
#endif
					break;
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
			if (pbutt->xGetID() >= BUTT_SIDE0 && pbutt->xGetID() <= BUTT_SIDE7) {
				id = pbutt->xGetID() - BUTT_SIDE0;
				if (g.Player[id].fUsed && g.Player[id].nLevel == HUMAN) {
					openMessage(g.EMail.szPlayer[id],g.EMail.szAddress[id]);
				}
				break;
			}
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
// updateEmailStatusControls()
//
static void updateEmailStatusControls(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
			xSetButtonState(BUTT_SIDE0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_SIDE0+i,xk_NOTACTIVE);
		}
	}

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateEmailStatusCursor()
//
static void updateEmailStatusCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleEmailStatusLifecycle()
//
static void handleEmailStatusLifecycle(xWORD p_nFlag)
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
// drawEmailStatusDialogContents()
//
static void drawEmailStatusDialogContents(BOOL p_fDrawAll)
{
	xWORD i;

	xSetFormattedLabelText(STRV_TURN,wtText(k_TXT_EMAIL_TURN),gTurn.GetCurrentTurn());

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
			xSetLabelText(STRV_SIDE0+i,g.Player[i].szName);
			xSetFormattedLabelText(STRV_LOAD0+i,"%d",g.EMail.nLoads[i]);
			xSetFormattedLabelText(STRV_SWITCH0+i,"%d",g.EMail.nSwitches[i]);
		} else if (g.Player[i].fUsed) {
			xSetLabelText(STRV_SIDE0+i,wtText(k_TXT_EMAIL_COMPUTER));
		} else {
			xSetLabelText(STRV_SIDE0+i,wtText(k_TXT_EMAIL_NOTUSED));
		}
	}

    return;
}



// End of EMLSTAT.CPP
