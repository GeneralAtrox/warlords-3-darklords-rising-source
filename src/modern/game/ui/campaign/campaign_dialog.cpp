// CAMPN.CPP
//
// Code file for the view: V_CAMPN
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
#include "game/ui/campaign/campaign_dialog.h"
#include "game/ui/view_ids/campaign_dialog_ids.h"

#include "game/ui/messages/text_dialog.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/setup/setup_dialog.h"
#include "game/ui/armies/army_improvement_dialog.h"
#include "game/ui/campaign/campaign_carryover_dialog.h"
#include "game/ui/setup/startup_dialog.h"
#include "game/media/game_audio.h"
#include "game/ui/campaign/campaign_text_dialog.h"
#include "game/media/smacker_playback.h"


// Static function declarations
static xWORD handleCampaignEvent(xcEvent *p_e);
static void updateCampaignControls(void);
static void updateCampaignCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCampaignLifecycle(xWORD p_nFlag);
static void drawCampaignElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCampaignDialogContents(BOOL p_fDrawAll);

static xWORD l_nCode,l_nStage;


/////////////////////////////////////////////////////////
//
// openCampaignDialog()
//
void openCampaignDialog(xWORD p_nCode)
{
	l_nCode = p_nCode;
	l_nStage = -1;

	// Check for final victory
	if (l_nCode == CAMPAIGN_SUCCESS) {
		CAMPAIGN cmp;
		if (readCampaignData(&cmp))	{
			if (g.nCampaignEpisode+1 >= cmp.nNumEpisodes) {
				l_nCode = CAMPAIGN_END;
			}
		}
	}

	// End campaign cut sequences
	if (l_nCode == CAMPAIGN_SUCCESS || l_nCode == CAMPAIGN_END) {
		CAMPAIGN cmp;
		char szFilename[80];
		if (readCampaignData(&cmp))	{	
			if (cmp.szAnimationEnd[g.nCampaignEpisode][0]) {
				stopMusic();
				sprintf(szFilename,"%s.SMK",cmp.szAnimationEnd[g.nCampaignEpisode]);
				g_fDrawMapDisplay = FALSE;
				playVideo(szFilename,kPathCampaign,
							PV_ESCAPE | PV_BLACKSCREEN |
							PV_PALETTE | PV_BLANKAFTER);
				g_fDrawMapDisplay = TRUE;
			}
		}
		if (l_nCode == CAMPAIGN_END && !cmp.szTextEnd[g.nCampaignEpisode][0]) {
			openStartup();
			return;
		}
	}

	switch (gResolutionX) {
	case 800:
		xSetViewBackdropAndDimensions(BM_CAMPAIGN_800, 800, 600);
		xSetViewModOffset(80, 60);
		break;
	case 1024:
		xSetViewBackdropAndDimensions(BM_CAMPAIGN_1024, 1024, 768);
		xSetViewModOffset(192, 144);
		break;
	default:
		break;
	}
    gDisplay.xOpenScreen(SCR_CAMPN, handleCampaignEvent, updateCampaignControls, updateCampaignCursor, handleCampaignLifecycle, drawCampaignElement);


    drawCampaignDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();


	nextCampaignStage();

    return;
}


/////////////////////////////////////////////////////////
//
// handleCampaignEvent()
//
static xWORD handleCampaignEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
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
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateCampaignControls()
//
static void updateCampaignControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCampaignCursor()
//
static void updateCampaignCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCampaignLifecycle()
//
static void handleCampaignLifecycle(xWORD p_nFlag)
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
// drawCampaignElement()
//
static void drawCampaignElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawCampaignDialogContents()
//
static void drawCampaignDialogContents(BOOL p_fDrawAll)
{
    return;
}



void nextCampaignStage(void)
{
	CAMPAIGN cmp;
	CAMPAIGN_REWARDS rwd;
	char szFilename[80],szText[80];
	xWORD i,j;


	l_nStage += 1;

	switch (l_nCode) {


	case CAMPAIGN_NEW:
		switch (l_nStage) {

		case 0:
			playMusic(MUSIC_THEME);
			if (readCampaignData(&cmp)) {
				openCampaignTextDialog(cmp.szName,"CAMPN.TXT",kPathCampaign,nextCampaignStage);
			} else {
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;

		case 1:
			if (readCampaignData(&cmp))	{

				// Set up current game stuff
				g.fCampaign = TRUE;
				strcpy(g.szCampaign,gCampaign);
				g.nCampaignEpisode = 0;
				strcpy(gScenario,cmp.szScenario[0]);

				// Set up the carry over stuff
				gCampaignCarryOver.nHeroes = 0;
				for (i=0;i<MAX_AS_REGULAR;i++) {
					gCampaignCarryOver.szArmy[i][0] = 0;
					for (j=0;j<CR_MAX;j++) {
						gCampaignCarryOver.nArmyAdd[i][j] = 0; 
					}
				}

				// Read intro
				if (cmp.szAnimationStart[0][0]) {
					stopMusic();
					sprintf(szFilename,"%s.SMK",cmp.szAnimationStart[0]);
					playVideo(szFilename,kPathCampaign,
								PV_ESCAPE | PV_BLACKSCREEN |
								PV_PALETTE | PV_BLANKAFTER | PV_REDRAWBG);
					playMusic(MUSIC_THEME);
				}
				if (cmp.szTextStart[0][0]) {
					sprintf(szFilename,"%s.txt",cmp.szTextStart[0]);
					sprintf(szText,wtText(k_TXT_CAMPN_CHAPTER),g.nCampaignEpisode+1);
					openCampaignTextDialog(szText,szFilename,kPathCampaign,nextCampaignStage);
				} else {
					nextCampaignStage();
				}

			} else {
				// Error
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;


		case 2:
			// Start the 1st scenario
			g.fTutorial = FALSE;
			load_sides();
			load_campaign_options(0); 
			g.nVictoryConditions = VIC_LASTWARLORD;
			g.nDurationType = DUR_TURNS;
			g.nDurationData = 0;
			initSetupFlags();
			ccSetupBegin();
			break;

		}
		break;


	case CAMPAIGN_SUCCESS:
		switch (l_nStage) {

		case 0:
			if (readCampaignData(&cmp))	{

				// Add this scenario to its world's list
				xcFile f;
				if (f.xOpen("WORLD.DAT",xk_MODE_WRITE,kPathScenario)) {
					f.xWrite(cmp.szWorld,sizeof(cmp.szWorld));
					f.xClose();
				}

				// Read success text
				//if (cmp.szAnimationEnd[g.nCampaignEpisode][0]) {
				//	stopMusic();
				//	sprintf(szFilename,"%s.SMK",cmp.szAnimationEnd[g.nCampaignEpisode]);
				//	playVideo(szFilename,kPathCampaign,
				//				PV_ESCAPE | PV_BLACKSCREEN |
				//				PV_PALETTE | PV_BLANKAFTER | PV_REDRAWBG);
				//}
				playMusic(MUSIC_THEME);
				if (cmp.szTextEnd[g.nCampaignEpisode][0]) {
					sprintf(szFilename,"%s.txt",cmp.szTextEnd[g.nCampaignEpisode]);
					sprintf(szText,wtText(k_TXT_CAMPN_VICTORY));
					openText(szText,szFilename,kPathCampaign,nextCampaignStage);
				} else {
					nextCampaignStage();
				}

			} else {
				// Error
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;


		case 1:
			if (readRewardData(&rwd))	{
				openArmyImprovementDialog(&rwd);
			} else {
				nextCampaignStage();
			}
			break;

		case 2:
			if (readCampaignData(&cmp))	{
				calculate_hero_carryover();

				// Increment the campaign
				g.nCampaignEpisode += 1;

				// Set up save game stuff & curr-game stuff
				strcpy(gScenario,cmp.szScenario[g.nCampaignEpisode]);

				openCampaignCarryoverDialog();
			}  else {
				// Error
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;


		case 3:
			if (readCampaignData(&cmp))	{


				// Read next text
				if (cmp.szAnimationStart[g.nCampaignEpisode][0]) {
					stopMusic();
					sprintf(szFilename,"%s.SMK",cmp.szAnimationStart[g.nCampaignEpisode]);
					playVideo(szFilename,kPathCampaign,
								PV_ESCAPE | PV_BLACKSCREEN |
								PV_PALETTE | PV_BLANKAFTER | PV_REDRAWBG);
					playMusic(MUSIC_THEME);
				}
				if (cmp.szTextStart[g.nCampaignEpisode][0]) {
					sprintf(szFilename,"%s.txt",cmp.szTextStart[g.nCampaignEpisode]);
					sprintf(szText,wtText(k_TXT_CAMPN_CHAPTER),g.nCampaignEpisode+1);
					openCampaignTextDialog(szText,szFilename,kPathCampaign,nextCampaignStage);
				} else {
					nextCampaignStage();
				}

			} else {
				// Error
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;

		case 4:
			// Start the scenario
			g.fTutorial = FALSE;
			load_sides();
			load_campaign_options(g.nCampaignEpisode); 
			g.nVictoryConditions = VIC_LASTWARLORD;
			g.nDurationType = DUR_TURNS;
			g.nDurationData = 0;
			initSetupFlags();
			ccSetupBegin();
			break;

		}
		break;


	case CAMPAIGN_DEFEAT:
		switch (l_nStage) {

		case 0:
			playMusic(MUSIC_THEME);
			sprintf(szFilename,"LOSS%d.TXT",g.nCampaignEpisode);
			sprintf(szText,wtText(k_TXT_CAMPN_DEFEAT));
			openText(szText,szFilename,kPathCampaign,nextCampaignStage);
			break;

		case 1:
			if (readCampaignData(&cmp))	{

				// Set up save game stuff & curr-game stuff
				strcpy(gScenario,cmp.szScenario[g.nCampaignEpisode]);


				// Read next text
				if (cmp.szAnimationStart[g.nCampaignEpisode][0]) {
					stopMusic();
					sprintf(szFilename,"%s.SMK",cmp.szAnimationStart[g.nCampaignEpisode]);
					playVideo(szFilename,kPathCampaign,
								PV_ESCAPE | PV_BLACKSCREEN |
								PV_PALETTE | PV_BLANKAFTER | PV_REDRAWBG);
					playMusic(MUSIC_THEME);
				}
				if (cmp.szTextStart[g.nCampaignEpisode][0]) {
					sprintf(szFilename,"%s.txt",cmp.szTextStart[g.nCampaignEpisode]);
					sprintf(szText,wtText(k_TXT_CAMPN_CHAPTER),g.nCampaignEpisode+1);
					openCampaignTextDialog(szText,szFilename,kPathCampaign,nextCampaignStage);
				} else {
					nextCampaignStage();
				}

			} else {
				// Error
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;


		case 2:
			// Start the scenario again
			g.fTutorial = FALSE;
			load_sides();
			load_campaign_options(g.nCampaignEpisode); 
			initSetupFlags();
			g.nVictoryConditions = VIC_LASTWARLORD;
			g.nDurationType = DUR_TURNS;
			g.nDurationData = 0;
			ccSetupBegin();
			break;

		}
		break;

 	case CAMPAIGN_END:
		switch (l_nStage) {

		case 0:
			if (readCampaignData(&cmp))	{

				// Add this scenario to its world's list
				xcFile f;
				if (f.xOpen("WORLD.DAT",xk_MODE_WRITE,kPathScenario)) {
					f.xWrite(cmp.szWorld,sizeof(cmp.szWorld));
					f.xClose();
				}

				// Read success text
				//if (cmp.szAnimationEnd[g.nCampaignEpisode][0]) {
				//	stopMusic();
				//	sprintf(szFilename,"%s.SMK",cmp.szAnimationEnd[g.nCampaignEpisode]);
				//	playVideo(szFilename,kPathCampaign,
				//				PV_ESCAPE | PV_BLACKSCREEN |
				//				PV_PALETTE | PV_BLANKAFTER | PV_REDRAWBG);
				//}
				//playMusic(MUSIC_THEME);
				if (cmp.szTextEnd[g.nCampaignEpisode][0]) {
					sprintf(szFilename,"%s.txt",cmp.szTextEnd[g.nCampaignEpisode]);
					sprintf(szText,wtText(k_TXT_CAMPN_VICTORY));
					openText(szText,szFilename,kPathCampaign,nextCampaignStage);
				} else {
					nextCampaignStage();
				}

			} else {
				// Error
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;


		case 1:
			openStartup();
			break;

		}
		break;

	case CAMPAIGN_BETWEEN:
		switch (l_nStage) {

		case 0:
			if (readCampaignData(&cmp))	{


				// Read next text
				if (cmp.szAnimationStart[g.nCampaignEpisode][0]) {
					stopMusic();
					sprintf(szFilename,"%s.SMK",cmp.szAnimationStart[g.nCampaignEpisode]);
					playVideo(szFilename,kPathCampaign,
								PV_ESCAPE | PV_BLACKSCREEN |
								PV_PALETTE | PV_BLANKAFTER | PV_REDRAWBG);
					playMusic(MUSIC_THEME);
				}
				if (cmp.szTextStart[g.nCampaignEpisode][0]) {
					sprintf(szFilename,"%s.txt",cmp.szTextStart[g.nCampaignEpisode]);
					sprintf(szText,wtText(k_TXT_CAMPN_CHAPTER),g.nCampaignEpisode+1);
					openCampaignTextDialog(szText,szFilename,kPathCampaign,nextCampaignStage);
				} else {
					nextCampaignStage();
				}

			} else {
				// Error
				openMessage(wtTextId(k_TXT_CAMPN_ERROR,0),
					        wtTextId(k_TXT_CAMPN_ERROR,1));
				gSage.xForceExit(FALSE);
			}
			break;


		case 1:
			// Start the scenario
			g.fTutorial = FALSE;
			load_sides();
			load_campaign_options(g.nCampaignEpisode); 
			initSetupFlags();
			g.nVictoryConditions = VIC_LASTWARLORD;
			g.nDurationType = DUR_TURNS;
			g.nDurationData = 0;
			ccSetupBegin();
			break;

		}
		break;



	}
}


xBOOL readCampaignData(CAMPAIGN *pcmp)
{
	xcFile f;

	if (f.xOpen("CAMPAIGN.DAT",xk_MODE_READ,kPathCampaign)) {
		f.xRead(pcmp,sizeof(CAMPAIGN));
		f.xClose();
		return TRUE;
	} 
	return FALSE;
}

xBOOL readRewardData(CAMPAIGN_REWARDS *prwd)
{
	xcFile f;
	char szFilename[80];

	sprintf(szFilename,"REWARD%d.DAT",g.nCampaignEpisode);

	if (f.xOpen(szFilename,xk_MODE_READ,kPathCampaign)) {
		f.xRead(prwd,sizeof(CAMPAIGN_REWARDS));
		f.xClose();
		return TRUE;
	} 
	return FALSE;
}

xBOOL load_campaign_options(xWORD p_nChapter)
{
	char szFilename[80];
	xcFile f;

	sprintf(szFilename,"OPT%d.DAT",p_nChapter);

	if (!f.xOpen(szFilename,xk_MODE_READ,kPathCampaign)) {
		return FALSE;
	}

	f.xRead(&(g.Options),sizeof(OPTIONS));


	f.xClose();

	return TRUE;
}


//
// This routine should be called after loading fresh armies
// into the armydata structure.  It updates their stat's
// to those that have been modified in the campaign.
//
xBOOL load_campaign_army_additions(void)
{
	xWORD me,i,arm;

	if (gCampaign[0]) {

		// Who am i??
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
				me = i;
				break;
			}
		} 

		// Modify Armies
		for (arm=0;arm<MAX_AS_REGULAR;arm++) {
			if (gCampaignCarryOver.szArmy[arm][0]) {

				for (i=0;i<g.ArmyData.nRegulars[me];i++) {
					if (stricmp(g.ArmyData.Army[me][i].szCode,gCampaignCarryOver.szArmy[arm])==0) {

						g.ArmyData.Army[me][i].bStrength += gCampaignCarryOver.nArmyAdd[arm][CR_STRENGTH];
						g.ArmyData.Army[me][i].bMoveMax  += 2*gCampaignCarryOver.nArmyAdd[arm][CR_MOVE];
						g.ArmyData.Army[me][i].bHits     += gCampaignCarryOver.nArmyAdd[arm][CR_HITS];
						g.ArmyData.Army[me][i].bViewRange+= gCampaignCarryOver.nArmyAdd[arm][CR_VIEW];
						g.ArmyData.Army[me][i].bTime     -= gCampaignCarryOver.nArmyAdd[arm][CR_TIME];

						break;
					}
				}
			}
		}

	}

	return TRUE;
}


xBOOL human_dead_in_campaign(void)
{	
	xWORD i;

	if (!gCampaign[0]) return FALSE;

 	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			return FALSE;
		}
	}

	return TRUE;

}



// End of CAMPN.CPP
