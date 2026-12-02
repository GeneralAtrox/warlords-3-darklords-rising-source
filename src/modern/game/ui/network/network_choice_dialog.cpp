// NETCHOS.CPP
//
// Code file for the view: V_NETCHOS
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
#include "game/ui/network/network_choice_dialog.h"
#include "game/ui/view_ids/network_choice_dialog_ids.h"

#include "game/ui/messages/message_dialog.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/setup/random_map_dialog.h"
#include "game/world/terrain_remap.h"
#include "game/ui/setup/startup_dialog.h"


// Static function declarations
static xWORD handleNetworkChoiceEvent(xcEvent *p_e);
static void updateNetworkChoiceControls(void);
static void updateNetworkChoiceCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleNetworkChoiceLifecycle(xWORD p_nFlag);
static void netchosDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_netchos(BOOL p_fDrawAll);

#define k_TYPE_FREE		0
#define k_TYPE_ME		1
#define k_TYPE_REMOTE	2
#define k_TYPE_COMPUTER 3
#define k_TYPE_NOTUSED  4
static xBYTE l_bType[MAX_PLAYERS];
static xBYTE l_bPCid[MAX_PLAYERS];

static xBOOL l_fAllowed = TRUE;

/////////////////////////////////////////////////////////
//
// openNetchos()
//
void openNetchos(void)
{
	xWORD i;

	l_fAllowed = TRUE;

	for (i=0;i<MAX_PLAYERS;i++) {
		l_bPCid[i] = 0;
		if (g.Player[i].fAlive && g.Player[i].fUsed) {

			if (g.Player[i].nLevel == HUMAN)
				l_bType[i] = k_TYPE_FREE;
			else
				l_bType[i] = k_TYPE_COMPUTER;

		} else {
			l_bType[i] = k_TYPE_NOTUSED;
		}
	}

    gDisplay.xOpenDialog(DLG_NETCHOS, handleNetworkChoiceEvent, updateNetworkChoiceControls, updateNetworkChoiceCursor, handleNetworkChoiceLifecycle, netchosDraw);

    draw_netchos(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleNetworkChoiceEvent()
//
static xWORD handleNetworkChoiceEvent(xcEvent *p_e)
{
	xWORD id,i;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					l_fAllowed = FALSE;
                    gDisplay.xCloseDialog();
					ccLoadChoose(l_bType,l_bPCid);
                    break;
                case BUTT_CANCEL:
					l_fAllowed = FALSE;
                    gDisplay.xCloseDialog();
					ccLoadChooseCancel();
                    break;
				case BUTT_SIDE0:
				case BUTT_SIDE1:
				case BUTT_SIDE2:
				case BUTT_SIDE3:
				case BUTT_SIDE4:
				case BUTT_SIDE5:
				case BUTT_SIDE6:
				case BUTT_SIDE7:
					id = p_e->xGetMessage() - BUTT_SIDE0;
					switch (l_bType[id]) {
					case k_TYPE_FREE:
						for (i=0;i<MAX_PLAYERS;i++) {
							if (l_bType[i] == k_TYPE_ME) {
								break;
							}
						}
						if (i < MAX_PLAYERS) {
							ccLoadChooseRequest(xCommMyNumber(),id,k_TYPE_COMPUTER);
						} else {
							ccLoadChooseRequest(xCommMyNumber(),id,k_TYPE_ME);
						}
						break;
					case k_TYPE_ME:
						ccLoadChooseRequest(xCommMyNumber(),id,k_TYPE_COMPUTER);
						break;
					case k_TYPE_COMPUTER:
						ccLoadChooseRequest(xCommMyNumber(),id,k_TYPE_FREE);
						break;
					}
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
// updateNetworkChoiceControls()
//
static void updateNetworkChoiceControls(void)
{
	xBOOL fOkay = FALSE;
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
		
			if (l_bType[i] == k_TYPE_REMOTE)
				xSetButton(BUTT_SIDE0+i,xk_NOTACTIVE);
			else
				xSetButton(BUTT_SIDE0+i,xk_UP);
			
		} else {
			xSetButton(BUTT_SIDE0+i,xk_NOTACTIVE);
		}
	}

	// Test if we can go yet...
	if (xCommMyNumber() == 0) {
		xWORD cnt;
		for (i=0,cnt=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive) {
				if (l_bType[i] == k_TYPE_ME || l_bType[i] == k_TYPE_REMOTE) {
					cnt++;
				}
			}
		}
		if (cnt >= xCommPlayerNumber())
			fOkay = TRUE;
	}

    xSetButton(BUTT_OKAY,(fOkay)?xk_UP:xk_NOTACTIVE);

	if (xCommMyNumber() == 0)
		xSetButton(BUTT_CANCEL,xk_UP);
	else
		xSetButton(BUTT_CANCEL,xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateNetworkChoiceCursor()
//
static void updateNetworkChoiceCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleNetworkChoiceLifecycle()
//
static void handleNetworkChoiceLifecycle(xWORD p_nFlag)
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
// netchosDraw()
//
static void netchosDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_netchos()
//
static void draw_netchos(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive) {
				xSetImageData(IM_SHIELD0+i,IMD_BSHIELD0+i);
				xSetStrv(STRV_SIDE0+i,g.Player[i].szName);
			} else {
				xSetImageData(IM_SHIELD0+i,IMD_EMPTYSHIELD);
				xSetStrv(STRV_SIDE0+i,wtText(k_TXT_NOTUSED));
			}
		}
	}

	// Who owns what...
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			switch (l_bType[i]) {
			case k_TYPE_FREE:
				xSetStrvColor(STRV_TYPE0+i,kWhite,kBlack);
				xSetStrv(STRV_TYPE0+i,wtTextId(k_TXT_NETLOAD_TYPE,0));
				break;
			case k_TYPE_ME:
				xSetStrvColor(STRV_TYPE0+i,kLightBlue,kBlack);
				xSetStrv(STRV_TYPE0+i,wtTextId(k_TXT_NETLOAD_TYPE,1));
				break;
			case k_TYPE_REMOTE:
				xSetStrvColor(STRV_TYPE0+i,kGreen,kBlack);
				xSetStrv(STRV_TYPE0+i,wtTextId(k_TXT_NETLOAD_TYPE,2));
				break;
			case k_TYPE_COMPUTER:
				xSetStrvColor(STRV_TYPE0+i,kLightGray,kBlack);
				xSetStrv(STRV_TYPE0+i,wtTextId(k_TXT_NETLOAD_TYPE,3));
				break;
			}
		} else {
			xSetStrv(STRV_TYPE0+i,"");
		}
	}

    return;
}


void msgLoadChooseRequest(xWORD id, xWORD side, xWORD type)
{
	xWORD i;

	if (xCommMyNumber() != 0) return;

	// Sanity Check
	if (type == k_TYPE_ME) {
		// Check for any others
		for (i=0;i<MAX_PLAYERS;i++) {
			if (l_bPCid[i] == id && (l_bType[i] == k_TYPE_ME || l_bType[i] == k_TYPE_REMOTE)) {
				// Discard
				return;
			}
		}

	}
	if (!l_fAllowed) return;

	ccLoadChooseReply(id,side,type);
}

void msgLoadChooseReply(xWORD id, xWORD side, xWORD type)
{
	if (gDisplay.xGetCurrentView() != V_NETCHOS) return;

	switch (type) {
	case k_TYPE_COMPUTER:
		l_bType[side] = k_TYPE_COMPUTER;
		l_bPCid[side] = 0;
		break;
	case k_TYPE_ME:
		l_bType[side] = (id == xCommMyNumber()) ? k_TYPE_ME : k_TYPE_REMOTE;
		l_bPCid[side] = (xBYTE) id;
		break;
	case k_TYPE_FREE:
		l_bType[side] = k_TYPE_FREE;
		l_bPCid[side] = 0;
		break;
	}
	
	draw_netchos(FALSE);
	xLegalButtons();
	xRefresh();
}

void msgLoadChooseDropout(xWORD p_nFrom)
{
	if (gDisplay.xGetCurrentView() != V_NETCHOS) return;
	char str[80];
	sprintf(str,wtText(k_TXT_PLAYERLEFT),p_nFrom+1);
	openMessage(str);
	gDisplay.xCloseDialog();
}

void msgLoadChooseCancel(void)
{
	if (gDisplay.xGetCurrentView() == V_NETCHOS) 
		gDisplay.xCloseDialog();
	openStartup();
}

void msgLoadChoose(xBYTE bType[MAX_PLAYERS], xBYTE bPCid[MAX_PLAYERS])
{
	xWORD i,me=0;

	if (gDisplay.xGetCurrentView() == V_NETCHOS)
		gDisplay.xCloseDialog();

	// Reset the side levels
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			switch (bType[i]) {
			case k_TYPE_FREE:
			case k_TYPE_COMPUTER:
			case k_TYPE_NOTUSED:
				if (g.Player[i].nLevel != HUMAN) {
					// Nuffin ta do!
					g.Player[i].bPCid = 0;
				} else {
					g.Player[i].nLevel = WARLORD;
					g.Player[i].bPCid = 0;
				}
				break;
			case k_TYPE_ME:
			case k_TYPE_REMOTE:
				g.Player[i].nLevel = HUMAN;
				g.Player[i].bPCid = bPCid[i];
				if (bPCid[i] == xCommMyNumber())
					me = i;
				break;
			}
		} else if (g.Player[i].fUsed && !g.Player[i].fAlive) {
				g.Player[i].nLevel = WARLORD;
				g.Player[i].bPCid = 0;
		}
	}

	// Reset the "viewing player" & "current player"
	g.nViewingPlayer = me;
	g.nThisPlayer = me;

	// We may need to fiddle with the turn structure here (???)
	g.fEOG = FALSE;
	gTurn.NetFix(me);
	gTurn.ReSortTurnOrder(TRUE);

	// Start the display
	initDisplay();
	remapAll((gResolutionX>640)?TRUE:FALSE);
	recalcFog(gTurn.GetCurrentPlayer());  // TRY THESE
	initSeenTurn(gTurn.GetCurrentPlayer());

	// Draw each side at its capitol
	gMapDisplay.Centre(g.City[g.Player[me].nHomeCity].nX,g.City[g.Player[me].nHomeCity].nY);

	openMainscr(TRUE);

	if (g.Options.bTimeLimit) {
		startTheCountdown((xDWORD)g.Options.bTimeLimit);
	}

	g.nTurnType = TV_WATCHMEONLY;
}




// End of NETCHOS.CPP
