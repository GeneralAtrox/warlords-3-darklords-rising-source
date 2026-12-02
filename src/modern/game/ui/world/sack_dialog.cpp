// SACK.CPP
//
// Code file for the view: V_SACK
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
#include "game/ui/world/sack_dialog.h"
#include "game/ui/view_ids/sack_dialog_ids.h"


// Static function declarations
static xWORD sackEvent(xcEvent *p_e);
static void updateSackControls(void);
static void sackCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSackLifecycle(xWORD p_nFlag);
static void sackDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_sack(BOOL p_fDrawAll);


static SACKINFO *l_si;


/////////////////////////////////////////////////////////
//
// openSack()
//
void openSack(SACKINFO *p_si)
{
	l_si = (SACKINFO *) xAllocMem(sizeof(SACKINFO));
	if (!l_si) return;
	*l_si = *p_si;

    gDisplay.xOpenDialog(DLG_SACK, sackEvent, updateSackControls, sackCursor, handleSackLifecycle, sackDraw);

    draw_sack(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sackEvent()
//
static xWORD sackEvent(xcEvent *p_e)
{
	xWORD nCity,nSide;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					nCity = l_si->nCity;
					nSide = l_si->nSide;
                    gDisplay.xCloseDialog();
					if (g.City[nCity].bOwner == (xBYTE) nSide) {
						openCityProductionDialog(g.City[nCity].nX,g.City[nCity].nY);
					}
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
// updateSackControls()
//
static void updateSackControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sackCursor()
//
static void sackCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSackLifecycle()
//
static void handleSackLifecycle(xWORD p_nFlag)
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
			xFreeMem(l_si);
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
// sackDraw()
//
static void sackDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;

    switch (p_id) {
		case IM_ARMY0:
		case IM_ARMY1:
		case IM_ARMY2:
		case IM_ARMY3:

			id = p_id - IM_ARMY0;


			if (id < l_si->nArmiesDestroyed) {
				drawArmy(p_iX,p_iY,-1,l_si->nSide,IMD_FRAME0+l_si->nSide);

				xSetBmapName(BM_ARMYTEMP,l_si->szArmyCode[id],kPathArmy);
				xBlitTransparentToScreen(BM_ARMYTEMP,ARMY_ORIGINAL_X,ARMY_ORIGINAL_Y,ARMY_WIDTH,ARMY_HEIGHT,
							p_iX,p_iY);
			} else {
				drawArmy(p_iX,p_iY,-1,l_si->nSide,IMD_FRAME0+l_si->nSide);

			}

			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_sack()
//
static void draw_sack(BOOL p_fDrawAll)
{
	xWORD i;

	// Title & Text
	if (l_si->nType == PILLAGE) {
		xSetLabelText(STRV_TITLE,wtTextId(k_TXT_PS_PILLAGE,0));
		xSetFormattedLabelText(STRV_MSG0,wtTextId(k_TXT_PS_PILLAGE,1),g.City[l_si->nCity].szName);
	} else {
		xSetLabelText(STRV_TITLE,wtTextId(k_TXT_PS_SACK,0));
		xSetFormattedLabelText(STRV_MSG0,wtTextId(k_TXT_PS_SACK,1),g.City[l_si->nCity].szName);
	}
	xSetFormattedLabelText(STRV_MSG1,wtText(k_TXT_PS_GOLD),goldString(l_si->nAmount));
	if (l_si->nArmiesDestroyed == 1)
		xSetLabelText(STRV_MSG2,	wtTextId(k_TXT_PS_DAMAGE,0));
	else
		xSetFormattedLabelText(STRV_MSG2,wtTextId(k_TXT_PS_DAMAGE,1),l_si->nArmiesDestroyed);
	if (l_si->nArmiesRemain == 1)
		xSetLabelText(STRV_MSG3,	wtTextId(k_TXT_PS_DAMAGE,2));
	else
		xSetFormattedLabelText(STRV_MSG3,wtTextId(k_TXT_PS_DAMAGE,3),l_si->nArmiesRemain);


	// Army Amounts & Names
	for (i=0;i<l_si->nArmiesDestroyed;i++) {
		// Get the code
		xcFile f;
		char szFilename[80];
		ARMYTYPE at;

		sprintf(szFilename,"%s.ARM",l_si->szArmyCode[i]);
		if (f.xOpen(szFilename,xk_MODE_READ,kPathArmy)) {
			f.xRead(&at,sizeof(ARMYTYPE));
			f.xClose();
			xSetLabelText(STRV_ARMY0+i,at.szName);
			xSetLabelText(STRV_GOLD0+i,goldString(l_si->nArmyGold[i]));
		}

	}

	return;
}



// End of SACK.CPP
