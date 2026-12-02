// NETSAVE.CPP
//
// Code file for the view: V_NETSAVE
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
#include "game/ui/network/network_save_dialog.h"
#include "game/ui/view_ids/network_save_dialog_ids.h"

#include "game/scenario/disk_storage.h"


// Static function declarations
static xWORD handleNetworkSaveEvent(xcEvent *p_e);
static void updateNetworkSaveControls(void);
static void updateNetworkSaveCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleNetworkSaveLifecycle(xWORD p_nFlag);
static void netsaveDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_netsave(BOOL p_fDrawAll);

static xWORD l_nBackupTurns=2;
static char  l_szName[40]="";


/////////////////////////////////////////////////////////
//
// openNetsave()
//
void openNetsave(void)
{
    gDisplay.xOpenDialog(DLG_NETSAVE, handleNetworkSaveEvent, updateNetworkSaveControls, updateNetworkSaveCursor, handleNetworkSaveLifecycle, netsaveDraw);

	xSetScrollbar(SBAR_HORIZ,l_nBackupTurns);
	xSetScrollbarPage(SBAR_HORIZ, 2);
	xSetEditorText(EDIT_NAME,l_szName);
	xActivateTextEditor(EDIT_NAME);

    draw_netsave(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleNetworkSaveEvent()
//
static xWORD handleNetworkSaveEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					xGetEditorText(EDIT_NAME,l_szName);
					legalizeFilename(l_szName);
                    gDisplay.xCloseDialog();
					ccNetsaveSettings(l_szName,l_nBackupTurns);
					ccSetupDoneNetsave();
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
 			xGetEditorText(EDIT_NAME,l_szName);
			draw_netsave(FALSE);
			xUpdateActiveControlStates();
			xRefresh();
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
			l_nBackupTurns = (xWORD) p_e->xGetData();
			draw_netsave(FALSE);
			xUpdateActiveControlStates();
			xRefresh();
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
// updateNetworkSaveControls()
//
static void updateNetworkSaveControls(void)
{
	xBOOL fAllSpaces = TRUE;
	xWORD i;

	xEnableScrollbar(SBAR_HORIZ);
	xSetButtonState(EDIT_NAME,xk_UP);

	for (i=0;l_szName[i] != '\0';i++) {
		if (l_szName[i] != ' ') {
			fAllSpaces = FALSE;
			break;
		}
	}

	if (l_szName[0] && !fAllSpaces)
		xSetButtonState(BUTT_DONE,xk_UP);
	else
		xSetButtonState(BUTT_DONE,xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateNetworkSaveCursor()
//
static void updateNetworkSaveCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleNetworkSaveLifecycle()
//
static void handleNetworkSaveLifecycle(xWORD p_nFlag)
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
// netsaveDraw()
//
static void netsaveDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_netsave()
//
static void draw_netsave(BOOL p_fDrawAll)
{
	xSetFormattedLabelText(STRV_TURNS,"%d",l_nBackupTurns);

    return;
}


void applyNetworkSaveSettings(void)
{
	gSaveGame.nBackupTurns = l_nBackupTurns;
	strcpy(gSaveGame.szName,l_szName);
	return;
}

void msgNetsaveSettings(char *name, xWORD turns)
{
	l_nBackupTurns = turns;
	strcpy(l_szName,name);
	applyNetworkSaveSettings();
}



// End of NETSAVE.CPP
