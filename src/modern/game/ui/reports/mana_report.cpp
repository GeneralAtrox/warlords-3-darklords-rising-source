// RPTMANA.CPP
//
// Code file for the view: V_RPTMANA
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
#include "game/ui/reports/mana_report.h"
#include "game/ui/view_ids/mana_report_ids.h"

#include "game/ui/armies/view_spell_dialog.h"
#include "game/ui/popups/report_popup.h"


// Static function declarations
static xWORD handleManaReportEvent(xcEvent *p_e);
static void updateManaReportControls(void);
static void updateManaReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleManaReportLifecycle(xWORD p_nFlag);
static void drawManaReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptmana(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openRptmana()
//
void openRptmana(void)
{
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_MANA);
	recalcMana();

    gDisplay.xOpenDialog(DLG_RPTMANA, handleManaReportEvent, updateManaReportControls, updateManaReportCursor, handleManaReportLifecycle, drawManaReportElement,
		-1,-1,-1,TRUE);

    draw_rptmana(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleManaReportEvent()
//
static xWORD handleManaReportEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_REPORT:
                    openReportPopup(p_e->xGetX(),p_e->xGetY(),FALSE);
                    break;
                case BUTT_VIEWSPELLS:
                    gDisplay.xCloseDialog();
					openViewSpellDialog();
                    break;
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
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
// updateManaReportControls()
//
static void updateManaReportControls(void)
{
    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_VIEWSPELLS,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateManaReportCursor()
//
static void updateManaReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleManaReportLifecycle()
//
static void handleManaReportLifecycle(xWORD p_nFlag)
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
            gDisplay.xLightenBehind();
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
// drawManaReportElement()
//
static void drawManaReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
		case IM_MANA00:
		case IM_MANA01:
		case IM_MANA02:
		case IM_MANA03:
		case IM_MANA04:
		case IM_MANA05:
		case IM_MANA06:
		case IM_MANA07:
			// Mana Store
			id = p_id - IM_MANA00;
			if (!g.Player[id].fUsed || !g.Player[id].fAlive) {
				drawNumberBox(p_iX,p_iY,0,FALSE,FALSE,FALSE);
			} else {
				drawNumberBox(p_iX,p_iY,g.Player[id].nMana,(id==g.nThisPlayer));
			}
			break;
		case IM_MANA10:
		case IM_MANA11:
		case IM_MANA12:
		case IM_MANA13:
		case IM_MANA14:
		case IM_MANA15:
		case IM_MANA16:
		case IM_MANA17:
			// Mana Income
			id = p_id - IM_MANA10;
			if (!g.Player[id].fUsed || !g.Player[id].fAlive) {
				drawNumberBox(p_iX,p_iY,0,FALSE,FALSE,FALSE);
			} else {
				drawNumberBox(p_iX,p_iY,gManaIncome[id],(id==g.nThisPlayer));
			}
			break;
		case IM_MANA20:
		case IM_MANA21:
		case IM_MANA22:
		case IM_MANA23:
		case IM_MANA24:
		case IM_MANA25:
		case IM_MANA26:
		case IM_MANA27:
			// Mana Upkeep
			id = p_id - IM_MANA20;
			if (!g.Player[id].fUsed || !g.Player[id].fAlive) {
				drawNumberBox(p_iX,p_iY,0,FALSE,FALSE,FALSE);
			} else {
				drawNumberBox(p_iX,p_iY,gManaUpkeep[id],(id==g.nThisPlayer));
			}
			break;
		case IM_MANA30:
		case IM_MANA31:
		case IM_MANA32:
		case IM_MANA33:
		case IM_MANA34:
		case IM_MANA35:
		case IM_MANA36:
		case IM_MANA37:
			// Mana Limit
			id = p_id - IM_MANA30;
			if (!g.Player[id].fUsed || !g.Player[id].fAlive) {
				drawNumberBox(p_iX,p_iY,0,FALSE,FALSE,FALSE);
			} else {
				drawNumberBox(p_iX,p_iY,g.Player[id].nManaLimit,(id==g.nThisPlayer));
			}
			break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptmana()
//
static void draw_rptmana(BOOL p_fDrawAll)
{
	xWORD i,nCount,nCount2;

	if (p_fDrawAll) {
		
		// Set up icons
		for (i=0;i<MAX_PLAYERS;i++) {
			if (!g.Player[i].fUsed) {
				xSetIconImage(IM_SHIELD0+i,IMD_EMPTYSHIELD);
				xSetIconImage(IM_MT0+i,IMD_NULL);
			} else {
				xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+i);
				switch (g.Player[i].nManaType) {
				case xk_MANA_NONE:
					xSetIconImage(IM_MT0+i,IMD_NULL);
					break;
				case xk_MANA_WHITE:
					xSetIconImage(IM_MT0+i,IMD_WHITEMANA);
					break;
				case xk_MANA_GREY:
					xSetIconImage(IM_MT0+i,IMD_GRAYMANA);
					break;
				case xk_MANA_BLACK:
					xSetIconImage(IM_MT0+i,IMD_BLACKMANA);
					break;
				}
			}
		}

		// Count spells & Mana
		nCount = 0;
		for (i=0;i<g.nMaxCities;i++) {
			if (g.City[i].bLevel > 0 && g.City[i].bManaType != xk_MANA_NONE) {
				nCount += g.City[i].bMana;
			}
		}
		xSetFormattedLabelText(STRV_TOTALMANA,wtText(k_TXT_MANAEACHTURN),nCount);

		nCount = nCount2 = 0;
		for (i=0;i<MAX_CURRENTSPELL;i++) {
			if (g.CurrentSpell[i].fUsed) {
				nCount++;
				if (g.Army[g.CurrentSpell[i].nArmy].bOwner == g.nThisPlayer)
					nCount2++;
			}
		}
		if (nCount == 1)
			xSetFormattedLabelText(STRV_TOTALSPELLS,wtTextId(k_TXT_TOTALSPELLS,0),nCount);
		else
			xSetFormattedLabelText(STRV_TOTALSPELLS,wtTextId(k_TXT_TOTALSPELLS,1),nCount);
		if (nCount2 == 1)
			xSetFormattedLabelText(STRV_YOURSPELLS,wtTextId(k_TXT_SPELLSINPLAY,0),nCount2);
		else
			xSetFormattedLabelText(STRV_YOURSPELLS,wtTextId(k_TXT_SPELLSINPLAY,1),nCount2);

		if (g.Player[g.nThisPlayer].nManaCrystals == 1)
			xSetFormattedLabelText(STRV_CRYSTALS,wtTextId(k_TXT_RPTMANACRYSTALS,0),g.Player[g.nThisPlayer].nManaCrystals);
		else
			xSetFormattedLabelText(STRV_CRYSTALS,wtTextId(k_TXT_RPTMANACRYSTALS,1),g.Player[g.nThisPlayer].nManaCrystals);
	}


	xRefresh();

    return;
}



// End of RPTMANA.CPP
