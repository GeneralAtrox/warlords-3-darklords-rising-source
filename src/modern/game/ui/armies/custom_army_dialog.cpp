// CUSTARM.CPP 
//
// Code file for the view: V_CUSTARM
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/armies/custom_army_dialog.h"
#include "game/ui/view_ids/custom_army_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"


// Static function declarations
static xWORD handleCustomArmyEvent(xcEvent *p_e);
static void updateCustomArmyControls(void);
static void updateCustomArmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCustomArmyLifecycle(xWORD p_nFlag);
static void custarmDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCustomArmyDialogContents(BOOL p_fDrawAll);

static OPTIONS *l_pOptions,*l_pSaveOptions;


/////////////////////////////////////////////////////////
//
// openCustomArmyDialog()
//
void openCustomArmyDialog(OPTIONS *p_pOpt)
{
	l_pOptions = p_pOpt;
	l_pSaveOptions = (OPTIONS *) xAllocMem(sizeof(OPTIONS));
	if (!l_pSaveOptions) return;
	*l_pSaveOptions = *p_pOpt;

    gDisplay.xOpenDialog(DLG_CUSTARM, handleCustomArmyEvent, updateCustomArmyControls, updateCustomArmyCursor, handleCustomArmyLifecycle, NULL);

    drawCustomArmyDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleCustomArmyEvent()
//
static xWORD handleCustomArmyEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
					*l_pOptions = *l_pSaveOptions;
                    gDisplay.xCloseDialog();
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
            switch (p_e->xGetMessage()) {
                case SBAR_AP0:
                case SBAR_AP1:
                case SBAR_AP2:
                case SBAR_AP3:
                case SBAR_AP4:
                case SBAR_AP5:
                case SBAR_AP6:
                case SBAR_AP7:
					l_pOptions->nArmyPoints[p_e->xGetMessage()-SBAR_AP0] = (xUWORD) 5*(p_e->xGetData()/5);
					drawCustomArmyDialogContents(FALSE);
					xUpdateActiveControlStates();
					break;
			}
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
// updateCustomArmyControls()
//
static void updateCustomArmyControls(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel != PLAYEROFF) {
			xEnableScrollbar(SBAR_AP0+i);
		} else {
			xDisableScrollbar(SBAR_AP0+i);
		}
	}

    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCustomArmyCursor()
//
static void updateCustomArmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCustomArmyLifecycle()
//
static void handleCustomArmyLifecycle(xWORD p_nFlag)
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
			xFreeMem(l_pSaveOptions);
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
// drawCustomArmyDialogContents()
//
static void drawCustomArmyDialogContents(BOOL p_fDrawAll)
{
 	xWORD i;

	if (p_fDrawAll) {
		// Draw the side
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].nLevel != PLAYEROFF) {
				xSetLabelText(STRV_SIDE0+i,g.Player[i].szName);
			} else {
				xSetLabelTextColors(STRV_SIDE0+i,kGray,kBlack,kBlack);
				xSetLabelText(STRV_SIDE0+i,wtText(k_TXT_NOTUSED));
			}
		}
	}

	for (i=0;i<MAX_PLAYERS;i++)	{
		if (g.Player[i].fUsed && g.Player[i].nLevel != PLAYEROFF) {
			if (l_pOptions->nArmyPoints[i] == 1)
				xSetFormattedLabelText(STRV_AP0+i,wtTextId(k_TXT_CUSTARM_ARMYPOINTS,0),l_pOptions->nArmyPoints[i]);
			else
				xSetFormattedLabelText(STRV_AP0+i,wtTextId(k_TXT_CUSTARM_ARMYPOINTS,1),l_pOptions->nArmyPoints[i]);

			if (5*(xGetScrollbar(SBAR_AP0+i)/5) != l_pOptions->nArmyPoints[i])
				xSetScrollbar(SBAR_AP0+i,l_pOptions->nArmyPoints[i]);
		} else {
			xSetLabelText(STRV_AP0+i,"");
		}
	}
    return;
}



// End of CUSTARM.CPP
