// POPRPT.CPP
//
// Code file for the view: V_POPRPT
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
#include "game/ui/popups/report_popup.h"
#include "game/ui/view_ids/report_popup_ids.h"

#include "game/ui/armies/view_spell_dialog.h"
#include "game/ui/reports/mana_report.h"
#include "game/ui/reports/gold_report.h"
#include "game/ui/reports/win_report.h"
#include "game/ui/reports/city_report.h"
#include "game/ui/reports/ruin_report.h"
#include "game/ui/reports/site_report.h"
#include "game/ui/reports/army_report.h"
#include "game/ui/reports/production_report.h"
#include "game/ui/reports/event_report.h"
#include "game/ui/reports/kill_report.h"
#include "game/ui/reports/diplomacy_report.h"


// Static function declarations
static xWORD handleReportPopupEvent(xcEvent *p_e);
static void updateReportPopupControls(void);
static void updateReportPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleReportPopupLifecycle(xWORD p_nFlag);
static void drawReportPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawReportPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY);


static void handleReportPopupCommand(xID id);

static xBOOL l_fReadyToClose;
static xBOOL l_fMainScr;

#define TOL 2
static  xWORD l_nTol;

/////////////////////////////////////////////////////////
//
// openReportPopup()
//
void openReportPopup(xWORD p_nX, xWORD p_nY, xBOOL p_fMainScr/*=TRUE*/)
{
	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_fMainScr = p_fMainScr;
	l_nTol = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPRPT,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPRPT, handleReportPopupEvent, updateReportPopupControls, updateReportPopupCursor, handleReportPopupLifecycle, drawReportPopupElement,iX,iY);
	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    drawReportPopupContents(TRUE,iX,iY);
    xRefresh();

    return;
}


/////////////////////////////////////////////////////////
//
// handleReportPopupEvent()
//
static xWORD handleReportPopupEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
			drawReportPopupContents(FALSE,p_e->xGetX(),p_e->xGetY());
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
 			handleReportPopupCommand(p_e->xGetMessage());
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
					handleReportPopupCommand(id);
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
// updateReportPopupControls()
//
static void updateReportPopupControls(void)
{
 	REPORT_COMMANDS rc;

	getPossibleReportCommands(&rc);
	
	xSetButtonState(PAD_RPTARMY,			(rc.fArmy) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTCITY,			(rc.fCity) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTDIPLOMACY,    (rc.fDiplomacy) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTEVENTS,       (rc.fEvents) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTGOLD,			(rc.fGold) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTKILLS,		(rc.fKills) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTMANA,			(rc.fMana) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTPRODUCTION,	(rc.fProduction) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTRUINS,		(rc.fRuins) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTSITES,		(rc.fSites) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTSPELLS,		(rc.fSpells) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTWINNERS,		(rc.fWinners) ? xk_UP : xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateReportPopupCursor()
//
static void updateReportPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleReportPopupLifecycle()
//
static void handleReportPopupLifecycle(xWORD p_nFlag)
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
// drawReportPopupElement()
//
static void drawReportPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawReportPopupContents()
//
static void drawReportPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{

	REPORT_COMMANDS rc;

	getPossibleReportCommands(&rc);
	
	if (p_fDrawAll) {
		xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_POPRPT,0));
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_POPRPT,1));
		xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_POPRPT,2));
		xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_POPRPT,3));
		xSetLabelText(STRV_TEXT4,wtTextId(k_TXT_POPRPT,4));
		xSetLabelText(STRV_TEXT5,wtTextId(k_TXT_POPRPT,5));
		xSetLabelText(STRV_TEXT6,wtTextId(k_TXT_POPRPT,6));
		xSetLabelText(STRV_TEXT7,wtTextId(k_TXT_POPRPT,7));
		xSetLabelText(STRV_TEXT8,wtTextId(k_TXT_POPRPT,8));
		xSetLabelText(STRV_TEXT9,wtTextId(k_TXT_POPRPT,9));
		xSetLabelText(STRV_TEXT10,wtTextId(k_TXT_POPRPT,10));
		xSetLabelText(STRV_TEXT11,wtTextId(k_TXT_POPRPT,11));
	}

    xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);

	// Army Report
	if (idButt == PAD_RPTARMY)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextHi,0,0);
	else if (rc.fArmy)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOff,0,0);

	// City Report
	if (idButt == PAD_RPTCITY)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextHi,0,0);
	else if (rc.fCity)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOff,0,0);

	// Diplomacy Report
	if (idButt == PAD_RPTDIPLOMACY)
		xSetLabelTextColors(STRV_TEXT2,kBrownTextHi,0,0);
	else if (rc.fDiplomacy)
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOff,0,0);

	// Events Report
	if (idButt == PAD_RPTEVENTS)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextHi,0,0);
	else if (rc.fEvents)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOff,0,0);

	// Gold Report
	if (idButt == PAD_RPTGOLD)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextHi,0,0);
	else if (rc.fGold)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOff,0,0);

	// Kills Report
	if (idButt == PAD_RPTKILLS)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextHi,0,0);
	else if (rc.fKills)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOff,0,0);

	// Mana Report
	if (idButt == PAD_RPTMANA)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextHi,0,0);
	else if (rc.fMana)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOff,0,0);

	// Production Report
	if (idButt == PAD_RPTPRODUCTION)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextHi,0,0);
	else if (rc.fProduction)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOff,0,0);

	// Ruins Report
	if (idButt == PAD_RPTRUINS)
		xSetLabelTextColors(STRV_TEXT8,kBrownTextHi,0,0);
	else if (rc.fRuins)
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOff,0,0);

	// Site Report
	if (idButt == PAD_RPTSITES)
		xSetLabelTextColors(STRV_TEXT9,kBrownTextHi,0,0);
	else if (rc.fSites)
		xSetLabelTextColors(STRV_TEXT9,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT9,kBrownTextOff,0,0);

	// Spells Report
	if (idButt == PAD_RPTSPELLS)
		xSetLabelTextColors(STRV_TEXT10,kBrownTextHi,0,0);
	else if (rc.fSpells)
		xSetLabelTextColors(STRV_TEXT10,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT10,kBrownTextOff,0,0);

	// Winners Report
	if (idButt == PAD_RPTWINNERS)
		xSetLabelTextColors(STRV_TEXT11,kBrownTextHi,0,0);
	else if (rc.fWinners)
		xSetLabelTextColors(STRV_TEXT11,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT11,kBrownTextOff,0,0);


	xRefresh();

    return;
}


static void handleReportPopupCommand(xID id)
{
	switch (id) {
	case PAD_RPTARMY:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptarmy();
		break;
	case PAD_RPTCITY:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptcity();
		break;
	case PAD_RPTDIPLOMACY:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openDiplomacyReport();
		break;
	case PAD_RPTEVENTS:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openEventReport();
		break;
	case PAD_RPTGOLD:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptgold();
		break;
	case PAD_RPTKILLS:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptkill();
		break;
	case PAD_RPTMANA:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptmana();
		break;
	case PAD_RPTPRODUCTION:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openProductionReport();
		break;
	case PAD_RPTRUINS:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptruin();
		break;
	case PAD_RPTSITES:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptsite();
		break;
	case PAD_RPTSPELLS:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openViewSpellDialog();
		break;
	case PAD_RPTWINNERS:
		gDisplay.xCloseDialog();
		if (!l_fMainScr) gDisplay.xCloseDialog();
		openRptwin();
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}



void getPossibleReportCommands(REPORT_COMMANDS *p_rc)
{
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	p_rc->fArmy = (!fLock || fOverride) ? TRUE : FALSE;
	p_rc->fCity = (!fLock || fOverride) ? TRUE : FALSE;
	p_rc->fDiplomacy = (!fLock || fOverride) ? g.Options.fDiplomacy : FALSE;
	p_rc->fGold = (!fLock || fOverride) ? TRUE : FALSE;
	p_rc->fKills = (!fLock || fOverride) ? TRUE : FALSE;
	p_rc->fMana = (!fLock || fOverride) ? g.Options.fSpells : FALSE;
	p_rc->fProduction = (!fLock || fOverride) ? TRUE : FALSE;
	p_rc->fRuins = ((!fLock || fOverride) && g.nMaxRuins > 0);
	p_rc->fSites = ((!fLock || fOverride) && g.nMaxSites > 0);
	p_rc->fSpells = (!fLock || fOverride) ? g.Options.fSpells : FALSE;
	p_rc->fWinners = (!fLock || fOverride) ? TRUE : FALSE;
	p_rc->fEvents = ((!fLock || fOverride) && gTurn.GetCurrentTurn() > 1);
}





// End of POPRPT.CPP
