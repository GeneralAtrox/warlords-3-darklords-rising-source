// BRIBRPT.CPP
//
// Code file for the view: V_BRIBRPT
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
#include "game/ui/reports/bribe_report.h"
#include "game/ui/view_ids/bribe_report_ids.h"


#include "game/ai/computer_turn.h"
#include "game/ui/game_frame.h"


// Static function declarations
static xWORD handleBribeReportEvent(xcEvent *p_e);
static void updateBribeReportControls(void);
static void updateBribeReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleBribeReportLifecycle(xWORD p_nFlag);
static void drawBribeReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawBribeReportContents(BOOL p_fDrawAll);

static xWORD l_nSide,l_nAmount;


/////////////////////////////////////////////////////////
//
// openBribeReport()
//
void openBribeReport(void)
{

    gDisplay.xOpenDialog(DLG_BRIBRPT, handleBribeReportEvent, updateBribeReportControls, updateBribeReportCursor, handleBribeReportLifecycle, drawBribeReportElement);

    drawBribeReportContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleBribeReportEvent()
//
static xWORD handleBribeReportEvent(xcEvent *p_e)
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
					continuePlayerSetup(CPS_BRIBE);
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
// updateBribeReportControls()
//
static void updateBribeReportControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateBribeReportCursor()
//
static void updateBribeReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleBribeReportLifecycle()
//
static void handleBribeReportLifecycle(xWORD p_nFlag)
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
// drawBribeReportElement()
//
static void drawBribeReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_BRIBE:
			drawFrame128(IMD_BRIBE,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawBribeReportContents()
//
static void drawBribeReportContents(BOOL p_fDrawAll)
{
	xSetLabelTextColors(STRV_TEXT0,g.Player[l_nSide].nColor[0],g.Player[l_nSide].nColor[1]);
	xSetLabelTextColors(STRV_TEXT1,g.Player[l_nSide].nColor[0],g.Player[l_nSide].nColor[1]);
	xSetLabelTextColors(STRV_TEXT2,g.Player[l_nSide].nColor[0],g.Player[l_nSide].nColor[1]);
	xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_BRIBEREPORT,0));
	xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_BRIBEREPORT,1),g.Player[l_nSide].szName);
	xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_BRIBEREPORT,2),goldString(l_nAmount));
	xSetIconImage(IM_SHIELD0,IMD_BSHIELD0+l_nSide);
	xSetIconImage(IM_SHIELD1,IMD_BSHIELD0+l_nSide);
    return;
}


xBOOL checkBribes(xWORD p_nSide)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (i==p_nSide) continue;
		if (!g.Player[i].fUsed) continue;

		if (g.nBribe[i][p_nSide] > 0) {
			l_nSide = i;
			l_nAmount = g.nBribe[i][p_nSide];
			ccAdjustGold(p_nSide,l_nAmount);
			ccBribe(i,p_nSide,-1);

			if (g.Player[p_nSide].nLevel == HUMAN) {
				return TRUE;
			} else {
				compHandleBribe(i,p_nSide,l_nAmount);
			}
		}

	}
	

	return FALSE;
}


// End of BRIBRPT.CPP
