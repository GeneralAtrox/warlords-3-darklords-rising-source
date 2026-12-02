// CHAT.CPP
//
// Code file for the view: V_CHAT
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
#include "game/ui/network/chat_dialog.h"
#include "game/ui/view_ids/chat_dialog_ids.h"


// Static function declarations
static xWORD chatEvent(xcEvent *p_e);
static void updateChatControls(void);
static void chatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleChatLifecycle(xWORD p_nFlag);
static void chatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_chat(BOOL p_fDrawAll);

static char  l_szChat[MAX_CHAT][MAX_CHAT_STRING];
static xBYTE l_bSide[MAX_CHAT];
static xBOOL l_fTransmit[MAX_PLAYERS]; // Keeps PCid's
static xBYTE l_bPCid[MAX_PLAYERS-1];
static xBYTE l_bShowSide[MAX_PLAYERS-1];
static xBOOL l_fMute = FALSE;
static xBOOL l_fInChat = FALSE;


/////////////////////////////////////////////////////////
//
// openChat()
//
void openChat(void)
{
	// Set up sides
	xWORD i,cnt=0;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == g.nThisPlayer) continue;
		if (g.Player[i].fAlive && g.Player[i].fUsed &&
			g.Player[i].nLevel == HUMAN) {
			l_bShowSide[cnt] = (xBYTE) i;
			l_bPCid[cnt] = g.Player[i].bPCid;
		} else {
			l_bShowSide[cnt] = MAX_PLAYERS;
			l_bPCid[cnt] = MAX_PLAYERS;
		}
		cnt++;
	}

    gDisplay.xOpenDialog(DLG_CHAT, chatEvent, updateChatControls, chatCursor, handleChatLifecycle, chatDraw, -1,-1,-1,TRUE);

	xActivateTextEditor(EDIT_MESSAGE);
	xSetCheckbox(BUTT_MUTE,l_fMute);

    draw_chat(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// chatEvent()
//
static xWORD chatEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_ON0:
                case BUTT_ON1:
                case BUTT_ON2:
                case BUTT_ON3:
                case BUTT_ON4:
                case BUTT_ON5:
                case BUTT_ON6:
					id = p_e->xGetMessage() - BUTT_ON0;
					l_fTransmit[l_bPCid[id]] = !l_fTransmit[l_bPCid[id]];
					draw_chat(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_MUTE:
					l_fMute = (xBOOL) p_e->xGetData();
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
				case xk_K_ENTER:
					// Transmit my message
					{
						char str[80];
						xGetEditorText(EDIT_MESSAGE,str);
						if (!str[0]) break;
						ccChat((xBYTE)g.nThisPlayer,l_fTransmit,str);
						xSetEditorText(EDIT_MESSAGE,"");
						xActivateTextEditor(EDIT_MESSAGE);
						xUpdateActiveControlStates();
						xRefresh();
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
// updateChatControls()
//
static void updateChatControls(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS-1;i++) {
		if (l_bShowSide[i] < MAX_PLAYERS) {
			xSetButtonState(BUTT_ON0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_ON0+i,xk_NOTACTIVE);
		}
	}

    xSetButtonState(EDIT_MESSAGE,xk_UP);
    xSetButtonState(BUTT_MUTE,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// chatCursor()
//
static void chatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleChatLifecycle()
//
static void handleChatLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			l_fInChat = TRUE;
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
			if (gMainScreenOn)
				gDisplay.xLightenBehind();
			else
				gDisplay.xDropShadow();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			l_fInChat = FALSE;
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			draw_chat(FALSE);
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
// chatDraw()
//
static void chatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_chat()
//
static void draw_chat(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		for (i=0;i<MAX_PLAYERS-1;i++) {
			if (l_bShowSide[i] < MAX_PLAYERS)
				xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+l_bShowSide[i]);
			else
				xSetIconImage(IM_SHIELD0+i,IMD_EMPTYSHIELD);
		}
	}
	
	for (i=0;i<MAX_PLAYERS-1;i++) {
		// Tick for side[i]
		if (l_bShowSide[i] < MAX_PLAYERS && l_fTransmit[l_bPCid[i]])
			xSetIconImage(IM_TICK0+i,IMD_TICK);
		else
			xSetIconImage(IM_TICK0+i,IMD_NULL);
	}

	for (i=0;i<MAX_CHAT;i++) {

		// Trim the string to fit into the available area
		#define MAXNAMELEN 260
		char szString[80];
		strcpy(szString,l_szChat[i]);
		xINT len = 0;
		do {
			len = gFontList.xGetStringLength(szString, FO_BUTTON);
			if (len > MAXNAMELEN)
				szString[strlen(szString)-1] = 0;
		} while(len > MAXNAMELEN);


		if (szString[0]) {
			xSetLabelText(STRV_TEXT0+i,szString);
			xSetIconImage(IM_TALK0+i,IMD_SHIELD0+l_bSide[i]);
		} else {
			xSetLabelText(STRV_TEXT0+i,"");
			xSetIconImage(IM_TALK0+i,IMD_NULL);
		}
	}
	
    return;
}


void initChat(void)
{
	xWORD i;

	for (i=0;i<MAX_CHAT;i++) {
		l_szChat[i][0] = 0;
		l_bSide[i] = MAX_PLAYERS;
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		l_fTransmit[i] = TRUE;
	}
	l_fMute = FALSE;
}

void msgChat(xBYTE p_bFrom, xBOOL p_fTransmit[MAX_PLAYERS], char *p_szMessage)
{
	if (l_fMute) return;
	if (!p_fTransmit[xCommLocalPlayerSlot()]) return;


	xWORD i,nFree=-1;

	// Look for an empty space...
	for (i=0;i<MAX_CHAT;i++) {
		if (!l_szChat[i][0]) {
			nFree = i;
			break;
		}
	}

	// Move em up
	if (nFree < 0) {
		nFree = MAX_CHAT-1;
		for (i=0;i<MAX_CHAT-1;i++) {
			strcpy(l_szChat[i],l_szChat[i+1]);
			l_bSide[i] = l_bSide[i+1];
		}
	}

	strcpy(l_szChat[nFree],p_szMessage);
	l_bSide[nFree] = p_bFrom;

	if (!l_fInChat) {
		//openChat();
		writeScreenChatMessage(p_bFrom,p_szMessage,80);
	} else {
		draw_chat(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}


void sendChatMessage(char *msg)
{
	if (msg[0] == '#') {
		// Find who it is to
		xBOOL fTransmit[MAX_PLAYERS];
		xWORD i,id;
			for (i=0;i<MAX_PLAYERS;i++) {
				fTransmit[i] = FALSE;
			}
			fTransmit[xCommLocalPlayerSlot()] = TRUE;

		if (msg[1] == ' ') return;

		// Are we sending a number
		if (msg[1] >= '1' && msg[1] <= '8') {
			id = msg[1] - '1';
			if (g.Player[id].fUsed && g.Player[id].nLevel == HUMAN) {
				fTransmit[g.Player[id].bPCid] = TRUE;
				ccChat((xBYTE)g.nThisPlayer,fTransmit,&(msg[2]));
			}
			return;
		}

		// Are we sending a name
		char name[128];
		xWORD len=0,num=0;
		name[0] = 0;
		for (i=1;msg[i] != '\0';i++) {
			if (msg[i] == ' ') break;
			name[len++] = msg[i];
			name[len] = 0;
		}
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
				if (strnicmp(name,g.Player[i].szName,len)==0) {
					fTransmit[g.Player[i].bPCid] = TRUE;
					num++;
				}
			}
		}
		if (num > 0) {
			ccChat((xBYTE)g.nThisPlayer,fTransmit,&(msg[len+2]));
		}
		return;

	} else {
		ccChat((xBYTE)g.nThisPlayer,l_fTransmit,msg);
	}
}


// End of CHAT.CPP
