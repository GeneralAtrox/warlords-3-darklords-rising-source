// POPSCEN.CPP
//
// Code file for the view: V_POPSCEN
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
#include "game/ui/popups/scenario_popup.h"
#include "game/ui/view_ids/scenario_popup_ids.h"

#include "game/ui/setup/scenario_info_dialog.h"
#include "game/ui/campaign/campaign_dialog.h"
#include "game/ui/campaign/campaign_text_dialog.h"
#include "game/ui/messages/text_dialog.h"
#include "game/ui/armies/scenario_item_dialog.h"
#include "game/ui/armies/scenario_army_dialog.h"
#include "game/ui/armies/scenario_hero_dialog.h"
#include "game/ui/armies/fight_order_dialog.h"
#include "game/ui/setup/sides_dialog.h"


// Static function declarations
static xWORD handleScenarioPopupEvent(xcEvent *p_e);
static void updateScenarioPopupControls(void);
static void updateScenarioPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleScenarioPopupLifecycle(xWORD p_nFlag);
static void drawScenarioPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawScenarioPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY);

static void handleScenarioPopupCommand(xID id);

static xBOOL l_fReadyToClose;

#define TOL 2
static  xWORD l_nTol;



/////////////////////////////////////////////////////////
//
// openScenarioPopup()
//
void openScenarioPopup(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_nTol = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPSCEN,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPSCEN, handleScenarioPopupEvent, updateScenarioPopupControls, updateScenarioPopupCursor, handleScenarioPopupLifecycle, drawScenarioPopupElement, iX, iY);

 	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    drawScenarioPopupContents(TRUE,iX,iY);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioPopupEvent()
//
static xWORD handleScenarioPopupEvent(xcEvent *p_e)
{
	xINT iX,iY;
	xID id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			if (l_nTol < TOL) break;
 			l_fReadyToClose = TRUE;
			drawScenarioPopupContents(FALSE,p_e->xGetX(),p_e->xGetY());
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
 			handleScenarioPopupCommand(p_e->xGetMessage());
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
					handleScenarioPopupCommand(id);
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
// updateScenarioPopupControls()
//
static void updateScenarioPopupControls(void)
{
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	xSetButtonState(PAD_ABOUTSCEN,	 (!fLock || fOverride) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_ARMYLIST,	 (!fLock || fOverride) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_HEROLIST,	 (!fLock || fOverride) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_ITEMLIST,	 (!fLock || fOverride) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_SIDELIST,	 (!fLock || fOverride) ? xk_UP : xk_NOTACTIVE);
	//xSetButton(PAD_FIGHTORDER,	 (!fLock) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_CAMPAIGNBRIEF,((!fLock || fOverride) && g.fCampaign) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_CAMPAIGNINTRO,((!fLock || fOverride) && g.fCampaign) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_INTRO,		 ((!fLock || fOverride) && hasScenarioIntroTextFile()) ? xk_UP : xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateScenarioPopupCursor()
//
static void updateScenarioPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioPopupLifecycle()
//
static void handleScenarioPopupLifecycle(xWORD p_nFlag)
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
// drawScenarioPopupElement()
//
static void drawScenarioPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawScenarioPopupContents()
//
static void drawScenarioPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	if (p_fDrawAll) {
		xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_POPSCN,0));
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_POPSCN,1));
		xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_POPSCN,2));
		xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_POPSCN,3));
		//xSetStrv(STRV_TEXT4,"Fight Order");
		xSetLabelText(STRV_TEXT5,wtTextId(k_TXT_POPSCN,4));
		xSetLabelText(STRV_TEXT6,wtTextId(k_TXT_POPSCN,5));
		xSetLabelText(STRV_TEXT7,wtTextId(k_TXT_POPSCN,6));
		xSetLabelText(STRV_TEXT8,wtTextId(k_TXT_POPSCN,7));
	}

    xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);

	// About scenario
	if (idButt == PAD_ABOUTSCEN)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextHi,0,0);
	else if (!fLock || fOverride)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOff,0,0);

	// Army List
	if (idButt == PAD_ARMYLIST)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextHi,0,0);
	else if (!fLock || fOverride) 
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOff,0,0);

	// Hero List
	if (idButt == PAD_HEROLIST)
		xSetLabelTextColors(STRV_TEXT2,kBrownTextHi,0,0);
	else if (!fLock || fOverride)  
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOff,0,0);

	// Item List
	if (idButt == PAD_ITEMLIST)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextHi,0,0);
	else if (!fLock || fOverride)  
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOff,0,0);

	// Side List
	if (idButt == PAD_SIDELIST)
		xSetLabelTextColors(STRV_TEXT8,kBrownTextHi,0,0);
	else if (!fLock || fOverride) 
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOff,0,0);

	// Fight Order
	/*if (idButt == PAD_FIGHTORDER)
		xSetStrvColor(STRV_TEXT4,kBrownTextHi,0,0);
	else  if (!fLock)
		xSetStrvColor(STRV_TEXT4,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT4,kBrownTextOff,0,0);*/

	// Briefing
	if (idButt == PAD_CAMPAIGNBRIEF)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextHi,0,0);
	else if ((!fLock || fOverride) && g.fCampaign)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOff,0,0);

	// Intro
	if (idButt == PAD_INTRO)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextHi,0,0);
	else if ((!fLock || fOverride) && hasScenarioIntroTextFile())
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOff,0,0);

	// Campaign Intro
	if (idButt == PAD_CAMPAIGNINTRO)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextHi,0,0);
	else if ((!fLock || fOverride) && g.fCampaign)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOff,0,0);


	xRefresh();

    return;
}

static void handleScenarioPopupCommand(xID id)
{
	CAMPAIGN cmp;

	switch (id) {
	case PAD_ABOUTSCEN:
		gDisplay.xCloseDialog();
		openScenarioInformationDialog();
		break;
	case PAD_ARMYLIST:
		gDisplay.xCloseDialog();
		openScenarioArmyDialog();
		break;
	case PAD_HEROLIST:
		gDisplay.xCloseDialog();
		openScenarioHeroDialog();
		break;
	case PAD_ITEMLIST:
		gDisplay.xCloseDialog();
		openScenarioItemDialog();
		break;
	case PAD_SIDELIST:
		gDisplay.xCloseDialog();
		openSides();
		break;
	/*case PAD_FIGHTORDER:
		gDisplay.xCloseDialog();
		openFtorder();
		break;*/
	case PAD_CAMPAIGNBRIEF:
		gDisplay.xCloseDialog();
		if (readCampaignData(&cmp)) {
			if (cmp.szTextStart[g.nCampaignEpisode][0]) {
				char szFilename[80],szText[80];
				sprintf(szFilename,"%s.txt",cmp.szTextStart[g.nCampaignEpisode]);
				sprintf(szText,wtText(k_TXT_CAMPN_CHAPTER),g.nCampaignEpisode+1);
				openCampaignTextDialog(szText,szFilename,kPathCampaign,NULL);
			}
		}
		break;
	case PAD_INTRO:
		gDisplay.xCloseDialog();
		if (hasScenarioIntroTextFile())
			doIntro();
		break;
	case PAD_CAMPAIGNINTRO:
		gDisplay.xCloseDialog();
		if (readCampaignData(&cmp)) {
			openCampaignTextDialog(cmp.szName,"CAMPN.TXT",kPathCampaign,NULL);
		}
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}




xBOOL hasScenarioIntroTextFile(void)
{
	xcFile f;

	if (!f.xOpen("INTRO.TXT",xk_MODE_READ,kPathScenario)) return FALSE;
	f.xClose();

	return TRUE;
}

static xBOOL l_fStartTurn = FALSE;

void doIntro(xBOOL p_fStartTurn/*=FALSE*/)
{
	l_fStartTurn = p_fStartTurn;
	openText(wtText(k_TXT_INTRODUCTION), 
			 "INTRO.TXT", 
			 kPathScenario,
			 doIntroCallback);
}

void doIntroCallback(void)
{
	if (l_fStartTurn)
		continuePlayerSetup(CPS_INTRO);
}



// End of POPSCEN.CPP
