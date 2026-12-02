// VIEWOPT.CPP
//
// Code file for the view: V_VIEWOPT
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
#include "game/ui/setup/view_options.h"
#include "game/ui/view_ids/view_options_ids.h"

#include "game/ui/setup/options_dialog.h"
#include "game/ui/setup/preferences_dialog.h"


// Static function declarations
static xWORD handleViewOptionsEvent(xcEvent *p_e);
static void updateViewOptionsControls(void);
static void updateViewOptionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleViewOptionsLifecycle(xWORD p_nFlag);
static void drawViewOptionsElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawViewOptionsContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openViewOptions()
//
void openViewOptions(void)
{
    gDisplay.xOpenDialog(DLG_VIEWOPT, handleViewOptionsEvent, updateViewOptionsControls, updateViewOptionsCursor, handleViewOptionsLifecycle, drawViewOptionsElement);

    drawViewOptionsContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleViewOptionsEvent()
//
static xWORD handleViewOptionsEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_SETPREFS:
                    openPrefs();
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
// updateViewOptionsControls()
//
static void updateViewOptionsControls(void)
{
    xSetButtonState(BUTT_SETPREFS,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateViewOptionsCursor()
//
static void updateViewOptionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleViewOptionsLifecycle()
//
static void handleViewOptionsLifecycle(xWORD p_nFlag)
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
// drawViewOptionsElement()
//
static void drawViewOptionsElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawViewOptionsContents()
//
static void drawViewOptionsContents(BOOL p_fDrawAll)
{
	char str[80];

	// Neutrals
	str[0] = 0;
	if (g.Options.fNeutralsActive)	strcpy(str,wtTextId(k_TXT_OPTIONS_NEUTSTR,0));
	if (g.Options.bNeutralStrength)	strcat(str,wtTextId(k_TXT_OPTIONS_NEUTSTR,2));
	else							strcat(str,wtTextId(k_TXT_OPTIONS_NEUTSTR,1));
	xSetLabelText(STRV_NEUTRALS,str);

	// Razing
	switch (g.Options.bRazing) {
	case RAZE_ANYTIME:
		xSetLabelText(STRV_RAZE,wtTextId(k_TXT_OPTIONS_RAZE,2));
		break;
	case RAZE_ONCAPTURE:
		xSetLabelText(STRV_RAZE,wtTextId(k_TXT_OPTIONS_RAZE,1));
		break;
	case RAZE_NEVER:
		xSetLabelText(STRV_RAZE,wtTextId(k_TXT_OPTIONS_RAZE,0));
		break;
	}

	// Combat Dice
	xSetFormattedLabelText(STRV_COMBATDICE,"%d",g.Options.bCombatDice);


	// Others
	xSetIconImage(IM_WATCHENEMIES,		(g.Options.fViewEnemyMove) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_DISCOVERRUINS,		(g.Options.fDiscoverRuins) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_SEEENEMYSTACKS,	(g.Options.fViewEnemyStack) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_SEEENEMYCITIES,	(g.Options.fViewEnemyCities) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_HIDDENMAP,			(g.Options.fHiddenMap) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_FOGOFWAR,			(g.Options.fFogOfWar) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_CITYDAMAGE,		(g.Options.fCombatDropsCityLevel) ? IMD_TICK : IMD_CROSS);

	xSetIconImage(IM_DIPLOMACY,			(g.Options.fDiplomacy) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_HIDDENRUINS,		(g.Options.fHiddenRuins) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_QUESTS,			(g.Options.fQuests) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_SPELLS,			(g.Options.fSpells) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_MERCHANTS,			(g.Options.fMerchants) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_MERCENARIES,		(g.Options.fMercenaries) ? IMD_TICK : IMD_CROSS);
	xSetIconImage(IM_RANDOMTURNS,		(g.Options.fRandomTurns) ? IMD_TICK : IMD_CROSS);



	xSetFormattedLabelText(STRV_BOAT,"%d",gAdditions101.nBoatPenalty);


    return;
}

void refreshViewOptionsDialog(void)
{
	if (gDisplay.xGetCurrentView() == V_VIEWOPT) {
		drawViewOptionsContents(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
	return;
}



// End of VIEWOPT.CPP
