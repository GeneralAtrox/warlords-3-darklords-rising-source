// SETUP.CPP	  
//
// Code file for the view: V_SETUP
//
 
// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/setup_dialog.h"
#include "game/ui/view_ids/setup_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/rules/game_state_access.h"
#include "game/ui/messages/text_entry_dialog.h"
#include "game/ui/shield_display.h"
#include "game/ui/world/shield_design_dialog.h"
#include "game/ui/setup/startup_dialog.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/network/email_dialog.h"
#include "game/rules/game_names.h"
#include "game/ui/setup/choose_side_dialog.h"
#include "game/ui/network/network_save_dialog.h"
#include "game/ui/setup/view_options.h"
#include "game/ui/network/system_chat_dialog.h"
#include "game/ui/network/network_status_dialog.h"
#include "game/ui/network/kick_player_dialog.h"
#include "game/ui/setup/choose_capitals_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

static xBOOL l_redraw=FALSE;
static xBOOL l_doneSetup;
static xBOOL l_allDoneSetup[MAX_PLAYERS];
static xWORD l_color0[9] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple,kGray};
static xWORD l_color1[9] = {kBlack,kBlack,kBlack,kBlack,kBlack,kBlack,kBlack,kBlack,kBlack};
static xBOOL l_fInSetup=FALSE;
static xBOOL l_fDoneNetsave=FALSE;
static xBOOL l_fDoneChooseCapitols=FALSE;

static xBOOL l_fAllowedToChangeLevels = TRUE;

// Static function declarations
static xWORD setupEvent(xcEvent *p_e);
static void updateSetupControls(void);
static void setupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSetupLifecycle(xWORD p_nFlag);
static void setupDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_setup(BOOL p_fDrawAll);

static void load_options(void);
static void save_options(void);
static void set_options(xWORD p_nOpt);
static xWORD match_options(void);

static xcBmap *l_bmTrans[MAX_PLAYERS];

static xBOOL l_fAllInSetup=FALSE;
static xBOOL l_fInSetupArray[MAX_PLAYERS]={0,0,0,0,0,0,0,0};
static xBOOL l_fWaiting=FALSE;

static void runAnimation(xWORD p_nSide, xWORD p_nAnim);

#define SA_KL 0
#define SA_LW 1
#define SA_WO 2
#define SA_OH 3
#define SA_OR 4
#define SA_OK 5
#define SA_HK 6
#define SA_RK 7

#define SA_L  8
#define SA_W  9
#define SA_O  10
#define SA_H  11
#define SA_R  12
#define SA_K  13

#define MAXQUEUE 16

typedef struct {
	xWORD nQueue[MAXQUEUE];
	xWORD nNumber;
	xBOOL fRunning;
	xWORD nStage;
} SETUP_ANIMATION;

static SETUP_ANIMATION l_sa[MAX_PLAYERS];

static void updateAnimation(void);

#define MAXNAMELEN 110

/////////////////////////////////////////////////////////
//
// openSetup()
//
void openSetup(void)
{
	//debugMsg((DL+0, "openSetup: entry scen=<%s> rnd=%d\n",gScenario,g.fRandomMap));

	l_fAllInSetup = FALSE;

	// Animation
	xWORD i;
	for (i=0;i<MAX_PLAYERS;i++) {
		l_sa[i].nNumber = 0;
		l_sa[i].fRunning = FALSE;
	}

	initSetupFlags();
	l_fDoneNetsave = FALSE;
	l_fDoneChooseCapitols = FALSE;
	l_fAllowedToChangeLevels = TRUE;
	//debugMsg((DL+0, "openSetup: done setup flags\n"));

	if (!load_sides()) {
		xBOOL randomMap = g.fRandomMap;
		openStartup();
		openMessage("Could not read the scenario factions.",
			randomMap ? "Generate the map again from Random Map." : "Check the scenario SIDES.DAT file.");
		return;
	}
	//debugMsg((DL+0, "openSetup: loaded sides\n"));

	// This is not a campaign game!
	g.fCampaign = FALSE;
	g.szCampaign[0] = 0;
	
	// Default Conditions
	g.nVictoryConditions = VIC_LASTWARLORD;
	g.nDurationType = DUR_TURNS;
	g.nDurationData = 0;

	switch (gResolutionX) {
	case 800:
		xSetViewBackdropAndDimensions(BM_SETUP_800, 800, 600);
		xSetViewModOffset(80, 60);
		break;
	case 1024:
		xSetViewBackdropAndDimensions(BM_SETUP_1024, 1024, 768);
		xSetViewModOffset(192, 144);
		break;
	default:
		break;
	}
    gDisplay.xOpenScreen(SCR_SETUP, setupEvent, updateSetupControls, setupCursor, handleSetupLifecycle, setupDraw);
	
	//debugMsg((DL+0, "openSetup: opened screen\n"));

	l_fWaiting=TRUE;

	load_options();
    draw_setup(TRUE);
    xUpdateActiveControlStates();
    xRefresh();


	ccInSetup(xCommLocalPlayerSlot());

    return;
}

void initSetupFlags(void)
{
	xWORD i;
	l_doneSetup = FALSE;
	for (i=0;i<MAX_PLAYERS;i++)
		l_allDoneSetup[i] = FALSE;
}


/////////////////////////////////////////////////////////
//
// setupEvent()
//
static xWORD setupEvent(xcEvent *p_e)
{
	xWORD id,newlvl,i,nHumans;
	char *str;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
			switch (p_e->xGetMessage()) {
				case BUTT_CHAT:
					openSyschat();
					break;
				case BUTT_BEGIN:
					ccSetupBegin();
					break;
				case BUTT_RETURN:
					ccSetupReturn();
					break;
				case BUTT_EDITOPTIONS:
					if (xCommLocalPlayerSlot() == 0 && !l_doneSetup)
						openOptions();
					else
						openViewOptions();
					break;
				case BUTT_NAME0:
				case BUTT_NAME1:
				case BUTT_NAME2:
				case BUTT_NAME3:
				case BUTT_NAME4:
				case BUTT_NAME5:
				case BUTT_NAME6:
				case BUTT_NAME7:
					id = p_e->xGetMessage() - BUTT_NAME0;
					if (gStandardSidesOnly) {
						str = openTextEntryDialog(wtTextId(k_TXT_SETUP_RENAME,0), 
										 wtTextId(k_TXT_SETUP_RENAME,1), 
										 wtTextId(k_TXT_SETUP_RENAME,2), 
										 g.Player[id].szName, 15);
						if (str) {
							if (g.Player[id].bPCid != xCommLocalPlayerSlot() &&
								g.Player[id].nLevel == HUMAN) {
								break;
							}
							ccSetSideName(id,str);
						}
					} else {
						openChooseSideDialog(id);
					}
					break;
				case BUTT_LEVEL0:
				case BUTT_LEVEL1:
				case BUTT_LEVEL2:
				case BUTT_LEVEL3:
				case BUTT_LEVEL4:
				case BUTT_LEVEL5:
				case BUTT_LEVEL6:
				case BUTT_LEVEL7:
					id = p_e->xGetMessage() - BUTT_LEVEL0;
					newlvl = g.Player[id].nLevel + 1;
					if (newlvl > PLAYEROFF) {
						for (i=0,nHumans=0; i<MAX_PLAYERS; i++)
							if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN && g.Player[i].bPCid == xCommLocalPlayerSlot())
								nHumans++;
						newlvl = HUMAN;
						if (xCommPlayerCount() > 1 && nHumans >= 1) 
							newlvl = KNIGHT;
					}
					ccSetSideControlLevel(id,newlvl);
					break;
				case BUTT_SHIELD0:
				case BUTT_SHIELD1:
				case BUTT_SHIELD2:
				case BUTT_SHIELD3:
				case BUTT_SHIELD4:
				case BUTT_SHIELD5:
				case BUTT_SHIELD6:
				case BUTT_SHIELD7:
					id = p_e->xGetMessage() - BUTT_SHIELD0;
					openShieldDesignDialog(id);
					break;
				case BUTT_VICTORY:
#ifdef WARLORDS_3_DELUXE
					id = (g.nVictoryConditions + 1)%7;
#else
					id = (g.nVictoryConditions + 1)%4;
#endif
					ccSetupVictoryConditions(id);
					break;
			}
            break;
        case xk_ET_RADIOBUTT:
			switch (p_e->xGetMessage()) {
				case BUTT_BEGINNER:
					ccSetupOptionId(0);
					break;
				case BUTT_INTERMEDIATE:
					ccSetupOptionId(1);
					break;
				case BUTT_ADVANCED:
					ccSetupOptionId(2);
					break;
				case BUTT_FOGOFWAR:
					ccSetupOptionId(3);
					break;
				case BUTT_PSYCHO:
					ccSetupOptionId(4);
					break;
				case BUTT_DURATION0:
					ccSetupDuration(DUR_TURNS,g.nDurationData);
					break;
				case BUTT_DURATION1:
					ccSetupDuration(DUR_TIME,g.nDurationData);
					break;
			}
            break;
        case xk_ET_CHECKBOX:
			switch (p_e->xGetMessage()) {
				case BUTT_ENHANCED0:
				case BUTT_ENHANCED1:
				case BUTT_ENHANCED2:
				case BUTT_ENHANCED3:
				case BUTT_ENHANCED4:
				case BUTT_ENHANCED5:
				case BUTT_ENHANCED6:
				case BUTT_ENHANCED7:
					id = p_e->xGetMessage() - BUTT_ENHANCED0;
					if (p_e->xGetData()) {
						ccSetupEnhance(id,xDice(1,100,0));
					} else {
						ccSetupEnhance(id,0);
					}
					break;
				case BUTT_EMAIL:
					// No need to go thru messaging system - it only happens
					// in a 1 PC game!!
					g.Options.fEMail = (xBYTE) p_e->xGetData();
					draw_setup(FALSE);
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
                case xk_K_CTRL_Q:
                    doQuit();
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
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_TIMER:
			updateAnimation();

			// Ensure everyone gets here (Fix for 1.02)
			{
				static xDWORD l_lCounter=0;
				l_lCounter += 1;
				if (l_lCounter%30 == 0 && !l_fAllInSetup && l_fWaiting) {
					ccInSetup(xCommLocalPlayerSlot());
				}
			}
            break;
        case xk_ET_SCROLLBAR:
             switch (p_e->xGetMessage()) {
                case SBAR_TIMELIMIT:
                    ccSetupTimeLimit((short)p_e->xGetData());
                    break;
                case SBAR_DURATION:
                    ccSetupDuration(g.nDurationType,(short)p_e->xGetData());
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
// updateSetupControls()
//
static void updateSetupControls(void)
{
	xWORD i;
	xBOOL gotone;
	xBOOL onlyTheHost=FALSE;
	xBOOL iAmTheHost=(xCommLocalPlayerSlot()==0);

	if (!l_fAllowedToChangeLevels) {
		onlyTheHost = TRUE;
	}

	for (i=0;i<MAX_PLAYERS;i++) {

		if (l_doneSetup || !l_fAllInSetup) {
			xSetButtonState(BUTT_NAME0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_LEVEL0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_ENHANCED0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_SHIELD0+i,xk_NOTACTIVE);
		} else if (g.Player[i].fUsed) {
			if ((g.Player[i].nLevel == HUMAN && g.Player[i].bPCid != xCommLocalPlayerSlot()) ||
				(onlyTheHost && !iAmTheHost && g.Player[i].nLevel != HUMAN)) {
				xSetButtonState(BUTT_NAME0+i,xk_NOTACTIVE);
				xSetButtonState(BUTT_LEVEL0+i,xk_NOTACTIVE);
				xSetButtonState(BUTT_ENHANCED0+i,xk_NOTACTIVE);
				xSetButtonState(BUTT_SHIELD0+i,xk_NOTACTIVE);
			} else {

				if (xCommPlayerCount() > 1 && !iAmTheHost &&
                    !(g.Player[i].nLevel == HUMAN && g.Player[i].bPCid == xCommLocalPlayerSlot())
					) {
				   xSetButtonState(BUTT_NAME0+i,xk_NOTACTIVE);
				} else {
				   xSetButtonState(BUTT_NAME0+i,xk_UP);
				}
				if (onlyTheHost && !iAmTheHost)
					xSetButtonState(BUTT_LEVEL0+i,xk_NOTACTIVE);
				else
					xSetButtonState(BUTT_LEVEL0+i,xk_UP);
				if (gNoEnhancements)
					xSetButtonState(BUTT_ENHANCED0+i,xk_NOTACTIVE);
				else
					xSetButtonState(BUTT_ENHANCED0+i,xk_UP);
				xSetButtonState(BUTT_SHIELD0+i,xk_UP);
			}
		} else {
			xSetButtonState(BUTT_NAME0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_LEVEL0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_ENHANCED0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_SHIELD0+i,xk_NOTACTIVE);
		}
	}

	if (l_doneSetup || !l_fAllInSetup) {
		xSetButtonState(BUTT_BEGIN,xk_NOTACTIVE);
	} else {
		// Ensure I have a side (net only) & at least one side exists
		if (xCommPlayerCount() > 1) {
			gotone = FALSE;
			for (i=0;i<MAX_PLAYERS;i++)
				if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN && g.Player[i].bPCid == xCommLocalPlayerSlot()) {
					gotone = TRUE;
					break;
				}
		} else {
			gotone = FALSE;
			for (i=0;i<MAX_PLAYERS;i++)
				if (g.Player[i].fUsed && g.Player[i].nLevel != PLAYEROFF) {
					gotone = TRUE;
					break;
				}
		}
		if (gotone)
			xSetButtonState(BUTT_BEGIN,xk_UP);
		else
			xSetButtonState(BUTT_BEGIN,xk_NOTACTIVE);
		
	}

	if (xCommLocalPlayerSlot() != 0 || l_doneSetup || !l_fAllInSetup)
		xSetButtonState(BUTT_RETURN,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_RETURN,xk_UP);

	if (l_doneSetup || xCommLocalPlayerSlot() != 0 || !l_fAllInSetup) {
		xSetButtonState(BUTT_BEGINNER,xk_NOTACTIVE);
		xSetButtonState(BUTT_INTERMEDIATE,xk_NOTACTIVE);
		xSetButtonState(BUTT_ADVANCED,xk_NOTACTIVE);
		xSetButtonState(BUTT_FOGOFWAR,xk_NOTACTIVE);
		xSetButtonState(BUTT_PSYCHO,xk_NOTACTIVE);
		xSetButtonState(BUTT_DURATION0,xk_NOTACTIVE);
		xSetButtonState(BUTT_DURATION1,xk_NOTACTIVE);
		xSetButtonState(BUTT_VICTORY,xk_NOTACTIVE);
		xDisableScrollbar(SBAR_TIMELIMIT);
		xDisableScrollbar(SBAR_DURATION);
	} else {
		xSetButtonState(BUTT_BEGINNER,xk_UP);
		xSetButtonState(BUTT_INTERMEDIATE,xk_UP);
		xSetButtonState(BUTT_ADVANCED,xk_UP);
		xSetButtonState(BUTT_FOGOFWAR,xk_UP);
		xSetButtonState(BUTT_PSYCHO,xk_UP);
		xEnableScrollbar(SBAR_TIMELIMIT);
		xEnableScrollbar(SBAR_DURATION);
		xSetButtonState(BUTT_DURATION0,xk_UP);
		xSetButtonState(BUTT_DURATION1,xk_UP);
		xSetButtonState(BUTT_VICTORY,xk_UP);
	}

	if (!l_fAllInSetup) {
		xSetButtonState(BUTT_EDITOPTIONS,xk_NOTACTIVE);
	} else if (l_doneSetup) {
		xSetButtonState(BUTT_EDITOPTIONS,xk_UP);
	} else {
		xSetButtonState(BUTT_EDITOPTIONS,xk_UP);
	}

#ifdef WARLORDS3_DEMO
	xSetButtonState(BUTT_EMAIL,xk_NOTACTIVE);
#else
	if (xCommPlayerCount() > 1 || !l_fAllInSetup) {
		xSetButtonState(BUTT_EMAIL,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_EMAIL,xk_UP);
	}
#endif

	if (xCommPlayerCount()>1) {
		if (l_fAllInSetup)
			xSetButtonState(BUTT_CHAT,xk_UP);
	}

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// setupCursor()
//
static void setupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSetupLifecycle()
//
static void handleSetupLifecycle(xWORD p_nFlag)
{
	xWORD i;
	char szFile[80];

    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens

			// Setup the transition bitmaps
			for (i=0;i<MAX_PLAYERS;i++) {
				l_bmTrans[i] = new xcBmap;
				sprintf(szFile,"PICTS\\LTRANS%d",i);
				l_bmTrans[i]->xInit(0, szFile);
				l_bmTrans[i]->xLoad();
			}

            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
 			l_fInSetup = FALSE;
			l_fAllInSetup = FALSE;
			for (i=0;i<MAX_PLAYERS;i++) {
				l_fInSetupArray[i] = FALSE;
			}
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
			l_fInSetup = TRUE;
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes

			// Remove the transition bitmaps
			for (i=0;i<MAX_PLAYERS;i++) {
				l_bmTrans[i]->xUnload();
				delete l_bmTrans[i];
			}
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			if (l_redraw) {		   	
				xWORD i;
				for (i=0;i<MAX_PLAYERS;i++)
					xRequestIconRedraw(IM_SHIELD0+i);
				for (i=0;i<MAX_PLAYERS;i++)
					xRequestIconRedraw(IM_LEVEL0+i);
				l_redraw = FALSE;
				draw_setup(FALSE);
			}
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
// setupDraw()
//
static void setupDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,sx,sy,w,h;

    switch (p_id) {
        case IM_LEVEL0:
        case IM_LEVEL1:
        case IM_LEVEL2:
        case IM_LEVEL3:
        case IM_LEVEL4:
        case IM_LEVEL5:
        case IM_LEVEL6:
        case IM_LEVEL7:
			id = p_id - IM_LEVEL0;
			w = h = 40;
			sy = 0;
			if (!g.Player[id].fAlive) {
				sx = 3*40;
			} else if (g.Player[id].nLevel == HUMAN && g.Player[id].bPCid == xCommLocalPlayerSlot()) {
				sx = 6*40;
			} else if (g.Player[id].nLevel == HUMAN && g.Player[id].bPCid != xCommLocalPlayerSlot()) {
				sx = 7*40;
			} else if (g.Player[id].nLevel == KNIGHT) {
				sx = 0*40;
			} else if (g.Player[id].nLevel == LORD) {
				sx = 1*40;
			} else if (g.Player[id].nLevel == WARLORD) {
				sx = 2*40;
			} else {
				sx = 3*40;
			}
			//xBlitScr(BM_LEVELICONS, sx,sy,w,h, p_iX,p_iY);
			l_bmTrans[id]->xBlitScr(sx,sy,w,h, p_iX,p_iY);

			if (g.szPGSName[id][0]) {
				xDrawImageData(IMD_MARKER,p_iX,p_iY);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_setup()
//
static void draw_setup(BOOL p_fDrawAll)
{
	xWORD i;
	char str[80];

	if (p_fDrawAll && xCommLocalPlayerSlot() != 0) {
		xcButtonGt *pbutt = GETBUTTGT(BUTT_EDITOPTIONS);
		if (pbutt) {
			pbutt->xSetText(wtText(k_TXT_SETUP_VIEWOPT));
		}
	}

	if (l_doneSetup) {
		xcButtonGt *pbutt = GETBUTTGT(BUTT_EDITOPTIONS);
		if (pbutt) {
			pbutt->xSetText(wtText(k_TXT_SETUP_VIEWOPT));
		}
	}

#ifdef WARLORDS3_DEMO
	xSetScrollbarRange(SBAR_DURATION,0,WARLORDS3_DEMO_LIMIT);
#endif


	getScenarioName(str);
	if (g.fRandomMap || !str[0]) {
		strcpy(str,wtText(k_TXT_SETUP_RMAP));
	}
	xSetLabelText(STRV_SCENARIO,str);

	for (i=0;i<MAX_PLAYERS;i++) {

		if (!g.Player[i].fUsed) {
			xSetLabelText(STRV_NAME0+i,wtText(k_TXT_SETUP_NOTUSED));
			if (p_fDrawAll) xSetIconImage(IM_LEVEL0+i,IMD_LVLNULL);
			xSetIconImage(IM_SHIELD0+i,IMD_NULL);
		} else {

			char szName[80];
			strcpy(szName,g.Player[i].szName);
			// Trim the string to fit into the available area
			xINT len = 0;
			do {
				len = gFontList.xGetStringLength(szName, FO_MEDIUM);
				if (len > MAXNAMELEN)
					szName[strlen(szName)-1] = 0;
			} while(len > MAXNAMELEN);
			xSetLabelText(STRV_NAME0+i,szName);

			if (g.Player[i].nLevel == HUMAN && g.Player[i].bPCid == xCommLocalPlayerSlot()) {
				if (l_allDoneSetup[g.Player[i].bPCid] && xCommPlayerCount() > 1)
					xSetLabelText(STRV_LEVEL0+i,wtText(k_TXT_SETUP_READY));
				else
					xSetLabelText(STRV_LEVEL0+i,wtTextId(k_TXT_SETUP_LEVEL,0));
				if (p_fDrawAll) xSetIconImage(IM_LEVEL0+i,IMD_LVLHUMAN);
			} else if (g.Player[i].nLevel == HUMAN && g.Player[i].bPCid != xCommLocalPlayerSlot()) {
				if (l_allDoneSetup[g.Player[i].bPCid] && xCommPlayerCount() > 1)
					xSetLabelText(STRV_LEVEL0+i,wtText(k_TXT_SETUP_READY));
				else
					xSetLabelText(STRV_LEVEL0+i,wtTextId(k_TXT_SETUP_LEVEL,1));
				if (p_fDrawAll) xSetIconImage(IM_LEVEL0+i,IMD_LVLNET);
			} else if (g.Player[i].nLevel == KNIGHT) {
				xSetLabelText(STRV_LEVEL0+i,wtTextId(k_TXT_SETUP_LEVEL,2));
				if (p_fDrawAll) xSetIconImage(IM_LEVEL0+i,IMD_LEVEL0);
			} else if (g.Player[i].nLevel == LORD) {
				xSetLabelText(STRV_LEVEL0+i,wtTextId(k_TXT_SETUP_LEVEL,3));
				if (p_fDrawAll) xSetIconImage(IM_LEVEL0+i,IMD_LEVEL1);
			} else if (g.Player[i].nLevel == WARLORD) {
				xSetLabelText(STRV_LEVEL0+i,wtTextId(k_TXT_SETUP_LEVEL,4));
				if (p_fDrawAll) xSetIconImage(IM_LEVEL0+i,IMD_LEVEL2);
			} else if (g.Player[i].nLevel == PLAYEROFF) {
				xSetLabelText(STRV_LEVEL0+i,wtTextId(k_TXT_SETUP_LEVEL,5));
				if (p_fDrawAll) xSetIconImage(IM_LEVEL0+i,IMD_LVLDEAD);
			}

			xSetCheckbox(BUTT_ENHANCED0+i, g.Player[i].fEnhanced);
			xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+i);
		}
		
	}

	xWORD nOpt = match_options();
	switch (nOpt) {
		case 0:
			xSetRadioGroup(BUTT_BEGINNER);
			break;
		case 1:
			xSetRadioGroup(BUTT_INTERMEDIATE);
			break;
		case 2:
			xSetRadioGroup(BUTT_ADVANCED);
			break;
		case 3:
			xSetRadioGroup(BUTT_FOGOFWAR);
			break;
		case 4:
			xSetRadioGroup(BUTT_PSYCHO);
			break;
		default:
			xClearRadioGroup(0);
			break;
	}

	// Victory
	switch (g.nVictoryConditions) {
		case VIC_LASTWARLORD:
			xSetLabelText(STRV_VICTORY,wtTextId(k_TXT_SETUP_VICTORY,0));
			break;
		case VIC_MOSTCITIES:
			xSetLabelText(STRV_VICTORY,wtTextId(k_TXT_SETUP_VICTORY,1));
			break;
		case VIC_MOSTVPS:
			xSetLabelText(STRV_VICTORY,wtTextId(k_TXT_SETUP_VICTORY,2));
			break;
		case VIC_MOSTGOLD:
			xSetLabelText(STRV_VICTORY,wtTextId(k_TXT_SETUP_VICTORY,3));
			break;
		case VIC_KINGOFTHEHILL:
			xSetLabelText(STRV_VICTORY,wtTextId(k_TXT_SETUP_VICTORY,4));
			break;
		case VIC_CAPTURETHEFLAG:
			xSetLabelText(STRV_VICTORY,wtTextId(k_TXT_SETUP_VICTORY,5));
			break;
		case VIC_FORTRESS:
			xSetLabelText(STRV_VICTORY,wtTextId(k_TXT_SETUP_VICTORY,6));
			break;
	}

	// Duration
	switch (g.nDurationType) {
		case DUR_TIME:
			xSetRadioGroup(BUTT_DURATION1);
			break;
		case DUR_TURNS:
			xSetRadioGroup(BUTT_DURATION0);
			break;
	}
	if (xGetScrollbar(SBAR_DURATION) != g.nDurationData)
		xSetScrollbar(SBAR_DURATION,g.nDurationData);
	if (g.nDurationData == 0)
		xSetLabelText(STRV_DURATION,wtTextId(k_TXT_SETUP_DURATION,0));
	else if (g.nDurationType == DUR_TIME)
		xSetFormattedLabelText(STRV_DURATION,wtTextId(k_TXT_SETUP_DURATION,1),g.nDurationData*10);
	else if (g.nDurationData == 1)
		xSetLabelText(STRV_DURATION,wtTextId(k_TXT_SETUP_DURATION,2));
	else 
		xSetFormattedLabelText(STRV_DURATION,wtTextId(k_TXT_SETUP_DURATION,3),g.nDurationData);

	// Time Limit
	xWORD nTimeLimit = g.Options.bTimeLimit;
	if (xGetScrollbar(SBAR_TIMELIMIT) != nTimeLimit)
		xSetScrollbar(SBAR_TIMELIMIT,nTimeLimit);
	if (nTimeLimit == 0)
		xSetLabelText(STRV_TIMELIMIT,wtTextId(k_TXT_SETUP_TIMELIMIT,0));
	else if (nTimeLimit == 1)
		xSetLabelText(STRV_TIMELIMIT,wtTextId(k_TXT_SETUP_TIMELIMIT,1));
	else if (nTimeLimit == 2)
		xSetLabelText(STRV_TIMELIMIT,wtTextId(k_TXT_SETUP_TIMELIMIT,2));
	else if (ODD(nTimeLimit))
		xSetFormattedLabelText(STRV_TIMELIMIT,wtTextId(k_TXT_SETUP_TIMELIMIT,3),nTimeLimit/2);
	else 
		xSetFormattedLabelText(STRV_TIMELIMIT,wtTextId(k_TXT_SETUP_TIMELIMIT,4),nTimeLimit/2);

	xSetCheckbox(BUTT_EMAIL,g.Options.fEMail);


	xRefresh();

    return;
}

xBOOL load_sides(void)
{
	xWORD i;
	SCENARIO_SIDE ss;
	xcFile f("SIDES.DAT",xk_MODE_READ,kPathScenario);

	//debugMsg((DL+1, "load_sides: entry\n"));

	if (!f.xOpen()) return FALSE;
	//debugMsg((DL+1, "load_sides: opened file <%s>\n",f.xGetName()));

	xUnloadPic(BM_SHIELDS);

	for (i=0;i<MAX_PLAYERS+1;i++) {


		//debugMsg((DL+1, "load_sides: reading player %d\n",i));
		if (f.xRead(&ss,sizeof(ss)) < sizeof(ss)) return FALSE;
		
		// We've read it - now set it up
	    g.Player[i].fUsed = ss.fUsed;
		if (i < MAX_PLAYERS)
			g.szPGSName[i][0] = 0;

		if (ss.fUsed) {
			//debugMsg((DL+1, "load_sides: player %d used\n",i));
	  		g.Player[i].fAlive			= TRUE;
	  		g.Player[i].fObserve		= TRUE;
	  		g.Player[i].bPCid			= 0;
	   		strcpy(g.Player[i].szName, ss.szName);
	   		strcpy(g.Player[i].szDescription, ss.szDescription);
	   		strcpy(g.Player[i].szShield[0], ss.szShield[0]);
	   		strcpy(g.Player[i].szShield[1], ss.szShield[1]);
	   		strcpy(g.Player[i].szShield[2], ss.szShield[2]);
	   		//strcpy(g.Player[i].szCitySet, ss.szCitySet);
	   		strcpy(g.Player[i].szArmyFlags, ss.szArmyFlags);
	   		g.Player[i].ArmySet = ss.ArmySet;
	   		strcpy(g.Player[i].szAdvisor, ss.szAdvisor);
	  		g.Player[i].nStackingLimit	= ss.nStackingLimit;
	  		g.Player[i].nAllyId			= -1;
			g.Player[i].nManaType		= ss.nManaType;
	  		g.Player[i].nManaLimit		= ss.nManaLimit;
	  		g.Player[i].nMana			= ss.nMana;
	  		g.Player[i].nLevel			= ss.nLevel;
	 		g.Player[i].lGold			= ss.lGold;
	  		g.Player[i].fMercenaries	= ss.fMercenaries;
	  		g.Player[i].fSellItems		= ss.fSellItems;
	  		g.Player[i].fHeroOnTurn1	= ss.fHeroOnTurn1;
	  		g.Player[i].fEnhanced		= FALSE;//ss.fEnhanced;
	  		g.Player[i].fGoneBankrupt	= FALSE;
	  		g.Player[i].nColor[0]		= l_color0[i];
	  		g.Player[i].nColor[1]		= l_color1[i];
	  		g.Player[i].nHomeCity		= -1;
	  		g.Player[i].nCapitolCity	= -1;
	  		g.Player[i].nManaCrystals	= 0;

			//debugMsg((DL+1, "load_sides: building shield for %d\n",i));
			buildShield(i);

			if (xCommPlayerCount() > 1) {
				g.Player[i].nLevel = WARLORD;
			}


			if (gCampaign[0] && gfCampaignEasy && g.Player[i].nLevel != HUMAN) {
				g.Player[i].nLevel = KNIGHT;
			}


	  	} else {
	  		g.Player[i].fAlive = FALSE;
			//debugMsg((DL+1, "load_sides: player %d not used\n",i));
		}
				
		if (i == MAX_PLAYERS) strcpy(g.Player[i].szName,wtText(k_TXT_NEUTRALS));
	}

	f.xClose();


	return TRUE;
}

///////////////////////////////////////////////////////////////////////////////////
//						  Message Processing Functions
///////////////////////////////////////////////////////////////////////////////////

void msgSetupPGS(xWORD p_side, PREGENERATED_SIDE *pgs)
{
	g.Player[p_side].ArmySet = pgs->ArmySet;

	g.Player[p_side].nStackingLimit = pgs->nStackingLimit;
	g.Player[p_side].fMercenaries = pgs->fMercenaries;
	g.Player[p_side].fSellItems = pgs->fSellItems;
	g.Player[p_side].lGold = pgs->lGold;
	g.Player[p_side].nManaType = pgs->nManaType;
	g.Player[p_side].nManaLimit = pgs->nManaLimit;
	g.Player[p_side].nMana = pgs->nMana;

	strcpy(g.szPGSName[p_side],pgs->ArmySet.szName);

	if (gDisplay.xGetCurrentView() == V_SETUP) {
		xRequestIconRedraw(IM_LEVEL0+p_side);
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}
}

void msgSetupName(xWORD p_side, char *p_name)
{
	strcpy(g.Player[p_side].szName,p_name);
	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}

}

void msgSetupLevel(xWORD p_id, xWORD p_side, xWORD p_level)
{	 	
	xWORD nAnimation = -1;
	xWORD nOldLevel = g.Player[p_side].nLevel;
	xWORD nNewLevel = p_level;

	if (g.Player[p_side].nLevel == p_level) return;

	g.Player[p_side].nLevel = p_level;
	g.Player[p_side].bPCid = (xBYTE) p_id;


	if (gDisplay.xGetCurrentView() == V_SETUP) {

		// Do animation
		if (nOldLevel == KNIGHT && nNewLevel == LORD) {
			nAnimation = SA_KL;
		} else if (nOldLevel == LORD && nNewLevel == WARLORD) {
			nAnimation = SA_LW;
		} else if (nOldLevel == WARLORD && nNewLevel == PLAYEROFF) {
			nAnimation = SA_WO;
		} else if (nOldLevel == PLAYEROFF && nNewLevel == HUMAN && p_id == xCommLocalPlayerSlot()) {
			nAnimation = SA_OH;
		} else if (nOldLevel == PLAYEROFF && nNewLevel == HUMAN && p_id != xCommLocalPlayerSlot()) {
			nAnimation = SA_OR;
		} else if (nOldLevel == PLAYEROFF && nNewLevel == KNIGHT) {
			nAnimation = SA_OK;
		} else if (nOldLevel == HUMAN && nNewLevel == KNIGHT && p_id == xCommLocalPlayerSlot()) {
			nAnimation = SA_HK;
		} else if (nOldLevel == HUMAN && nNewLevel == KNIGHT && p_id != xCommLocalPlayerSlot()) {
			nAnimation = SA_RK;
		} else if (nNewLevel == KNIGHT) {
			nAnimation = SA_K;
		} else if (nNewLevel == LORD) {
			nAnimation = SA_L;
		} else if (nNewLevel == WARLORD) {
			nAnimation = SA_W;
		} else if (nNewLevel == PLAYEROFF) {
			nAnimation = SA_O;
		} else if (nNewLevel == HUMAN && p_id == xCommLocalPlayerSlot()) {
			nAnimation = SA_H;
		} else if (nNewLevel == HUMAN) {
			nAnimation = SA_R;
		}
		runAnimation(p_side,nAnimation);

		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}

}

void msgSetupEnhance(xWORD p_side, xWORD p_on)
{
	g.Player[p_side].fEnhanced = (xBOOL) p_on;
	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}

}

void msgSetupNewShield(short p_side, char *p_s0, char *p_s1, char *p_s2)
{

	strcpy(g.Player[p_side].szShield[0], p_s0);
	strcpy(g.Player[p_side].szShield[1], p_s1);
	strcpy(g.Player[p_side].szShield[2], p_s2);
	buildShield(p_side);
	if (gDisplay.xGetCurrentView() == V_SETUP) {
		xRequestIconRedraw(IM_SHIELD0+p_side);
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}

	return;
}

void msgSetupVictoryConditions(xWORD p_nVic)
{
	g.nVictoryConditions = p_nVic;

	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}
}

void msgSetupDuration(xWORD p_nType, xWORD p_nData)
{
	g.nDurationType = p_nType;
	g.nDurationData = p_nData;

	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}
}



void msgSetupDropout(xWORD p_id)
{
	if (!l_fInSetup) return;

	xWORD i;

	for (i=p_id;i<xCommPlayerCount();i++) {
		l_allDoneSetup[i] = l_allDoneSetup[i+1];
	}

	msgSetupBegin(xCommPlayerCount()+1);
}


void msgSetupBegin(xWORD p_id) 
{
	// An EMail game is never on the network
	// Go straight to the EMail Game setup screen.
	if (g.Options.fEMail) {
		openEmail();
		return;
	}


	if (p_id >= 0)
		l_allDoneSetup[p_id] = TRUE;
	if (p_id == xCommLocalPlayerSlot()) {
		l_doneSetup = TRUE;
		if (xCommPlayerCount() > 1) xSetLabelText(STRV_WAITING,wtText(k_TXT_SETUP_WAITING));
	}
	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
	}
	xUpdateActiveControlStates();
	xRefresh();


	// Check if we're all done
	xBOOL allDone = TRUE;
	xWORD i;
	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_allDoneSetup[i]) {
			allDone = FALSE;
			break;
		}
	}
	if (allDone) {
		gDisplay.xCloseAllDialogs();

		if (!g.fCampaign)
			save_options();

#ifdef WARLORDS_3_DELUXE
		// Check for PGS's for AI Players
		xBOOL fGotPGS=FALSE;
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN &&
				g.szPGSName[i][0]) {
				fGotPGS = TRUE;
				break;
			}
		}
		if (fGotPGS) {
			for (i=0;i<MAX_PLAYERS;i++) {
				if (g.Player[i].fUsed && g.Player[i].nLevel == WARLORD &&
					!g.szPGSName[i][0]) {

					static char *szCPGS[]={"Sirian.PGS","Storm Giant.PGS",
										   "Grey Dwarfs.PGS", "Orcs of Kor.PGS",
										   "Elves.PGS","Selentines.PGS",
										   "Horse Lords.PGS","Lord Bane.PGS"};
					strcpy(g.szPGSName[i], szCPGS[i]);
					xRequestIconRedraw(IM_LEVEL0+i);
					xRefresh();
					xcFile f;
					PREGENERATED_SIDE pgs;
					if (f.xOpen(g.szPGSName[i],xk_MODE_READ,kPathPregeneratedSides)) {
						f.xRead(&pgs,sizeof(pgs));
						f.xClose();
						msgSetupPGS(i,&pgs);
					}
					gTimer.xWait(10);
				}
			}
		}
#endif

		if (xCommPlayerCount() > 1 && !l_fDoneNetsave) {
			if (xCommLocalPlayerSlot() == 0) 
				openNetsave();
			l_fDoneNetsave = TRUE;
#ifdef WARLORDS_3_DELUXE
		} else if (!l_fDoneChooseCapitols && 
			       g.Options.bCitySetup == CS_CUSTOM &&
				   g.Options.fChooseCapitols) {

			l_fDoneChooseCapitols = TRUE;
			openChooseCapitalsDialog();

#endif
		} else if (!loadScenario()) {

			l_doneSetup = FALSE;
			xUpdateActiveControlStates();
			xRefresh();
			openMessage("Could not load the scenario data.", "Check the installed map and army files.");
		}
	}
		
	return;
}

void msgSetupReturn(void)
{
	gDisplay.xCloseAllDialogs();
	openStartup();
}

void msgSetupOptions(OPTIONS *p_pOpt)
{
	g.Options = *p_pOpt;

	if (xCommPlayerCount() > 1) g.Options.fRandomTurns = FALSE;
	if (xCommPlayerCount() > 1) g.Options.fViewEnemyMove = FALSE;

	refreshViewOptionsDialog();

	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}
}

void msgSetupOptionId(short p_nOptId)
{
	set_options(p_nOptId);


	if (xCommPlayerCount() > 1) g.Options.fRandomTurns = FALSE;
	if (xCommPlayerCount() > 1) g.Options.fViewEnemyMove = FALSE;

	refreshViewOptionsDialog();


	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}

}

void msgSetupTimeLimit(short p_nTimeLimit)
{
	g.Options.bTimeLimit = (xBYTE) p_nTimeLimit;
	if (gDisplay.xGetCurrentView() == V_SETUP) {
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} else {
		l_redraw = TRUE;
	}
}

static void load_options(void)
{
	if (xCommPlayerCount() > 1) {
		// Network Game - Default to advanced (2)
		xcFile f;

		if (xCommLocalPlayerSlot() == 0) {

			// Standard options
			if (!f.xOpen(NETOPTIONSFILE,xk_MODE_READ)) {
				set_options(1);
				ccSetupOptions(&(g.Options));
			} else if (f.xRead(&(g.Options),sizeof(OPTIONS)) < sizeof(OPTIONS)) {
				f.xClose();
				set_options(1);
				ccSetupOptions(&(g.Options));
			} else {
				f.xClose();
				ccSetupOptions(&g.Options);
			}

			// V1.01 Options
			if (!f.xOpen(NETOPTIONSFILE101,xk_MODE_READ)) {
				ccSendExtendedGameOptions(&gAdditions101);
			} else if (f.xRead(&gAdditions101,sizeof(gAdditions101)) < sizeof(gAdditions101)) {
				f.xClose();
				ccSendExtendedGameOptions(&gAdditions101);
			} else {
				f.xClose();
				ccSendExtendedGameOptions(&gAdditions101);
			}

		}

	} else if (!xFileExists(OPTIONSFILE)) {
		// No otions - Default to beginner
		set_options(0);
	} else {
		// Load options
		xcFile f;

		// Standard Options
		if (!f.xOpen(OPTIONSFILE,xk_MODE_READ)) {
			set_options(0);
			xSetRadioGroup(BUTT_BEGINNER);
		} else if (f.xRead(&(g.Options),sizeof(OPTIONS)) < sizeof(OPTIONS)) {
			set_options(0);
			xSetRadioGroup(BUTT_BEGINNER);
		}
		f.xClose();

		// Version 1.01 Additions
		if (!f.xOpen(OPTIONSFILE101,xk_MODE_READ)) {
			// Leave it alone
		} else if (f.xRead(&gAdditions101,sizeof(gAdditions101)) < sizeof(gAdditions101)) {
			// Leave it alone
		}
		f.xClose();

	}

	if (xCommPlayerCount() > 1) {
		g.Options.fEMail = FALSE;
	}
}

static void save_options(void)
{
	xcFile f;

	// Standard options
	if (xCommPlayerCount() == 1) {
		if (!f.xOpen(OPTIONSFILE,xk_MODE_WRITE)) {
			return;
		}
	} else {
		if (!f.xOpen(NETOPTIONSFILE,xk_MODE_WRITE)) {
			return;
		}
	}
	f.xWrite(&(g.Options),sizeof(OPTIONS));
	f.xClose();

	// Version 1.01
	if (xCommPlayerCount() == 1) {
		if (!f.xOpen(OPTIONSFILE101,xk_MODE_WRITE)) {
			return;
		}
	} else {
		if (!f.xOpen(NETOPTIONSFILE101,xk_MODE_WRITE)) {
			return;
		}
	}
	f.xWrite(&(gAdditions101),sizeof(gAdditions101));
	f.xClose();
}

// Options - Standard settings
#define MAXOPT 44

static xWORD l_opt[5][MAXOPT] = 
{
	{	// ** BEGINNER OPTIONS **
		FALSE, // fViewEnemyMove
		TRUE,  // fViewEnemyStack
		TRUE,  // fViewEnemyCities
		FALSE, // fHiddenMap
		FALSE, // fFogOfWar
		FALSE, // fRandomTurns		
		FALSE, // fCombatDropsCityLevel	
		20,    // bCombatDice			
		AS_1PERCITY,// bArmySetup			
		CS_1EACH,	// bCitySetup		
		FALSE,		// fNeutralsActive	
		NEUT_WEAK,	// bNeutralStrength		
		RAZE_ONCAPTURE, // bRazing			
		TRUE,  // fDiplomacy			
		FALSE, // fHiddenRuins			
		FALSE, // fDiscoverRuins		
		FALSE, // fQuests				
		TRUE,  // fSpells			
		FALSE, // fMerchants			
		FALSE, // fMercenaries			
		1,1,1,1,1,1,1,1,				//  bCityNumber[MAX_PLAYERS];
		0,0,0,0,0,0,0,0,				//  fRandomCapitols[MAX_PLAYERS];
		500,500,500,500,500,500,500,500,//  nArmyPoints[MAX_PLAYERS];
	},

	{	// ** INTERMEDIATE OPTIONS **
		FALSE, // fViewEnemyMove
		TRUE,  // fViewEnemyStack
		TRUE,  // fViewEnemyCities
		FALSE, // fHiddenMap
		FALSE, // fFogOfWar
		FALSE, // fRandomTurns		
		FALSE, // fCombatDropsCityLevel	
		20,    // bCombatDice			
		AS_SCENARIO,// bArmySetup			
		CS_SCENARIO,// bCitySetup		
		TRUE,		// fNeutralsActive	
		NEUT_WEAK,	// bNeutralStrength		
		RAZE_ONCAPTURE, // bRazing			
		TRUE, // fDiplomacy			
		TRUE, // fHiddenRuins			
		TRUE, // fDiscoverRuins		
		TRUE, // fQuests				
		TRUE,  // fSpells			
		TRUE, // fMerchants			
		TRUE, // fMercenaries			
		1,1,1,1,1,1,1,1,				//  bCityNumber[MAX_PLAYERS];
		0,0,0,0,0,0,0,0,				//  fRandomCapitols[MAX_PLAYERS];
		500,500,500,500,500,500,500,500,//  nArmyPoints[MAX_PLAYERS];
	},

	{	// ** ADVANCED OPTIONS **
		FALSE, // fViewEnemyMove
		FALSE,  // fViewEnemyStack
		TRUE,  // fViewEnemyCities
		FALSE, // fHiddenMap
		FALSE, // fFogOfWar
		FALSE, // fRandomTurns		
		TRUE,  // fCombatDropsCityLevel	
		20,    // bCombatDice			
		AS_SCENARIO,// bArmySetup			
		CS_SCENARIO,// bCitySetup		
		FALSE,		// fNeutralsActive	
		NEUT_STRONG,	// bNeutralStrength		
		RAZE_ONCAPTURE, // bRazing			
		TRUE, // fDiplomacy			
		TRUE, // fHiddenRuins			
		TRUE, // fDiscoverRuins		
		TRUE, // fQuests				
		TRUE,  // fSpells			
		TRUE, // fMerchants			
		TRUE, // fMercenaries			
		1,1,1,1,1,1,1,1,				//  bCityNumber[MAX_PLAYERS];
		0,0,0,0,0,0,0,0,				//  fRandomCapitols[MAX_PLAYERS];
		500,500,500,500,500,500,500,500,//  nArmyPoints[MAX_PLAYERS];
	},

	{	// ** FOG OF WAR OPTIONS **
		FALSE, // fViewEnemyMove
		FALSE,  // fViewEnemyStack
		FALSE,  // fViewEnemyCities
		TRUE,  // fHiddenMap
		TRUE,  // fFogOfWar
		FALSE, // fRandomTurns		
		FALSE, // fCombatDropsCityLevel	
		20,    // bCombatDice			
		AS_SCENARIO,// bArmySetup			
		CS_SCENARIO,// bCitySetup		
		FALSE,		// fNeutralsActive	
		NEUT_STRONG,	// bNeutralStrength		
		RAZE_ONCAPTURE, // bRazing			
		TRUE, // fDiplomacy			
		TRUE, // fHiddenRuins			
		TRUE, // fDiscoverRuins		
		TRUE, // fQuests				
		TRUE, // fSpells			
		TRUE, // fMerchants			
		TRUE, // fMercenaries			
		1,1,1,1,1,1,1,1,				//  bCityNumber[MAX_PLAYERS];
		0,0,0,0,0,0,0,0,				//  fRandomCapitols[MAX_PLAYERS];
		500,500,500,500,500,500,500,500,//  nArmyPoints[MAX_PLAYERS];
	},

	{	// ** PSYCHO OPTIONS **
		FALSE, // fViewEnemyMove
		FALSE,  // fViewEnemyStack
		FALSE,  // fViewEnemyCities
		FALSE,  // fHiddenMap
		FALSE,  // fFogOfWar
		FALSE,  // fRandomTurns		
		TRUE, // fCombatDropsCityLevel	
		20,    // bCombatDice			
		AS_1_4PERCITY,// bArmySetup			
		CS_CUSTOM, // bCitySetup		
		TRUE,		// fNeutralsActive	
		NEUT_STRONG,	// bNeutralStrength		
		RAZE_ANYTIME, // bRazing			
		TRUE, // fDiplomacy			
		TRUE, // fHiddenRuins			
		TRUE, // fDiscoverRuins		
		TRUE, // fQuests				
		TRUE, // fSpells			
		TRUE, // fMerchants			
		TRUE, // fMercenaries			
		2,2,2,2,2,2,2,2,				//  bCityNumber[MAX_PLAYERS];
		1,1,1,1,1,1,1,1,				//  fRandomCapitols[MAX_PLAYERS];
		500,500,500,500,500,500,500,500,//  nArmyPoints[MAX_PLAYERS];
	},
};

static void set_options(xWORD p_nOpt)
{
	xWORD i;
	xWORD *arr = l_opt[p_nOpt];

	g.Options.cOptionId = (char) p_nOpt;

	g.Options.fViewEnemyMove	= (unsigned char) arr[0];
	g.Options.fViewEnemyStack	= (unsigned char) arr[1];
	g.Options.fViewEnemyCities	= (unsigned char) arr[2];
	g.Options.fHiddenMap		= (unsigned char) arr[3];
	g.Options.fFogOfWar			= (unsigned char) arr[4];
	g.Options.fRandomTurns		= (unsigned char) arr[5];
	g.Options.fCombatDropsCityLevel = (unsigned char) arr[6];
	g.Options.bCombatDice		= (unsigned char) arr[7];
	g.Options.bArmySetup		= (unsigned char) arr[8];
	g.Options.bCitySetup		= (unsigned char) arr[9];
	g.Options.fNeutralsActive	= (unsigned char) arr[10];
	g.Options.bNeutralStrength	= (unsigned char) arr[11];
	g.Options.bRazing			= (unsigned char) arr[12];
	g.Options.fDiplomacy		= (unsigned char) arr[13];
	g.Options.fHiddenRuins		= (unsigned char) arr[14];
	g.Options.fDiscoverRuins	= (unsigned char) arr[15];
	g.Options.fQuests			= (unsigned char) arr[16];
	g.Options.fSpells			= (unsigned char) arr[17];
	g.Options.fMerchants		= (unsigned char) arr[18];
	g.Options.fMercenaries		= (unsigned char) arr[19];
	g.Options.fChooseCapitols	= FALSE;
	for (i=0;i<MAX_PLAYERS;i++) {
		g.Options.bCityNumber[i]		= (unsigned char) arr[20+i];
		g.Options.fRandomCapitols[i]	= (unsigned char) arr[28+i];
		g.Options.nArmyPoints[i]		= (unsigned short) arr[36+i];
	}
	
	if (xCommPlayerCount() > 1) g.Options.fRandomTurns = FALSE;
	if (xCommPlayerCount() > 1) g.Options.fViewEnemyMove = FALSE;
}

static xWORD match_options(void)
{
	xWORD i;
	xWORD *arr;
	xWORD ret=-1;

	for (i=0;i<5;i++) {
		arr = l_opt[i];

		if (g.Options.fViewEnemyMove	== (unsigned char) arr[0] &&
			g.Options.fViewEnemyStack	== (unsigned char) arr[1] &&
			g.Options.fViewEnemyCities	== (unsigned char) arr[2] &&
			g.Options.fHiddenMap		== (unsigned char) arr[3] &&
			g.Options.fFogOfWar			== (unsigned char) arr[4] &&
			g.Options.fRandomTurns		== (unsigned char) arr[5] &&
			g.Options.fCombatDropsCityLevel == (unsigned char) arr[6] &&
			g.Options.bCombatDice		== (unsigned char) arr[7] &&
			g.Options.bArmySetup		== (unsigned char) arr[8] &&
			g.Options.bCitySetup		== (unsigned char) arr[9] &&
			g.Options.fNeutralsActive	== (unsigned char) arr[10] &&
			g.Options.bNeutralStrength	== (unsigned char) arr[11] &&
			g.Options.bRazing			== (unsigned char) arr[12] &&
			g.Options.fDiplomacy		== (unsigned char) arr[13] &&
			g.Options.fHiddenRuins		== (unsigned char) arr[14] &&
			g.Options.fDiscoverRuins	== (unsigned char) arr[15] &&
			g.Options.fQuests			== (unsigned char) arr[16] &&
			g.Options.fSpells			== (unsigned char) arr[17] &&
			g.Options.fMerchants		== (unsigned char) arr[18] &&
			g.Options.fMercenaries		== (unsigned char) arr[19] &&
			g.Options.bCityNumber[0]	== (unsigned char) arr[20+0] &&
			g.Options.fRandomCapitols[0]== (unsigned char) arr[28+0] &&
			g.Options.nArmyPoints[0]	== (unsigned short) arr[36+0] &&
			g.Options.bCityNumber[1]	== (unsigned char) arr[20+1] &&
			g.Options.fRandomCapitols[1]== (unsigned char) arr[28+1] &&
			g.Options.nArmyPoints[1]	== (unsigned short) arr[36+1] &&
			g.Options.bCityNumber[2]	== (unsigned char) arr[20+2] &&
			g.Options.fRandomCapitols[2]== (unsigned char) arr[28+2] &&
			g.Options.nArmyPoints[2]	== (unsigned short) arr[36+2] &&
			g.Options.bCityNumber[3]	== (unsigned char) arr[20+3] &&
			g.Options.fRandomCapitols[3]== (unsigned char) arr[28+3] &&
			g.Options.nArmyPoints[3]	== (unsigned short) arr[36+3] &&
			g.Options.bCityNumber[4]	== (unsigned char) arr[20+4] &&
			g.Options.fRandomCapitols[4]== (unsigned char) arr[28+4] &&
			g.Options.nArmyPoints[4]	== (unsigned short) arr[36+4] &&
			g.Options.bCityNumber[5]	== (unsigned char) arr[20+5] &&
			g.Options.fRandomCapitols[5]== (unsigned char) arr[28+5] &&
			g.Options.nArmyPoints[5]	== (unsigned short) arr[36+5] &&
			g.Options.bCityNumber[6]	== (unsigned char) arr[20+6] &&
			g.Options.fRandomCapitols[6]== (unsigned char) arr[28+6] &&
			g.Options.nArmyPoints[6]	== (unsigned short) arr[36+6] &&
			g.Options.bCityNumber[7]	== (unsigned char) arr[20+7] &&
			g.Options.fRandomCapitols[7]== (unsigned char) arr[28+7] &&
			g.Options.nArmyPoints[7]	== (unsigned short) arr[36+7] &&
			!g.Options.fChooseCapitols) {

				ret = i;
				break;
		}
	}

	return ret;
}


static void runAnimation(xWORD p_nSide, xWORD p_nAnim)
{
	// Find a spot on a queue
	xWORD nSpot = MAXQUEUE-1;
	if (l_sa[p_nSide].nNumber < MAXQUEUE) {
		nSpot = l_sa[p_nSide].nNumber;
		l_sa[p_nSide].nNumber++;
	}
	l_sa[p_nSide].nQueue[nSpot] = (xBYTE) p_nAnim;
}	

static void drawAnimation(xWORD id)
{
	xWORD dx,dy,sx,sy,w=40,h=40;

	xcIcon *picon = GETICON(IM_LEVEL0+id);
	if (!picon) return;
	dx = picon->xLeft();
	dy = picon->xTop();

	if (INRANGE(l_sa[id].nQueue[0],SA_KL,SA_RK)) {
		sx = l_sa[id].nQueue[0]*40;
		sy = l_sa[id].nStage*40;
	} else if (INRANGE(l_sa[id].nQueue[0],SA_L,SA_K)) {
		sx = (l_sa[id].nQueue[0]-SA_L)*40;
		sy = 7*40;
	} else {
		return;
	}

	l_bmTrans[id]->xBlitScr(sx,sy,w,h, dx,dy);

	if (g.szPGSName[id][0]) {
		xDrawImageData(IMD_MARKER,dx,dy);
	}

}

static void updateAnimation(void)
{
	xWORD i,j;

	// Start any new ones
	for (i=0;i<MAX_PLAYERS;i++) {
		if (l_sa[i].nNumber > 0 && !l_sa[i].fRunning) {
			l_sa[i].fRunning = TRUE;
			l_sa[i].nStage = -1;
		}
	}

	// Update any old ones (and draw the update)
	for (i=0;i<MAX_PLAYERS;i++) {
		if (l_sa[i].fRunning) {

			if (l_sa[i].nStage >= 7 && l_sa[i].nNumber <= 1) {
				// Turn it off
				l_sa[i].fRunning = FALSE;
				l_sa[i].nNumber = 0;
			} else if (l_sa[i].nStage >= 7 && l_sa[i].nNumber > 1) {
				// Fix queue & restart
				for (j=0;j<l_sa[i].nNumber-1;j++) {
					l_sa[i].nQueue[j] = l_sa[i].nQueue[j+1];
				}
				l_sa[i].nNumber--;
				l_sa[i].nStage = 1;
				drawAnimation(i);
			} else {
				// Draw next frame
				l_sa[i].nStage += 2;
				drawAnimation(i);
			}

		}
	}
}

void msgInSetup(xWORD id)
{
	if (l_fAllInSetup && !l_fWaiting) {
		xWORD i;
		for (i=0;i<MAX_PLAYERS;i++)
			xRequestIconRedraw(IM_LEVEL0+i);
		draw_setup(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
		return;
	}

	if (id >= 0) {
		l_fInSetupArray[id] = TRUE;
	}

	// Check for all
	xWORD i;
	xBOOL fOK=TRUE;
	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_fInSetupArray[i]) {
			fOK = FALSE;
			break;
		}
	}
	if (fOK && xCommLocalPlayerSlot()==0) {
		ccAllInSetup();
	}
}

void msgAllInSetup(void)
{
	l_fAllInSetup=TRUE;
	l_fWaiting=FALSE;

	// Scripted startup
	if (xCommLocalPlayerSlot() ==  0 && gWar3Script.fUsed) {

		ccSetupVictoryConditions(gWar3Script.nVictoryConditions);
		gTimer.xWait(1);
        ccSetupTimeLimit(gWar3Script.nTimeLimit);
		gTimer.xWait(1);
        ccSetupDuration(gWar3Script.nGameLimit,gWar3Script.nGameLimitDuration);
		gTimer.xWait(1);

		if (gWar3Script.nOptions >= 0) {
			ccSetupOptionId(gWar3Script.nOptions);
		} else {
			g.Options.fHiddenMap = (xBYTE) gWar3Script.fHiddenMap;
			g.Options.fFogOfWar = (xBYTE) gWar3Script.fFogOfWar;
			g.Options.fSpells = (xBYTE) gWar3Script.fSpells;
			g.Options.fDiplomacy = (xBYTE) gWar3Script.fDiplomacy;
			g.Options.fHiddenRuins = (xBYTE) gWar3Script.fHiddenRuins;
			g.Options.fDiscoverRuins = (xBYTE) gWar3Script.fDiscoverRuins;
			g.Options.fViewEnemyStack = (xBYTE) gWar3Script.fSeeInStacks;
			g.Options.fViewEnemyCities = (xBYTE) gWar3Script.fSeeInCities;
			g.Options.bNeutralStrength = (xBYTE) gWar3Script.fNeutralStrength;
			g.Options.fNeutralsActive = (xBYTE) gWar3Script.fNeutralActivity;
			g.Options.fMerchants = (xBYTE) gWar3Script.fMerchants;
			g.Options.fMercenaries = (xBYTE) gWar3Script.fMercenaries;
			g.Options.fQuests = (xBYTE) gWar3Script.fQuests;
			g.Options.bRazing = (xBYTE) gWar3Script.nRazing;
			g.Options.fChooseCapitols = FALSE;
			ccSetupOptions(&(g.Options));
		}

	}

	if (gWar3Script.fUsed && gWar3Script.nSide >= 0) {
		ccSetSideControlLevel(gWar3Script.nSide,HUMAN);
		gWar3Script.nSide = -1;
		l_fAllowedToChangeLevels = (xCommLocalPlayerSlot() == 0);
	}

	if (gWar3Script.fUsed && gWar3Script.fAiOnly) {
		if (gWar3Script.fHeadless) {
			gPreferences.fFastComputer = TRUE;
			gPreferences.fAnimation = 0;
			g.fDiscreteMovement = TRUE;
		}
		for (xWORD s = 0; s < MAX_PLAYERS; s++) {
			if (g.Player[s].nLevel == HUMAN)
				ccSetSideControlLevel(s, WARLORD);
		}
		ccSetupBegin();
		return;
	}

	xWORD i;
	for (i=0;i<MAX_PLAYERS;i++)
		xRequestIconRedraw(IM_LEVEL0+i);
    draw_setup(FALSE);
	xUpdateActiveControlStates();
	xRefresh();
}

void msgInSetupDropout(xWORD id)
{
	xWORD i;

	if (!l_fInSetup) return;
	if (!l_fWaiting) return;

	for (i=id;i<MAX_PLAYERS-1;i++) {
		l_fInSetupArray[i] = l_fInSetupArray[i+1];			
	}
	l_fInSetupArray[i] = FALSE;
	msgInSetup(-1);
}

// End of SETUP.CPP
