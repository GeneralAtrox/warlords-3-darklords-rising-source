// MERCHNT.CPP
//
// Code file for the view: V_MERCHNT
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
#include "game/ui/armies/merchant_dialog.h"
#include "game/ui/view_ids/merchant_dialog_ids.h"

#include "game/ui/game_frame.h"
#include "game/rules/army_powers.h"
#include "game/ui/armies/item_info_dialog.h"


// Static function declarations
static xWORD handleMerchantEvent(xcEvent *p_e);
static void updateMerchantControls(void);
static void updateMerchantCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleMerchantLifecycle(xWORD p_nFlag);
static void drawMerchantElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawMerchantDialogContents(BOOL p_fDrawAll);

static MERCHANT l_merchant;

#define CHANCE_MERCHANT (xDice(1,100,0)<=8)
#define CHANCE_NET_MERCHANT (xDice(1,100,0)<=(6*xCommPlayerCount()))
//#define CHANCE_MERCHANT (1)
#define BUY_VALUE(itm) (getItemValue(itm) + (xDice(1,33,0)*getItemValue(itm))/100)
#define COMPUTER_BUY_VALUE(itm) ((2*getItemValue(itm))/3)
#define WILL_COMPUTER_BUY (1)

/////////////////////////////////////////////////////////
//
// openMerchantDialog()
//
void openMerchantDialog(MERCHANT *p_pMerchant)
{
	xWORD nSide;

	// Computer player
	if (!p_pMerchant) return;
	l_merchant = *p_pMerchant;
	nSide = g.Army[p_pMerchant->nArmy].bOwner;
	if (g.Player[nSide].nLevel != HUMAN) {
		if (WILL_COMPUTER_BUY)
			ccBuyItem(p_pMerchant->nArmy,p_pMerchant->nItem,p_pMerchant->nCost);
		return;
	}

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_ONEHERO,p_pMerchant->nArmy);

    gDisplay.xOpenDialog(DLG_MERCHNT, handleMerchantEvent, updateMerchantControls, updateMerchantCursor, handleMerchantLifecycle, drawMerchantElement,-1,-1,-1,TRUE);

    drawMerchantDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleMerchantEvent()
//
static xWORD handleMerchantEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					ccBuyItem(l_merchant.nArmy,l_merchant.nItem,l_merchant.nCost);
                    gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_MERCHANT);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_MERCHANT);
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
			if (p_e->xGetMessage() == BUTT_MERCHANT) {
				openItemInformationDialog(l_merchant.nItem,p_e->xGetX(),p_e->xGetY());
			} 
			else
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
// updateMerchantControls()
//
static void updateMerchantControls(void)
{
    xSetButtonState(BUTT_MERCHANT,xk_UP);
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateMerchantCursor()
//
static void updateMerchantCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleMerchantLifecycle()
//
static void handleMerchantLifecycle(xWORD p_nFlag)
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
            //gDisplay.xDropShadow();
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
// drawMerchantElement()
//
static void drawMerchantElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD picid;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_MERCHANT:
			drawFrame128(IMD_MERCHANT,p_iX,p_iY);
            break;
        case IM_ITEM:
			picid = g.Item[l_merchant.nItem].bIconId;
			xBlitTransparentToScreen(BM_ITEMS,(picid%8)*ITEM_WIDTH,(picid/8)*ITEM_HEIGHT,
					  ITEM_WIDTH,ITEM_HEIGHT,
					  p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawMerchantDialogContents()
//
static void drawMerchantDialogContents(BOOL p_fDrawAll)
{
	xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_MERCHANT,0));
	xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_MERCHANT,1),g.Hero[g.Army[l_merchant.nArmy].bHeroId].szName);
	xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_MERCHANT,2),g.Item[l_merchant.nItem].szName);
	xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_MERCHANT,3),goldString(l_merchant.nCost));
	xSetFormattedLabelText(STRV_GOLD,wtText(k_TXT_MERCHANT_GOLD),goldString(g.Player[gTurn.GetCurrentPlayer()].lGold));
    return;
}

xBOOL prepareMerchantOffer(MERCHANT *p_pMerchant)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD i,arr[MAX_ITEMS],arr_tot=0;
	xWORD nItem,nCost,nArmy;
	xBOOL fComputer = (g.Player[nCurr].nLevel != HUMAN);

	if (gIsNetworkGame && !CHANCE_NET_MERCHANT) return FALSE;
	else if (!gIsNetworkGame && !CHANCE_MERCHANT) return FALSE;

	xWORD nPCs = xCommPlayerCount();
	xWORD myPC = xCommLocalPlayerSlot();
	xWORD nTurn = gTurn.GetCurrentTurn();
	if (nPCs > 1 && (myPC+nTurn)%nPCs != 0) return FALSE;

	// Get a random unplaced item
	for (arr_tot=0,i=0;i<g.nMaxItems;i++) {
		if (g.Item[i].bLocationType == LT_NOTONMAP) {
			arr[arr_tot++] = i;
		}
	}
	if (arr_tot <= 0) return FALSE;
	nItem = arr[xDice(1,arr_tot,-1)];
	if (fComputer)
		nCost = COMPUTER_BUY_VALUE(nItem);
	else
		nCost = BUY_VALUE(nItem);

	if (g.Player[nCurr].lGold < nCost) return FALSE;

	// Get a random hero
	for (arr_tot=0,i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].bType == AT_HERO &&
			g.Army[i].bOwner == nCurr &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0 &&
			g.Army[i].fUsed) {
			arr[arr_tot++] = i;
		}
	}
	if (arr_tot <= 0) return FALSE;
	nArmy = arr[xDice(1,arr_tot,-1)];

	p_pMerchant->nArmy = nArmy;
	p_pMerchant->nCost = nCost;
	p_pMerchant->nItem = nItem;

	return TRUE;
}


void msgBuyItem(xWORD p_nArmy, xWORD p_nItem, xWORD p_nGold)
{
	xWORD nSide = g.Army[p_nArmy].bOwner;

	msgAdjustGold(nSide,-p_nGold);
	g.Item[p_nItem].bLocationType = LT_HERO;
	g.Item[p_nItem].nPlaceId = g.Army[p_nArmy].bHeroId;
}


// End of MERCHNT.CPP
