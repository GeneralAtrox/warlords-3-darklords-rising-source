// CUSTCIT.CPP	    
//
// Code file for the view: V_CUSTCIT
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
#include "game/ui/world/custom_city_dialog.h"
#include "game/ui/view_ids/custom_city_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"


// Static function declarations
static xWORD handleCustomCityEvent(xcEvent *p_e);
static void updateCustomCityControls(void);
static void updateCustomCityCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCustomCityLifecycle(xWORD p_nFlag);
static void custcitDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCustomCityDialogContents(BOOL p_fDrawAll);

static OPTIONS *l_pOptions,*l_pSaveOptions;

/////////////////////////////////////////////////////////
//
// openCustomCityDialog()
//
void openCustomCityDialog(OPTIONS *p_pOpt)
{
	l_pOptions = p_pOpt;
	l_pSaveOptions = (OPTIONS *) xAllocMem(sizeof(OPTIONS));
	if (!l_pSaveOptions) return;
	*l_pSaveOptions = *p_pOpt;

    gDisplay.xOpenDialog(DLG_CUSTCIT, handleCustomCityEvent, updateCustomCityControls, updateCustomCityCursor, handleCustomCityLifecycle, NULL);

    drawCustomCityDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleCustomCityEvent()
//
static xWORD handleCustomCityEvent(xcEvent *p_e)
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
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_RC0:
                case BUTT_RC1:
                case BUTT_RC2:
                case BUTT_RC3:
                case BUTT_RC4:
                case BUTT_RC5:
                case BUTT_RC6:
                case BUTT_RC7:
					l_pOptions->fRandomCapitols[p_e->xGetMessage()-BUTT_RC0] = (xBYTE) p_e->xGetData();
					drawCustomCityDialogContents(FALSE);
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
            switch (p_e->xGetMessage()) {
                case SBAR_CITY0:
                case SBAR_CITY1:
                case SBAR_CITY2:
                case SBAR_CITY3:
                case SBAR_CITY4:
                case SBAR_CITY5:
                case SBAR_CITY6:
                case SBAR_CITY7:
					l_pOptions->bCityNumber[p_e->xGetMessage()-SBAR_CITY0] = p_e->xGetData()+1;
					drawCustomCityDialogContents(FALSE);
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
// updateCustomCityControls()
//
static void updateCustomCityControls(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel != PLAYEROFF) {
			xSetButtonState(BUTT_RC0+i,xk_UP);
			xEnableScrollbar(SBAR_CITY0+i);
		} else {
			xSetButtonState(BUTT_RC0+i,xk_NOTACTIVE);
			xDisableScrollbar(SBAR_CITY0+i);
		}
	}

    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCustomCityCursor()
//
static void updateCustomCityCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCustomCityLifecycle()
//
static void handleCustomCityLifecycle(xWORD p_nFlag)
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
// drawCustomCityDialogContents()
//
static void drawCustomCityDialogContents(BOOL p_fDrawAll)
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
			if (l_pOptions->bCityNumber[i] == 1)
				xSetFormattedLabelText(STRV_CITY0+i,wtTextId(k_TXT_CUSTCIT_NUMBER,0),l_pOptions->bCityNumber[i]);
			else
				xSetFormattedLabelText(STRV_CITY0+i,wtTextId(k_TXT_CUSTCIT_NUMBER,1),l_pOptions->bCityNumber[i]);

			xSetScrollbar(SBAR_CITY0+i,l_pOptions->bCityNumber[i]-1);
			xSetCheckbox(BUTT_RC0+i,l_pOptions->fRandomCapitols[i]);
		} else {
			xSetLabelText(STRV_CITY0+i,"");
		}
	}
    return;
}



// End of CUSTCIT.CPP
