// POPGAME.CPP
//
// Code file for the view: V_POPGAME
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
#include "game/ui/popups/game_popup.h"
#include "game/ui/view_ids/game_popup_ids.h"

#include "game/scenario/disk_storage.h"
#include "game/ui/network/email_status_dialog.h"
#include "game/ui/setup/preferences_dialog.h"
#include "game/ui/setup/about_dialog.h"
#include "game/rules/resignation.h"
#include "game/ui/network/chat_dialog.h"
#include "game/ui/armies/fight_order_dialog.h"
#include "game/ui/setup/view_options.h"
#include "game/ui/messages/text_dialog.h"


// Static function declarations
static xWORD popgameEvent(xcEvent *p_e);
static void updateGamePopupControls(void);
static void popgameCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleGamePopupLifecycle(xWORD p_nFlag);
static void popgameDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_popgame(BOOL p_fDrawAll, xWORD nX, xWORD nY);

static void handleGamePopupCommand(xID id);

static xBOOL l_fReadyToClose;


#define TOL 2
static  xWORD l_nTol;

/////////////////////////////////////////////////////////
//
// openPopgame()
//
void openPopgame(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_nTol = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPARMY,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPGAME, popgameEvent, updateGamePopupControls, popgameCursor, handleGamePopupLifecycle, NULL, iX, iY);

 	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    draw_popgame(TRUE,iX,iY);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popgameEvent()
//
static xWORD popgameEvent(xcEvent *p_e)
{
	xINT iX,iY;
	xID id;


    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			if (l_nTol < TOL) break;
 			l_fReadyToClose = TRUE;
			draw_popgame(FALSE,p_e->xGetX(),p_e->xGetY());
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
 			handleGamePopupCommand(p_e->xGetMessage());
            break;
        case xk_ET_PADMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			if (checkCountdown()) break;
 			if (l_nTol < TOL) l_nTol++;
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
				default:
					gDisplay.xCloseDialog();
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
			iX = p_e->xGetX();
			iY = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&iX,&iY);
			id = xGetButtonAt(iX,iY,xk_GB_UPDOWN);
			if (!p_e->xGetMessage())	{
				if (l_fReadyToClose) {
					xcPad *ppad = GETPAD(id);
					if (!ppad) {
						gDisplay.xCloseDialog();
						break;
					}
					if (ppad->xGetState() == xk_NOTACTIVE) {
						gDisplay.xCloseDialog();
						break;
					}
					handleGamePopupCommand(id);
				} else {
					l_fReadyToClose = TRUE;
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
// updateGamePopupControls()
//
static void updateGamePopupControls(void)
{
	xBOOL fLock = gTurn.GetLock();

	if (fLock) {
		xSetButtonState(PAD_CHAT,gIsNetworkGame?xk_UP:xk_NOTACTIVE);
		xSetButtonState(PAD_SAVE,xk_NOTACTIVE);
		xSetButtonState(PAD_LOAD,(!gIsNetworkGame)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(PAD_NEW,(!gIsNetworkGame||(xCommLocalPlayerSlot()==0))?xk_UP:xk_NOTACTIVE);
		xSetButtonState(PAD_EMAILSTATS,xk_NOTACTIVE);
		xSetButtonState(PAD_HELP,xk_UP);
		/*xSetButton(PAD_FIGHTORDER,xk_NOTACTIVE);*/
		xSetButtonState(PAD_VIEWOPTIONS,xk_UP);
		xSetButtonState(PAD_SETOPTIONS,xk_NOTACTIVE);
		xSetButtonState(PAD_RESIGN,xk_NOTACTIVE);
		xSetButtonState(PAD_ABOUT,xk_UP);
		xSetButtonState(PAD_QUIT,xk_UP);
		xSetButtonState(PAD_MINIMIZE,xk_NOTACTIVE);
		return;
	}

	if (gIsNetworkGame) {
		xSetButtonState(PAD_CHAT,xk_UP);
		xSetButtonState(PAD_SAVE,xk_NOTACTIVE);
		xSetButtonState(PAD_LOAD,xk_NOTACTIVE);
		if (xCommLocalPlayerSlot() == 0) {
			xSetButtonState(PAD_NEW,xk_UP);
		} else {
			xSetButtonState(PAD_NEW,xk_NOTACTIVE);
		}
		xSetButtonState(PAD_EMAILSTATS,xk_NOTACTIVE);
		xSetButtonState(PAD_MINIMIZE,xk_NOTACTIVE);
	} else {
			xSetButtonState(PAD_CHAT,xk_NOTACTIVE);
			if (!g.Options.fEMail) {
				xSetButtonState(PAD_EMAILSTATS,xk_NOTACTIVE);
				xSetButtonState(PAD_SAVE,xk_UP);
			} else {
				xSetButtonState(PAD_EMAILSTATS,xk_UP);
				xSetButtonState(PAD_SAVE,xk_NOTACTIVE);
			}
			xSetButtonState(PAD_LOAD,xk_UP);
			xSetButtonState(PAD_NEW,xk_UP);
			xSetButtonState(PAD_MINIMIZE,xk_UP);
	}
	xSetButtonState(PAD_HELP,xk_UP);
	/*xSetButton(PAD_FIGHTORDER,xk_UP);*/
	xSetButtonState(PAD_VIEWOPTIONS,xk_UP);
	xSetButtonState(PAD_SETOPTIONS,xk_UP);
	xSetButtonState(PAD_RESIGN,xk_UP);
	xSetButtonState(PAD_ABOUT,xk_UP);
	xSetButtonState(PAD_QUIT,xk_UP);


    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popgameCursor()
//
static void popgameCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleGamePopupLifecycle()
//
static void handleGamePopupLifecycle(xWORD p_nFlag)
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
// draw_popgame()
//
static void draw_popgame(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	if (p_fDrawAll) {
		xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_POPGAME,0));
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_POPGAME,1));
		/*xSetStrv(STRV_TEXT2,"Fight Order");*/
		xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_POPGAME,2));
		xSetLabelText(STRV_TEXT4,wtTextId(k_TXT_POPGAME,3));
		xSetLabelText(STRV_TEXT5,wtTextId(k_TXT_POPGAME,4));
		xSetLabelText(STRV_TEXT6,wtTextId(k_TXT_POPGAME,5));
		xSetLabelText(STRV_TEXT7,wtTextId(k_TXT_POPGAME,6));
		xSetLabelText(STRV_TEXT8,wtTextId(k_TXT_POPGAME,7));
		xSetLabelText(STRV_TEXT9,wtTextId(k_TXT_POPGAME,8));
		xSetLabelText(STRV_TEXT10,wtTextId(k_TXT_POPGAME,9));
		xSetLabelText(STRV_TEXT11,wtTextId(k_TXT_POPGAME,10));
		xSetLabelText(STRV_TEXT12,wtTextId(k_TXT_POPGAME,11));
	}

    xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);

	// HELP
	if (idButt == PAD_HELP)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextHi,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOn,0,0);

	// CHAT
	if (idButt == PAD_CHAT)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextHi,0,0);
	else if (gIsNetworkGame)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOff,0,0);

	// FIGHTORDER
	/*if (idButt == PAD_FIGHTORDER)
		xSetStrvColor(STRV_TEXT2,kBrownTextHi,0,0);
	else  if (!fLock)
		xSetStrvColor(STRV_TEXT2,kBrownTextOn,0,0);
	else 
		xSetStrvColor(STRV_TEXT2,kBrownTextOff,0,0);*/

	// VIEW OPT's
	if (idButt == PAD_VIEWOPTIONS)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextHi,0,0);
	else   if (!fLock || fOverride)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOff,0,0);

	// SET OPT's
	if (idButt == PAD_SETOPTIONS)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextHi,0,0);
	else if (!fLock)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOff,0,0);

	// RESIGN
	if (idButt == PAD_RESIGN)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextHi,0,0);
	else if (!fLock) 
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOff,0,0);

	// ABOUT GAME
	if (idButt == PAD_ABOUT)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextHi,0,0);
	else if (!fLock || fOverride)  
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOff,0,0);

	// SAVE GAME
 	if (idButt == PAD_SAVE)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextHi,0,0);
	else if (!fLock && xCommPlayerCount() <= 1 && !g.Options.fEMail)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOff,0,0);

	// LOAD GAME
 	if (idButt == PAD_LOAD)
		xSetLabelTextColors(STRV_TEXT8,kBrownTextHi,0,0);
	else if ((!fLock || !gIsNetworkGame) && xCommPlayerCount() <= 1)
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOff,0,0);

	// NEW GAME
 	if (idButt == PAD_NEW)
		xSetLabelTextColors(STRV_TEXT9,kBrownTextHi,0,0);
	else if (!gIsNetworkGame||(xCommLocalPlayerSlot()==0 && !fLock)||(xCommLocalPlayerSlot()==0 && g.fEOG))
		xSetLabelTextColors(STRV_TEXT9,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT9,kBrownTextOff,0,0);

	// QUIT!!!!!
 	if (idButt == PAD_QUIT)
		xSetLabelTextColors(STRV_TEXT10,kBrownTextHi,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT10,kBrownTextOn,0,0);

	// EMAIL STATS
 	if (idButt == PAD_EMAILSTATS)
		xSetLabelTextColors(STRV_TEXT11,kBrownTextHi,0,0);
	else if (!fLock && xCommLocalPlayerSlot() ==0 && g.Options.fEMail)
		xSetLabelTextColors(STRV_TEXT11,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT11,kBrownTextOff,0,0);

	// MINIMIZE
 	if (idButt == PAD_MINIMIZE)
		xSetLabelTextColors(STRV_TEXT12,kBrownTextHi,0,0);
	else if (!fLock && xCommPlayerCount()==1)
		xSetLabelTextColors(STRV_TEXT12,kBrownTextOn,0,0);
	else 
		xSetLabelTextColors(STRV_TEXT12,kBrownTextOff,0,0);


	xRefresh();

    return;
}

static void handleGamePopupCommand(xID id)
{
	switch (id) {
	case PAD_HELP:
		gDisplay.xCloseDialog();
		openText(wtText(k_TXT_HELP),"HELP.TXT");
		break;
	case PAD_CHAT:
		gDisplay.xCloseDialog();
		openChat();
		break;
	//case PAD_FIGHTORDER:
		//gDisplay.xCloseDialog();
		//openFtorder();
		//break;
	case PAD_VIEWOPTIONS:
		gDisplay.xCloseDialog();
		openViewOptions();
		break;
	case PAD_SETOPTIONS:
		gDisplay.xCloseDialog();
		openPrefs();
		break;
	case PAD_RESIGN:
		gDisplay.xCloseDialog();
		doResign();
		break;
	case PAD_ABOUT:
		gDisplay.xCloseDialog();
		openAbout();
		break;
	case PAD_SAVE:
		gDisplay.xCloseDialog();
		doSaveAs();
		break;
	case PAD_LOAD:
		gDisplay.xCloseDialog();
		doLoad();
		break;
	case PAD_NEW:
		gDisplay.xCloseDialog();
		doNewGame();
		break;
	case PAD_QUIT:
		gDisplay.xCloseDialog();
		doQuit();
		break;
	case PAD_EMAILSTATS:
		gDisplay.xCloseDialog();
		openEmailStatusDialog();
		break;
	case PAD_MINIMIZE:
		gDisplay.xCloseDialog();
		gSage.xMinimize();
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}



// End of POPGAME.CPP
