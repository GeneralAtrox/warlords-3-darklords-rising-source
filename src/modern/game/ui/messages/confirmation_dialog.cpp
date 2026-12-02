// VERIFY.CPP	   
//
// Code file for the view: V_VERIFY
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/ui/messages/confirmation_dialog.h"
#include "game/ui/view_ids/confirmation_dialog_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/help_dialog.h"
#include "game/media/game_audio.h"
#include "game/network/multiplayer_connection.h"
#include "game/ui/messages/yes_no_dialog.h"
#include "game/ui/messages/message_dialog.h"


// Static function declarations
static xWORD verifyEvent(xcEvent *p_e);
static void updateGameVersionVerificationControls(void);
static void verifyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleGameVersionVerificationLifecycle(xWORD p_nFlag);
static void verifyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_verify(BOOL p_fDrawAll);

static char  l_szMyVersion[6];
static char  l_aszVersion[MAX_PLAYERS][6];
static xBOOL l_aCD[MAX_PLAYERS];
static xBOOL l_fCanBegin=FALSE;

xBOOL gVerifyScreenOn=FALSE;

static xWORD l_nKick;
static xBOOL l_fError=FALSE;

static xWORD l_nTimeout=30;
static xWORD l_nCount=0;

static void kickCallback(xBOOL p_fKick);

/////////////////////////////////////////////////////////
//
// openGameVersionVerificationDialog()
//
void openGameVersionVerificationDialog(void)
{
	xWORD i;

	l_nTimeout = xCommPlayerCount()*10;
	l_nCount = xCommLocalPlayerSlot()*10;

	if (xCommPlayerCount() <= 1) return;

	// Initialize
	strcpy(l_szMyVersion,VERSION_NUMBER);
	for (i=0;i<xCommPlayerCount();i++) {
		l_aszVersion[i][0] = 0;
		l_aCD[i] = FALSE;
	}

    gDisplay.xOpenDialog(DLG_VERIFY, verifyEvent, updateGameVersionVerificationControls, verifyCursor, handleGameVersionVerificationLifecycle, verifyDraw);

    draw_verify(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	ccVerifyGameData(l_szMyVersion,gHasCD);

    return;
}


/////////////////////////////////////////////////////////
//
// verifyEvent()
//
static xWORD verifyEvent(xcEvent *p_e)
{
	xWORD id;
	char str[32];

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    ccVerifyGameOkay();
                    break;
                case BUTT_CANCEL:
                    ccQuit();
                    break;
                case BUTT_KICK1:
                case BUTT_KICK2:
                case BUTT_KICK3:
                case BUTT_KICK4:
                case BUTT_KICK5:
                case BUTT_KICK6:
                case BUTT_KICK7:
					id = p_e->xGetMessage() - BUTT_KICK1 + 1;
					l_nKick = id;
					strcpy(str,wtTextId(k_TXT_VERIFY_KICK,0));
					openYesno(str,
						wtTextId(k_TXT_VERIFY_KICK,1),
						wtTextId(k_TXT_VERIFY_KICK,2),
						wtTextId(k_TXT_VERIFY_KICK,3),
						NULL,
						kickCallback);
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
        case xk_ET_TIMER:
			{
				if (l_nCount++ > l_nTimeout) l_nCount = 0;
				if (l_nCount == 0) {
					ccVerifyGameData(l_szMyVersion,gHasCD);
				}
			}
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
// updateGameVersionVerificationControls()
//
static void updateGameVersionVerificationControls(void)
{
	xWORD i;

	if (l_fCanBegin) {
		if (xCommLocalPlayerSlot() == 0)
    		xSetButtonState(BUTT_OKAY,xk_UP);
		else
    		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
    	xSetButtonState(BUTT_CANCEL,xk_UP);
	} else {
    	xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
    	xSetButtonState(BUTT_CANCEL,xk_UP);
	}

	// Kickout buttons
	for (i=0;i<xCommPlayerCount();i++) {
		if (i == 0) continue;
		if (xCommLocalPlayerSlot() != 0) continue;
		xSetButtonState(BUTT_KICK1+i-1,xk_UP);
	}

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// verifyCursor()
//
static void verifyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleGameVersionVerificationLifecycle()
//
static void handleGameVersionVerificationLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			gVerifyScreenOn=TRUE;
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
			gVerifyScreenOn=FALSE;            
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
// verifyDraw()
//
static void verifyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_verify()
//
static void draw_verify(BOOL p_fDrawAll)
{
	xWORD i;
	BOOL fHaveAll=TRUE;

	if (p_fDrawAll) {
		if (xCommLocalPlayerSlot() == 0) {
			for (i=0;i<xCommPlayerCount();i++) {
				if (xCommLocalPlayerSlot() == i)
					xSetFormattedLabelText(STRV_PLAYER0+i,wtTextId(k_TXT_VERIFY_PLAYER,3),i+1,gPlayerNames[i]);
				else
					xSetFormattedLabelText(STRV_PLAYER0+i,wtTextId(k_TXT_VERIFY_PLAYER,2),i+1,gPlayerNames[i]);
			}
		} else {
			for (i=0;i<xCommPlayerCount();i++) {
				if (xCommLocalPlayerSlot() == i)
					xSetFormattedLabelText(STRV_PLAYER0+i,wtTextId(k_TXT_VERIFY_PLAYER,1),i+1);
				else
					xSetFormattedLabelText(STRV_PLAYER0+i,wtTextId(k_TXT_VERIFY_PLAYER,0),i+1);
			}
		}
		for (;i<MAX_PLAYERS;i++) {
			xSetLabelText(STRV_PLAYER0+i,"");
		}

		xSetFormattedLabelText(STRV_NUMBER,wtText(k_TXT_PLAYERID),xCommLocalPlayerSlot()+1,xCommPlayerCount());
	}

	for (i=0;i<xCommPlayerCount();i++) {
		if (l_aszVersion[i][0] != 0) {

			xSetLabelText(STRV_VERSION0+i,l_aszVersion[i]);
			if (strncmp(l_aszVersion[i],l_szMyVersion,4) == 0) {
				xSetIconImage(IM_VERIFY0+i,IMD_TICK);	
			} else {
				xSetIconImage(IM_VERIFY0+i,IMD_VERSION);
				
				// Error check for 1.00
				if (strncmp(l_aszVersion[i],"1.00",4) == 0) l_fError = TRUE;
			}
			if (l_aCD[i]) {
				xSetIconImage(IM_CD0+i,IMD_CD);	
			} else {
				xSetIconImage(IM_CD0+i,IMD_NULL);	
			}
		} else {
			fHaveAll = FALSE;
		}
	}
	for (;i<MAX_PLAYERS;i++) {
		xSetIconImage(IM_CD0+i,IMD_NULL);	
		xSetIconImage(IM_VERIFY0+i,IMD_NULL);	
		xSetLabelText(STRV_VERSION0+i,"");
	}

	if (!fHaveAll)
		xSetLabelText(STRV_VERIFIED,wtTextId(k_TXT_VERIFY_STATUS,0));
	else if (l_fCanBegin)
		xSetLabelText(STRV_VERIFIED,wtTextId(k_TXT_VERIFY_STATUS,1));
	else
		xSetLabelText(STRV_VERIFIED,wtTextId(k_TXT_VERIFY_STATUS,3));

	xRefresh();


    return;

}

void handlePeerGameVersion(xWORD p_nId, char *p_szData, xWORD cd)
{
	if (gDisplay.xGetCurrentView() != V_VERIFY) return;

	if (p_szData) {
		strcpy(l_aszVersion[p_nId], p_szData);
		l_aCD[p_nId] = (xBOOL) cd;
	}

	xWORD i;
	BOOL fHaveAll=TRUE, fAllMatch=TRUE;

	// Check if we have them all
	for (i=0;i<xCommPlayerCount();i++) {
		if (l_aszVersion[i][0] == 0) {
			fHaveAll = FALSE;
			break;
		}
	}

	if (fHaveAll) {
		// Check if they match
		for (i=0;i<xCommPlayerCount();i++) {
			if (strncmp(l_aszVersion[i],l_szMyVersion,4) != 0) {
				fAllMatch = FALSE;
				break;
			}
		}
	}
	l_fCanBegin = fHaveAll && fAllMatch;

	draw_verify(FALSE);
	xUpdateActiveControlStates();
	xRefresh();

	static xBOOL l_fReport=TRUE;
	if (showGameVerificationError() && l_fReport) {
		l_fReport = FALSE;
		openMessage(wtTextId(k_TXT_VERIFY_WARNING,0),wtTextId(k_TXT_VERIFY_WARNING,1));
	}
}


void handleGameVerificationPlayerDropout(xWORD p_id)
{
	if (gDisplay.xGetCurrentView() != V_VERIFY) return;

	xWORD i;

	for (i=p_id;i<xCommPlayerCount();i++) {
		strcpy(l_aszVersion[i],l_aszVersion[i+1]);
		l_aCD[i] = l_aCD[i+1];
	}
	draw_verify(TRUE);
	xUpdateActiveControlStates();
	xRefresh();

	handlePeerGameVersion(0,NULL,0);
}

static void kickCallback(xBOOL p_fKick)
{
	if (p_fKick) {
		gComm.xKickPlayer(l_nKick);
	}
}

xBOOL showGameVerificationError(void)
{
	return l_fError;
}

// End of VERIFY.CPP
