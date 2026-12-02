// YESNO.CPP
//
// Code file for the view: V_YESNO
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
#include "game/ui/messages/yes_no_dialog.h"
#include "game/ui/view_ids/yes_no_dialog_ids.h"


// Static function declarations
static xWORD yesnoEvent(xcEvent *p_e);
static void updateYesNoControls(void);
static void yesnoCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleYesNoLifecycle(xWORD p_nFlag);
static void yesnoDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_yesno(BOOL p_fDrawAll);


static void (*l_pfnCallback)(xBOOL p_fResult)=NULL;
static xBOOL l_fForceCallback=FALSE;
static xBOOL l_fWaitAndReturn=FALSE;

/////////////////////////////////////////////////////////
//
// openYesno()
//
xINT openYesno(char *p_szTitle,
			   char *p_szText0/*=NULL*/,
			   char *p_szText1/*=NULL*/,
			   char *p_szText2/*=NULL*/,
			   char *p_szText3/*=NULL*/,
			   void (*p_pfnCallback)(xBOOL p_fResult)/*=NULL*/,
			   xBOOL p_fForceCallback/*=FALSE*/,
			   xBOOL p_fWaitAndReturn/*=FALSE*/)
{
	l_pfnCallback    = p_pfnCallback;
	l_fForceCallback = p_fForceCallback;
	l_fWaitAndReturn = p_fWaitAndReturn;

    gDisplay.xOpenDialog(DLG_YESNO, yesnoEvent, updateYesNoControls, yesnoCursor, handleYesNoLifecycle, NULL);

	xSetLabelText(STRV_TITLE,p_szTitle);
	if (p_szText0) xSetLabelText(STRV_TEXT0,p_szText0);
	if (p_szText1) xSetLabelText(STRV_TEXT1,p_szText1);
	if (p_szText2) xSetLabelText(STRV_TEXT2,p_szText2);
	if (p_szText3) xSetLabelText(STRV_TEXT3,p_szText3);

    draw_yesno(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	xINT iRet = 0;
	if (l_fWaitAndReturn) {
		iRet = gSage.xMainLoop();
		if (iRet == k_ANSWER_OKAY && l_pfnCallback) {
			l_pfnCallback(TRUE);
		} else if (iRet == k_ANSWER_CANCEL && l_fForceCallback && l_pfnCallback) {
			l_pfnCallback(FALSE);
		}
	}

    return iRet;
}


/////////////////////////////////////////////////////////
//
// yesnoEvent()
//
static xWORD yesnoEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
                    if (l_fWaitAndReturn) return k_ANSWER_OKAY;
					if (l_pfnCallback) l_pfnCallback(TRUE);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    if (l_fWaitAndReturn) return k_ANSWER_CANCEL;
					if (l_fForceCallback && l_pfnCallback) l_pfnCallback(FALSE);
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
// updateYesNoControls()
//
static void updateYesNoControls(void)
{
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// yesnoCursor()
//
static void yesnoCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleYesNoLifecycle()
//
static void handleYesNoLifecycle(xWORD p_nFlag)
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
// draw_yesno()
//
static void draw_yesno(BOOL p_fDrawAll)
{
    return;
}



// End of YESNO.CPP
