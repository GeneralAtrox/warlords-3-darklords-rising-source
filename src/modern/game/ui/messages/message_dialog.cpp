// MESSAGE.CPP		 
//
// Code file for the view: V_MESSAGE
//

// LOCALIZATION FRIENDLY


#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/view_ids/message_dialog_ids.h"


// Static function declarations
static xWORD messageEvent(xcEvent *p_e);
static void updateMessageControls(void);
static void messageCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleMessageLifecycle(xWORD p_nFlag);
static void messageDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_message(BOOL p_fDrawAll);

static xWORD l_nMaxTenths=0;
static xBOOL l_fAutoExit=FALSE;
static xDWORD l_lExitTime=0L;


/////////////////////////////////////////////////////////
//
// openMessage(char *str1, char *str2)
//
void openMessage(char *str1, char *str2, xWORD p_nWait, xBOOL p_fMessages, xWORD p_nMaxTenths)
{
	if (gWar3Script.fHeadless) return;
	l_nMaxTenths = p_nMaxTenths;
	l_fAutoExit = (l_nMaxTenths > 0);
	l_lExitTime = gTimer.xGetTimer() + l_nMaxTenths*100;

    gDisplay.xOpenDialog(DLG_MESSAGE, messageEvent, updateMessageControls, messageCursor, handleMessageLifecycle, NULL);

	if (str2) {
		xSetLabelText(STRV_TEXT0,str1);
		xSetLabelText(STRV_TEXT1,str2);
	} else {
		xSetLabelText(STRV_TEXT2,str1);
	}

    draw_message(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	if (p_nWait > 0) {
		l_fAutoExit = FALSE;
		gTimer.xWait(p_nWait,TIMER_10THS,p_fMessages);
		gDisplay.xCloseDialog();
	} else {
		gSage.xMainLoop();
	}

    return;
}


/////////////////////////////////////////////////////////
//
// messageEvent()
//
static xWORD messageEvent(xcEvent *p_e)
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
                    return k_FINISHED_DIALOG;
            }
            break;
        case xk_ET_TIMER:
			if (l_fAutoExit) {
				if (gTimer.xGetTimer() > l_lExitTime) {
                    gDisplay.xCloseDialog();
                    return k_FINISHED_DIALOG;
				}
			}
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_KEY:
			gDisplay.xCloseDialog();
            return k_FINISHED_DIALOG;
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			if (p_e->xGetMessage())	{
				gDisplay.xCloseDialog();
				return k_FINISHED_DIALOG;
			}
            break;
        case xk_ET_STRING:
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateMessageControls()
//
static void updateMessageControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// messageCursor()
//
static void messageCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleMessageLifecycle()
//
static void handleMessageLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called before the dialog/screen opens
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
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_message()
//
static void draw_message(BOOL p_fDrawAll)
{
    return;
}



// End of MESSAGE.CPP
