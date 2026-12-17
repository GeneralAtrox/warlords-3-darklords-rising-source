// MAINSCR.CPP	  
//				    
// Code file for the view: V_MAINSCR
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/view_ids/main_screen_ids.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/setup/help_dialog.h"
#include "game/rules/game_state_access.h"
#include "game/ui/messages/text_entry_dialog.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/armies/army_position_dialog.h"
#include "game/ui/setup/options_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/ui/turn/new_turn_dialog.h"
#include "game/ai/computer_turn.h"
#include "game/rules/game_actions.h"
#include "game/rules/selection.h"
#include "game/rules/army_data.h"
#include "game/ui/info_display.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_movement.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/armies/hero_rank_dialog.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/ui/popups/army_popup.h"
#include "game/ui/popups/hero_popup.h"
#include "game/ui/popups/game_popup.h"
#include "game/ui/popups/report_popup.h"
#include "game/ui/popups/structure_popup.h"
#include "game/ui/popups/scenario_popup.h"
#include "game/ui/armies/stack_info_dialog.h"
#include "game/rules/quest_rules.h"
#include "game/ui/campaign/campaign_dialog.h"
#include "game/ai/ai_turn.h"
#include "game/rules/movement_grid.h"
#include "game/scenario/disk_storage.h"
#include "game/ui/network/email_dialog.h"
#include "game/ui/network/email_message_dialog.h"
#include "game/ui/turn/diplomacy_action_dialog.h"
#include "game/ui/turn/save_as_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/reports/fight_report.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/ui/messages/yes_no_dialog.h"
#include "game/ui/setup/startup_dialog.h"
#include "game/ui/popups/mana_popup.h"
#include "game/ui/popups/gold_popup.h"
#include "game/ui/shortcuts.h"
#include "game/ui/turn/break_dialog.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/messages/confirmation_dialog.h"
#include "game/ui/setup/setup_dialog.h"
#include "game/ui/network/sync_dialog.h"
#include "game/ui/turn/load_game_dialog.h"
#include "game/ui/network/network_choice_dialog.h"
#include "game/ui/popups/bonus_popup.h"
#include "game/ui/message_area.h"
#include "game/rules/city_production.h"
#include "game/ui/setup/verify_scenario_dialog.h"
#include "game/network/multiplayer_connection.h"
#include "game/ui/talking_head.h"
#include "game/media/game_audio.h"
#include "game/ui/setup/message_options.h"
#include "game/ui/campaign/end_game_dialog.h"
#include "game/ui/network/sync_data_dialog.h"
#include "game/ui/network/network_status_dialog.h"
#include "game/ui/setup/choose_capitals_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

//extern void appDebugRoutine(char *str);

//#define CAMPAIGN_CHEAT_KEYS
//#define DETECT_DROPPED_PACKETS
//#define ALLOW_LOCKUP
#define ALLOW_CORRUPTION
//#define PRINT_ARMY_DATABASE


// Static function declarations
static xWORD handleMainScreenEvent(xcEvent *p_e);
static void updateMainScreenControls(void);
static void updateMainScreenCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleMainScreenLifecycle(xWORD p_nFlag);
static void drawMainScreenElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawMainScreenContents(BOOL p_fDrawAll);

static void draw_sidebar(xWORD p_nPercent, xWORD p_nSide);

static void clickAwayScreenMessages(void);


static xWORD l_nMainButt = -2;
static xWORD l_nMainButtX = 0;
static xWORD l_nMainButtY = 0;
#define MAINBUTT_INDW 36
#define MAINBUTT_INDH 35
#define MAINBUTTOFFX 104
#define MAINBUTTOFFY 0
#define MAINBUTT_W 33
#define MAINBUTT_H 32
#define MAINBUTT_NOTON -1
#define MAINBUTT_FORCEDRAW -2 
static void drawMainScreenButtons(xWORD id);

static int l_fMoveAllBailOut=FALSE;

static void doTogglePath(void);
static xBOOL handleComputerTurnInterrupt(void);

static void callbackDrawScreen(void);

static void drawEndTurnShields(xID p_idBmap, xWORD dx, xWORD dy);

xBOOL  g_fCentreOnStack = FALSE;
xDWORD g_lCentreTime = 0;

xBOOL gMainScreenOn = FALSE;
xBYTE gResolution = k_640x480;

static xDWORD l_lTimerLimit=0L;
static char l_szClock[32]="";
static xBOOL l_fEndedTurn[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};
static xBOOL l_fRedrawRequested=FALSE;

static xBOOL l_fDrownMessage=FALSE;
static xWORD l_nDrownSide,l_nDrownX,l_nDrownY,l_nDrownCount;

static xBOOL l_fItemPickup = FALSE;

static xBOOL l_fDoNextPlayer=FALSE;

static xWORD l_nShieldX[] = {49,59,110};
static xWORD l_nShieldY[] = {18,17,16};
static xWORD l_nCurrTurnX[] = {350,386,532};
static xWORD l_nCurrTurnY[] = {18,17,16};
#define SHIELDX (l_nShieldX[gResolution])
#define SHIELDY (l_nShieldY[gResolution])
#define CURRTURNX (l_nCurrTurnX[gResolution])
#define CURRTURNY (l_nCurrTurnY[gResolution])

xBOOL gfDroppedPacketsAllowed = FALSE;

xWORD l_nAIPercent=0;
xWORD l_nAIPercentSide=0;

static xVIEWMOD l_vm640[] =
{
	{-1,FALSE,0,0,0,0},
	//{BUTT_ARMY0,   TRUE,533,257,48,48},
	//{BUTT_ARMY1,   TRUE,587,257,48,48},
	//{BUTT_ARMY2,   TRUE,587,310,48,48},
	//{BUTT_ARMY3,   TRUE,533,310,48,48},
	//{BUTT_ARMY4,   TRUE,533,363,48,48},
	//{BUTT_ARMY5,   TRUE,587,363,48,48},
	//{BUTT_ARMY6,   TRUE,587,416,48,48},
	//{BUTT_ARMY7,   TRUE,533,416,48,48},
};
static xWORD l_n640 = sizeof(l_vm640)/sizeof(xVIEWMOD);

static xVIEWMOD l_vm800[] =
{
	{PAD_MAINBUTT, TRUE,635,314,108,68},
	{PAD_POPGOLD,  TRUE,626,383,55,12},
	{PAD_POPMANA,  TRUE,700,383,55,12},
	{PAD_POPBONUS, TRUE,636,501,107,14},

	{BUTT_NEXT,    TRUE,634,274,26,19},
	{BUTT_LEAVE,   TRUE,661,274,26,19},
	{BUTT_DEFEND,  TRUE,688,274,26,19},
	{BUTT_DESELECT,TRUE,634,294,26,19},
	{BUTT_MOVE,    TRUE,661,294,26,19},
	{BUTT_GROUP,   TRUE,688,294,26,19},
	{BUTT_ENDTURN, TRUE,715,274,26,39},

	{BUTT_ARMY0,   TRUE,585,398,48,48},
	{BUTT_ARMY1,   TRUE,637,398,48,48},
	{BUTT_ARMY2,   TRUE,689,398,48,48},
	{BUTT_ARMY3,   TRUE,741,398,48,48},
	{BUTT_ARMY4,   TRUE,585,451,48,48},
	{BUTT_ARMY5,   TRUE,637,451,48,48},
	{BUTT_ARMY6,   TRUE,689,451,48,48},
	{BUTT_ARMY7,   TRUE,741,451,48,48},
	//{BUTT_ARMY0,   TRUE,585,398,48,48},
	//{BUTT_ARMY1,   TRUE,585,451,48,48},
	//{BUTT_ARMY2,   TRUE,637,451,48,48},
	//{BUTT_ARMY3,   TRUE,637,398,48,48},
	//{BUTT_ARMY4,   TRUE,689,398,48,48},
	//{BUTT_ARMY5,   TRUE,689,451,48,48},
	//{BUTT_ARMY6,   TRUE,741,451,48,48},
	//{BUTT_ARMY7,   TRUE,741,398,48,48},

	{IM_TAC,       TRUE,0,0,576,576},
	{IM_STRAT,     TRUE,584,20,200,250},
	{PAD_TAC,      TRUE,0,0,576,576},
	{PAD_STRAT,    TRUE,584,20,200,250},
};
static xWORD l_n800 = sizeof(l_vm800)/sizeof(xVIEWMOD);

static xVIEWMOD l_vm1024[] =
{
	{PAD_MAINBUTT,TRUE,867,315,108,68},
	{PAD_POPGOLD,  TRUE,858,384,55,12},
	{PAD_POPMANA,  TRUE,933,384,55,12},
	{PAD_POPBONUS, TRUE,866,502,107,14},

	{BUTT_NEXT,    TRUE,866,274,26,19},
	{BUTT_LEAVE,   TRUE,893,274,26,19},
	{BUTT_DEFEND,  TRUE,921,274,26,19},
	{BUTT_DESELECT,TRUE,866,294,26,19},
	{BUTT_MOVE,    TRUE,893,294,26,19},
	{BUTT_GROUP,   TRUE,920,294,26,19},
	{BUTT_ENDTURN, TRUE,947,274,26,39},

	{BUTT_ARMY0,   TRUE,817,398,48,48},
	{BUTT_ARMY1,   TRUE,869,398,48,48},
	{BUTT_ARMY2,   TRUE,921,398,48,48},
	{BUTT_ARMY3,   TRUE,973,398,48,48},
	{BUTT_ARMY4,   TRUE,817,451,48,48},
	{BUTT_ARMY5,   TRUE,869,451,48,48},
	{BUTT_ARMY6,   TRUE,921,451,48,48},
	{BUTT_ARMY7,   TRUE,973,451,48,48},
	//{BUTT_ARMY0,   TRUE,817,398,48,48},
	//{BUTT_ARMY1,   TRUE,817,451,48,48},
	//{BUTT_ARMY2,   TRUE,869,451,48,48},
	//{BUTT_ARMY3,   TRUE,869,398,48,48},
	//{BUTT_ARMY4,   TRUE,921,398,48,48},
	//{BUTT_ARMY5,   TRUE,921,451,48,48},
	//{BUTT_ARMY6,   TRUE,973,451,48,48},
	//{BUTT_ARMY7,   TRUE,973,398,48,48},

	{IM_TAC,       TRUE,0,0,816,768},
	{IM_STRAT,     TRUE,816,20,200,250},
	{PAD_TAC,      TRUE,0,0,816,768},
	{PAD_STRAT,    TRUE,816,20,200,250},
};
static xWORD l_n1024 = sizeof(l_vm1024)/sizeof(xVIEWMOD);

// Set up button placements on main screen
static void initializeMainScreen(void)
{
	readShortcutFile();

	switch (gResolutionX) {
	case 640:
		xSetViewBackdropAndDimensions(BM_MAINSCR, 640, 480);
		xSetViewModList(l_n640,l_vm640);
		gResolution = k_640x480;
		l_nMainButtX = 531;
		l_nMainButtY = 173;
		break;
	case 800:
		xSetViewBackdropAndDimensions(BM_MAINSCR_800, 800, 600);
		xSetViewModList(l_n800,l_vm800);
		gResolution = k_800x600;
		l_nMainButtX = 635;
		l_nMainButtY = 314;
		gMessageArea.Init(587,523,201,68);
		break;
	case 1024:
		xSetViewBackdropAndDimensions(BM_MAINSCR_1024, 1024, 768);
		xSetViewModList(l_n1024,l_vm1024);
		gResolution = k_1024x768;
		l_nMainButtX = 867;
		l_nMainButtY = 315;
		gMessageArea.Init(824,524,192,236);
		break;
	}
}


/////////////////////////////////////////////////////////
//
// openMainScreen()
//
void openMainScreen(xBOOL p_fLoadedGame/*=FALSE*/)
{
	xWORD nNext,i;

	for (i=0;i<MAX_PLAYERS;i++) {
		l_fEndedTurn[i] = FALSE;			
	}

	l_szClock[0] = 0;
	g.nGameType = GV_SINGLE;
	g.nTurnType = TV_IGNOREALL;

	gTimer.xSetTimerCallbackFn(1,callbackDrawScreen,1);
	//gTimer.xSetTimerCallbackFn(1,callbackDrawScreen,3);

	if (!p_fLoadedGame) {
		if (g.Options.bArmySetup == AS_CUSTOM && !g.fDoneArmySetup)	{
			openArmypos(0);
			return;
		}
	}

	initializeMainScreen();

	// Init the main button stuff
	l_nMainButt = MAINBUTT_NOTON;

	if (!p_fLoadedGame) {
		//nNext = gTurn.GetNextPlayer();
		nNext = g.nViewingPlayer;
		if (nNext >= 0 && g.Player[nNext].nHomeCity >= 0) {
			calculateTurnType();
			if (g.nTurnType == GV_HOTSEAT && 
				!gTurn.HadHumanTurnYet() &&
				(g.Options.fHiddenMap || g.Options.fFogOfWar)) {

				gMapDisplay.MoveCentre(g.City[g.Player[nNext].nHomeCity].nX,g.City[g.Player[nNext].nHomeCity].nY);
				recalcFog(nNext);
				initSeenTurn(nNext);

				gMapDisplay.Blank();
				gStratDisplay.Blank();
			} else {
				gMapDisplay.MoveCentre(g.City[g.Player[nNext].nHomeCity].nX,g.City[g.Player[nNext].nHomeCity].nY);
				recalcFog(nNext);
				initSeenTurn(nNext);
			}
		}
	}
	gStratDisplay.ForceMode(STRATMODE_STRAT);
	draw_sidebar(-1,-1);

    gDisplay.xOpenScreen(SCR_MAIN, handleMainScreenEvent, updateMainScreenControls, updateMainScreenCursor, handleMainScreenLifecycle, drawMainScreenElement);

	if (p_fLoadedGame) gInfoDisplay.Redraw();
	drawMainScreenButtons(MAINBUTT_FORCEDRAW);
    drawMainScreenContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	//g.fDiscreteMovement = TRUE;

	if (!p_fLoadedGame)	{
		doNextPlayer();
	}

    return;
}


/////////////////////////////////////////////////////////
//
// handleMainScreenEvent()
//
static xWORD handleMainScreenEvent(xcEvent *p_e)
{
	xWORD nMouseButt;
	xWORD nAction,nData[4];


	////////////////////////////////////////////////
	// Talking Head Easter Egg
	static xWORD nKeyPresses=0;
	if (p_e->xGetType() == xk_ET_KEY) {
		if (p_e->xGetMessage() == xk_K_F12) {
			nKeyPresses++;
			//debugMsg((DL+0, "mainscrEvent() Got F12 (tot=%d)\n",nKeyPresses));
			if (nKeyPresses >= 3) {
				openTalkingHead(TH_KEY);
				nKeyPresses = 0;
				if (gPreferences.fFXTalkingHead && xCommPlayerCount()==1)
					playMusic(MUSIC_PLAYER,MUSIC_RANDOM,TRUE);
				//debugMsg((DL+0, "mainscrEvent() Done talking head (tot=%d)\n",nKeyPresses));
			}
		} else {
			nKeyPresses = 0;
			//debugMsg((DL+0, "mainscrEvent() Reset-Key (tot=%d)\n",nKeyPresses));
		}
	} else {
		if (p_e->xGetType() == xk_ET_BUTTON ||
			p_e->xGetType() == xk_ET_PADUP ||
			p_e->xGetType() == xk_ET_PADDOWN ||
			p_e->xGetType() == xk_ET_PADMOVE ||
			p_e->xGetType() == xk_ET_PADTIME ||
			p_e->xGetType() == xk_ET_LEFTBUTTON ||
			p_e->xGetType() == xk_ET_RIGHTBUTTON) {
				nKeyPresses = 0;
				//debugMsg((DL+0, "mainscrEvent() Reset-Evt (tot=%d)\n",nKeyPresses));
		}
	}

	////////////////////////////////////////////////

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			{
				xWORD nX,nY,ind;
				nX = p_e->xGetX();
				nY = p_e->xGetY();

				xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);
				if (idButt == PAD_MAINBUTT) {
					ind = ((nX-l_nMainButtX)/MAINBUTT_INDW) +
								((nY-l_nMainButtY)/MAINBUTT_INDH)*3;
					FORCERANGE(ind,0,5);
				} else {
					ind = -1;
				}
				drawMainScreenButtons(ind);
			}
           break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
			switch (p_e->xGetMessage()) {

				case BUTT_ENDTURN:
					if (gTurn.GetLock()) break;
					doEndTurn();
					break;
				case BUTT_NEXT:
					if (gTurn.GetLock()) break;
					ccNextGroup(gTurn.GetCurrentPlayer());
					break;
				case BUTT_LEAVE:
					if (gTurn.GetLock()) break;
					ccQuitGroup(gTurn.GetCurrentPlayer());
					break;
				case BUTT_DEFEND:
					if (gTurn.GetLock()) break;
					ccDefendGroup(gTurn.GetCurrentPlayer());
					break;
				case BUTT_DESELECT:
					if (gTurn.GetLock()) break;
					ccDeselectCurrentGroup(gTurn.GetCurrentPlayer());
					break;
				case BUTT_MOVE:
					if (gTurn.GetLock()) break;
					doMove(gTurn.GetCurrentPlayer());
					break;
				case BUTT_GROUP:
					if (gTurn.GetLock()) break;
					mergeOrSplitCurrentStack();
					break;

				
				case BUTT_ARMY0:
				case BUTT_ARMY1:
				case BUTT_ARMY2:
				case BUTT_ARMY3:
				case BUTT_ARMY4:
				case BUTT_ARMY5:
				case BUTT_ARMY6:
				case BUTT_ARMY7:
					if (gTurn.GetLock()) break;
					if (p_e->xGetLocalY() >= 37 &&
						(p_e->xGetLocalX() < 20 || p_e->xGetLocalX() > 28)) {
						selectGroupForArmySlot(p_e->xGetMessage()-BUTT_ARMY0);
						break;
					}
					toggleSelectedGroupMembership(p_e->xGetMessage()-BUTT_ARMY0);
					break;

				/*
				case BUTT_GROUP0:
				case BUTT_GROUP1:
				case BUTT_GROUP2:
				case BUTT_GROUP3:
				case BUTT_GROUP4:
				case BUTT_GROUP5:
				case BUTT_GROUP6:
				case BUTT_GROUP7:
					doArmyGroup(p_e->xGetMessage()-BUTT_GROUP0);
					break;
				case BUTT_GROUP:
					doGroup(FALSE);
					break;
				case BUTT_STACK:
					openStack();
					break;
				*/

			}
            break;

        case xk_ET_PADDOWN:
			nMouseButt = (p_e->xGetData() & xk_RIGHTMOUSE) ? xk_RIGHTMOUSE : xk_LEFTMOUSE;
			switch (p_e->xGetMessage()) {
				case PAD_POPMANA:
					openPopmana(p_e->xGetX(),p_e->xGetY());
					break;
				case PAD_POPGOLD:
					openPopgold(p_e->xGetX(),p_e->xGetY());
					break;
				case PAD_POPBONUS:
					openBonusPopup(p_e->xGetX(),p_e->xGetY());
					break;
				case PAD_STRAT:
					nAction = resolveStrategicMapAction(p_e->xGetX(),p_e->xGetY(),nMouseButt,nData,FALSE,p_e->xGetData());
					if (nAction)
						performAction(nAction,p_e->xGetX(),p_e->xGetY(),nData);
					break;
				case PAD_TAC:
					clickAwayScreenMessages();
					nAction = resolveTacticalMapAction(p_e->xGetX(),p_e->xGetY(),nMouseButt,nData,FALSE,p_e->xGetData(),TRUE);
					if (nAction)
						performAction(nAction,p_e->xGetX(),p_e->xGetY(),nData);
					break;
				case PAD_MAINBUTT:
					{
						xWORD nX,nY,ind;
						nX = p_e->xGetX();
						nY = p_e->xGetY();
						ind = ((nX-l_nMainButtX)/MAINBUTT_INDW) +
									((nY-l_nMainButtY)/MAINBUTT_INDH)*3;
						switch (ind) {
						case 0:
							// ARMY POPUP
							openPoparmy(nX,nY);
							break;
						case 1:
							// REPORT POPUP
							openReportPopup(nX,nY);
							break;
						case 2:
							// STRUCTURE POPUP
							openStructurePopup(nX,nY);
							break;
						case 3:
							// HERO POPUP
							openPophero(nX,nY);
							break;
						case 4:
							// SCENARIO POPUP
							openScenarioPopup(nX,nY);
							break;
						case 5:
							// GAME POPUP
							openPopgame(nX,nY);
							break;
						default:
							break;
						}
					}
					break;
			}
            break;
        case xk_ET_PADUP:
			switch (p_e->xGetMessage()) {
				case PAD_TAC:
					if (gDraggingMap) {
						gDraggingMap = FALSE;
					} else if (gDraggingMovePath) {
						gDraggingMovePath = FALSE;
						if (!(p_e->xGetData() & xk_CTRL_KEY))
							doMove(g.nThisPlayer);
					}
					break;
			}
			break;
        case xk_ET_PADMOVE:
			clickAwayScreenMessages();
			nMouseButt = (p_e->xGetData() & xk_RIGHTMOUSE) ? xk_RIGHTMOUSE : xk_LEFTMOUSE;
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					nAction = resolveStrategicMapAction(p_e->xGetX(),p_e->xGetY(),nMouseButt,nData,FALSE);
					if (nAction)
						performAction(nAction,p_e->xGetX(),p_e->xGetY(),nData);
					break;
				case PAD_TAC:
					nAction = resolveTacticalMapAction(p_e->xGetX(),p_e->xGetY(),nMouseButt,nData,FALSE,0x00,FALSE);
					if (nAction)
						performAction(nAction,p_e->xGetX(),p_e->xGetY(),nData);
					break;
			}
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_KEY:

			if (doShortcut((xWORD)p_e->xGetMessage())) break;

            switch (p_e->xGetMessage()) {
#ifdef RJK_AI_KEYS_ON
				// this is RJK's test area
				case xk_K_F1: 
				case xk_K_F2: 
				case xk_K_F3: 
				case xk_K_F4: 
				case xk_K_F5: 
				case xk_K_F6: 
				case xk_K_F7: 
				case xk_K_F8: 
				case xk_K_F9:
					// Testing Campaign Victories
					//{
					//for (xWORD i=0;i<g.nMaxCities;i++) {
					//	if (g.City[i].bLevel > 0)
					//		g.City[i].bOwner = 0;
					//}
					//}
					//break;
				//case xk_K_F10: 
				case xk_K_F11: 
				case xk_K_F12: 
					runComputerPlayerTurnWithDiagnostics((short)p_e->xGetMessage());
					break;
				case 't':
					runPathfindingTimingDiagnostic();
                    break;
				// end of RJK's test area
#endif

#ifdef ALLOW_LOCKUP
                case xk_K_CTRL_Y:
                    {
						openMessage("Hold Everything! for 3 minutes",NULL,1800,FALSE);
					}
                    break;
                case xk_K_CTRL_W:
                    {
						openMessage("Lockup for 15 seconds",NULL,150,FALSE);
					}
                    break;
#endif
#ifdef ALLOW_CORRUPTION
                case xk_K_CTRL_B:
                    {
						if (gCurrent[g.nThisPlayer].nArmy) {
							g.Army[gCurrent[g.nThisPlayer].nArmy].bStrength = 1;
							openMessage("Data Corruption Forced!");
						}
					}
                    break;
                case xk_K_CTRL_D:
                    {
						ccRequestGameStateChecksum();
					}
                    break;
#endif
#ifdef PRINT_ARMY_DATABASE
                case xk_K_CTRL_Z:
                    {
						xWORD i;
						debugMsg((DL+0,"\n\n\n\n **** ARMY DATABASE TURN %d ****\n",gTurn.GetCurrentTurn()));
						debugMsg((DL+0,"Printing Army Database (%d MaxArmies)\n",g.nMaxArmies));
						for (i=0;i<g.nMaxArmies;i++) {
							if (g.Army[i].fUsed) {
								debugMsg((DL+1,"%d: Owner=%d (%03d,%03d) Type=%d\n",i,g.Army[i].bOwner,g.Army[i].nX,g.Army[i].nY,g.Army[i].bType));
							} else {
								debugMsg((DL+1,"%d: Not Used\n",i));
							}
						}
					}
                    break;
#endif
#ifdef CAMPAIGN_CHEAT_KEYS
                case xk_K_CTRL_Z:
                    {
						xWORD i;
						for (i=0;i<g.nMaxCities;i++) {
							g.City[i].bOwner = 0;
						}
					}
                    break;
#endif

				case 127: // CTRL_BACKSPACE
					// Network Stats Dialog
					openNetstat();
					break;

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
				if (g.Player[g.nThisPlayer].nLevel != HUMAN) break;

				switch (p_e->xGetMessage()) {

				case BUTT_ARMY0:
				case BUTT_ARMY1:
				case BUTT_ARMY2:
				case BUTT_ARMY3:
				case BUTT_ARMY4:
				case BUTT_ARMY5:
				case BUTT_ARMY6:
				case BUTT_ARMY7:
					if (p_e->xGetMessage()-BUTT_ARMY0 < gStackInfo.nNumber)
						openStackInformationDialog(p_e->xGetX(),p_e->xGetY(),p_e->xGetMessage()-BUTT_ARMY0);
					break;

				default:
					xcButton *pbutt = GETBUTT(p_e->xGetMessage());
					char shorthelp[32],longhelp[64];
					pbutt->xGetHelp(shorthelp,longhelp);
					openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
					break;
				}
            }
            break;

		case xk_ET_TIMER:
			
			if (l_fDoNextPlayer) {
				l_fDoNextPlayer = FALSE;
				xFlushEvents();
				gDisplay.xCloseAllDialogs();
				doNextPlayer();
				break;
			}

			// DROWNING
			if (l_fDrownMessage) {
				l_fDrownMessage = FALSE;
				if (l_nDrownSide == g.nThisPlayer || l_nDrownSide == g.nViewingPlayer) {
					char str[80];
					if (l_nDrownCount == 1)
						sprintf(str,wtTextId(k_TXT_AMDROWNED,0),l_nDrownCount);
					else
						sprintf(str,wtTextId(k_TXT_AMDROWNED,1),l_nDrownCount);
					writeScreenMessage(str);
					playFX(FX_SINK);
				}
				gMessageArea.AddMessage(AM_DROWNED, l_nDrownSide, l_nDrownCount, "", l_nDrownX, l_nDrownY);
			}

			// ITEM PICKUP
			if (l_fItemPickup) {
				l_fItemPickup = FALSE;
				playFX(FX_SPELL);
			}


			// ARMY CENTRING
			if (g_fCentreOnStack) {
				xDWORD lTime = gTimer.xGetTimer();
				if (lTime >= g_lCentreTime) {
					g_fCentreOnStack = FALSE;
					if (gCurrent[g.nThisPlayer].nArmy) {
						requestCentre(g.nThisPlayer,g.Army[gCurrent[g.nThisPlayer].nArmy].nX,g.Army[gCurrent[g.nThisPlayer].nArmy].nY);
					}
				}
			}

			// AUTOSCROLLING 
			{
				static xWORD l_nVertical=0,l_nHorizontal=0;
				xWORD nX,nY;
				nX = p_e->xGetX();
				nY = p_e->xGetY();

				//char str[80];
				//sprintf(str,"Cursor at (%d,%d) -> (%d,%d)",nX,nY,l_nHorizontal,l_nVertical);
				//writeScreenChatMessage(0,str);

				// Auto Scrolling
				if (gPreferences.fAutoScroll && !gDraggingMap && !gDraggingMovePath) {
					if (nX <= 1) {
						if (l_nHorizontal >= 0) l_nHorizontal = -1;
					} else if (nX >= gResolutionX-8) {
						if (l_nHorizontal <= 0) l_nHorizontal = 1;
					} else {
						l_nHorizontal = 0;
					}
					if (nY <= 1) {
						if (l_nVertical >= 0) l_nVertical = -1;
					} else if (nY >= gResolutionY-8) {
						if (l_nVertical <= 0) l_nVertical = 1;
					} else {
						l_nVertical = 0;
					}
				} else {
					l_nVertical = l_nHorizontal = 0;
				}

 				if (gPreferences.fAutoScroll && !gDraggingMap && !gDraggingMovePath &&
					(l_nHorizontal || l_nVertical)) {

					if (gPreferences.fFastScrolling) {
						if (l_nHorizontal < 0) l_nHorizontal = -48;
						if (l_nHorizontal > 0) l_nHorizontal = 48;
						if (l_nVertical < 0) l_nVertical = -48;
						if (l_nVertical > 0) l_nVertical = 48;
					} else {
						if (l_nHorizontal < 0) l_nHorizontal = max(l_nHorizontal-3,-48);
						if (l_nHorizontal > 0) l_nHorizontal = min(l_nHorizontal+3,48);
						if (l_nVertical < 0) l_nVertical = max(l_nVertical-3,-48);
						if (l_nVertical > 0) l_nVertical = min(l_nVertical+3,48);
					}
					gMapDisplay.MoveSlide(0,0,l_nHorizontal,l_nVertical);
					gStratDisplay.Redraw();
				} else {
					l_nVertical = l_nHorizontal = 0;
				}
			}

			if (checkQuestMessage()) break;
			if (checkMedalMessage()) break;

			// A little bit of tutorial stuff
			if (g.fTutorial && g.tutorialFlags.fProduction2 &&
				g.tutorialFlags.fSearching && !g.tutorialFlags.fEndTurn) {

				g.tutorialFlags.fEndTurn = TRUE;
				openTutorialDialog(wtTextId(k_TXT_TUTE,0),"T_ENDTRN.TXT",kPathScenario);
			}

			// Timer limit
			updateMainScreenTurnTimer(TRUE);

			gMessageArea.Refresh();
			break;

        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			if (!p_e->xGetMessage())	{
				gDraggingMap = FALSE;
			} else {
				if (!gDraggingMap && !gDraggingMovePath) {

					if (p_e->xGetType() == xk_ET_RIGHTBUTTON && 
						gMessageArea.Contains(p_e->xGetX(),p_e->xGetY())) {
						openMessageOptions(p_e->xGetX(),p_e->xGetY());
						break;
					}

					xWORD msgid = gMessageArea.GetMessageIndexAt(p_e->xGetX(),p_e->xGetY());
					if (msgid >= 0) {

						static xDWORD l_lOldTime=0L;
						xDWORD lTol = 500L,lTime;

						lTime = gTimer.xGetTimer();
						if (lTime - l_lOldTime <= lTol) {
							gMessageArea.CentreOnMessageLocation(msgid);
						}
						l_lOldTime = lTime;
					}
				}
			}
            break;

        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateMainScreenControls()
//
static void updateMainScreenControls(void)
{
	xWORD nCurr = g.nThisPlayer/*gTurn.GetCurrentPlayer()*/;
	xBOOL fLock = gTurn.GetLock();
	xWORD i;

	// If a computer is playing & I am a remote - turn everything off
	if (g.Player[nCurr].nLevel != HUMAN && xCommLocalPlayerSlot() > 0) {
		xSetButtonState(PAD_POPMANA,xk_NOTACTIVE);
		xSetButtonState(PAD_POPGOLD,xk_NOTACTIVE);
		xSetButtonState(PAD_STRAT,xk_NOTACTIVE);
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
		xSetButtonState(BUTT_DEFEND,xk_NOTACTIVE);
		xSetButtonState(BUTT_LEAVE,xk_NOTACTIVE);
		xSetButtonState(BUTT_DESELECT,xk_NOTACTIVE);
		xSetButtonState(BUTT_GROUP,xk_NOTACTIVE);
		xSetButtonState(BUTT_MOVE,xk_NOTACTIVE);
		xSetButtonState(BUTT_ENDTURN,xk_NOTACTIVE);
		xSetButtonState(PAD_POPBONUS,xk_NOTACTIVE);
		xSetButtonState(PAD_TAC,xk_NOTACTIVE);
		xSetButtonState(PAD_MAINBUTT,xk_NOTACTIVE);
		disableGroupButtons();
		return;
	}

	xSetButtonState(PAD_POPMANA,xk_UP);
	xSetButtonState(PAD_POPGOLD,xk_UP);
	xSetButtonState(PAD_STRAT,xk_UP);

	if (nCurr >= 0 && g.Player[nCurr].nLevel == HUMAN) {

		xSetButtonState(PAD_TAC,xk_UP);
		xSetButtonState(PAD_MAINBUTT,xk_UP);
		xSetButtonState(PAD_POPBONUS,(!fLock)?xk_UP:xk_NOTACTIVE);

		ARMY_COMMANDS ac;
		getPossibleArmyCommands(&ac);

		xSetButtonState(BUTT_NEXT,(ac.fNext && !fLock)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(BUTT_DEFEND,(ac.fDefend && !fLock)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(BUTT_LEAVE,(ac.fLeave && !fLock)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(BUTT_DESELECT,(ac.fDeselect && !fLock)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(BUTT_GROUP,((ac.fGroupAll || ac.fUngroupAll) && !fLock)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(BUTT_MOVE,(ac.fMove && !fLock)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(BUTT_ENDTURN,(!fLock)?xk_UP:xk_NOTACTIVE);

	} else {

		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
		xSetButtonState(BUTT_DEFEND,xk_NOTACTIVE);
		xSetButtonState(BUTT_LEAVE,xk_NOTACTIVE);
		xSetButtonState(BUTT_DESELECT,xk_NOTACTIVE);
		xSetButtonState(BUTT_GROUP,xk_NOTACTIVE);
		xSetButtonState(BUTT_MOVE,xk_NOTACTIVE);
		xSetButtonState(BUTT_ENDTURN,xk_NOTACTIVE);

		xSetButtonState(PAD_POPBONUS,xk_NOTACTIVE);
		xSetButtonState(PAD_TAC,(g.fEOG)?xk_UP:xk_NOTACTIVE);
		xSetButtonState(PAD_MAINBUTT,(g.fEOG)?xk_UP:xk_NOTACTIVE);
		disableGroupButtons();
		return;
	}

	// GROUP BUTTONS
	if (gInfoDisplay.GetMode() == ID_STACK && !fLock) {
		for (i=0;i<MAXGROUP;i++) {
			if (i < gStackInfo.nNumber) {
				xSetButtonState(BUTT_ARMY0+i,xk_UP);
				//xSetButton(BUTT_GROUP0+i,xk_UP);
			} else {
				xSetButtonState(BUTT_ARMY0+i,xk_NOTACTIVE);
				//xSetButton(BUTT_GROUP0+i,xk_NOTACTIVE);
			}
		}
	} else {
		disableGroupButtons();
	}

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateMainScreenCursor()
//
static void updateMainScreenCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
	xWORD nAction;
	xWORD nData[4];


	// Check for human turn
	if (g.Player[g.nThisPlayer].nLevel != HUMAN && !g.fEOG) {
		WAITCURS;
		return;
	}

    if (idButt == PAD_STRAT) {

		nAction = resolveStrategicMapAction(p_iX,p_iY,xk_LEFTMOUSE,nData,TRUE,p_nFlags);
		switch (nAction) {
			case ACT_MOVEMAP:
				if (gfWindowsCursors)
    				gCursor.xSet(IDC_MAGNIFY);
				else
    				SETANIMCURS(CURS_MAGNIFY);
				break;
			default:
    			ARROWCURS;
				break;
		}

    } else if (idButt == PAD_TAC) {

		nAction = resolveTacticalMapAction(p_iX,p_iY,xk_LEFTMOUSE,nData,TRUE,p_nFlags,TRUE);
		switch (nAction) {
			case ACT_SELECTGROUP:
			case ACT_GROUPALL:
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_SELECT);
				else
    				SETANIMCURS(CURS_SELECT);
				break;
			case ACT_MOVEPATH:
			case ACT_MOVEPATHSAME: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_WALK);
				else if (gCurrent[g.nThisPlayer].nStatus == GROUP_FLY) {
    				SETANIMCURS(CURS_FLY);
				} else {
    				SETANIMCURS(CURS_WALK);
				}
				break;
			case ACT_SEARCH: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_SEARCH);
				else
    				SETANIMCURS(CURS_SEARCH);
				break;
			case ACT_CITYPROD: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_PRODCTY);
				else
    				SETANIMCURS(CURS_PRODUCTION);
				break;
			case ACT_FIGHTENEMY: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_FIGHT);
				else
    				SETANIMCURS(CURS_COMBAT);
				break;
			case ACT_FRPT: 
			case ACT_ADVISOR: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_ADVISOR);
    			else
					SETANIMCURS(CURS_ADVISOR);
				break;
			case ACT_RUININFO: 
			case ACT_SITEINFO: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_RUIN);
    			else
					SETANIMCURS(CURS_RUIN);
				break;
			case ACT_DIPLOMACY: 
				if (gfWindowsCursors)
					gCursor.xSet(IDC_POINTER);
				else
    				SETANIMCURS(CURS_DIPLOMACY);
				break;
			case ACT_DRAGMAP: 
    			if (gfWindowsCursors)
					gCursor.xSet(IDC_MYARROW);
				else
    				SETANIMCURS(CURS_DRAG);
				break;
			case ACT_FIGHTFRIEND: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_FIGHT);
				else
    				SETANIMCURS(CURS_ATTACKFRIEND);
				break;
			case ACT_FIGHTALLY: 
    			if (gfWindowsCursors)
    				gCursor.xSet(IDC_FIGHT);
				else
    				SETANIMCURS(CURS_ATTACKALLY);
				break;
			default:
    			ARROWCURS;
				break;
		}

    } else if (idButt == PAD_MAINBUTT) {

    	SETCURS(IDC_POINTER);

    } else if (idButt) {
    	SETCURS(IDC_POINTER);
    } else  {

		if (gMessageArea.GetMessageIndexAt(p_iX,p_iY) >= 0) {
			SETCURS(IDC_POINTER);
		} else {
    		ARROWCURS;
		}
	}
    return;
}


/////////////////////////////////////////////////////////
//
// handleMainScreenLifecycle()
//
static void handleMainScreenLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			gMainScreenOn = TRUE;
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			gMainScreenOn = FALSE;
            break;	   
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			gMessageArea.Refresh();
			gInfoDisplay.Redraw();
			gStratDisplay.ForceMode(STRATMODE_STRAT);
			if (g.nGameType == GV_HOTSEAT &&
				!gTurn.HadHumanTurnYet() &&
				(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
				gStratDisplay.Blank();
			}
			gStratDisplay.Redraw();
			drawMainScreenButtons(MAINBUTT_NOTON);
			drawMainScreenContents(FALSE);
            xUpdateActiveControlStates();
            xRefresh();
            break;								    
        case xk_REDRAW:
            // Emergency Redraw (after minimize etc...)! Redraw any weird stuff
			l_fRedrawRequested = TRUE;
			gStratDisplay.ForceMode(STRATMODE_STRAT);
			gMapDisplay.DirtyAll();
			gInfoDisplay.ForceRedraw();
			gInfoDisplay.Redraw();
			gMessageArea.Redraw();
			drawMainScreenButtons(MAINBUTT_FORCEDRAW);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawMainScreenElement()
//
static void drawMainScreenElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_TAC:
			if (g.nGameType == GV_HOTSEAT &&
				!gTurn.HadHumanTurnYet() &&
				(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
				gMapDisplay.Blank();
			}
			gMapDisplay.Redraw();
            break;
        case IM_STRAT:
			if (g.nGameType == GV_HOTSEAT &&
				!gTurn.HadHumanTurnYet() &&
				(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
				gStratDisplay.Blank();
			}
			if (gDisplay.xGetCurrentView()==V_MAINSCR)
				gStratDisplay.Redraw();
            break;
		//case IM_SIDEBAR:
		//	draw_sidebar(-1,gTurn.GetCurrentPlayer());
		//  break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawMainScreenContents()
//
static void drawMainScreenContents(BOOL p_fDrawAll)
{
	//xWORD nCurr = /*gTurn.GetCurrentPlayer()*/g.nThisPlayer;

	//xSetStrvf(STRV_TURN,"Turn %d",gTurn.GetCurrentTurn());
	//xSetStrvColor(STRV_SIDE,g.Player[nCurr].nColor[0],g.Player[nCurr].nColor[1],g.Player[nCurr].nColor[1]);
	//xSetStrv(STRV_SIDE,g.Player[nCurr].szName);

	gInfoDisplay.Redraw();

	xRequestIconRedraw(IM_TAC);
	xRequestIconRedraw(IM_STRAT);

	gTurn.DrawShields(SHIELDX,SHIELDY);

	xRefresh();
    return;
}

static void draw_sidebar(xWORD p_nPercent, xWORD p_nSide)
{
	/*
	static xWORD nPercent,nSide;
	xWORD nPixels0,nPixels1,nX,nY,w=150,h=16;
	xcIcon *picon;

	// Parse arguments
	if (p_nPercent == nPercent && p_nSide == nSide) return;
	if (p_nSide < 0) {
		nSide = -1;
		nPercent = -1;
		return;
	}
	if (p_nPercent >= 0) nPercent = p_nPercent;
	nSide = p_nSide;

	nPixels0 = (nPercent*150)/100;
	nPixels1 = 150 - nPixels0;

	picon = GETICON(IM_SIDEBAR);
	if (picon) {
		nX = picon->xLeft();
		nY = picon->xTop();
		xTransScr(BM_SIDEBAR,0,nSide*h,nPixels0,h, nX,nY);
		xTransScrLighten(BM_SIDEBAR,nPixels0,nSide*h,nPixels1,h, nX+nPixels0,nY);
	}
	*/

}

void updateMainScreenTurnTimer(xBOOL p_fCanEndTurn)
{
	if (g.Options.bTimeLimit && g.nThisPlayer >= 0 && g.Player[g.nThisPlayer].nLevel == HUMAN) {
		continueTheCountdown(p_fCanEndTurn);
	} else {
		gTimer.xGetTime(l_szClock);
	}
}


////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////
//
//				MAIN SCREEN TURN HANDLING
//
////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////

void drawCurrTurnInfo(xWORD p_nPercent/*=-1*/, 
					  char *p_szString/*=NULL*/, 
					  xID p_idBmap/*=0*/, 
					  xWORD p_nX/*=-1*/, xWORD p_nY/*=-1*/)
{
	static xWORD nPercent=0;
	static char  szString[32]="";
	static xBOOL fString=TRUE;
	static xID   idBmap;
	xWORD nX,nY;
	xWORD nCurr = /*gTurn.GetCurrentPlayer()*/g.nThisPlayer;
	xID idBorderBmap=BM_BORDERTOP;

	if (p_nPercent >= 0 || p_szString) {
		nPercent = p_nPercent;
		if (p_szString) strcpy(szString,p_szString);
		fString = (p_szString) ? TRUE : FALSE;
	}
	idBmap = p_idBmap;

	nX = (p_nX < 0) ? CURRTURNX : p_nX;
	nY = (p_nY < 0) ? CURRTURNY : p_nY;


	// The message
	if (!fString) {
		//sprintf(szString,"%d%%",nPercent);
		//szString[0] = 0;
		strcpy(szString,l_szClock);
	}


	if (g.Options.bTimeLimit && (g.nThisPlayer < 0 || g.Player[g.nThisPlayer].nLevel != HUMAN)) {
		szString[0] = 0;
	}

	if (gResolution == k_800x600) idBorderBmap = BM_BORDERTOP_800;
	if (gResolution == k_1024x768) idBorderBmap = BM_BORDERTOP_1024;

	if (!p_idBmap)
		xBlitScr(idBorderBmap,CURRTURNX,CURRTURNY,140,16, CURRTURNX,CURRTURNY);


	// Time 
 	xSetFont(FO_SMALL, kBlack,0,0, 0x00);
	if (!p_idBmap) {
		xDrawTextLeftAligned(nX+95,nY+1,szString);
	} else {
		xDrawBitmapTextLeftAligned(p_idBmap,nX+95,nY+1,szString);
	}

	// Current Side
	if (INRANGE(nCurr,0,MAX_PLAYERS-1)) {
 		xSetFont(FO_SMALL, g.Player[nCurr].nColor[0],g.Player[nCurr].nColor[1],0, xk_FONTSHADOW);
 		if (!p_idBmap) {
			xDrawTextLeftAligned(nX+2,nY+1,g.Player[nCurr].szName);
		} else {
			xDrawBitmapTextLeftAligned(p_idBmap,nX+2,nY+1,g.Player[nCurr].szName);
		}
	}



}


BOOL doNextPlayer(void)
{
	BOOL done=FALSE;
	xWORD nCurr,i;
	char szString[40];
	xWORD nh=0;

	//debugMsg((DL+0, "doNextPlayer() ** ENTRY ** T%d thisp%d currp=%d\n",gTurn.GetCurrentTurn(),g.nThisPlayer,gTurn.GetCurrentPlayer()));

	do {
		//debugMsg((DL+1, "doNextPlayer() top of loop T%d thisp%d currp=%d\n",gTurn.GetCurrentTurn(),g.nThisPlayer,gTurn.GetCurrentPlayer()));

		// Only 1 human is left - no end turn allowed
		if (g.fEOG && g.Player[g.nThisPlayer].fAlive && 
			g.Player[g.nThisPlayer].nLevel == HUMAN) {
			//debugMsg((DL+1, "doNextPlayer() one human left at eog\n"));
			return FALSE;
		}

		// Only one computer player left in an all-computer game
		if (g.fEOG && g.Player[g.nThisPlayer].fAlive && 
			g.Player[g.nThisPlayer].nLevel != HUMAN &&
			xCommPlayerCount() == 1) {
			//debugMsg((DL+1, "doNextPlayer() only allied computers left\n"));
			return FALSE;
		}

		// Check for all humans dead in a network game
		nh=0;
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive && 
				g.Player[i].nLevel == HUMAN) { 
					nh++;
			}
		}
		if (g.fEOG && nh <= 0 && xCommPlayerCount() > 1) {
			return FALSE;
		}

		// Check for any deaths
		if (gTurn.CheckDeaths()) {
			//debugMsg((DL+1, "doNextPlayer() gTurn.CheckDeaths - someone kicked it\n"));
			gTurn.DrawShields(SHIELDX,SHIELDY);
			xRefresh();
		}

		// Check for dead humans in campaign games
		if (human_dead_in_campaign()) {
			openCampaignDialog(CAMPAIGN_DEFEAT);
			return FALSE;
		}

		// Increment the player
		gTurn.NextTurn();


		// Check for a winner
		if (gTurn.CheckWinners()) {
			if (gWar3Script.fAiOnly && gWar3Script.fHeadless) {
				ExitProcess(0);
			}
			// If any players are left -> throw up the eog dialog
			for (i=0;i<MAX_PLAYERS;i++) {
				if (g.Player[i].fAlive) {
					openEOG();
					break;
				}
			}
			return FALSE;
		}
		gTurn.CheckResign();
		
		nCurr = gTurn.GetCurrentPlayer();
		if (gTurn.GetLock()) {

			// Nobody left on this machine!
			//debugMsg((DL+1, "doNextPlayer() T%d Locked player %d on net\n",gTurn.GetCurrentTurn(),nCurr));
			done = TRUE;
			if (nCurr == -1) {
				// Look for a dead human on this PC
				for (i=0;i<MAX_PLAYERS;i++) {
					if (g.Player[i].fUsed && 
					   !g.Player[i].fAlive && 
						g.Player[i].nLevel == HUMAN &&
						g.Player[i].bPCid == xCommLocalPlayerSlot() &&
						xCommPlayerCount() > 1) {

						// Dead Human
						nCurr = i;
						//debugMsg((DL+1, "doNextPlayer() T%d dead human found %d\n",gTurn.GetCurrentTurn(),nCurr));
						break;

					}
				}
			}

		/*} else if (g.Player[nCurr].fUsed && 
				  !g.Player[nCurr].fAlive && 
			       g.Player[nCurr].nLevel == HUMAN &&
				   xCommPlayerNumber() > 1) {

			// Dead player in a network game
			//debugMsg((DL+1, "doNextPlayer() Dead player %d on net\n",nCurr));
		*/
		} else if (!g.Player[nCurr].fAlive) {

			// Skip him - he's dead 

			// Try a human test here to catch hanging bugs
			if (g.Player[nCurr].nLevel == HUMAN && xCommPlayerCount() > 1)  {
				done=TRUE;
			}

		} else if (g.Player[nCurr].nLevel == HUMAN) {
			// Human Turn
			done = TRUE;
		} else {

			// Update turn display
			drawMainScreenContents(FALSE);

			// Computer Turn
			calculateTurnType();
			if (g.nTurnType == TV_WATCHALL) {
				recalcFog(nCurr);
				initSeenTurn(nCurr);
 				gStratDisplay.ForceMode(STRATMODE_STRAT);
			}
			//debugMsg((DL+1, "doNextPlayer() ** Computer Turn %d **\n",nCurr));
			//msgDebug0("Pre AI");
			doComputerTurn();
			//msgDebug0("Post AI");

			// Check for a possible break
			if (handleComputerTurnInterrupt()) return TRUE;
		}

		//debugMsg((DL+1, "doNextPlayer() ** endofloop (%d)**\n",nCurr));


	} while (!done);

	if (g.Player[nCurr].nLevel == HUMAN && g.Options.fEMail
		&& (!gTurn.HadHumanTurnYet() || g.nViewingPlayer != nCurr)) {
		// Save game & return to main screen
		char str[80];
		makeEmailFilename(nCurr,gTurn.GetCurrentTurn(),str);
		msgSave(str);
		openEmailMessageDialog(nCurr,str);
		return TRUE;
	}

	if (g.Player[nCurr].nLevel == HUMAN && !gTurn.GetLock()) {

		// Update the turn display
		xWORD nTimeLimit = g.Options.bTimeLimit;
		drawMainScreenContents(FALSE);
		if (xCommPlayerCount() == 1) {
			if (nTimeLimit) {
				if (ODD(nTimeLimit)) {
					sprintf(szString,"%d:30",nTimeLimit/2);
				} else {
					sprintf(szString,"%d:00",nTimeLimit/2);
				}
				drawCurrTurnInfo(0,szString);
			} else {
				drawCurrTurnInfo(100,gTimer.xGetTime(szString));
			}
		} else {
			if (nTimeLimit) {
				if (ODD(nTimeLimit)) {
					sprintf(szString,"%d:30",nTimeLimit/2);
				} else {
					sprintf(szString,"%d:00",nTimeLimit/2);
				}
				drawCurrTurnInfo(0,szString);
			} else {
				drawCurrTurnInfo(100,gTimer.xGetTime(szString));
			}
		}

		// Recalc stuff for the redraw
		calculateTurnType();
		recalcFog(nCurr);
		initSeenTurn(nCurr);
		if (g.nGameType == GV_HOTSEAT && (g.Options.fHiddenMap || g.Options.fFogOfWar)) {
			// Multi-Player hidden game
			gMapDisplay.Blank();
			gStratDisplay.Blank();
		}
 		gStratDisplay.ForceMode(STRATMODE_STRAT);

		// Draw the player's capitol
		if (nCurr >= 0 && g.Player[nCurr].nHomeCity >= 0) {
			gMapDisplay.Centre(g.City[g.Player[nCurr].nHomeCity].nX,g.City[g.Player[nCurr].nHomeCity].nY);
			gMapDisplay.WaitForRedraw();
			gStratDisplay.Redraw();
		}

		// Turn dialog
		//debugMsg((DL+1, " *** *** *** doNextPlayer() ** Human Turn %d **\n",nCurr));
		openNewturn();

	} else if (g.Player[nCurr].nLevel == HUMAN && gTurn.GetLock()) {

		g.fEOG = TRUE;
		//debugMsg((DL+1, "doNextPlayer() ** T%d About to start dead turn %d **\n",gTurn.GetCurrentTurn(),nCurr));
		continuePlayerSetup(CPS_INITIAL);		
		//debugMsg((DL+1, "doNextPlayer() ** T%d About to sync dead turn %d **\n",gTurn.GetCurrentTurn(),nCurr));
		openSync();

	}

	return TRUE;
}

//////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////
//
//							TURN ENDING CODE
//
//////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////

BOOL doEndTurn(xBOOL p_fSendMessage/*=FALSE*/)
{
	xWORD nCurr = g.nThisPlayer;

	gTurn.SetLock(TRUE);

	if (xCommPlayerCount() > 1) {
		ccEndTurnRequest(nCurr);
		//ccEndTurnRequest(xCommMyNumber());
	} else {
		endSeenTurn(nCurr);
		//eraseScreenMessage();
		//eraseScreenChatMessage();
		expireFightReportsAtTurnEnd(nCurr);

		if (p_fSendMessage) {
			//writeScreenMessage("Your turn has ended");
			writeScreenMessage(wtTextId(k_TXT_ENDTURN,0));
		}

		// Try to find if he's changes any humans to computers
		if (g.Options.fEMail) {
			if (hasEmailHumanPlayerCountChanged()) {
				w3AddEMailRegistry(g.EMail.szName,g.lUniqueIdentifier,nCurr,EMAILREG_SWITCH);
			}
		}
		return deselectAndAdvanceTurn();
	}

	xUpdateActiveControlStates();

	return TRUE;
}


BOOL deselectAndAdvanceTurn(void)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	msgCommandDeselect(nCurr);

	return doNextPlayer();
}

void msgEndTurnRequest(xWORD p_nFrom) // 'p_nFrom' is the ID of this PC
{
	// Received by all players
	xWORD i,j;
	xBOOL fGotit=TRUE;
	xWORD p,a;

	// Tidy the groups
	p = -1;
	for (j=0;j<MAX_PLAYERS;j++) {
		if (g.Player[j].fUsed && g.Player[j].bPCid == p_nFrom && g.Player[j].nLevel == HUMAN) {
			p = j;
			break;
		}
	}
	if (p >= 0) {
		for (a=1;a<g.nMaxArmies;a++) {
			if (g.Army[a].fUsed && g.Army[a].bOwner == p) {
				g.Army[a].fUsedLoop = FALSE;
			}
		}
		msgTidyGroups(p);
	}

	if (p_nFrom >= 0)
		l_fEndedTurn[p_nFrom] = TRUE;

	// Tell the player about it
	if (p_nFrom == xCommLocalPlayerSlot()) {
		writeScreenMessage(wtTextId(k_TXT_ENDTURN,0),40);
		writeScreenMessage(wtTextId(k_TXT_ENDTURN,1),50);
	}

	if (xCommLocalPlayerSlot() != 0) return;

	for (i=0;i<xCommPlayerCount();i++) {

		// Which side am I?
		for (j=0;j<MAX_PLAYERS;j++) {
			if (g.Player[j].fUsed && g.Player[j].bPCid == i && g.Player[j].nLevel == HUMAN)
				break;
		}
		if (j >= MAX_PLAYERS) continue;

		if (!l_fEndedTurn[i] && g.Player[j].fAlive) {
			fGotit = FALSE;
			break;
		}
	}

	if (fGotit) {
		// End it!
		ccEndTurn();
	}

}

void msgEndTurnDropout(xWORD p_nFrom)
{
	xWORD i;

	if (!gMainScreenOn) return;

	for (i=p_nFrom;i<MAX_PLAYERS-1;i++) {
		l_fEndedTurn[i] = l_fEndedTurn[i+1];			
	}
	l_fEndedTurn[i] = FALSE;
	msgEndTurnRequest(-1);
}

void msgEndTurn(void)
{
	xWORD i;
	xWORD nCurr = /*gTurn.GetCurrentPlayer()*/g.nThisPlayer;

	

	playFX(FX_ENDTURN);

	if (gDraggingMovePath) {
		msgMovePath(nCurr,-1,-1);
		gDraggingMovePath = FALSE;
	}
	msgCommandDeselect(nCurr);

	endSeenTurn(nCurr);
	//eraseScreenMessage();
	//eraseScreenChatMessage();
	expireFightReportsAtTurnEnd(nCurr); 

	writeScreenMessage(wtTextId(k_TXT_ENDTURN,0));
	//writeScreenMessage("Your turn has ended");

	for (i=0;i<MAX_PLAYERS;i++) {
		l_fEndedTurn[i] = FALSE;			
	}
	gDisplay.xCloseAllDialogs();

	// Now handled from SYNC-DAT
	//doNextPlayer();
	//msgEndTurnFlag(TRUE);
	xDWORD crc = computeGameStateSyncChecksum();
	ccSendGameStateChecksum(xCommLocalPlayerSlot(),crc,SYNCDAT_ENDTURN);
}

void msgEndTurnFlag(xBOOL on)
{
	l_fDoNextPlayer = on;
}

/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
//						TURN TIMER COMMANDS
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

static xBOOL  l_fCccActive=FALSE;
static xWORD  l_nCccTurn,l_nCccPlayer,l_nLastCursor;
static xDWORD l_lCccNewTarget;

#define CCCTIME 20

void startTheCountdown(xDWORD p_lMinutes)
{
	xDWORD lTimer,lLength,lTarget;

	l_fCccActive=FALSE;

	lLength = ((xDWORD)g.Options.bTimeLimit) * 30L * 1000L;
	lTimer = gTimer.xGetTimer();
	lTarget = lTimer + lLength;
	
	l_lTimerLimit = lTarget; 

}

void restoreTurnCountdownDeadline(xDWORD p_lRemain)
{
	xDWORD lTimer,lTarget;

	l_fCccActive=FALSE;

	lTimer = gTimer.xGetTimer();
	lTarget = lTimer + p_lRemain;
	
	l_lTimerLimit = lTarget; 
}

xDWORD getTheCountdownTarget(void)
{
	return l_lTimerLimit;
}

void continueTheCountdown(xBOOL p_fCanEndTurn)
{
	xDWORD lTimer,lLength,lSeconds,lTotal;
	/*char szString[40];*/

	if (!g.Options.bTimeLimit) return;

	lTimer = gTimer.xGetTimer();
	lLength = l_lTimerLimit - lTimer;
	lTotal = ((xDWORD) g.Options.bTimeLimit) * 30L * 1000L;

	if (lLength < 0) {
		strcpy(l_szClock,"0:00");
		//drawCurrTurnInfo(100,"0:00");
		if (p_fCanEndTurn && !l_fEndedTurn[xCommLocalPlayerSlot()] && !gTurn.GetLock()) {
			if (xCommPlayerCount() == 1) {
				playFX(FX_ENDTURN);
			}
			doEndTurn(TRUE);
		}
	} else {
		lSeconds = lLength/1000L;
		gTimer.xFormatTime(lSeconds,l_szClock);
		//gTimer.xFormatTime(lSeconds,szString);
		//drawCurrTurnInfo(100-(xWORD)((100L*lLength)/lTotal),szString);
	}

}


xBOOL checkCountdownCursor(void)
{
	if (!gMainScreenOn) return FALSE;
	if (!l_fCccActive) return FALSE;
	if (g.fEOG) return FALSE;
	if (!g.Options.bTimeLimit) return FALSE;
	if (g.nThisPlayer < 0 || g.Player[g.nThisPlayer].nLevel != HUMAN) return FALSE;
	if (g.nThisPlayer != l_nCccPlayer ||
		gTurn.GetCurrentTurn() != l_nCccTurn) {
			l_fCccActive = FALSE;
			return FALSE;
	}


	// How much longer do I have left?
	xDWORD lTimer,lLength;
	xDWORD lRemain;
	xWORD nRemain;

	lTimer = gTimer.xGetTimer();
	lLength = l_lCccNewTarget - lTimer;
	if (lLength < 0) {
		WAITCURS;
		return TRUE;
	}
	lRemain = lLength/1000L;
	nRemain = (xWORD) lRemain;
	FORCERANGE(nRemain,1,CCCTIME);

	if (nRemain != l_nLastCursor) {
		// Beep
		playFX(FX_TIMEBEEP);
	}

	// Set the cursor
	SETANIMCURS(CURS_TIMEOUT1+nRemain-1);
	l_nLastCursor = nRemain;

	return TRUE;
}

xBOOL checkCountdown(void)
{
	xDWORD lTimer,lLength;


	if (!gMainScreenOn) return FALSE;
	if (g.fEOG) return FALSE;
	if (!g.Options.bTimeLimit) return FALSE;
	if (g.nThisPlayer < 0 || g.Player[g.nThisPlayer].nLevel != HUMAN) return FALSE;

	if (!l_fCccActive) {
		// Check to see if we become active
		lTimer = gTimer.xGetTimer();
		lLength = l_lTimerLimit - lTimer;
		if (lLength < 0) {
			// Activate Ccc
			l_fCccActive = TRUE;
			l_lCccNewTarget = lTimer + CCCTIME * 1000L;
			l_nCccPlayer = g.nThisPlayer;
			l_nCccTurn = gTurn.GetCurrentTurn();
			l_nLastCursor = CCCTIME;
			return FALSE;
		} else {
			// Still got time left
			return FALSE;
		}

	} else {
		// Check to see if we can close this turn yet
		lTimer = gTimer.xGetTimer();
		lLength = l_lCccNewTarget - lTimer;
		if (g.nThisPlayer != l_nCccPlayer ||
			gTurn.GetCurrentTurn() != l_nCccTurn) {
				l_fCccActive = FALSE;
				return FALSE;
		}

		if (lLength < 0) {
			// Cancel this turn
			l_fCccActive = FALSE;
			gDisplay.xCloseAllDialogs();
			if (xCommPlayerCount() == 1) {
				playFX(FX_ENDTURN);
			}
			doEndTurn(TRUE);
			return TRUE;
		} else {
			// Keep counting down
			return FALSE;
		}
	}
	return FALSE;
}

void  initCheckCountdown(void)
{
	l_fCccActive = FALSE;
	l_lTimerLimit = gTimer.xGetTimer()+10000000L;
}

/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
//						MAIN SCREEN COMMANDS
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

void toggleSelectedGroupMembership(xWORD p_id)
{
	short i,grp,origgrp,arm;
	short groups[MAXGROUP],armies[MAXGROUP],arm2[2];
	xWORD nCurr = gTurn.GetCurrentPlayer();

	for (i=0;i<gStackInfo.nNumber;i++) {
		groups[i] = g.Army[gStackInfo.nArmy[i]].bGroupId;
		armies[i] = gStackInfo.nArmy[i];
	}

	grp = gStackInfo.nGroup[p_id];
	if (grp != gStackInfo.nGroup[gStackInfo.nCurrentGroup]) {
		// Add it
		origgrp = groups[gStackInfo.nCurrentGroup];
		if (origgrp < GROUPID_REAL) {
			origgrp = findUnusedGroup(nCurr);
			groups[gStackInfo.nCurrentGroup] = origgrp;
		}
		groups[p_id] = origgrp;

		ccAssignArmiesToGroups(nCurr, gStackInfo.nNumber, armies, groups, gCurrent[nCurr].nArmy);
	} else {
		// Remove it
		if (gCurrent[nCurr].nNumber <= 1) return;


		// Find 2 armies in this group
		origgrp = gStackInfo.nGroup[gStackInfo.nCurrentGroup];
		for (i=0;i<gStackInfo.nNumber;i++) {
			if (gStackInfo.nGroup[i] == origgrp) {
				arm2[0] = i;
				arm2[1] = i+1;
				break;
			}
		}

		groups[p_id] = GROUPID_ALONE;
		arm = (arm2[0] == p_id) ? arm2[1] : arm2[0];

		ccAssignArmiesToGroups(nCurr, gStackInfo.nNumber, armies, groups, gStackInfo.nArmy[arm]);
	}

	xUpdateActiveControlStates();
	xRefresh();

	return;
}

void selectGroupForArmySlot(xWORD p_id)
{
	xWORD origgrp,grp;
	xWORD nCurr = gTurn.GetCurrentPlayer();

	origgrp = gStackInfo.nGroup[gStackInfo.nCurrentGroup];
	grp     = gStackInfo.nGroup[p_id];

	if (origgrp == grp) {
		toggleSelectedGroupMembership(p_id);
		//return;
	}

	ccSelectGroup(nCurr, gStackInfo.nArmy[p_id]);

	xUpdateActiveControlStates();
	xRefresh();

	return;
}

void disableGroupButtons(void)
{
	xWORD i;

	//xDisableButton(BUTT_STACK);
	//xDisableButton(BUTT_GROUP);
	//xDisableButton(BUTT_CANCELPATH);
	//xDisableButton(BUTT_TOGGLEPATH);
	for (i=0;i<MAXGROUP;i++) {
		//xDisableButton(BUTT_GROUP0+i);
		xDisableButton(BUTT_ARMY0+i);
	}
	xRefresh();
	return;
}

void mergeOrSplitCurrentStack(xBOOL p_forceAll/*=FALSE*/, xBOOL p_forceAlone/*=FALSE*/)
{
	xWORD i,oneGroup = TRUE,grp;
	xWORD groups[MAXGROUP],armies[MAXGROUP];
	xWORD nCurr = gTurn.GetCurrentPlayer();

	if (!gCurrent[nCurr].nArmy) return;
	if (gStackInfo.nNumber <= 1) return;

	// Am I all in 1 group
	grp = gStackInfo.nGroup[0];
	for (i=0;i<gStackInfo.nNumber;i++) {
		if (gStackInfo.nGroup[i] != grp) {
			oneGroup = FALSE;
			break;
		}
	}
	if (p_forceAll && oneGroup)
		return;
	if (p_forceAlone)
		oneGroup = TRUE;
	if (p_forceAll)
		oneGroup = FALSE;

	if (oneGroup) {
		for (i=0;i<gStackInfo.nNumber;i++) {
			groups[i] = GROUPID_ALONE;
			armies[i] = gStackInfo.nArmy[i];
		}
		ccAssignArmiesToGroups(nCurr, gStackInfo.nNumber,armies, groups,gCurrent[nCurr].nArmy);
	} else {
		grp = g.Army[gCurrent[nCurr].nArmy].bGroupId;
		if (grp < GROUPID_REAL) {
			grp = findUnusedGroup(nCurr);
		}
		for (i=0;i<gStackInfo.nNumber;i++) {
			groups[i] = grp;
			armies[i] = gStackInfo.nArmy[i];
		}
		ccAssignArmiesToGroups(nCurr, gStackInfo.nNumber,armies, groups, gCurrent[nCurr].nArmy);
	}

	xUpdateActiveControlStates();
	xRefresh();

	return;
}


static void doTogglePath(void)
{
	ARMY *arm;
	xWORD nCurr = gTurn.GetCurrentPlayer();

	if (!gCurrent[nCurr].nArmy) return;
	arm = &(g.Army[gCurrent[nCurr].nArmy]);

	if (arm->nOrderToX >= 0 && arm->nOrderToY >= 0) {
		// Got a path
		if (gMapDisplay.OnScreen(arm->nX, arm->nY,TRUE)) {
			gMapDisplay.Centre(arm->nOrderToX, arm->nOrderToY);
		} else {
			gMapDisplay.Centre(arm->nX, arm->nY);
		}
	} else {
		// No path
		gMapDisplay.Centre(arm->nX, arm->nY);
	}

	xUpdateActiveControlStates();
	xRefresh();


	return;
}

void msgMoveAllDropout(xWORD p_nData)
{
	if (p_nData == 0)
		l_fMoveAllBailOut = TRUE;
}


void doMoveAll(void)
{

	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD arm=0,ord,a,prevArmy=0,i;

	l_fMoveAllBailOut = FALSE;

	if (gCurrent[nCurr].nNumber > 0)
		prevArmy = arm = gCurrent[nCurr].nArmy;
	ord = (arm) ? (g.Army[arm].nOrderToX >= 0 && g.Army[arm].nOrderToY >= 0) : 0;

	for (a=g.nMaxArmies; a--;) {
		if (g.Army[a].fUsed &&
			g.Army[a].bOwner == nCurr) {

			g.Army[a].fMoveAll = FALSE;
		}
	}

	// Move the current army first (if possible)
	if (arm && ord) {
		for	(i=0;i<gCurrent[nCurr].nNumber;i++) {
			g.Army[gCurrent[nCurr].nGroup[i]].fMoveAll = TRUE;
			//debugMsg((DL+1, "doMoveAll() Set flag on army %d (tot=%d)\n",gCurrent[nCurr].nGroup[i],gCurrent[nCurr].nNumber));
		}
		doMove(nCurr);
	}

	if (l_fMoveAllBailOut) {
		xFlushEvents();
		return;
	}

	updateMainScreenTurnTimer(FALSE);

	for (a=g.nMaxArmies; a--;) {
		if (g.Army[a].fUsed &&
			g.Army[a].bOwner == nCurr &&
			g.Army[a].nX >= 0 &&
			g.Army[a].nY >= 0 &&
			g.Army[a].bMoveLeft >= 6 &&
			g.Army[a].nOrderToX >= 0 &&
			g.Army[a].nOrderToY >= 0 &&
			!g.Army[a].fMoveAll) {


			// Select Group	And move it
			ccSelectGroup(nCurr,a);
			//debugMsg((DL+0, "doMoveAll() Selecting army %d\n",a));
			while (gCurrent[nCurr].nArmy == prevArmy && !l_fMoveAllBailOut)
				gSage.xOneLoop(FALSE);
			if (l_fMoveAllBailOut) {
				xFlushEvents();
				return;
			}
			//debugMsg((DL+0, "doMoveAll() Selection successful\n"));
			for	(i=0;i<gCurrent[nCurr].nNumber;i++) {
				g.Army[gCurrent[nCurr].nGroup[i]].fMoveAll = TRUE;
				//debugMsg((DL+1, "doMoveAll() Set flag on army %d (tot=%d)\n",gCurrent[nCurr].nGroup[i],gCurrent[nCurr].nNumber));
			}
			//debugMsg((DL+0, "doMoveAll() About to move the group\n"));
			doMove(nCurr);
			if (l_fMoveAllBailOut) {
				xFlushEvents();
				return;
			}

			updateMainScreenTurnTimer(FALSE);

			//debugMsg((DL+0, "doMoveAll() Moved it\n"));
			prevArmy = gCurrent[nCurr].nArmy;

		}
	}


	xUpdateActiveControlStates();
	xRefresh();

	xFlushEvents();

	return;

}

void doVectorGroup(void)
{
	xWORD a,x,y,c;
 	xWORD nCurr = gTurn.GetCurrentPlayer();

	a = gCurrent[nCurr].nArmy;
	if (!a) return;

	x = g.Army[a].nX;
	y = g.Army[a].nY;
	c = getCityAt(x,y);
	if (c < 0) return;
	if (g.City[c].bOrderTo < 0) return;

	ccVectorGroup(nCurr);


}


/////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////


static void	drawTopBeacon(xID p_idBmap, xWORD p_nX, xWORD p_nY)
{
	xWORD y,h,x1,x2;
	static xWORD nCount=0;
	char str[32];
	static xWORD percColor[] = {kBlack,kBlack,kBlack,kWhite,kBlack,kWhite,kBlack,kWhite};
	xWORD nCurr = l_nAIPercentSide;

	if (g.nThisPlayer < 0) return;

	if (g.frSide[g.nThisPlayer].fMessage && g.Player[g.nThisPlayer].nLevel == HUMAN) {
		y = g.nThisPlayer*27;
		xBlit(BM_BEACONTOP,nCount*27,y,27,27, p_idBmap,p_nX,p_nY);
	} else if (g.Player[g.nThisPlayer].nLevel == HUMAN) {
		y = g.nThisPlayer*27;
		xBlit(BM_BEACONTOP,0,y,27,27, p_idBmap,p_nX,p_nY);
	} else {
		h = (l_nAIPercent*27)/100;
		FORCERANGE(h,0,27);
		y = nCurr*27;
		x2 = 0;
		x1 = 4*27;

		// Filling Stone
		if (h < 27) xBlit(BM_BEACONTOP,x1,y,27,27-h, p_idBmap,p_nX,p_nY);
		if (h > 0)  xBlit(BM_BEACONTOP,x2,y+27-h,27,h, p_idBmap,p_nX,p_nY+27-h);

		// Percentage
		l_nAIPercent = getTurnPercentage();
		sprintf(str,"%d%%",l_nAIPercent);
 		xSetFont(FO_SMALL, percColor[nCurr],0,0, 0x00);
		xDrawBitmapTextCentered(p_idBmap, p_nX+14,p_nY+6, str);
	}

	nCount = (nCount+1)%4;

	return;
}


void drawMainFrame(xID p_idBmap, xWORD p_nX, xWORD p_nY)
{
	static xWORD nCount=0;
	char *str;

	switch (gResolution) {
	case k_640x480:
		// Text Messages
		updateScreenMessage(p_idBmap,p_nX,p_nY,528/2,290);
		updateScreenChatMessage(p_idBmap,p_nX,p_nY,20,85);

		// Border
		xBlitTransparent(BM_BORDERTOP,   0,0, 528,84, p_idBmap,p_nX,p_nY);
		xBlitTransparent(BM_BORDERLEFT,  0,0, 16,356, p_idBmap,p_nX,p_nY+84);
		xBlitTransparent(BM_BORDERRIGHT, 0,0, 16,356, p_idBmap,p_nX+512,p_nY+84);
		xBlitTransparent(BM_BORDERBOTTOM,0,0, 528,40, p_idBmap,p_nX,p_nY+440);

		// Beacons
		if (g.Options.fDiplomacy && g.Diplomacy[g.nThisPlayer].fMessage && g.Player[g.nThisPlayer].nLevel == HUMAN && !g.fEOG) {
			xBlit(BM_BEACONBOTTOM,nCount*17,0,17,17, p_idBmap,p_nX+256,p_nY+449);
		}
		drawTopBeacon(p_idBmap,p_nX+251,p_nY+22);

		gTurn.DrawShields(SHIELDX+p_nX,SHIELDY+p_nY,p_idBmap);
		str = l_szClock;//(g.Player[g.nThisPlayer].nLevel == HUMAN) ? l_szClock : NULL;
		drawCurrTurnInfo(-1,str,p_idBmap,CURRTURNX+p_nX,CURRTURNY+p_nY);

		drawEndTurnShields(p_idBmap,45+p_nX,466+p_nY);
		break;

	case k_800x600:
		// Text Messages
		updateScreenMessage(p_idBmap,p_nX,p_nY,576/2,350);
		updateScreenChatMessage(p_idBmap,p_nX,p_nY,20,85);

		// Border
		xBlitTransparent(BM_BORDERTOP_800,   0,0, 576,84, p_idBmap,p_nX,p_nY);
		xBlitTransparent(BM_BORDERLEFT_800,  0,0, 16,452, p_idBmap,p_nX,p_nY+84);
		xBlitTransparent(BM_BORDERRIGHT_800, 0,0, 16,452, p_idBmap,p_nX+560,p_nY+84);
		xBlitTransparent(BM_BORDERBOTTOM_800,0,0, 576,40, p_idBmap,p_nX,p_nY+536);

		// Beacons
		if (g.Options.fDiplomacy && g.Diplomacy[g.nThisPlayer].fMessage && g.Player[g.nThisPlayer].nLevel == HUMAN && !g.fEOG) {
			xBlit(BM_BEACONBOTTOM,nCount*17,0,17,17, p_idBmap,p_nX+281,p_nY+559);
		}
		drawTopBeacon(p_idBmap,p_nX+275,p_nY+22);

		gTurn.DrawShields(SHIELDX+p_nX,SHIELDY+p_nY,p_idBmap);
		str = l_szClock;//(g.Player[g.nThisPlayer].nLevel == HUMAN) ? l_szClock : NULL;
		drawCurrTurnInfo(-1,str,p_idBmap,CURRTURNX+p_nX,CURRTURNY+p_nY);

		drawEndTurnShields(p_idBmap,45+p_nX,562+p_nY);
		break;

	case k_1024x768:
		// Text Messages
		updateScreenMessage(p_idBmap,p_nX,p_nY,816/2,420);
		updateScreenChatMessage(p_idBmap,p_nX,p_nY,20,85);

		// Border
		xBlitTransparent(BM_BORDERTOP_1024,   0,0, 816,84, p_idBmap,p_nX,p_nY);
		xBlitTransparent(BM_BORDERLEFT_1024,  0,0, 16,644, p_idBmap,p_nX,p_nY+84);
		xBlitTransparent(BM_BORDERRIGHT_1024, 0,0, 16,644, p_idBmap,p_nX+800,p_nY+84);
		xBlitTransparent(BM_BORDERBOTTOM_1024,0,0, 816,40, p_idBmap,p_nX,p_nY+728);

		// Beacons
		if (g.Options.fDiplomacy && g.Diplomacy[g.nThisPlayer].fMessage && g.Player[g.nThisPlayer].nLevel == HUMAN && !g.fEOG) { 
			xBlit(BM_BEACONBOTTOM,nCount*17,0,17,17, p_idBmap,p_nX+400,p_nY+737);
		}
		drawTopBeacon(p_idBmap,p_nX+395,p_nY+22);

		gTurn.DrawShields(SHIELDX+p_nX,SHIELDY+p_nY,p_idBmap);
		str = l_szClock;//(g.Player[g.nThisPlayer].nLevel == HUMAN) ? l_szClock : NULL;
		drawCurrTurnInfo(-1,str,p_idBmap,CURRTURNX+p_nX,CURRTURNY+p_nY);

		drawEndTurnShields(p_idBmap,45+p_nX,754+p_nY);
		break;
	}

	nCount = (nCount+1)%4;
}

void drawStratFrame(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nSX, xWORD p_nSY, xWORD p_nW, xWORD p_nH)
{
	switch (gResolution) {
	case k_640x480:
		if (p_nSX < 0) {
			p_nSX = 0;
			p_nSY = 0;
			p_nW = 100;
			p_nH = 125;
		}
		if (p_idBmap) {
			xBlitTransparent(BM_BORDERSTRAT,p_nSX,p_nSY,p_nW,p_nH, p_idBmap,p_nX+p_nSX,p_nY+p_nSY);
		} else {
			xBlitTransparentToScreen(BM_BORDERSTRAT,p_nSX,p_nSY,p_nW,p_nH, p_nX+p_nSX,p_nY+p_nSY);
		}
		break;
	case k_800x600:
	case k_1024x768:
		if (p_nSX < 0) {
			p_nSX = 0;
			p_nSY = 0;
			p_nW = 200;
			p_nH = 250;
		}
		if (p_idBmap) {
			xBlitTransparent(BM_FRAME200,p_nSX+4,p_nSY+20,p_nW,p_nH, p_idBmap,p_nX+p_nSX,p_nY+p_nSY);
		} else {
			xBlitTransparentToScreen(BM_FRAME200,p_nSX+4,p_nSY+20,p_nW,p_nH, p_nX+p_nSX,p_nY+p_nSY);
		}
		break;
	}
}


static void drawEndTurnShields(xID p_idBmap, xWORD dx, xWORD dy)
{
	xWORD i,pcid,cnt=0,sx,sy,w=11,h=14;

	if (xCommPlayerCount() <= 1) return;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (!g.Player[i].fAlive) continue;
		if (g.Player[i].nLevel != HUMAN) continue;
		pcid = g.Player[i].bPCid;
		sx = (i%3)*53+33;
		sy = (i/3)*37+1;
		if (!l_fEndedTurn[pcid]) {
			xBlitTransparent(BM_SHIELDS,sx,sy,w,h, p_idBmap,dx+cnt*(w+1),dy);
		} else {
			xBlitDarkenedTransparent(BM_SHIELDS,sx,sy,w,h, p_idBmap,dx+cnt*(w+1),dy);
		}
		cnt++;
	}
}


void doQuit(void)
{
	//if (xCommMyNumber() != 0) {
	//	writeScreenMessage("Only Player 1 can quit the game");
	//	return;
	//} 
	openYesno(wtTextId(k_TXT_QUIT,0),
			  wtTextId(k_TXT_QUIT,1),
			  wtTextId(k_TXT_QUIT,2),
			  wtTextId(k_TXT_QUIT,3),
			  NULL,handleQuitGameConfirmation);
}

void handleQuitGameConfirmation(xBOOL p_fDoIt)
{
	if (!p_fDoIt) return;

	// Close down DirectPlay
	gComm.xClose();

	if (gMainScreenOn)
		openTalkingHead(TH_SEEYALATERALLIGATOR);
	gSage.xForceExit(FALSE);
}

void doNewGame(void)
{
	if (xCommLocalPlayerSlot() != 0) {
		writeScreenMessage(wtText(k_TXT_NEWGAME_NETERROR));
		return;
	} 
	openYesno(wtTextId(k_TXT_NEWGAME,0),
			  wtTextId(k_TXT_NEWGAME,1),
			  wtTextId(k_TXT_NEWGAME,2),
			  wtTextId(k_TXT_NEWGAME,3),
			  NULL,handleNewGameConfirmation);
}

void handleNewGameConfirmation(xBOOL p_fDoIt)
{
	if (!p_fDoIt) return;
	ccNewGame();
	//openStartup();
}


xBOOL g_fDrawMapDisplay = TRUE;

static void callbackDrawScreen(void)
{
	//debugMsg((DL+0,"callbackDrawScreen() entry\n"));
	//gMessageArea.Redraw();
	//appDebugRoutine("callbackDrawScreen() entry");

	if (!g_fDrawMapDisplay) return;

	if (gDisplay.xGetCurrentView() == V_MAINSCR) {
		if (g.nGameType == GV_HOTSEAT &&
			!gTurn.HadHumanTurnYet() &&
			(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
			gMapDisplay.Blank();
		}

		//appDebugRoutine("callbackDrawScreen() about to redraw");

		gMapDisplay.Redraw();

	}

	//debugMsg((DL+0,"callbackDrawScreen() exit\n"));
	//gMessageArea.Redraw();
	//appDebugRoutine("callbackDrawScreen() exit");

}




void drawNumberBox(xWORD p_nX, xWORD p_nY, 
				   xWORD p_nNumber, 
				   xBOOL p_fHigh/*=FALSE*/, xBOOL p_fSign/*=FALSE*/,
				   xBOOL p_fNumber/*=TRUE*/)
{
#define lBOXX 0
#define lBOXY 136
#define lBOXH 17
#define lBOXW 32
#define lDIGY lBOXY
#define lDIGH 11
#define lADDY lBOXH
#define lPLUS 10
#define lMINUS 11
#define lADDDIGY 3
	static xWORD l_x[] = {32,43,51,61,71,82,92,102,112,122,132,142};
	static xWORD l_w[] = {11,8,10,10,11,10,10,10,10,10,10,10};
	xWORD sx,sy,nCount=0,nArray[5],i,totw,dx,dy,addy=0;

	// The Box
	sx = lBOXX;
	sy = lBOXY;
	if (p_fHigh) {
		sy += lADDY;
		addy = lADDY;
	}
	xBlitTransparentToScreen(BM_ICONS,sx,sy,lBOXW,lBOXH, p_nX,p_nY);
	if (!p_fNumber) return;
	if (p_nNumber > 99) return;
	if (p_fSign && p_nNumber > 9) return;
	if (p_fSign && p_nNumber < -9) return;
		  
	// Get an array of the digits to copy
	if (p_fSign) {
		if (p_nNumber < 0) {
			nArray[nCount++] = lMINUS;
		} else {
			nArray[nCount++] = lPLUS;
		}
	}
	p_nNumber = abs(p_nNumber);
	if (p_nNumber >= 10) {
		nArray[nCount++] = p_nNumber / 10;
	}
		nArray[nCount++] = p_nNumber % 10;

	// Find the width of the number
	totw=0;
	for (i=0;i<nCount;i++) {
		totw += l_w[nArray[i]];
	}

	// Find where it starts
	dy = p_nY+lADDDIGY;
	dx = p_nX + lBOXW/2 - (totw+1)/2;

	// Draw it
	for (i=0;i<nCount;i++) {
		xBlitTransparentToScreen(BM_ICONS,l_x[nArray[i]],lDIGY+addy,
				  l_w[nArray[i]],lDIGH,
				  dx,dy);
		dx += l_w[nArray[i]];
	}

}


////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// .................. SCREEN MESSAGES...........................
//
////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////

#define MAX_SM 4

static char   l_szScreenMessage[MAX_SM][64];
static xDWORD l_lDisplayUntil[MAX_SM];

void initScreenMessage(void)
{
	xWORD i;

	for (i=0;i<MAX_SM;i++) {
		l_szScreenMessage[i][0] = 0;
		l_lDisplayUntil[i] = 0;
	}
	gMapDisplay.DirtyAll();
}

void writeScreenMessage(char *p_szMessage, xWORD p_n10ths/*=20*/)
{
	xWORD i;

	for (i=0;i<MAX_SM;i++) {
		if (!l_szScreenMessage[i][0]) {
			strcpy(l_szScreenMessage[i], p_szMessage);
			l_lDisplayUntil[i] = gTimer.xGetTimer() + (xDWORD)(p_n10ths*100L);
			gMapDisplay.DirtyAll();
			break;
		}
	}
}

void eraseScreenMessage(void)
{
	xWORD i;

	for (i=0;i<MAX_SM;i++) {
		l_szScreenMessage[i][0] = 0;
		l_lDisplayUntil[i] = 0;
	}
	gMapDisplay.DirtyAll();
}

void updateScreenMessage(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nOffX, xWORD p_nOffY)
{
	xDWORD lTime;
	xWORD i;

	for (i=0;i<MAX_SM;i++) {
		if (l_szScreenMessage[i][0]) {
			lTime = gTimer.xGetTimer();
			if (lTime > l_lDisplayUntil[i]) {
				xSetFont(FO_MEDIUM,kTextColor,kBlack,kBlack,xk_FONTTRICOLOR);
				xDrawBitmapTextCentered(p_idBmap, p_nX+p_nOffX, p_nY+p_nOffY+i*22, l_szScreenMessage[i]);
				l_lDisplayUntil[i] = 0;
				l_szScreenMessage[i][0] = 0;
				gMapDisplay.DirtyAll();
			} else {
				xSetFont(FO_MEDIUM,kTextColor,kBlack,kBlack,xk_FONTTRICOLOR);
				xDrawBitmapTextCentered(p_idBmap, p_nX+p_nOffX, p_nY+p_nOffY+i*22, l_szScreenMessage[i]);
			}
		}
	}
}

static void clickAwayScreenMessages(void)
{
	xBOOL fGotSome = FALSE;
	xWORD i;

	for (i=0;i<MAX_SM;i++) {
		if (l_szScreenMessage[i][0]) {
			l_szScreenMessage[i][0] = 0;
			l_lDisplayUntil[i] = 0;
			fGotSome = TRUE;
		}
	}
	if (fGotSome)
		gMapDisplay.DirtyAll();
}

void notifyDrowning(xWORD p_nSide, xWORD p_nCount, xWORD p_nX, xWORD p_nY)
{
	if (p_nSide == g.nViewingPlayer || p_nSide == g.nThisPlayer) {
		l_fDrownMessage = TRUE;
		l_nDrownX = p_nX;
		l_nDrownY = p_nY;
		l_nDrownSide = p_nSide;
		l_nDrownCount = p_nCount;
	} else {
		gMessageArea.AddMessage(AM_DROWNED, p_nSide, p_nCount, "", p_nX, p_nY);
	}
}

void notifyOfItemPickup(void)
{
	l_fItemPickup = TRUE;
}

/////////////////////////////////////////////////////////////////
//////////////////// CHAT SCREEN MESSAGES ///////////////////////
/////////////////////////////////////////////////////////////////


#define MAX_CM 8

static char   l_szScreenChatMessage[MAX_CM][64+32];
static xDWORD l_lDisplayChatUntil[MAX_CM];
static xBOOL  l_fDisplayChatPending[MAX_CM];

void initScreenChatMessage(void)
{
	xWORD i;

	for (i=0;i<MAX_CM;i++) {
		l_szScreenChatMessage[i][0] = 0;
		l_lDisplayChatUntil[i] = 0;
		l_fDisplayChatPending[i] = FALSE;
	}
	gMapDisplay.DirtyAll();
}

void writeScreenChatMessage(xWORD p_nSide, char *p_szMessage, xWORD p_n10ths/*=50*/)
{
	sprintf(l_szScreenChatMessage[p_nSide], "%s:  %s", g.Player[p_nSide].szName,p_szMessage);
	if (gDisplay.xGetCurrentView() == V_MAINSCR) {
		l_lDisplayChatUntil[p_nSide] = gTimer.xGetTimer() + (xDWORD)(p_n10ths*100L);
		gMapDisplay.DirtyAll();
		l_fDisplayChatPending[p_nSide] = FALSE;
	} else {
		l_lDisplayChatUntil[p_nSide] = (xDWORD)(p_n10ths*100L);
		gMapDisplay.DirtyAll();
		l_fDisplayChatPending[p_nSide] = TRUE;
	}
	//debugMsg((DL+0, "writeScreenChatMessage() ** msg=<%s>\n",l_szScreenChatMessage[p_nSide]));
}

void eraseScreenChatMessage(void)
{
	xWORD i;

	for (i=0;i<MAX_CM;i++) {
		l_szScreenChatMessage[i][0] = 0;
		l_lDisplayChatUntil[i] = 0;
		l_fDisplayChatPending[i] = FALSE;
	}
	gMapDisplay.DirtyAll();
}

void updateScreenChatMessage(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nOffX, xWORD p_nOffY)
{
	xDWORD lTime;
	xWORD i,maxi=0;

	for (i=0;i<MAX_CM;i++) {
		if (l_szScreenChatMessage[i][0]) {
			lTime = gTimer.xGetTimer();
			if (l_fDisplayChatPending[i]) {
				l_lDisplayChatUntil[i] += lTime;
				xSetFont(FO_MEDIUM,g.Player[i].nColor[0],g.Player[i].nColor[1],g.Player[i].nColor[1],xk_FONTTRICOLOR);
				xDrawBitmapTextLeftAligned(p_idBmap, p_nX+p_nOffX, p_nY+p_nOffY+i*20, l_szScreenChatMessage[i]);
				l_fDisplayChatPending[i] = FALSE;
			} else if (lTime > l_lDisplayChatUntil[i]) {
				xSetFont(FO_MEDIUM,g.Player[i].nColor[0],g.Player[i].nColor[1],g.Player[i].nColor[1],xk_FONTTRICOLOR);
				xDrawBitmapTextLeftAligned(p_idBmap, p_nX+p_nOffX, p_nY+p_nOffY+i*20, l_szScreenChatMessage[i]);
				l_lDisplayChatUntil[i] = 0;
				l_szScreenChatMessage[i][0] = 0;
				gMapDisplay.DirtyAll();
			} else {
				xSetFont(FO_MEDIUM,g.Player[i].nColor[0],g.Player[i].nColor[1],g.Player[i].nColor[1],xk_FONTTRICOLOR);
				xDrawBitmapTextLeftAligned(p_idBmap, p_nX+p_nOffX, p_nY+p_nOffY+i*20, l_szScreenChatMessage[i]);
			}
			maxi = i;
		}
	}
#ifdef WARLORDS_3_DELUXE
	if (g.nVictoryConditions == VIC_KINGOFTHEHILL &&
		INRANGE(g.nKingSide,0,MAX_PLAYERS-1)) {

#ifdef WARLORDS_3_PATCH_102
		xWORD nTimeLeft = max(0, KING_TURNS + 1 - g.nKingCounter);
#else
		xWORD nTimeLeft = KING_TURNS - g.nKingCounter;
#endif
		char str[80];
		sprintf(str,wtText(k_TXT_KINGCITY),nTimeLeft);
		xSetFont(FO_MEDIUM,g.Player[g.nKingSide].nColor[0],g.Player[g.nKingSide].nColor[1],g.Player[g.nKingSide].nColor[1],xk_FONTTRICOLOR);
		xDrawBitmapTextLeftAligned(p_idBmap, p_nX+p_nOffX, p_nY+p_nOffY+maxi*20, str);
	}
#endif
}

/////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////

void   notifyOfAutoCentre(xDWORD p_lDelay)
{
	xDWORD lTime = gTimer.xGetTimer();

	if (p_lDelay > 0L && g.Player[g.nThisPlayer].nLevel == HUMAN) {
		g_fCentreOnStack = TRUE;
		g_lCentreTime = lTime + p_lDelay*100L;
	} else {
		if (gCurrent[g.nThisPlayer].nArmy) {
			requestCentre(g.nThisPlayer,g.Army[gCurrent[g.nThisPlayer].nArmy].nX,g.Army[gCurrent[g.nThisPlayer].nArmy].nY);
		}
	}
}

static void drawMainScreenButtons(xWORD id)
{
	xWORD sx,sy,dx,dy;

	if (id == l_nMainButt) return;

	if (id == MAINBUTT_FORCEDRAW) {
		xWORD i;
		for (i=0;i<6;i++) {
			sx = MAINBUTTOFFX + (i%3)*MAINBUTT_W;
			sy = MAINBUTTOFFY + (i/3)*2*MAINBUTT_H;
			dx = l_nMainButtX + (i%3)*MAINBUTT_INDW;
			dy = l_nMainButtY + (i/3)*MAINBUTT_INDH;
			xBlitScr(BM_MAINBUTT,sx,sy,MAINBUTT_W,MAINBUTT_H,dx,dy);
		}
		return;
	}

	// Off
	if (id != l_nMainButt) {
		if (INRANGE(l_nMainButt,0,5)) {
			sx = MAINBUTTOFFX + (l_nMainButt%3)*MAINBUTT_W;
			sy = MAINBUTTOFFY + (l_nMainButt/3)*2*MAINBUTT_H;
			dx = l_nMainButtX + (l_nMainButt%3)*MAINBUTT_INDW;
			dy = l_nMainButtY + (l_nMainButt/3)*MAINBUTT_INDH;
			xBlitScr(BM_MAINBUTT,sx,sy,MAINBUTT_W,MAINBUTT_H,dx,dy);
		} 
	}

	// On
	l_nMainButt = id;
	if (INRANGE(l_nMainButt,0,5)) {
			sx = MAINBUTTOFFX + (l_nMainButt%3)*MAINBUTT_W;
			sy = MAINBUTTOFFY + (l_nMainButt/3)*2*MAINBUTT_H + MAINBUTT_H;
			dx = l_nMainButtX + (l_nMainButt%3)*MAINBUTT_INDW;
			dy = l_nMainButtY + (l_nMainButt/3)*MAINBUTT_INDH;
			xBlitScr(BM_MAINBUTT,sx,sy,MAINBUTT_W,MAINBUTT_H,dx,dy);
	}
}


static xBOOL handleComputerTurnInterrupt(void)
{
	xcEvent *pe;
	xWORD i,nh=0,np=0;

	if (xCommLocalPlayerSlot() != 0) return FALSE;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].fUsed &&
			g.Player[i].nLevel == HUMAN)
				nh++;
		if (g.Player[i].fAlive && g.Player[i].fUsed)
				np++;
	}
	if (nh > 0) return FALSE;
	//if (np == 1) return FALSE;

	gSage.xOneLoop(FALSE);

	pe = xDequeueViewEvent();
	while (pe) {
		if (pe->xGetType() == xk_ET_KEY) {

			openBreak();
			return TRUE;
		}
		pe = xDequeueViewEvent();
	} 

	return FALSE;
}

////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
//				SYSTEM MESSAGES IN COMMS SYSTEM
//
////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////


void doSystemMessage(xWORD p_nMsg, xWORD p_nData)
{
	char str[80];
	xWORD i,nSide;

	switch (p_nMsg) {

		// System Messages
		case MSG_GET_OUT_YOU_BASTARD:
			if (!gGameIsActive) {
				// I've tried to join an "in-progress" game
				CString s1,s2;
				s1.LoadString(IDS_ERROR);
				s2.LoadString(IDS_ERRORINPROGRESS);
				MessageBox(NULL,(LPCTSTR)s2,(LPCTSTR)s1,MB_ICONEXCLAMATION | MB_OK);
				gComm.xClose();
				exit(0);
			} else {
				// I've been kicked from the game
				CString s1,s2;
				s1.LoadString(IDS_KICKEDOUT);
				openMessage((char *)(LPCTSTR)s1);
				gComm.xClose();
				exit(0);
			}
			break;

		case MSG_DROPPED_PACKET:
#ifdef DETECT_DROPPED_PACKETS
			{
				if (!gfDroppedPacketsAllowed) break;
				extern xBOOL gVerifyScreenOn;
				if (gVerifyScreenOn) break;
				char str[128];
				sprintf(str,"Dropped packet from player %d",p_nData);
				openMessage("Communications Error",str,20,FALSE);

			}
#endif
			break;

		case MSG_COMMUNICATION_BREAKDOWN:
			//openMessage(wtTextId(k_TXT_COMMSLOST,0),
			//			wtTextId(k_TXT_COMMSLOST,1));
			//doActualQuit(TRUE);
			break;

		case MSG_I_AM_NOW_HOST:
			writeScreenMessage(wtText(k_TXT_IAMHOST),50);
			initMovementManager();
			break;

		case MSG_REMOVEPLAYER:
			sprintf(str,wtText(k_TXT_PLAYERLEFT),p_nData+1);
			writeScreenMessage(str,50);

			if (p_nData == 0 && xCommLocalPlayerSlot() == 0) {
				writeScreenMessage(wtText(k_TXT_IAMHOST),50);
				initMovementManager();
			}

			// Turn his side to be computer controlled
			for (i=0;i<MAX_PLAYERS;i++) {
				if (g.Player[i].bPCid == p_nData &&
					g.Player[i].fUsed &&
					g.Player[i].nLevel == HUMAN &&
					g.Player[i].fAlive) {

					g.Player[i].nLevel = WARLORD;
					nSide = i;
					break;
				} else if (g.Player[i].bPCid == p_nData &&
					g.Player[i].fUsed &&
					g.Player[i].nLevel == HUMAN &&
					!g.Player[i].fAlive) {

					g.Player[i].nLevel = WARLORD;
					g.Player[i].bPCid = 255;
					nSide = i;
					break;
				}
			}

			// Decrement PCid's of all player s greater the <x>
			for (i=0;i<MAX_PLAYERS;i++) {
				if (g.Player[i].bPCid > p_nData) {

					g.Player[i].bPCid -= 1;
				}
			}

			// Copy the names
			for (i=p_nData;i<MAX_PLAYERS-1;i++) {
				strcpy(gPlayerNames[i],gPlayerNames[i+1]);
			}


			// Are we now a single PC game
			gIsNetworkGame = (xCommPlayerCount() > 1);
			if (!gIsNetworkGame) {
				gSaveGame.nType = SAVE_STANDARD;
			}

			// *** Notify various screens of this (nasty) problem ***

			gTurn.ReSortTurnOrder();  // Try This

			// End Turn
			msgEndTurnDropout(p_nData);

			// Sync
			msgTurnSyncDropout(p_nData);
			handleGameStateSyncPlayerDropout(p_nData);
			msgSideProductionDropout(p_nData);

			// Verify
			handleGameVerificationPlayerDropout(p_nData);
			handleScenarioVerificationDropout(p_nData);

			// Setup
			msgSetupDropout(p_nData);
			msgInSetupDropout(p_nData);
			msgChooseCapsDropout(p_nData);
			
			// Load verification
			msgLoadDropout(p_nData);
			handleSavedGameSideSelectionDropout(p_nData);
			
			// Movement routines
			msgMoveDropout(p_nData);
			msgFightDropout(p_nData);
			msgMoveAllDropout(p_nData);

			// AI Sync
			msgSyncAIDropout(p_nData);

			break;

	}


}

#if 0
void appDebugRoutine(char *str)
{
	static char name[MAX_NAME+1]="";
	static char lastmessage[80]="";
	static xBOOL fGotFirst = FALSE;
	static xBOOL fGotCorruption = FALSE;

	if (!gMessageArea.m_fInitialized) {
		strcpy(lastmessage,str);
		return;
	}
	if (!gMessageArea.m_pMsg[0].fUsed) {
		strcpy(lastmessage,str);
		return;
	}

	if (!fGotFirst) {
		fGotFirst = TRUE;
		strcpy(name,gMessageArea.m_pMsg[0].szString);
		//debugMsg((DL+0,"appDebugRoutine <%s> GOT MESSAGE0 str=<%s>\n",str,name));
		strcpy(lastmessage,str);
		return;
	}

	if (!fGotCorruption && strcmp(name,gMessageArea.m_pMsg[0].szString)!=0) {
		//debugMsg((DL+1,"appDebugRoutine Previous message was <%s>\n",lastmessage));
		//debugMsg((DL+0,"appDebugRoutine <%s> CORRUPTION str=<%s>\n",str,/*gMessageArea.m_pMsg[0].szString*/"GARBAGE"));
		fGotCorruption = TRUE; 
	}
	strcpy(lastmessage,str);

}
#endif

void showArmyStateChecksumForDebug(char *str)
{
	xWORD a,nCRC=0,nValue;
	char mstr[128];

	// Calculate an army CRC
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed) {
			nValue = g.Army[a].nX;
			nValue += 2*g.Army[a].nY;
			nValue += 3*g.Army[a].bOwner;
			nValue += 4*g.Army[a].bType;
			nValue += 5*a;
			nCRC ^= nValue;
		}
	}

	sprintf(mstr,"DEBUG: t%d p%d (%s) arm=%d crc=%d",gTurn.GetCurrentTurn(),g.nThisPlayer,str,g.nMaxArmies,nCRC);
	//debugMsg((DL+0,"%s\n",mstr));
	if (str[0] == 'U')
		openMessage("Army CRC",mstr);

	/*
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed) {
			if (g.Army[a].bType == AT_HERO)
				debugMsg((DL+2,"%03d: own=%d (%03d,%03d) - HERO\n",
					a,g.Army[a].bOwner,
					g.Army[a].nX,g.Army[a].nY));
			else
				debugMsg((DL+2,"%03d: own=%d (%03d,%03d) - %s\n",
					a,g.Army[a].bOwner,
					g.Army[a].nX,g.Army[a].nY,
					g.ArmyData.Army[g.Army[a].bOwner][g.Army[a].bType].szName));
		}
	}
	*/


}

// End of MAINSCR.CPP
