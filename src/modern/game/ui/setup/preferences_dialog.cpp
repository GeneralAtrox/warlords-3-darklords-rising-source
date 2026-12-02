// PREFS.CPP
//
// Code file for the view: V_PREFS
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
#include "game/ui/setup/preferences_dialog.h"
#include "game/ui/view_ids/preferences_dialog_ids.h"

#include "game/media/game_audio.h"
#include "game/ui/armies/combat_options_dialog.h"


// Static function declarations
static xWORD prefsEvent(xcEvent *p_e);
static void updatePreferencesControls(void);
static void prefsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handlePreferencesLifecycle(xWORD p_nFlag);
static void prefsDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_prefs(BOOL p_fDrawAll);


static xDWORD l_lCDVol[] =	{0x0000,0x2000,0x2800,0x3000,
							 0x4000,0x5000,0x6000,0x7000,
							 0x8000,0x9000,0xa000,0xb000,
							 0xc000,0xd000,0xe000,0xf000};

static xDWORD l_lVol[] =	{-10000L,-8000L,-6000L,-5000L,
							 -4000L,-3000L,-2600L,-2300L,
							 -2000L,-1600L,-1250L,-1000L,
							 -800L,-500L,-200L,0L};

static PREFERENCES l_savePrefs;

/////////////////////////////////////////////////////////
//
// openPrefs()
//
void openPrefs(void)
{
	l_savePrefs = gPreferences;

    gDisplay.xOpenDialog(DLG_PREFS, prefsEvent, updatePreferencesControls, prefsCursor, handlePreferencesLifecycle, prefsDraw);

	

    draw_prefs(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// prefsEvent()
//
static xWORD prefsEvent(xcEvent *p_e)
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
 					setPreferences(&gPreferences);
					savePreferences();
					if (!gPreferences.fMusicBackground)
						stopMusic();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
 					gPreferences = l_savePrefs;
					setPreferences(&gPreferences);
                    break;
				case BUTT_COMBATSCREEN:
					openCombatOptionsDialog();
					break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_MVANIM0:
                case BUTT_MVANIM1:
                case BUTT_MVANIM2:
                case BUTT_MVANIM3:
					gPreferences.fAnimation = (unsigned char) (p_e->xGetMessage() - BUTT_MVANIM0);
					xUpdateActiveControlStates();
					xRefresh();
					break;
			}
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_MUSICHI:
					gPreferences.fMusicHighlights = (xBYTE) p_e->xGetData();
					break;
                case BUTT_MUSICBG:
					gPreferences.fMusicBackground = (xBYTE) p_e->xGetData();
					setPreferences(&gPreferences);
					break;
                case BUTT_FXTALK:
					gPreferences.fFXTalkingHead = (xBYTE) p_e->xGetData();
					break;
                case BUTT_FXCOMBAT:
					gPreferences.fFXCombat = (xBYTE) p_e->xGetData();
					break;
                case BUTT_FXMOVE:
					gPreferences.fFXMovement = (xBYTE) p_e->xGetData();
					break;
                case BUTT_FXMISC:
					gPreferences.fFXMiscellaneous = (xBYTE) p_e->xGetData();
					break;
				case BUTT_FASTCOMPUTER:
					gPreferences.fFastComputer = (xBYTE) p_e->xGetData();
					break;
				case BUTT_AUTOSCROLL:
					gPreferences.fAutoScroll = (xBYTE) p_e->xGetData();
					break;
				case BUTT_FASTSCROLL:
					gPreferences.fFastScrolling = (xBYTE) p_e->xGetData();
					break;
				case BUTT_ANIMWATER:
					gPreferences.fAnimateWater = (xBYTE) p_e->xGetData();
					break;
			}
            break;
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
            switch (p_e->xGetMessage()) {
                case SBAR_FX:
					gPreferences.nFXVolume = (xWORD) p_e->xGetData();
					setPreferences(&gPreferences);
                    break;
                case SBAR_MUSIC:
					gPreferences.nMusicVolume = (xWORD) p_e->xGetData();
					setPreferences(&gPreferences);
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
// updatePreferencesControls()
//
static void updatePreferencesControls(void)
{
	// Music
	if (hasMusic()) {
		xSetButtonState(BUTT_MUSICHI,xk_UP);
		xSetButtonState(BUTT_MUSICBG,xk_UP);
		xEnableScrollbar(SBAR_MUSIC);
	} else {
		xSetButtonState(BUTT_MUSICHI,xk_NOTACTIVE);
		xSetButtonState(BUTT_MUSICBG,xk_NOTACTIVE);
		xDisableScrollbar(SBAR_MUSIC);
	}

	// FX
	if (xCommLocalPlayerSlot() == 0) {
		xSetButtonState(BUTT_FXTALK,xk_UP);
	} else {
		xSetButtonState(BUTT_FXTALK,xk_NOTACTIVE);
	}
	xSetButtonState(BUTT_FXCOMBAT,xk_UP);
	xSetButtonState(BUTT_FXMOVE,xk_UP);
	xSetButtonState(BUTT_FXMISC,xk_UP);
	xEnableScrollbar(SBAR_FX);

	// Animation
	if (xCommLocalPlayerSlot() == 0) {
		xSetButtonState(BUTT_MVANIM0,xk_UP);
		xSetButtonState(BUTT_MVANIM1,xk_UP);
		xSetButtonState(BUTT_MVANIM2,xk_UP);
		xSetButtonState(BUTT_MVANIM3,xk_UP);
		xSetButtonState(BUTT_FASTCOMPUTER,xk_UP);
	} else {
		xSetButtonState(BUTT_MVANIM0,xk_NOTACTIVE);
		xSetButtonState(BUTT_MVANIM1,xk_NOTACTIVE);
		xSetButtonState(BUTT_MVANIM2,xk_NOTACTIVE);
		xSetButtonState(BUTT_MVANIM3,xk_NOTACTIVE);
		xSetButtonState(BUTT_FASTCOMPUTER,xk_NOTACTIVE);
	}

    xSetButtonState(BUTT_FASTSCROLL,xk_UP);
    xSetButtonState(BUTT_AUTOSCROLL,xk_UP);
    xSetButtonState(BUTT_ANIMWATER,xk_UP);

	// Misc
    xSetButtonState(BUTT_COMBATSCREEN,xk_UP);
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// prefsCursor()
//
static void prefsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handlePreferencesLifecycle()
//
static void handlePreferencesLifecycle(xWORD p_nFlag)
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
// prefsDraw()
//
static void prefsDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_prefs()
//
static void draw_prefs(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetCheckbox(BUTT_MUSICHI,gPreferences.fMusicHighlights);
		xSetCheckbox(BUTT_MUSICBG,gPreferences.fMusicBackground);

		xSetCheckbox(BUTT_FXTALK,gPreferences.fFXTalkingHead);
		xSetCheckbox(BUTT_FXCOMBAT,gPreferences.fFXCombat);
		xSetCheckbox(BUTT_FXMOVE,gPreferences.fFXMovement);
		xSetCheckbox(BUTT_FXMISC,gPreferences.fFXMiscellaneous);

		xSetRadioGroup(BUTT_MVANIM0+gPreferences.fAnimation);
		xSetCheckbox(BUTT_FASTCOMPUTER,gPreferences.fFastComputer);

		xSetCheckbox(BUTT_AUTOSCROLL,gPreferences.fAutoScroll);
		xSetCheckbox(BUTT_FASTSCROLL,gPreferences.fFastScrolling);
		xSetCheckbox(BUTT_ANIMWATER,gPreferences.fAnimateWater);

		xSetScrollbar(SBAR_MUSIC,gPreferences.nMusicVolume);
		xSetScrollbar(SBAR_FX,gPreferences.nFXVolume);
	}

    return;
}

void setPreferences(PREFERENCES *pref)
{
	gMultimediaList.xSetVolume(l_lVol[pref->nFXVolume]);
	gMultimediaList.xSetCDVolume(l_lCDVol[pref->nMusicVolume]);

	if (gMainScreenOn) {
		if (pref->fMusicBackground) {
			playMusic(MUSIC_PLAYER);
		} else {
			stopMusic();
		}
	}

	if (xCommLocalPlayerSlot() == 0) {
		switch (pref->fAnimation) {
		case 0:
			//g.fDiscreteMovement = TRUE;
			g.fDiscreteMovement = FALSE;
			gMovePortions = 48;
			gMaxMovePortions = 1;
			break;
		case 1:
			g.fDiscreteMovement = FALSE;
			gMovePortions = 24;
			gMaxMovePortions = 2;
			break;
		case 2:
			g.fDiscreteMovement = FALSE;
			gMovePortions = 12;
			gMaxMovePortions = 4;
			break;
		case 3:
			g.fDiscreteMovement = FALSE;
			gMovePortions = 6;
			gMaxMovePortions = 8;
			break;
		}
	}

	broadcastHostGamePreferences();
}

void broadcastHostGamePreferences(void)
{
	// Only player 1 gets to set these preferences
	if (xCommLocalPlayerSlot() != 0) return;
	// And only in a multi-player game
	if (xCommPlayerCount() <= 1) return;

	NETPREFS np;

	np.fAnimation = gPreferences.fAnimation;
	np.fFastComputer = gPreferences.fFastComputer;
	np.fHumanVsHuman = gCombatOptions.GetDisplayHumanVsHuman();
	np.fHumanVsComputer = gCombatOptions.GetDisplayHumanVsComputer();
	np.fHumanVsNeutral = gCombatOptions.GetDisplayHumanVsNeutral();
	np.fComputerVsHuman = gCombatOptions.GetDisplayComputerVsHuman();
	np.fComputerVsComputer = gCombatOptions.GetDisplayComputerVsComputer();
	np.fComputerVsNeutral = gCombatOptions.GetDisplayComputerVsNeutral();
	np.nOpening = gCombatOptions.GetOpening();
	np.nClosing = gCombatOptions.GetClosing();
	np.nSpeed = gCombatOptions.GetSpeed();

	ccSetNetPrefs(&np);
}

void msgSetNetPrefs(NETPREFS *pnp)
{
	// Movement
	gPreferences.fAnimation = pnp->fAnimation;
	gPreferences.fFastComputer = pnp->fFastComputer;
	switch (pnp->fAnimation) {
	case 0:
		//g.fDiscreteMovement = TRUE;
		g.fDiscreteMovement = FALSE;
		gMovePortions = 48;
		gMaxMovePortions = 1;
		break;
	case 1:
		g.fDiscreteMovement = FALSE;
		gMovePortions = 24;
		gMaxMovePortions = 2;
		break;
	case 2:
		g.fDiscreteMovement = FALSE;
		gMovePortions = 12;
		gMaxMovePortions = 4;
		break;
	case 3:
		g.fDiscreteMovement = FALSE;
		gMovePortions = 6;
		gMaxMovePortions = 8;
		break;
	}

	// Combat
	gCombatOptions.SetDisplayHumanVsHuman(pnp->fHumanVsHuman);
	gCombatOptions.SetDisplayHumanVsComputer(pnp->fHumanVsComputer);
	gCombatOptions.SetDisplayHumanVsNeutral(pnp->fHumanVsNeutral);
	gCombatOptions.SetDisplayComputerVsHuman(pnp->fComputerVsHuman);
	gCombatOptions.SetDisplayComputerVsComputer(pnp->fComputerVsComputer);
	gCombatOptions.SetDisplayComputerVsNeutral(pnp->fComputerVsNeutral);
	gCombatOptions.SetOpening(pnp->nOpening);
	gCombatOptions.SetClosing(pnp->nClosing);
	gCombatOptions.SetSpeed(pnp->nSpeed);
}



// End of PREFS.CPP
