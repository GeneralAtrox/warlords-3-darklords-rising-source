// OPTIONS.CPP	  
//
// Code file for the view: V_OPTIONS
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
#include "game/ui/view_ids/options_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/world/custom_city_dialog.h"
#include "game/ui/armies/custom_army_dialog.h"
#include "game/ui/armies/combat_options_dialog.h"
#include "game/ui/setup/preferences_dialog.h"

#define CITYGROUP 2
#define ARMYGROUP 3
#define RAZEGROUP 4

// Static function declarations
static xWORD optionsEvent(xcEvent *p_e);
static void updateOptionsControls(void);
static void optionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleOptionsLifecycle(xWORD p_nFlag);
static void optionsDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_options(BOOL p_fDrawAll);

static OPTIONS l_opt;
static ADDITIONS_101 l_101;

/////////////////////////////////////////////////////////
//
// openOptions()
//
void openOptions(void)
{
	l_101 = gAdditions101;
	l_opt = g.Options;
	l_opt.cOptionId = -1;

    gDisplay.xOpenDialog(DLG_OPTIONS, optionsEvent, updateOptionsControls, optionsCursor, handleOptionsLifecycle, optionsDraw);

    draw_options(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// optionsEvent()
//
static xWORD optionsEvent(xcEvent *p_e)
{
	xWORD i;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					ccSetupOptions(&l_opt);
					ccSendExtendedGameOptions(&l_101);
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
				case BUTT_CUSTCITY:
					openCustomCityDialog(&l_opt);
					break;
				case BUTT_CUSTARMY:
					openCustomArmyDialog(&l_opt);
					break;
				case BUTT_COMBOPT:
					openCombatOptionsDialog();
					break;
				case BUTT_PREFERENCES:
					openPrefs();
					break;
            }
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
 				case BUTT_RANDOMCAPS:
					if (p_e->xGetData()) {
						for (i=0;i<MAX_PLAYERS;i++)
							l_opt.fRandomCapitols[i] = TRUE;
					} else {
						for (i=0;i<MAX_PLAYERS;i++)
							l_opt.fRandomCapitols[i] = FALSE;
					}
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_NEUTACTIVE:
					l_opt.fNeutralsActive = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_RANDOMTURNS:
					l_opt.fRandomTurns = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_SEESTACK:
					l_opt.fViewEnemyStack = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_SEECITY:
					l_opt.fViewEnemyCities = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_HIDDENMAP:
					l_opt.fHiddenMap = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_FOGOFWAR:
					l_opt.fFogOfWar = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_CITYDAMAGE:
					l_opt.fCombatDropsCityLevel = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_ADVISOR:
					l_opt.fMilitaryAdvisor = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_QUESTS:
					l_opt.fQuests = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_DIPLOMACY:
					l_opt.fDiplomacy = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_MERCHANTS:
					l_opt.fMerchants = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_MERCENARIES:
					l_opt.fMercenaries = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_HIDDENRUINS:
					l_opt.fHiddenRuins = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_DISCOVER:
					l_opt.fDiscoverRuins = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_SEEMOVE:
					l_opt.fViewEnemyMove = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_SPELLS:
					l_opt.fSpells = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_TIMEVECTOR:
					l_101.fVectoringDistance = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_NHV:
					l_101.fNoHumanVectoring = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
 				case BUTT_CHOOSECAPS:
					l_opt.fChooseCapitols = (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
					break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_NEUTSTR0:
                case BUTT_NEUTSTR1:
					l_opt.bNeutralStrength = p_e->xGetMessage()-BUTT_NEUTSTR0;
					draw_options(FALSE);
					xUpdateActiveControlStates();
                    break;

                case BUTT_CITYSETUP0:
                case BUTT_CITYSETUP1:
                case BUTT_CITYSETUP2:
                case BUTT_CITYSETUP3:
					l_opt.bCitySetup = p_e->xGetMessage()-BUTT_CITYSETUP0;
					draw_options(FALSE);
					xUpdateActiveControlStates();
                    break;

                case BUTT_ARMYSETUP0:
                case BUTT_ARMYSETUP1:
                case BUTT_ARMYSETUP2:
                case BUTT_ARMYSETUP3:
					l_opt.bArmySetup = p_e->xGetMessage()-BUTT_ARMYSETUP0;
					draw_options(FALSE);
					xUpdateActiveControlStates();
                    break;

                case BUTT_RAZE0:
                case BUTT_RAZE1:
                case BUTT_RAZE2:
					l_opt.bRazing = p_e->xGetMessage()-BUTT_RAZE0;
					draw_options(FALSE);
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
                case SBAR_NUMCITIES:
					for (i=0;i<MAX_PLAYERS;i++)
						l_opt.bCityNumber[i] = p_e->xGetData()+1;
					draw_options(FALSE);
					xUpdateActiveControlStates();
                    break;
                case SBAR_ARMYPOINTS:
					for (i=0;i<MAX_PLAYERS;i++) {
						l_opt.nArmyPoints[i] = (xUWORD) 5*(p_e->xGetData()/5);
					}
					draw_options(FALSE);
					xUpdateActiveControlStates();
                    break;
                case SBAR_COMBATDICE:
					l_opt.bCombatDice = 18 + (xBYTE) p_e->xGetData();
					draw_options(FALSE);
					xUpdateActiveControlStates();
                    break;
                case SBAR_BOAT:
					l_101.nBoatPenalty = (xWORD) p_e->xGetData();
					draw_options(FALSE);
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
// updateOptionsControls()
//
static void updateOptionsControls(void)
{
	// City Stuff
	xSetRadioGroup(BUTT_CITYSETUP0+l_opt.bCitySetup);
	xSetButtonState(BUTT_CITYSETUP0,xk_UP);
	xSetButtonState(BUTT_CITYSETUP1,xk_UP);
	xSetButtonState(BUTT_CITYSETUP2,xk_UP);
	xSetButtonState(BUTT_CITYSETUP3,xk_UP);
	if (l_opt.bCitySetup == CS_CUSTOM) {
		xSetButtonState(BUTT_CUSTCITY,xk_UP);
		xEnableScrollbar(SBAR_NUMCITIES);
		xSetButtonState(BUTT_RANDOMCAPS,xk_UP);
#ifdef WARLORDS_3_DELUXE
		xSetButtonState(BUTT_CHOOSECAPS,xk_UP);
#endif
	} else {
		xSetButtonState(BUTT_RANDOMCAPS,xk_NOTACTIVE);
		xSetButtonState(BUTT_CUSTCITY,xk_NOTACTIVE);
		xDisableScrollbar(SBAR_NUMCITIES);
#ifdef WARLORDS_3_DELUXE
		xSetButtonState(BUTT_CHOOSECAPS,xk_NOTACTIVE);
#endif
	}

	// Army Stuff
	xSetRadioGroup(BUTT_ARMYSETUP0+l_opt.bArmySetup);
	xSetButtonState(BUTT_ARMYSETUP0,xk_UP);
	xSetButtonState(BUTT_ARMYSETUP1,xk_UP);
	xSetButtonState(BUTT_ARMYSETUP2,xk_UP);
	xSetButtonState(BUTT_ARMYSETUP3,xk_UP);
 	if (l_opt.bArmySetup == AS_CUSTOM) {
		xSetButtonState(BUTT_CUSTARMY,xk_UP);
		xEnableScrollbar(SBAR_ARMYPOINTS);
	} else {
		xSetButtonState(BUTT_CUSTARMY,xk_NOTACTIVE);
		xDisableScrollbar(SBAR_ARMYPOINTS);
	}

	// Viewing stuff
	xSetButtonState(BUTT_SEEMOVE,(xCommPlayerCount()==1)?xk_UP:xk_NOTACTIVE);
	xSetButtonState(BUTT_SEECITY,xk_UP);
	xSetButtonState(BUTT_HIDDENMAP,xk_UP);
	xSetButtonState(BUTT_FOGOFWAR,xk_UP);
	xSetButtonState(BUTT_SEESTACK,xk_UP);
	if (l_opt.fHiddenRuins)
		xSetButtonState(BUTT_DISCOVER,xk_UP);
	else
		xSetButtonState(BUTT_DISCOVER,xk_NOTACTIVE);

	// Neutrals
	xSetRadioGroup(BUTT_NEUTSTR0+l_opt.bNeutralStrength);
	xSetButtonState(BUTT_NEUTSTR0,xk_UP);
	xSetButtonState(BUTT_NEUTSTR1,xk_UP);
	xSetButtonState(BUTT_NEUTACTIVE,xk_UP);

	// Game stuff
	xSetButtonState(BUTT_RANDOMTURNS,(xCommPlayerCount()==1)?xk_UP:xk_NOTACTIVE);
	xSetButtonState(BUTT_QUESTS,xk_UP);
	xSetButtonState(BUTT_DIPLOMACY,xk_UP);
	xSetButtonState(BUTT_MERCHANTS,xk_UP);
	xSetButtonState(BUTT_HIDDENRUINS,xk_UP);
	xSetButtonState(BUTT_MERCENARIES,xk_UP);
	xSetButtonState(BUTT_SPELLS,xk_UP);

	// Raze stuff
	xSetRadioGroup(BUTT_RAZE0+l_opt.bRazing);
	xSetButtonState(BUTT_RAZE0,xk_UP);
	xSetButtonState(BUTT_RAZE1,xk_UP);
	xSetButtonState(BUTT_RAZE2,xk_UP);

	// Combat
	xSetButtonState(BUTT_COMBOPT,xk_UP);
	xSetButtonState(BUTT_ADVISOR,xk_UP);
	xSetButtonState(BUTT_CITYDAMAGE,xk_UP);
	xEnableScrollbar(SBAR_COMBATDICE);

	xEnableScrollbar(SBAR_BOAT);
	xSetButtonState(BUTT_TIMEVECTOR,xk_UP);
	xSetButtonState(BUTT_NHV,xk_UP);

    xSetButtonState(BUTT_PREFERENCES,xk_UP);

    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// optionsCursor()
//
static void optionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleOptionsLifecycle()
//
static void handleOptionsLifecycle(xWORD p_nFlag)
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
			draw_options(FALSE);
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
// optionsDraw()
//
static void optionsDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_options()
//
static void draw_options(BOOL p_fDrawAll)
{
	xWORD i,nCities,nRandomCaps,nArmyPoints;


	// City setup stuff
#ifdef WARLORDS_3_DELUXE
	xSetCheckbox(BUTT_CHOOSECAPS,l_opt.fChooseCapitols);
#endif
	if (l_opt.bCitySetup == CS_CUSTOM) {
		nRandomCaps = l_opt.fRandomCapitols[0];
		nCities = l_opt.bCityNumber[0];
		for (i=1;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed) {
				if (nRandomCaps != l_opt.fRandomCapitols[i]) {
					nRandomCaps = -1;
				}
				if (nCities != l_opt.bCityNumber[i]) {
					nCities = -1;
				}
			}
		}
		if (nRandomCaps == -1) {
			xSetCheckbox(BUTT_RANDOMCAPS,FALSE);
		} else if (nRandomCaps == 0) {
			xSetCheckbox(BUTT_RANDOMCAPS,FALSE);
		} else if (nRandomCaps == 1) {
			xSetCheckbox(BUTT_RANDOMCAPS,TRUE);
		}
		if (nCities > 0) {
			xSetScrollbar(SBAR_NUMCITIES,nCities-1);
			if (nCities == 1)
				xSetFormattedLabelText(STRV_NUMCITIES,wtTextId(k_TXT_OPTIONS_CITIES,0),nCities);
			else
				xSetFormattedLabelText(STRV_NUMCITIES,wtTextId(k_TXT_OPTIONS_CITIES,1),nCities);
		} else {
			xSetScrollbar(SBAR_NUMCITIES,0);
			xSetLabelText(STRV_NUMCITIES,wtTextId(k_TXT_OPTIONS_CITIES,2));
		}

	} else {
		xSetLabelText(STRV_NUMCITIES,"");
		xSetScrollbar(SBAR_NUMCITIES,0);
	}


	// Army setup stuff
	if (l_opt.bArmySetup == AS_CUSTOM) {
		nArmyPoints = l_opt.nArmyPoints[0];
		for (i=1;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed) {
				if (nArmyPoints != l_opt.nArmyPoints[i]) {
					nArmyPoints = -1;
				}
			}
		}
		if (nArmyPoints >= 0) {
			if (5*(xGetScrollbar(SBAR_ARMYPOINTS)/5) != nArmyPoints)
				xSetScrollbar(SBAR_ARMYPOINTS,nArmyPoints);
			if (nArmyPoints == 1)
				xSetFormattedLabelText(STRV_ARMYPOINTS,wtTextId(k_TXT_OPTIONS_ARMIES,0),nArmyPoints);
			else
				xSetFormattedLabelText(STRV_ARMYPOINTS,wtTextId(k_TXT_OPTIONS_ARMIES,1),nArmyPoints);
		} else {
			xSetScrollbar(SBAR_ARMYPOINTS,0);
			xSetLabelText(STRV_ARMYPOINTS,wtTextId(k_TXT_OPTIONS_ARMIES,2));
		}

	} else {
		xSetLabelText(STRV_ARMYPOINTS,"");
		xSetScrollbar(SBAR_ARMYPOINTS,0);
	}


	// Viewing stuff
	xSetCheckbox(BUTT_SEEMOVE,l_opt.fViewEnemyMove);
	xSetCheckbox(BUTT_DISCOVER,l_opt.fDiscoverRuins);
	xSetCheckbox(BUTT_SEESTACK,l_opt.fViewEnemyStack);
	xSetCheckbox(BUTT_SEECITY,l_opt.fViewEnemyCities);
	xSetCheckbox(BUTT_HIDDENMAP,l_opt.fHiddenMap);
	xSetCheckbox(BUTT_FOGOFWAR,l_opt.fFogOfWar);

	// Neutrals
	xSetCheckbox(BUTT_NEUTACTIVE,l_opt.fNeutralsActive);

	// Combat Stuff
	xSetCheckbox(BUTT_CITYDAMAGE,l_opt.fCombatDropsCityLevel);
	xSetCheckbox(BUTT_ADVISOR,l_opt.fMilitaryAdvisor);
	xSetScrollbar(SBAR_COMBATDICE,l_opt.bCombatDice-18);
	xSetFormattedLabelText(STRV_COMBATDICE,"%d",l_opt.bCombatDice);

	// Game Stuff
	xSetCheckbox(BUTT_RANDOMTURNS,l_opt.fRandomTurns);
	xSetCheckbox(BUTT_QUESTS,l_opt.fQuests);
	xSetCheckbox(BUTT_DIPLOMACY,l_opt.fDiplomacy);
	xSetCheckbox(BUTT_MERCHANTS,l_opt.fMerchants);
	xSetCheckbox(BUTT_HIDDENRUINS,l_opt.fHiddenRuins);
	xSetCheckbox(BUTT_MERCENARIES,l_opt.fMercenaries);
	xSetCheckbox(BUTT_SPELLS,l_opt.fSpells);


	// V 1.01 Additions
	xSetScrollbar(SBAR_BOAT,l_101.nBoatPenalty);
	xSetFormattedLabelText(STRV_BOAT,"%d",l_101.nBoatPenalty);
	xSetCheckbox(BUTT_TIMEVECTOR,l_101.fVectoringDistance);
	xSetCheckbox(BUTT_NHV,l_101.fNoHumanVectoring);

    return;

}



// End of OPTIONS.CPP
