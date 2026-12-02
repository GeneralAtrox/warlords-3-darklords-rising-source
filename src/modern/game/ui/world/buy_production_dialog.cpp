// BUYPROD.CPP
//
// Code file for the view: V_BUYPROD
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/rules/game_state_access.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/rules/army_data.h"
#include "game/ui/world/buy_production_dialog.h"
#include "game/ui/view_ids/buy_production_dialog_ids.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/ui/armies/army_info_dialog.h"
#include "game/rules/undo_action.h"
#include "game/ui/world/build_dialog.h"


// Static function declarations
static xWORD handleBuyProductionEvent(xcEvent *p_e);
static void updateBuyProductionControls(void);
static void updateBuyProductionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleBuyProductionLifecycle(xWORD p_nFlag);
static void drawBuyProductionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_buyprod(BOOL p_fDrawAll);

static xWORD l_nCity;
static xWORD l_nArmy;
static xWORD l_nProd;
static xWORD l_nEngy;

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyData;

/////////////////////////////////////////////////////////
//
// openBuyprod()
//
void openBuyprod(xWORD p_nCity)
{
	invalidateUndo();

	l_fMissedNotify = FALSE;
	l_nMissedNotifyData = 0;

	l_nCity = p_nCity;
	l_nArmy = -1;
	l_nProd = (g.City[l_nCity].bNumProd >= MAXPROD) ? -1 : g.City[l_nCity].bNumProd;
	l_nEngy = getEngineeringSkill(g.nThisPlayer);

    gDisplay.xOpenDialog(DLG_BUYPROD, handleBuyProductionEvent, updateBuyProductionControls, updateBuyProductionCursor, handleBuyProductionLifecycle, drawBuyProductionElement);

    draw_buyprod(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleBuyProductionEvent()
//
static xWORD handleBuyProductionEvent(xcEvent *p_e)
{
	xWORD id,prd;
	PRODSTATS ps;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {

				case BUTT_BUILD:
					ccBuyProduction(l_nCity,g.City[l_nCity].bOwner,
									l_nArmy,l_nProd,l_nEngy);
					break;

                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;

 				case BUTT_ARMY0:
 				case BUTT_ARMY1:
 				case BUTT_ARMY2:
 				case BUTT_ARMY3:
 				case BUTT_ARMY4:
 				case BUTT_ARMY5:
 				case BUTT_ARMY6:
 				case BUTT_ARMY7:
					id = p_e->xGetMessage() - BUTT_ARMY0;
					l_nArmy = id;
					draw_buyprod(FALSE);
					xUpdateActiveControlStates();
					break;

 				case BUTT_PROD0:
 				case BUTT_PROD1:
 				case BUTT_PROD2:
 				case BUTT_PROD3:
					id = p_e->xGetMessage() - BUTT_PROD0;
					l_nProd = id;
					draw_buyprod(FALSE);
					xUpdateActiveControlStates();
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
			checkCountdown();
			break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
			if (INRANGE(pbutt->xGetID(),BUTT_ARMY0,BUTT_ARMY7)) {
				prd = p_e->xGetMessage() - BUTT_ARMY0;
				if (prd >= g.ArmyData.nRegulars[g.nThisPlayer]) break;
				findProdStats(l_nCity, g.City[l_nCity].bOwner, prd, &ps);
				popupArmy(p_e->xGetX(),p_e->xGetY(),g.City[l_nCity].bOwner,prd,&ps);
			} else if (INRANGE(pbutt->xGetID(),BUTT_PROD0,BUTT_PROD3)) {
				id = p_e->xGetMessage() - BUTT_PROD0;
				if (id >= g.City[l_nCity].bNumProd) break;
				prd= g.City[l_nCity].bProd[id];
				findProdStats(l_nCity, g.City[l_nCity].bOwner, prd, &ps);
				popupArmy(p_e->xGetX(),p_e->xGetY(),g.City[l_nCity].bOwner,prd,&ps);
			} else {
				char shorthelp[32],longhelp[64];
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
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
// updateBuyProductionControls()
//
static void updateBuyProductionControls(void)
{
	xWORD own = g.City[l_nCity].bOwner;
	xWORD i,j;
	xBOOL fGotIt;
	xWORD nCost[MAX_AS_REGULAR];

	for (i=0;i<MAX_AS_REGULAR;i++) {
		nCost[i] = g.ArmyData.Army[own][i].nNewCost;
		nCost[i] -= (nCost[i]*l_nEngy)/10;
	}

	for (i=0;i<MAX_AS_REGULAR;i++) {
		for (j=0,fGotIt=FALSE;j<g.City[l_nCity].bNumProd;j++) {
			if (g.City[l_nCity].bProd[j] == i) {
				fGotIt = TRUE;
				break;
			}
		}
		if (i < g.ArmyData.nRegulars[own] && nCost[i] <= g.Player[own].lGold && !fGotIt) {
			xSetButtonState(BUTT_ARMY0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_ARMY0+i,xk_NOTACTIVE);
		}
	}

	for (i=0;i<MAX_PROD;i++) {
		if (l_nProd < g.City[l_nCity].bNumProd) {
			xSetButtonState(BUTT_PROD0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_PROD0+i,xk_NOTACTIVE);
		}
	}

	if (l_nProd >= 0 && l_nArmy >= 0)
		xSetButtonState(BUTT_BUILD,xk_UP);
	else
		xSetButtonState(BUTT_BUILD,xk_NOTACTIVE);

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateBuyProductionCursor()
//
static void updateBuyProductionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleBuyProductionLifecycle()
//
static void handleBuyProductionLifecycle(xWORD p_nFlag)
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
			if (l_fMissedNotify) {
				msgNotifyBuyprod(l_nMissedNotifyData);
			} else if (g.City[l_nCity].bOwner != g.nThisPlayer) {
				gDisplay.xCloseDialog();
			}
			draw_buyprod(TRUE);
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
// drawBuyProductionElement()
//
static void drawBuyProductionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD own = g.City[l_nCity].bOwner;
	xWORD id,j,i;
	xBOOL fGotIt;
	xWORD nCost[MAX_AS_REGULAR];

	for (i=0;i<MAX_AS_REGULAR;i++) {
		nCost[i] = g.ArmyData.Army[own][i].nNewCost;
		nCost[i] -= (nCost[i]*l_nEngy)/10;
	}

    switch (p_id) {
        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:
        case IM_ARMY5:
        case IM_ARMY6:
        case IM_ARMY7:
			id = p_id - IM_ARMY0;
			for (j=0,fGotIt=FALSE;j<g.City[l_nCity].bNumProd;j++) {
				if (g.City[l_nCity].bProd[j] == id) {
					fGotIt = TRUE;
					break;
				}
			}
			if (id < g.ArmyData.nRegulars[own]) {
				if (fGotIt || nCost[id] > g.Player[own].lGold) {
					drawArmy(p_iX,p_iY,id,own,IMD_FRAME0+own,BM_NULL,SHADE_DARKEN);
				} else if (l_nArmy == id) {
					drawArmy(p_iX,p_iY,id,own,IMD_SELFRAME0+own,BM_NULL,NO_SHADE);
				} else {
					drawArmy(p_iX,p_iY,id,own,IMD_FRAME0+own,BM_NULL,NO_SHADE);
				}
			} else {
				drawArmy(p_iX,p_iY,-1,own,IMD_FRAME0+own,BM_NULL,NO_SHADE);
			}
            break;


		case IM_PROD0:
		case IM_PROD1:
		case IM_PROD2:
		case IM_PROD3:
			id = p_id - IM_PROD0;
			if (id == l_nProd) {
				if (id < g.City[l_nCity].bNumProd)
					drawArmy(p_iX,p_iY,g.City[l_nCity].bProd[id],own,IMD_SELFRAME0+own,BM_NULL,NO_SHADE);
				else
					drawArmy(p_iX,p_iY,-1,own,IMD_SELFRAME0+own,BM_NULL,NO_SHADE);
			} else if (id < g.City[l_nCity].bNumProd) {
				drawArmy(p_iX,p_iY,g.City[l_nCity].bProd[id],own,IMD_FRAME0+own,BM_NULL,NO_SHADE);
			} else {
				drawArmy(p_iX,p_iY,-1,own,IMD_FRAME0+own,BM_NULL,NO_SHADE);
			}
			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_buyprod()
//
static void draw_buyprod(BOOL p_fDrawAll)
{
	xWORD i;
	xWORD own = g.City[l_nCity].bOwner;
	xWORD nCost;

	if (p_fDrawAll) {
		xSetFormattedLabelText(STRV_TITLE2,wtText(k_TXT_BUYPROD_TITLE),g.City[l_nCity].szName);
	}

	for (i=0;i<MAX_PROD;i++) {
		xRequestIconRedraw(IM_PROD0+i);
	}

	for (i=0;i<MAX_AS_REGULAR;i++) {
		if (i < g.ArmyData.nRegulars[own]) {
			nCost = g.ArmyData.Army[own][i].nNewCost;
			nCost -= (nCost*l_nEngy)/10;
			xSetLabelText(STRV_ARMY0+i,goldString(nCost));
		} else {
			xSetLabelText(STRV_ARMY0+i,"");
		}
		xRequestIconRedraw(IM_ARMY0+i);
	}

	if (l_nEngy > 0) {
		xSetFormattedLabelText(STRV_ENGINEER,wtText(k_TXT_ENGINEER),l_nEngy);
	}

	xSetFormattedLabelText(STRV_GOLD,wtText(k_TXT_BUYPROD_GOLD),goldString(g.Player[own].lGold));

    return;
}



void msgBuyProduction(xWORD p_nCity, xWORD p_nSide, xWORD p_nArmy, xWORD p_nSlot, xWORD p_nEngy)
{
	xWORD nCost;

	// Sanity check!
	if (g.City[p_nCity].bOwner != p_nSide) {
		return;
	}

	// Add the army...
	// Fix up the production
	addCityProdForSide(p_nCity,p_nSide,g.ArmyData.Army[p_nSide][p_nArmy].szCode,p_nSlot);
	msgCityProduction(p_nCity,p_nArmy);

	// Subtract gold
	nCost = g.ArmyData.Army[p_nSide][p_nArmy].nNewCost;
	nCost -= (p_nEngy*nCost)/10;
	msgAdjustGold(p_nSide,-nCost);

	// Do we need to update the display
	if (gDisplay.xGetCurrentView() == V_BUYPROD && p_nCity == l_nCity) {
		l_nProd = (g.City[p_nCity].bNumProd >= MAXPROD) ? -1 : g.City[p_nCity].bNumProd;
		l_nArmy = -1;
		draw_buyprod(FALSE);
		xUpdateActiveControlStates();
	}

}

void msgNotifyBuyprod(xWORD p_city)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyData = p_city;
	if (gDisplay.xGetCurrentView() == V_BUYPROD && l_nCity == p_city) {
		l_fMissedNotify = FALSE;
		gDisplay.xCloseDialog();
		writeScreenMessage(wtTextId(k_TXT_CITYCAPTURED,0));
		writeScreenMessage(wtTextId(k_TXT_CITYCAPTURED,1));
	}
}



// End of BUYPROD.CPP
