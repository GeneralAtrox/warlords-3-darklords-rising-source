// SELLITM.CPP
//
// Code file for the view: V_SELLITM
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
#include "game/ui/armies/sell_item_dialog.h"
#include "game/ui/view_ids/sell_item_dialog_ids.h"

#include "game/rules/army_powers.h"
#include "game/ui/armies/item_info_dialog.h"


// Static function declarations
static xWORD handleSellItemEvent(xcEvent *p_e);
static void updateSellItemControls(void);
static void updateSellItemCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSellItemLifecycle(xWORD p_nFlag);
static void drawSellItemElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawSellItemDialogContents(BOOL p_fDrawAll);

static xWORD l_nCurr,l_nTotal,l_nItem,l_nArmy,l_nTotalItems;


static xWORD getHeroIndex(xWORD p_nIndex);

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;


#define SELL_VALUE(v)  ((v)/2)

/////////////////////////////////////////////////////////
//
// openSellItemDialog()
//
void openSellItemDialog(void)
{
	xWORD i,nCurr=gTurn.GetCurrentPlayer();

	l_nCurr = l_nTotal = l_nTotalItems = 0;
	l_nItem = -1;

	l_fMissedNotify = FALSE;

	// Number of heroes, etc...
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 
			g.Army[i].bOwner == nCurr &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0 &&
			g.Army[i].bType == AT_HERO) {

			if (gCurrent[nCurr].nArmy == i) {
				l_nCurr = l_nTotal;
			}
			if (l_nCurr == l_nTotal) {
				l_nArmy = i;
			}
		
			l_nTotal++;

		}
	}

	if (l_nTotal <= 0) return;

	// Strat Map
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_HEROES,l_nCurr);

	// Dialog
    gDisplay.xOpenDialog(DLG_SELLITM, handleSellItemEvent, updateSellItemControls, updateSellItemCursor, handleSellItemLifecycle, drawSellItemElement,-1,-1,-1,TRUE);

    drawSellItemDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleSellItemEvent()
//
static xWORD handleSellItemEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,i,cnt=0,bestd,d,besti,bestcnt,id;
	xINT ix,iy;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
				case BUTT_SELL:
					for (i=0,id=-1,cnt=0;i<g.nMaxItems;i++) {
						if (g.Item[i].bLocationType == LT_HERO &&
							g.Item[i].nPlaceId == g.Army[l_nArmy].bHeroId) {
							if (cnt == l_nItem) {
								id = i;
								break;
							}
							cnt++;
						}
					}

					if (id >= 0)
						ccSellItem(g.nThisPlayer,id,SELL_VALUE(getItemValue(id)));
					break;
                case BUTT_NEXT:
					l_nCurr = (l_nCurr+1)%l_nTotal;
					l_nItem = -1;
					l_nArmy = getHeroIndex(l_nCurr);
					gBigStratDisplay.SetMode(STRATMODE_HEROES,l_nCurr);
					xRequestIconRedraw(IM_STRAT);
					drawSellItemDialogContents(TRUE);
					xUpdateActiveControlStates();
 					xRefresh();
                    break;
                case BUTT_PREV:
 					l_nCurr -= 1;
					l_nItem = -1;
					if (l_nCurr < 0) l_nCurr = l_nTotal-1;
					l_nArmy = getHeroIndex(l_nCurr);
					gBigStratDisplay.SetMode(STRATMODE_HEROES,l_nCurr);
					xRequestIconRedraw(IM_STRAT);
					drawSellItemDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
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
        case xk_ET_PADUP:
            break;
        case xk_ET_PADDOWN:
        case xk_ET_PADMOVE:
            switch (p_e->xGetMessage()) {
                case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);

					besti = l_nArmy;
					for (i=1,cnt=0,bestd=10000;i<g.nMaxArmies;i++) {
						if (g.Army[i].fUsed && 
							g.Army[i].bOwner == g.nThisPlayer &&
							g.Army[i].nX >= 0 &&
							g.Army[i].nY >= 0 &&
							g.Army[i].bType == AT_HERO) {

							d = APPROX_DIST(x,y,g.Army[i].nX,g.Army[i].nY);
							if (d < bestd) {
								besti = i;
								bestcnt = cnt;
								bestd = d;
							}

							cnt++;

						}
					}
					if (besti == l_nArmy) break;

					l_nCurr = bestcnt;
					l_nArmy = besti;
					l_nItem = -1;
					gBigStratDisplay.SetMode(STRATMODE_HEROES,l_nCurr);
					xRequestIconRedraw(IM_STRAT);
					drawSellItemDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
            }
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
            switch (p_e->xGetMessage()) {
                case LB_ITEMS:
					l_nItem = (xWORD) p_e->xGetData();
					xUpdateActiveControlStates();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_LBRCLICK:
            switch (p_e->xGetMessage()) {
                case LB_ITEMS:
					for (i=0,id=-1,cnt=0;i<g.nMaxItems;i++) {
						if (g.Item[i].bLocationType == LT_HERO &&
							g.Item[i].nPlaceId == g.Army[l_nArmy].bHeroId) {
							if (cnt == p_e->xGetData()) {
								id = i;
								break;
							}
							cnt++;
						}
					}
					if (id >= 0) {
						ix = p_e->xGetX();
						iy = p_e->xGetY();
						gDisplay.xModifyForOffsetNeg(&ix,&iy);
						openItemInformationDialog(id,ix,iy);
					}
                    break;
            }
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
// updateSellItemControls()
//
static void updateSellItemControls(void)
{
	if (l_nTotal <= 1) {
		xSetButtonState(BUTT_PREV,xk_NOTACTIVE);
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_PREV,xk_UP);
		xSetButtonState(BUTT_NEXT,xk_UP);
	}

	if (l_nItem < 0) {
		xSetButtonState(BUTT_SELL,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_SELL,xk_UP);
	}

    xSetButtonState(PAD_STRAT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateSellItemCursor()
//
static void updateSellItemCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSellItemLifecycle()
//
static void handleSellItemLifecycle(xWORD p_nFlag)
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
			if (l_fMissedNotify) {
				handleSellItemCombatNotification(l_nMissedNotifyX,l_nMissedNotifyY);
			}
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
// drawSellItemElement()
//
static void drawSellItemElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xcListbox *plb;
	xBOOL fCurr=FALSE;
	xWORD id,picid,i,cnt;
	char str[80];

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;

        case LB_ITEMS:
			plb = GETLBOX(LB_ITEMS);
			if (plb) {
				fCurr = (p_iData == plb->xGetCurrent());
			}
			if (p_iData < 0 || p_iData >= l_nTotalItems) break;

			for (i=0,cnt=0;i<g.nMaxItems;i++) {
				if (g.Item[i].bLocationType == LT_HERO &&
					g.Item[i].nPlaceId == g.Army[l_nArmy].bHeroId) {

					if (cnt == p_iData) {
						id = i;
						break;
					}
					cnt++;
				}
			}
			
			picid = g.Item[id].bIconId;
			xFillRect(p_iX,p_iY,ITEM_WIDTH,ITEM_HEIGHT,xk_BLACK);
			xBlitTransparentToScreen(BM_ITEMS,(picid%8)*ITEM_WIDTH,(picid/8)*ITEM_HEIGHT,
					  ITEM_WIDTH,ITEM_HEIGHT,
					  p_iX,p_iY);
			if (fCurr)
				xSetFont(FO_SMALL,kWhite,0,0,0x00);
			else
				xSetFont(FO_SMALL,kLightBrowm,0,0,0x00);


			sprintf(str,"%s (%s)",g.Item[id].szName,goldString(SELL_VALUE(getItemValue(id))));
			xDrawTextLeftAligned(p_iX+ITEM_WIDTH+4, p_iY+9, str);
            break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawSellItemDialogContents()
//
static void drawSellItemDialogContents(BOOL p_fDrawAll)
{

	xWORD i;
	xBOOL fAddIt;

	xcListboxGfx *plb;

	xSetFormattedLabelText(STRV_HERO,wtText(k_TXT_HEROID),l_nCurr+1,l_nTotal);
	xSetFormattedLabelText(STRV_GOLD,wtText(k_TXT_BUYPROD_GOLD),goldString(g.Player[g.nThisPlayer].lGold));
	xSetLabelText(STRV_NAME,g.Hero[g.Army[l_nArmy].bHeroId].szName);

	plb = GETLBOXGFX(LB_ITEMS);
	if (plb) {

		plb->xResetData();
		l_nTotalItems = 0;

		// Add all the items
		for (i=0;i<g.nMaxItems;i++) {
			if (g.Item[i].bLocationType == LT_HERO &&
				g.Item[i].nPlaceId == g.Army[l_nArmy].bHeroId) {

				fAddIt = TRUE;


				// Add to list
				if (fAddIt) {
					l_nTotalItems++;
					plb->xAddData();
				}
			}
		}
	}

    return;
}


void msgSellItem(xWORD p_nSide, xWORD p_nItem, xWORD p_nGold)
{

	g.Item[p_nItem].bLocationType = LT_NOTONMAP;
	msgAdjustGold(p_nSide,p_nGold);


	if (gDisplay.xGetCurrentView() == V_SELLITM && g.nThisPlayer == p_nSide) {
		l_nItem = -1;
		drawSellItemDialogContents(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}

	return;
}

static xWORD getHeroIndex(xWORD p_nIndex)
{
	xWORD i,cnt=0;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 
			g.Army[i].bOwner == g.nThisPlayer &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0 &&
			g.Army[i].bType == AT_HERO) {

			if (cnt == p_nIndex) {
				return i;
			}

			cnt++;

		}
	}

	return 0;

}

void handleSellItemCombatNotification(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_SELLITM) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_nArmy].nX == p_nX && g.Army[l_nArmy].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		}
	}
}



// End of SELLITM.CPP
