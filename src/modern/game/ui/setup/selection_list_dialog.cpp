// SELIST.CPP
//
// Code file for the view: V_SELIST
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
#include "game/ui/setup/choose_side_dialog.h"
#include "game/ui/setup/edit_side_dialog.h"
#include "game/ui/setup/selection_list_dialog.h"
#include "game/ui/view_ids/selection_list_dialog_ids.h"


// Static function declarations
static xWORD handleSelectionListEvent(xcEvent *p_e);
static void updateSelectionListControls(void);
static void updateSelectionListCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSelectionListLifecycle(xWORD p_nFlag);
static void drawSelectionListElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawSelectionListDialogContents(BOOL p_fDrawAll);

static SE_ARMYINFO *l_ai;
static xWORD l_nNumber;
static xBOOL l_fAllowBlank;
static xWORD l_nDiv;
static xWORD l_nMult;
static xWORD l_nIndex;
static xWORD l_nThresholdMult;
static xWORD l_nThreshold;
static char  l_szCode[MAX_CODE];

static xWORD l_nType;
static xWORD l_nPos;

static xWORD *l_pnIndex;
static char  *l_pszCode;

/////////////////////////////////////////////////////////
//
// openSelectionListDialog()
//
void openSelectionListDialog(SE_ARMYINFO *p_ai, xWORD p_num, xBOOL p_allowBlank, xWORD p_mult, xWORD p_div,
				xWORD p_threshold, xWORD p_threshmult,
				xWORD *p_idx, char *p_code,
				xWORD p_nType, xWORD p_nPos)
{
	l_ai = p_ai;
	l_nNumber = p_num;
	l_fAllowBlank = p_allowBlank;
	l_nDiv = p_div;
	l_nMult = p_mult;
	l_pnIndex = p_idx;
	l_nIndex = *p_idx;
	l_pszCode = p_code;
	l_nThreshold = p_threshold;
	l_nThresholdMult = p_threshmult;
	strcpy(l_szCode,p_code);

	l_nType = p_nType;
	l_nPos = p_nPos;

    gDisplay.xOpenDialog(DLG_SELIST, handleSelectionListEvent, updateSelectionListControls, updateSelectionListCursor, handleSelectionListLifecycle, drawSelectionListElement);

    drawSelectionListDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleSelectionListEvent()
//
static xWORD handleSelectionListEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					if (l_nIndex == l_nNumber) {
						*l_pnIndex = -1;
						strcpy(l_pszCode,"");
					} else {
						*l_pnIndex = l_nIndex;
						strcpy(l_pszCode,l_szCode);
					}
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
			l_nIndex = (xWORD) p_e->xGetData();
			strcpy(l_szCode,l_ai[l_nIndex].szCode);
            break;
        case xk_ET_LBDCLICK:
            switch (p_e->xGetMessage()) {
                case LB_LIST:
					if (l_nIndex == l_nNumber) {
						*l_pnIndex = -1;
						strcpy(l_pszCode,"");
					} else {
						*l_pnIndex = l_nIndex;
						strcpy(l_pszCode,l_szCode);
					}
                    gDisplay.xCloseDialog();
                    break;
            }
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
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			if (p_e->xGetMessage())
				gDisplay.xCloseDialog();
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateSelectionListControls()
//
static void updateSelectionListControls(void)
{
    xSetButtonState(BUTT_OKAY,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateSelectionListCursor()
//
static void updateSelectionListCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSelectionListLifecycle()
//
static void handleSelectionListLifecycle(xWORD p_nFlag)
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
// drawSelectionListElement()
//
static void drawSelectionListElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawSelectionListDialogContents()
//
static void drawSelectionListDialogContents(BOOL p_fDrawAll)
{
	xWORD i,nSel,nCost,nTotal;
	char str[80];

	if (p_fDrawAll) {
		
		xResetListboxData(LB_LIST);

		for (i=0;i<l_nNumber;i++) {
			
			nCost = max(1,(l_nMult*l_ai[i].nCost)/l_nDiv);
			if (nCost >= l_nThreshold)
				nCost *= l_nThresholdMult;

			nCost = armySlotCost(l_ai[i],l_nType,l_nPos,nCost);
			nTotal = countMatchingSideRosterSlots(l_ai[i].szCode,l_nType,l_nPos);
			nCost += nTotal*MULTIPLE_PENALTY;

			sprintf(str,"%s (%d)",l_ai[i].szName,nCost);
			xAddListboxData(LB_LIST,str);

		}

		// Add blank 
		if (l_fAllowBlank) {
			xAddListboxData(LB_LIST,wtText(k_TXT_BLANK0));
		}

		nSel = l_nIndex;
		if (nSel < 0) nSel = l_nNumber;
		xSetListboxSelection(LB_LIST,nSel);

		xcListboxTxt *plbox = GETLBOXTXT(LB_LIST);
		if (plbox && nSel >= 0) plbox->xShowPosition(nSel);
	}
    return;
}



// End of SELIST.CPP
