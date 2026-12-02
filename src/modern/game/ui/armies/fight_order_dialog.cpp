// FTORDER.CPP
//
// Code file for the view: V_FTORDER
//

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
#include "game/ui/armies/fight_order_dialog.h"
#include "game/ui/view_ids/fight_order_dialog_ids.h"

#include "game/ui/armies/army_info_dialog.h"


// Static function declarations
static xWORD handleFightOrderEvent(xcEvent *p_e);
static void updateFightOrderControls(void);
static void updateFightOrderCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleFightOrderLifecycle(xWORD p_nFlag);
static void drawFightOrderElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawFightOrderDialogContents(BOOL p_fDrawAll);

static void defaultTypeOrder(xWORD p_nSide);


#define MAXFO 15
#define FOWIDTH 50
#define FOHEIGHT 50

static xWORD l_nType[MAXFO];
static xWORD l_nMax;
static xWORD l_nIndex;
static xBOOL l_fMoved;

/////////////////////////////////////////////////////////
//
// openFightOrderDialog()
//
void openFightOrderDialog(void)
{
	xWORD i,temp,j,dp[MAXFO];

	// Init Locals
	l_fMoved = FALSE;
	l_nIndex = -1;
	l_nMax = 0;
	for (i=0;i<MAXFO;i++) {
		if (g.ArmyData.Army[g.nThisPlayer][i].szCode[0]) {
			dp[l_nMax] = g.Player[g.nThisPlayer].nDisplayPriority[i];
			l_nType[l_nMax] = i;
			l_nMax++;
		}
	}
	for (i=1;i<l_nMax;i++) {
		j = i;
		while (j>0 && dp[j]<dp[j-1]) {
			temp = dp[j]; dp[j] = dp[j-1]; dp[j-1] = temp;
			temp = l_nType[j]; l_nType[j] = l_nType[j-1]; l_nType[j-1] = temp;
			j--;
		}
	}
	for (i=l_nMax;i<MAXFO;i++) {
		l_nType[i] = -1;
	}

	// Open dialog
    gDisplay.xOpenDialog(DLG_FTORDER, handleFightOrderEvent, updateFightOrderControls, updateFightOrderCursor, handleFightOrderLifecycle, drawFightOrderElement);

    drawFightOrderDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	//DEBUG5("FTORDER: max=%d type=%d,%d,%d,%d",l_nMax,l_nType[0],l_nType[1],l_nType[2],l_nType[3]);

    return;
}


/////////////////////////////////////////////////////////
//
// handleFightOrderEvent()
//
static xWORD handleFightOrderEvent(xcEvent *p_e)
{
	xWORD fo[MAXFO];
	xWORD i,x,y,id,temp;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
					for (i=0;i<MAXFO;i++) fo[i] = 0;
					for (i=0;i<l_nMax;i++) {
						if (l_nType[i] >= 0) {
							fo[l_nType[i]] = i;
						}
					}
					ccFightOrder(g.nThisPlayer,fo);
                    break;
				case BUTT_DEFAULT:
					defaultTypeOrder(g.nThisPlayer);
					drawFightOrderDialogContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_NEXT:
					if (l_nIndex < l_nMax-1) {
						l_fMoved = TRUE;
						temp = l_nType[l_nIndex];
						l_nType[l_nIndex] = l_nType[l_nIndex+1];
						l_nType[l_nIndex+1] = temp;
						l_nIndex++;
						drawFightOrderDialogContents(FALSE);
						xUpdateActiveControlStates();
						xRefresh();
					}
                    break;
                case BUTT_PREV:
					if (l_nIndex >= 1) {
						l_fMoved = TRUE;
						temp = l_nType[l_nIndex];
						l_nType[l_nIndex] = l_nType[l_nIndex-1];
						l_nType[l_nIndex-1] = temp;
						l_nIndex--;
						drawFightOrderDialogContents(FALSE);
						xUpdateActiveControlStates();
						xRefresh();
					}
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
			x = p_e->xGetLocalX();
			y = p_e->xGetLocalY();
			id = (y/FOHEIGHT)*5 + (x/FOWIDTH);
			if (id < 0 || id >= l_nMax) break;
			if (p_e->xGetData() & xk_RIGHTMOUSE) {
				popupArmy(p_e->xGetX(),p_e->xGetY(),g.nThisPlayer,l_nType[id]);
			} else if (l_nIndex >= 0 && l_nIndex == id) {
				// Cancel
				l_fMoved = FALSE;
				l_nIndex = -1;
				drawFightOrderDialogContents(FALSE);
				xUpdateActiveControlStates();
				xRefresh();
			} else if (l_nIndex >= 0 && !l_fMoved) {
				// Swap
				temp = l_nType[l_nIndex];
				l_nType[l_nIndex] = l_nType[id];
				l_nType[id] = temp;
				l_nIndex = -1;
				drawFightOrderDialogContents(FALSE);
				xUpdateActiveControlStates();
				xRefresh();
			} else {
				// Set
				l_nIndex = id;
				l_fMoved = FALSE;
				drawFightOrderDialogContents(FALSE);
				xUpdateActiveControlStates();
				xRefresh();
			}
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
// updateFightOrderControls()
//
static void updateFightOrderControls(void)
{
	if (l_nIndex >= 0 && l_nIndex < l_nMax-1)
		xSetButtonState(BUTT_NEXT,xk_UP);
	else
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);

	if (l_nIndex >= 1)
		xSetButtonState(BUTT_PREV,xk_UP);
	else
		xSetButtonState(BUTT_PREV,xk_NOTACTIVE);

    xSetButtonState(BUTT_DEFAULT,xk_UP);
    xSetButtonState(PAD_FTORDER,xk_UP);
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateFightOrderCursor()
//
static void updateFightOrderCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleFightOrderLifecycle()
//
static void handleFightOrderLifecycle(xWORD p_nFlag)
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
// drawFightOrderElement()
//
static void drawFightOrderElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD i,x,y;
	xID idFrame;

    switch (p_id) {
        case IM_FTORDER:
			for (i=0;i<l_nMax;i++) {
				x = (i%5)*FOWIDTH;
				y = (i/5)*FOHEIGHT;
				idFrame = (i == l_nIndex) ? (IMD_SELFRAME0+g.nThisPlayer) : (IMD_FRAME0+g.nThisPlayer);
				drawArmy(p_iX+x,p_iY+y,l_nType[i],g.nThisPlayer,idFrame);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawFightOrderDialogContents()
//
static void drawFightOrderDialogContents(BOOL p_fDrawAll)
{
	xRequestIconRedraw(IM_FTORDER);

    return;
}


void msgFightOrder(xWORD p_nSide, xWORD *p_pnOrder)
{
	xWORD i;

	for (i=0;i<MAXFO;i++) {
		g.Player[p_nSide].nDisplayPriority[i] = p_pnOrder[i];
	}
}

static void defaultTypeOrder(xWORD p_nSide)
{
	xWORD i,j,temp;
	xWORD arr[MAXFO];

	for (i=0;i<MAXFO;i++) {
		arr[i] = l_nType[i];
	}

	for (i=1;i<l_nMax;i++) {

		j = i;
		while (j > 0 && 
				((g.ArmyData.Army[p_nSide][arr[j]].bTime < g.ArmyData.Army[p_nSide][arr[j-1]].bTime) ||
				 (g.ArmyData.Army[p_nSide][arr[j]].bTime == g.ArmyData.Army[p_nSide][arr[j-1]].bTime &&
				 g.ArmyData.Army[p_nSide][arr[j]].bStrength < g.ArmyData.Army[p_nSide][arr[j-1]].bStrength) ||
				  (g.ArmyData.Army[p_nSide][arr[j]].bTime == g.ArmyData.Army[p_nSide][arr[j-1]].bTime &&
				 g.ArmyData.Army[p_nSide][arr[j]].bStrength == g.ArmyData.Army[p_nSide][arr[j-1]].bStrength &&
				 g.ArmyData.Army[p_nSide][arr[j]].bHits < g.ArmyData.Army[p_nSide][arr[j-1]].bHits))) {
			
			temp = arr[j];
			arr[j] = arr[j-1];
			arr[j-1] = temp;

			j--;
		}

	}

	for (i=0;i<l_nMax;i++) {
		l_nType[i] = arr[i];
	}
}

void defaultFightOrder(xWORD p_nSide)
{
	xWORD i,temp,j,dp[MAXFO];

	// Init Locals
	l_nMax = 0;
	for (i=0;i<MAXFO;i++) {
		if (g.ArmyData.Army[p_nSide][i].szCode[0]) {
			dp[l_nMax] = g.Player[p_nSide].nDisplayPriority[i];
			l_nType[l_nMax] = i;
			l_nMax++;
		}
	}
	for (i=1;i<l_nMax;i++) {
		j = i;
		while (j>0 && dp[j]<dp[j-1]) {
			temp = dp[j]; dp[j] = dp[j-1]; dp[j-1] = temp;
			temp = l_nType[j]; l_nType[j] = l_nType[j-1]; l_nType[j-1] = temp;
			j--;
		}
	}
	for (i=l_nMax;i<MAXFO;i++) {
		l_nType[i] = -1;
	}

	// Sort
	defaultTypeOrder(p_nSide);

	// Set them back up
	xWORD fo[MAXFO];
	for (i=0;i<MAXFO;i++) fo[i] = 0;
	for (i=0;i<l_nMax;i++) {
		if (l_nType[i] >= 0) {
			fo[l_nType[i]] = i;
		}
	}
	msgFightOrder(p_nSide,fo);
}


// End of FTORDER.CPP
