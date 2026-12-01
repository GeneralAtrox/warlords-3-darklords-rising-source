// CHATBAR.CPP
//
// Code file for the view: V_CHATBAR
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "army.h"
#include "turn.h"
#include "ds.h"
#include "select.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "prod.h"
#include "prodcty.h"
#include "fight.h"
#include "help.h"
// End of user include file
#include "chatbar.h"
#include "vchatbar.h"

#include "chat.h"


// Static function declarations
static xWORD chatbarEvent(xcEvent *p_e);
static void chatbarLegal(void);
static void chatbarCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void chatbarPrePost(xWORD p_nFlag);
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
    gDisplay.xOpenDialog(DLG_CHATBAR, chatbarEvent, chatbarLegal, chatbarCursor, chatbarPrePost, NULL);

    draw_chatbar(TRUE);
    xLegalButtons();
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
						xLegalButtons();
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
						xLegalButtons();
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
// chatbarLegal()
//
static void chatbarLegal(void)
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
// chatbarPrePost()
//
static void chatbarPrePost(xWORD p_nFlag)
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
            xLegalButtons();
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
		xSetStrv(STRV_TEXT,"-");
	} else {
		xSetStrv(STRV_TEXT,l_chat);
	}
    return;
}



// End of CHATBAR.CPP
