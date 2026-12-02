// CHATBAR.CPP
//
// Code file for the view: V_CHATBAR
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
#include "game/ui/network/chat_bar.h"
#include "game/ui/view_ids/chat_bar_ids.h"

#include "game/ui/network/chat_dialog.h"


// Static function declarations
static xWORD chatbarEvent(xcEvent *p_e);
static void updateChatBarControls(void);
static void chatbarCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleChatBarLifecycle(xWORD p_nFlag);
static void chatbarDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_chatbar(BOOL p_fDrawAll);

#define MAXFONTLEN 470

#define MAXCHAT 63
static char l_chat[MAXCHAT+1];

/////////////////////////////////////////////////////////
//
// openChatbar()
//
void openChatbar(void)
{
	l_chat[0] = 0;
    gDisplay.xOpenDialog(DLG_CHATBAR, chatbarEvent, updateChatBarControls, chatbarCursor, handleChatBarLifecycle, NULL);

    draw_chatbar(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// chatbarEvent()
//
static xWORD chatbarEvent(xcEvent *p_e)
{
	char c;
	xINT fontLen=0;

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
                case xk_K_ENTER:
                    gDisplay.xCloseDialog();
					if (l_chat[0]) sendChatMessage(l_chat);
                    break;
                case xk_K_ESCAPE:
                    gDisplay.xCloseDialog();
                    break;
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
                case xk_K_BACKSPACE:
					if (l_chat[0]) {
						l_chat[strlen(l_chat)-1] = 0;
						draw_chatbar(FALSE);
						xUpdateActiveControlStates();
					}
                    break;
				default:
					c = (char) p_e->xGetMessage();
					if (isprint(c) && strlen(l_chat) < MAXCHAT) {
						l_chat[strlen(l_chat)+1] = 0;
						l_chat[strlen(l_chat)] = c;

						fontLen = gFontList.xGetStringLength(l_chat, FO_MEDIUM);
						if (fontLen > MAXFONTLEN) {
							l_chat[strlen(l_chat)-1] = 0;
						}

						draw_chatbar(FALSE);
						xUpdateActiveControlStates();
					}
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
// updateChatBarControls()
//
static void updateChatBarControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// chatbarCursor()
//
static void chatbarCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleChatBarLifecycle()
//
static void handleChatBarLifecycle(xWORD p_nFlag)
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
// draw_chatbar()
//
static void draw_chatbar(BOOL p_fDrawAll)
{
	if (!l_chat[0]) {
		xSetLabelText(STRV_TEXT,"-");
	} else {
		xSetLabelText(STRV_TEXT,l_chat);
	}
    return;
}



// End of CHATBAR.CPP
