// BANKRPT.CPP
//
// Code file for the view: V_BANKRPT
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
#include "game/ui/reports/bankruptcy_report.h"
#include "game/ui/view_ids/bankruptcy_report_ids.h"

#include "game/ui/game_frame.h"


// Static function declarations
static xWORD handleBankruptcyReportEvent(xcEvent *p_e);
static void updateBankruptcyReportControls(void);
static void updateBankruptcyReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleBankruptcyReportLifecycle(xWORD p_nFlag);
static void drawBankruptcyReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawBankruptcyReportContents(BOOL p_fDrawAll);

static xWORD l_nDeserted=0;

/////////////////////////////////////////////////////////
//
// openBankruptcyReport()
//
void openBankruptcyReport(void)
{
    gDisplay.xOpenDialog(DLG_BANKRPT, handleBankruptcyReportEvent, updateBankruptcyReportControls, updateBankruptcyReportCursor, handleBankruptcyReportLifecycle, drawBankruptcyReportElement);

    drawBankruptcyReportContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleBankruptcyReportEvent()
//
static xWORD handleBankruptcyReportEvent(xcEvent *p_e)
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
					continuePlayerSetup(CPS_BANKRUPT);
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
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateBankruptcyReportControls()
//
static void updateBankruptcyReportControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateBankruptcyReportCursor()
//
static void updateBankruptcyReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleBankruptcyReportLifecycle()
//
static void handleBankruptcyReportLifecycle(xWORD p_nFlag)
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

static void drawBankruptcyReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	switch (p_id) {
	case IM_BANKRUPT:
		drawFrame128(IMD_BANKRUPT,p_iX,p_iY);
		break;
	default:
		break;
	}
}



/////////////////////////////////////////////////////////
//
// drawBankruptcyReportContents()
//
static void drawBankruptcyReportContents(BOOL p_fDrawAll)
{
	xSetLabelText(STRV_TEXT0,wtText(k_TXT_BANKRUPT));
	if (l_nDeserted == 1)
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_BANKRUPT_DESERT,1));
	else
		xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_BANKRUPT_DESERT,0),l_nDeserted);
    return;
}


void applyBankruptcyDesertions(xWORD p_nSide)
{
	xWORD i;

	l_nDeserted = 0;

	// Lose 20% of all your armies
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bOwner == p_nSide &&
			g.Army[i].bType != AT_HERO &&
			g.Army[i].bUpkeep > 0) {

			if (xDice(1,100,0) <= 20) {
				ccRequestArmyRemoval(i);
				l_nDeserted++;
				gTimer.xWait(1);
			}
		}
	}

	recalcMap();
	return;
}

xBOOL consumeBankruptcyNotification(xWORD p_nSide)
{
	if (g.Player[p_nSide].fGoneBankrupt) {
		msgSetBankruptcy(p_nSide,FALSE);
		return TRUE;
	}
	return FALSE;
}

void msgSetBankruptcy(xWORD side, xWORD on)
{
	g.Player[side].fGoneBankrupt = (xBOOL) on;
}




// End of BANKRPT.CPP
