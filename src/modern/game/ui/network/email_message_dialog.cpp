// EMLMSG.CPP
//
// Code file for the view: V_EMLMSG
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
#include "game/ui/network/email_message_dialog.h"
#include "game/ui/view_ids/email_message_dialog_ids.h"

#include "game/ui/setup/startup_dialog.h"


// Static function declarations
static xWORD handleEmailMessageEvent(xcEvent *p_e);
static void updateEmailMessageControls(void);
static void updateEmailMessageCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleEmailMessageLifecycle(xWORD p_nFlag);
static void emlmsgDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawEmailMessageDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openEmailMessageDialog()
//
void openEmailMessageDialog(xWORD p_nSide, char *p_szFile)
{
	char instrFile[80],gameFile[80],realFile[80];
	xcTextFile f;

	// Save the file
	sprintf(gameFile,"EMail \\ %s%s",p_szFile,EMAIL_EXT);
	sprintf(instrFile,"EMail \\ %s%s",p_szFile,EMAIL_INSTRUCTION_EXT);
	sprintf(realFile,"EMail\\%s%s",p_szFile,EMAIL_INSTRUCTION_EXT);
	if (f.xOpen(realFile,xk_MODE_WRITE)) {
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,0));
		f.xWriteNL();
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,1));
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,2));
		f.xWriteNL();
		f.xWriteLineNL(g.EMail.szPlayer[p_nSide]);
		f.xWriteLineNL(g.EMail.szAddress[p_nSide]);
		f.xWriteNL();
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,3));
		f.xWriteNL();
		f.xWriteLineNL(gameFile);
		f.xClose();
	}

    gDisplay.xOpenDialog(DLG_EMLMSG, handleEmailMessageEvent, updateEmailMessageControls, updateEmailMessageCursor, handleEmailMessageLifecycle, NULL);

	xSetLabelText(STRV_NAME,g.EMail.szPlayer[p_nSide]);
	xSetLabelText(STRV_ADDRESS,g.EMail.szAddress[p_nSide]);
	xSetLabelText(STRV_FILE,gameFile);
	xSetLabelText(STRV_INSTRUCTIONS,instrFile);

    drawEmailMessageDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleEmailMessageEvent()
//
static xWORD handleEmailMessageEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					openStartup();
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
// updateEmailMessageControls()
//
static void updateEmailMessageControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateEmailMessageCursor()
//
static void updateEmailMessageCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleEmailMessageLifecycle()
//
static void handleEmailMessageLifecycle(xWORD p_nFlag)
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
// drawEmailMessageDialogContents()
//
static void drawEmailMessageDialogContents(BOOL p_fDrawAll)
{
    return;
}

void makeEmailFilename(xWORD p_nSide,xWORD p_nTurn,char *p_szString)
{
	sprintf(p_szString,"%s_P%d_T%d",g.EMail.szName,p_nSide+1,p_nTurn);
}


// End of EMLMSG.CPP
