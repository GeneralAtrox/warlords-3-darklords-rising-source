// STARTUP.CPP	  
//
// Code file for the view: V_STARTUP
//
 
// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/ui/setup/startup_dialog.h"
#include "game/ui/view_ids/startup_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/new_scenario_dialog.h"
#include "game/ui/messages/message_dialog.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/messages/confirmation_dialog.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/combat_options_dialog.h"
#include "game/ui/turn/load_game_dialog.h"
#include "game/ui/setup/new_campaign_dialog.h"
#include "game/ui/setup/random_map_dialog.h"
#include "game/media/game_audio.h"
#include "game/media/smacker_playback.h"
#include "game/ui/setup/setup_dialog.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/ui/network/chat_dialog.h"
#include "game/ui/setup/verify_scenario_dialog.h"
#include "game/ui/network/system_chat_dialog.h"
#include "game/ai/ai_turn.h"
#include "game/ui/setup/credits.h"
#include "game/ui/network/network_status_dialog.h"
#include "game/ui/network/kick_player_dialog.h"


// Static function declarations
static xWORD startupEvent(xcEvent *p_e);
static void updateStartupControls(void);
static void startupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleStartupLifecycle(xWORD p_nFlag);
static void startupDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_startup(BOOL p_fDrawAll, xINT p_iX=0, xINT p_iY=0);

static void doTutorial(void);

xBOOL gStandardSidesOnly = FALSE;
xBOOL gNoEnhancements = FALSE;

extern xWORD gTimeout;


/////////////////////////////////////////////////////////
//
// openStartup()
//
void openStartup(void)
{
#ifndef WARLORDS3_DEMO
#ifdef RJK_ANIMATION_ON // xrjk
	// Credits - Intro
	static xBOOL fFirst=TRUE;
	if (fFirst && xCommPlayerCount() <= 1 && !xFileExists("INTRO.INI") && !gWar3Script.fAiOnly) {
		fFirst = FALSE;
		playVideo("INTRO.SMK",kPathVideo,
			PV_ESCAPE|PV_MOUSE|PV_BLACKSCREEN|
			PV_PALETTE|PV_BLANKAFTER);
	}
#endif
#endif
	xFlushEvents();
	// Ensure we have no campaign loaded!
	gCampaign[0] = 0;
	gSaveGame.lUniqueIdentifier = 0;

	playMusic(MUSIC_THEME);

	gCombatOptions.Load();
	initChat();
	initSyschat();

	// Init the scenario verifier now to stop sync problems
	resetScenarioVerificationReplies(); 

	switch (gResolutionX) {
	case 800:
		xSetViewBackdropAndDimensions(BM_STARTUP_800, 800, 600);
		xSetViewModOffset(80, 60);
		break;
	case 1024:
		xSetViewBackdropAndDimensions(BM_STARTUP_1024, 1024, 768);
		xSetViewModOffset(192, 144);
		break;
	default:
		break;
	}
    gDisplay.xOpenScreen(SCR_STARTUP, startupEvent, updateStartupControls, startupCursor, handleStartupLifecycle, NULL);

    draw_startup(TRUE);
    xUpdateActiveControlStates();
    xRefresh();


#ifdef WARLORDS3_DEMO
	gStandardSidesOnly = TRUE;
	xSetCheckbox(BUTT_STDSIDES,gStandardSidesOnly);
	xSetLabelText(STRV_TITLE,"Warlords | - Demo");
	xSetCheckbox(BUTT_INTRO,FALSE);
#else
	xSetCheckbox(BUTT_STDSIDES,gStandardSidesOnly);
	xSetLabelText(STRV_TITLE,wtText(k_TXT_WARLORDS3));
	if (xFileExists("INTRO.INI"))
		xSetCheckbox(BUTT_INTRO,FALSE);
	else
		xSetCheckbox(BUTT_INTRO,TRUE);
#endif
	xSetCheckbox(BUTT_NOENHANCE,gNoEnhancements);
    xUpdateActiveControlStates();
    xRefresh();

	// VERIFICATION OF GAME VERSION
	static xBOOL fVerified = FALSE;
	if (gWar3Script.fNoVersionChecking) {
		fVerified = TRUE;
		startupScript();
	} else if (!fVerified) {
		if (xCommPlayerCount() > 1)
			openMessage(wtText(k_TXT_STARTUP_SYNC),wtText(k_TXT_PLEASEWAIT),gTimeout*10,TRUE);
		openGameVersionVerificationDialog();
		fVerified = TRUE;
		//if (xCommPlayerNumber() == 1)
			startupScript();
	} else {
		// Only use the script when we first enter this screen
		// Otherwise make sure that it's off...
		gWar3Script.fUsed = FALSE;
	}


    return;
}


/////////////////////////////////////////////////////////
//
// startupEvent()
//
static xWORD startupEvent(xcEvent *p_e)
{
	xWORD on;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
 			draw_startup(FALSE,p_e->xGetX(),p_e->xGetY());
            break;
        case xk_ET_COMMAND:
            break;

		case xk_ET_BUTTAVAIL:
			break;

        case xk_ET_CHECKBOX:
 			switch (p_e->xGetMessage()) {
				case BUTT_STDSIDES:
					on = (xWORD) p_e->xGetData();
					ccStandardSidesOnly(on);
					break;
				case BUTT_NOENHANCE:
					on = (xWORD) p_e->xGetData();
					ccNoEnhancements(on);
					break;
				case BUTT_INTRO:
					on = (xWORD) p_e->xGetData();
					if (on) {
						xFileDelete("INTRO.INI");
					} else {
						xcTextFile f;
						if (f.xOpen("INTRO.INI",xk_MODE_WRITE)) {
							f.xWriteLine("1");
							f.xClose();
						}
					}
					draw_startup(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
			}
			break;
        case xk_ET_BUTTON:
 			switch (p_e->xGetMessage()) {
				case BUTT_CHAT:
					openSyschat();
					break;
				case BUTT_NEWCAMP:
#ifdef WARLORDS3_DEMO
					openMessage("Not available in the demo!");
#else
					if (xCommPlayerCount() > 1) {
						openMessage(wtTextId(k_TXT_STARTUP_NC,0),wtTextId(k_TXT_STARTUP_NC,1));
					} else {
						openNewcamp();
					}
#endif
					break;
				case BUTT_NEWGAME:
					if (xCommLocalPlayerSlot() > 0) {
						openMessage(wtTextId(k_TXT_STARTUP_P1,0),wtTextId(k_TXT_STARTUP_P1,1));
					} else {
						openNewscen();
					}
					break;
				case BUTT_RANDOM:
#ifdef WARLORDS3_DEMO
					openMessage("Not available in the demo!");
#else
					if (xCommLocalPlayerSlot() > 0) {
						openMessage(wtTextId(k_TXT_STARTUP_RM,0),wtTextId(k_TXT_STARTUP_RM,1));
					} else {
						ccRandomOpen();
					}
#endif
					break;
				case BUTT_LOADGAME:
					if (xCommLocalPlayerSlot() > 0) {
						openMessage(wtTextId(k_TXT_STARTUP_P1,0),wtTextId(k_TXT_STARTUP_P1,1));
					} else {
						openLoadGameDialog();
					}
					break;
				case BUTT_TUTORIAL:					
					if (xCommPlayerCount() > 1) {
						openMessage(wtTextId(k_TXT_STARTUP_NT,0),wtTextId(k_TXT_STARTUP_NT,1));
					} else {
						doTutorial();
					}
					break;
				case BUTT_CREDITS:					
//#ifdef WARLORDS3_DEMO
					//openMessage("Not available in the demo!");
//#else
					if (xCommLocalPlayerSlot() > 0) {
						openMessage(wtTextId(k_TXT_STARTUP_NI,0),wtTextId(k_TXT_STARTUP_NI,1));
					} else {
						xSetButtonState(BUTT_STDSIDES,xk_NOTACTIVE);
						xSetButtonState(BUTT_INTRO,xk_NOTACTIVE);
						xSetButtonState(BUTT_NOENHANCE,xk_NOTACTIVE);

						xSetButtonState(BUTT_NEWCAMP,xk_NOTACTIVE);
						xSetButtonState(BUTT_NEWGAME,xk_NOTACTIVE);
						xSetButtonState(BUTT_RANDOM,xk_NOTACTIVE);
						xSetButtonState(BUTT_LOADGAME,xk_NOTACTIVE);
						xSetButtonState(BUTT_TUTORIAL,xk_NOTACTIVE);
						xSetButtonState(BUTT_CREDITS,xk_NOTACTIVE);
						xSetButtonState(BUTT_QUIT,xk_NOTACTIVE);

						if (xCommPlayerCount()>1)
							xSetButtonState(BUTT_CHAT,xk_NOTACTIVE);

						xRefresh();
						runCredits();
						xUpdateActiveControlStates();
						xRefresh();
					}
//#endif
					break;
				case BUTT_QUIT:
					ccQuit();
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

        case xk_ET_PADDOWN:
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
                case xk_K_CTRL_Q:
                    ccQuit();
                    break;
                case xk_K_CTRL_K:
                    if (xCommPlayerCount() > 1 && xCommLocalPlayerSlot() == 0) openKick();
                    break;
                case xk_K_CTRL_X:
                    if (xCommPlayerCount() == 1) gSage.xMinimize();
                    break;
                case 127: // Ctrl-Backspace
                    openNetstat();
                    break;
            }
            break;
        case xk_ET_STRING:
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateStartupControls()
//
static void updateStartupControls(void)
{
#ifdef WARLORDS3_DEMO
	xSetButtonState(BUTT_STDSIDES,xk_NOTACTIVE);
	xSetButtonState(BUTT_INTRO,xk_NOTACTIVE);
#else
	if (xCommLocalPlayerSlot() == 0)
		xSetButtonState(BUTT_STDSIDES,xk_UP);
	else
		xSetButtonState(BUTT_STDSIDES,xk_NOTACTIVE);
	xSetButtonState(BUTT_INTRO,xk_UP);
#endif


	if (xCommLocalPlayerSlot() == 0)
		xSetButtonState(BUTT_NOENHANCE,xk_UP);
	else
		xSetButtonState(BUTT_NOENHANCE,xk_NOTACTIVE);

	xSetButtonState(BUTT_NEWCAMP,xk_UP);
	xSetButtonState(BUTT_NEWGAME,xk_UP);
	xSetButtonState(BUTT_RANDOM,xk_UP);
	xSetButtonState(BUTT_LOADGAME,xk_UP);
	xSetButtonState(BUTT_TUTORIAL,xk_UP);
	xSetButtonState(BUTT_CREDITS,xk_UP);
	xSetButtonState(BUTT_QUIT,xk_UP);

	if (xCommPlayerCount()>1)
		xSetButtonState(BUTT_CHAT,xk_UP);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// startupCursor()
//
static void startupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        {
    	ARROWCURS
	}
    return;
}


/////////////////////////////////////////////////////////
//
// handleStartupLifecycle()
//
static void handleStartupLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			//gPalette.xBlackPalette();
			gPalette.xLoad("WAR3.PAL");
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
			//gPalette.xFadeToBlack();
			//gPalette.xBlackPalette();
			//gMainWindow.xClear();
            break;
        case xk_POST_ON:
            // This is called before the dialog/screen opens
			//gPalette.xSmoothFadeToPal("WAR3.PAL",0,2,1,0,255);
			//gPalette.xLoad("WAR3.PAL");
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			gPalette.xLoad("WAR3.PAL");
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			xUpdateActiveControlStates();
			xRefresh();
            break;
        default:
            break;
    }
    return;
}

#define DS_COLOR   0
#define NORM_COLOR kDarkBeige
#define HIGH_COLOR kTextColor
#define Q_DS_COLOR   0
#define Q_NORM_COLOR kDarkBeige
#define Q_HIGH_COLOR kTextColor

/////////////////////////////////////////////////////////
//
// draw_startup()
//
static void draw_startup(BOOL p_fDrawAll, xINT p_iX, xINT p_iY)
{
	if (p_fDrawAll) {
		xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_STARTUP,0));
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_STARTUP,1));
		xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_STARTUP,2));
		xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_STARTUP,3));
		xSetLabelText(STRV_TEXT4,wtTextId(k_TXT_STARTUP,4));
		xSetLabelText(STRV_TEXT5,wtTextId(k_TXT_STARTUP,5));
		xSetLabelText(STRV_TEXT6,wtTextId(k_TXT_STARTUP,6));

	}

	if (xCommPlayerCount() > 1)
		xSetFormattedLabelText(STRV_PLAYER,wtText(k_TXT_PLAYERID),
					xCommLocalPlayerSlot()+1,xCommPlayerCount());
	else
		xSetFormattedLabelText(STRV_PLAYER,"");

    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);

	if (idButt == BUTT_NEWCAMP)
		xSetLabelTextColors(STRV_TEXT0,HIGH_COLOR,DS_COLOR,0);
	else
		xSetLabelTextColors(STRV_TEXT0,NORM_COLOR,DS_COLOR,0);

	if (idButt == BUTT_NEWGAME)
		xSetLabelTextColors(STRV_TEXT1,HIGH_COLOR,DS_COLOR,0);
	else
		xSetLabelTextColors(STRV_TEXT1,NORM_COLOR,DS_COLOR,0);

	if (idButt == BUTT_RANDOM)
		xSetLabelTextColors(STRV_TEXT2,HIGH_COLOR,DS_COLOR,0);
	else
		xSetLabelTextColors(STRV_TEXT2,NORM_COLOR,DS_COLOR,0);

	if (idButt == BUTT_LOADGAME)
		xSetLabelTextColors(STRV_TEXT3,HIGH_COLOR,DS_COLOR,0);
	else
		xSetLabelTextColors(STRV_TEXT3,NORM_COLOR,DS_COLOR,0);

	if (idButt == BUTT_TUTORIAL)
		xSetLabelTextColors(STRV_TEXT4,HIGH_COLOR,DS_COLOR,0);
	else
		xSetLabelTextColors(STRV_TEXT4,NORM_COLOR,DS_COLOR,0);

	if (idButt == BUTT_CREDITS)
		xSetLabelTextColors(STRV_TEXT5,HIGH_COLOR,DS_COLOR,0);
	else
		xSetLabelTextColors(STRV_TEXT5,NORM_COLOR,DS_COLOR,0);

	if (idButt == BUTT_QUIT)
		xSetLabelTextColors(STRV_TEXT6,Q_HIGH_COLOR,Q_DS_COLOR,0);
	else
		xSetLabelTextColors(STRV_TEXT6,Q_NORM_COLOR,Q_DS_COLOR,0);

	xRefresh();

    return;
}

void msgQuitGame(xWORD p_nFrom)
{
	if (p_nFrom == xCommLocalPlayerSlot()) {

		// Close down DirectPlay
		gComm.xClose();

		gSage.xForceExit(FALSE);
	} else {
		//char str[80];
		//sprintf(str,"Player %d has quit the game",p_nFrom+1);
		//openMessage(str,"We must also quit now!");
		//gSage.xForceExit();
	}
}

static void doTutorial(void)
{
	g.fCampaign = FALSE;
	g.fTutorial = TRUE;
	g.fRandomMap = FALSE;
	strcpy(gScenario,"TUTORIAL");


	openTutorialDialog(wtTextId(k_TXT_TUTE,6),"TUTORIAL.TXT",kPathNull);

	xcFile f;
	if (f.xOpen("OPT.DAT",xk_MODE_READ,kPathScenario)) {
		f.xRead(&(g.Options),sizeof(OPTIONS));
		f.xClose();
	}

	
	g.tutorialFlags.fTurn1		= FALSE;
	g.tutorialFlags.fProduction = FALSE;
	g.tutorialFlags.fNewHero    = FALSE;
	g.tutorialFlags.fSelection  = FALSE;
	g.tutorialFlags.fMovement   = FALSE;
	g.tutorialFlags.fSearching  = FALSE;
	g.tutorialFlags.fAttacking  = FALSE;
	g.tutorialFlags.fVictory    = FALSE;

	g.tutorialFlags.fProduction2= FALSE;
	g.tutorialFlags.fVectoring  = FALSE;
	g.tutorialFlags.fEndTurn    = FALSE;
	g.tutorialFlags.fTurn2	    = FALSE;
	g.tutorialFlags.fHeroLevel  = FALSE;
	g.tutorialFlags.fHeroAbilityPoints = FALSE;
	g.tutorialFlags.fGroupAll   = FALSE;

	load_sides();
	initSetupFlags();
	ccSetupBegin();
	return;
}

void msgStandardSidesOnly(xWORD on)
{
	gStandardSidesOnly = (xBOOL) on;
	xSetCheckbox(BUTT_STDSIDES,on);
	xUpdateActiveControlStates();
	xRefresh();
}

void msgNoEnhancements(xWORD on)
{
	gNoEnhancements = (xBOOL) on;
	xSetCheckbox(BUTT_NOENHANCE,on);
	xUpdateActiveControlStates();
	xRefresh();
}

void startupScript(void)
{
	if (xCommLocalPlayerSlot() != 0) return;


	// Auto advance stuff
	if (gWar3Script.fUsed) {
		ccStandardSidesOnly(gWar3Script.fStdSidesOnly);
		gTimer.xWait(1);
		ccNoEnhancements(gWar3Script.fNoEnhancements);
		gTimer.xWait(1);
	}
	if (gWar3Script.fUsed && gWar3Script.fAutoAdvance) {
		if (gWar3Script.fRandomMap) {
			ccRandomOpen();
			gTimer.xWait(1);
		} else if (gWar3Script.fScenario) {
			ccConfirmScenarioSelection(gWar3Script.szScenario,FALSE);
			gTimer.xWait(1);
		}
	}
}

// End of STARTUP.CPP
