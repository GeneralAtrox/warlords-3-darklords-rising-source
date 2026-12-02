// shortcut.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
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
#include "game/ui/world/raze_confirmation.h"
#include "game/rules/undo_action.h"

#include "game/ui/world/search_dialog.h"
#include "game/ui/armies/hero_rank_dialog.h"
#include "game/ui/campaign/get_quest_dialog.h"
#include "game/ui/campaign/show_quest_dialog.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/ui/armies/view_spell_dialog.h"
#include "game/ui/reports/deed_report.h"
#include "game/ui/armies/sell_item_dialog.h"
#include "game/ui/armies/ability_points_dialog.h"
#include "game/ui/world/vector_map_dialog.h"

#include "game/ui/reports/mana_report.h"
#include "game/ui/reports/gold_report.h"
#include "game/ui/reports/win_report.h"
#include "game/ui/reports/city_report.h"
#include "game/ui/reports/ruin_report.h"
#include "game/ui/reports/site_report.h"
#include "game/ui/reports/army_report.h"
#include "game/ui/reports/production_report.h"
#include "game/ui/reports/event_report.h"
#include "game/ui/reports/kill_report.h"
#include "game/ui/reports/diplomacy_report.h"

#include "game/ui/network/email_status_dialog.h"
#include "game/ui/setup/preferences_dialog.h"
#include "game/ui/setup/about_dialog.h"

#include "game/ui/setup/scenario_info_dialog.h"
#include "game/ui/campaign/campaign_dialog.h"
#include "game/ui/campaign/campaign_text_dialog.h"
#include "game/ui/armies/scenario_item_dialog.h"
#include "game/ui/armies/scenario_army_dialog.h"
#include "game/ui/armies/scenario_hero_dialog.h"
#include "game/ui/armies/fight_order_dialog.h"
#include "game/rules/resignation.h"
#include "game/ui/network/chat_dialog.h"
#include "game/ui/network/chat_bar.h"
#include "game/ui/setup/sides_dialog.h"
#include "game/ui/setup/view_options.h"
#include "game/ui/messages/text_dialog.h"

#include "game/ui/world/build_dialog.h"
#include "game/ui/world/vector_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

enum {
	S_NEXT,
	S_LEAVE,
	S_DEFEND,
	S_MOVE,
	S_MOVEALL,
	S_DESELECT,
	S_GROUP,
	S_ENDTURN,
	S_CENTREONGROUP,
	S_CENTREONCAPITOL,
	S_MAPLEFT,
	S_MAPRIGHT,
	S_MAPUP,
	S_MAPDOWN,
	S_MAPPAGELEFT,
	S_MAPPAGERIGHT,
	S_MAPPAGEUP,
	S_MAPPAGEDOWN,
	S_FIGHTORDER,
	S_DISBAND,
	S_CANCELPATH,
	S_STACKDIALOG,
	S_RAZE,
	S_VECTORGROUP,
	S_SEARCH,
	S_GETQUEST,
	S_HEROREPORT,
	S_HERODEEDS,
	S_HEROLEVELS,
	S_VIEWSPELLS,
	S_SELLITEMS,
	S_SHOWQUEST,
	S_RPTARMY,
	S_RPTCITY,
	S_RPTDIPLOMACY,
	S_RPTEVENTS,
	S_RPTGOLD,
	S_RPTKILLS,
	S_RPTMANA,
	S_RPTPRODUCTION,
	S_RPTRUINS,
	S_RPTSITES,
	S_RPTSPELLS,
	S_RPTWINNERS,
	S_ABOUTSCENARIO,
	S_ARMYLIST,
	S_HEROLIST,
	S_ITEMLIST,
	S_CAMPAIGNBRIEFING,
	S_CAMPAIGNINTRO,
	S_SCENARIOINTRO,
	S_HELP,
	S_CHAT,
	S_VIEWOPTIONS,
	S_SETOPTIONS,
	S_RESIGN,
	S_ABOUT,
	S_SAVE,
	S_FASTSAVE,
	S_LOAD,
	S_NEW,
	S_QUIT,
	S_EMAILSTATS,
	S_PRODUCTION,
	S_VECTORING,
	S_BUILD,
	S_ABILITYPOINTS,
	S_SIDES,
	S_CHATBAR,
	S_EASYVECTOR,
	S_MINIMIZE,
	S_UNDO,
	MAX_SHORTCUTS
};

static xWORD l_sc[MAX_SHORTCUTS];

xBOOL doShortcut(xWORD p_nKeyCode)
{
	xWORD i,nResult=-1;
	xWORD nCurr = gTurn.GetCurrentPlayer() , nData;
	HERO_COMMANDS hc;
	ARMY_COMMANDS ac;
	REPORT_COMMANDS rc;
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	if (xCommPlayerCount() > 1 && g.Player[g.nThisPlayer].nLevel != HUMAN)
		return TRUE;

	getPossibleArmyCommands(&ac);
	getPossibleHeroCommands(&hc);
	getPossibleReportCommands(&rc);
	recalcNumCities();

	for (i=0;i<MAX_SHORTCUTS;i++) {
		if (p_nKeyCode == l_sc[i]) {
			nResult = i;
			break;
		}
	}
	if (nResult == -1) return FALSE;

	switch (nResult) {

	case S_NEXT:
		if (ac.fLeave) ccNextGroup(nCurr);
		break;
	case S_LEAVE:
		if (ac.fLeave) ccQuitGroup(nCurr);
		break;
	case S_DEFEND:
		if (ac.fDefend) ccDefendGroup(nCurr);
		break;
	case S_MOVE:
		if (ac.fMove) doMove(nCurr);
		break;
	case S_MOVEALL:
		if (ac.fMoveAll) doMoveAll();
		break;
	case S_DESELECT:
		if (ac.fDeselect) ccDeselectCurrentGroup(nCurr);
		break;
	case S_GROUP:
		if (ac.fGroupAll) mergeOrSplitCurrentStack(TRUE);
		break;
	case S_ENDTURN:
		if (!fLock) doEndTurn();
		break;
	case S_CENTREONGROUP:
		if (ac.fCentreOnGroup) {
			gMapDisplay.Centre(g.Army[gCurrent[nCurr].nArmy].nX,g.Army[gCurrent[nCurr].nArmy].nY);	
			gStratDisplay.Redraw();
		}
		break;
	case S_CENTREONCAPITOL:
		nData = g.Player[nCurr].nHomeCity;
		if (nData >= 0) {
			gMapDisplay.Centre(g.City[nData].nX,g.City[nData].nY);
			gStratDisplay.Redraw();
		}
		break;
	case S_MAPLEFT:
		gMapDisplay.Slide(-1,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPRIGHT:
		gMapDisplay.Slide(1,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPUP:
		gMapDisplay.Slide(0,-1);
		gStratDisplay.Redraw();
		break;
	case S_MAPDOWN:
		gMapDisplay.Slide(0,1);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGELEFT:
		gMapDisplay.Slide(-5,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGERIGHT:
		gMapDisplay.Slide(5,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGEUP:
		gMapDisplay.Slide(0,-5);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGEDOWN:
		gMapDisplay.Slide(0,-5);
		gStratDisplay.Redraw();
		break;
	case S_FIGHTORDER:
		openFightOrderDialog();
		break;
	case S_DISBAND:
		if (ac.fDisband) doDisband();
		break;
	case S_CANCELPATH:
		if (ac.fCancelPath) ccMovePath(nCurr,-1,-1);
		break;
	case S_STACKDIALOG:
		if (ac.fStack) openStack();
		break;
	case S_RAZE:
		if (!ac.fRaze) break;
		nData = getCityAt(g.Army[gCurrent[nCurr].nArmy].nX,g.Army[gCurrent[nCurr].nArmy].nY);
		if (nData >= 0) {
			openRazeConfirmation(RAZE_CITY,nData);
		} else {
			nData = getSiteAt(g.Army[gCurrent[nCurr].nArmy].nX,g.Army[gCurrent[nCurr].nArmy].nY);
			if (nData >= 0) {
				openRazeConfirmation(RAZE_SITE,nData);
			}
		}
		break;
	case S_VECTORGROUP:
		if (ac.fVector) openVectorMapDialog();
		break;
	case S_SEARCH:
		if (hc.fSearch) openSearch();
		break;
	case S_GETQUEST:
		if (hc.fGetQuest) openGetQuestDialog(gCurrent[nCurr].nHero);
		break;
	case S_HEROREPORT:
		if (hc.fHeroReport) openHeroListDialog();
		break;
	case S_HERODEEDS:
		if (hc.fDeeds) openRptdeed();
		break;
	case S_HEROLEVELS:
		if (hc.fLevels) openHeroRankDialog();
		break;
	case S_VIEWSPELLS:
		if (hc.fViewSpells) openViewSpellDialog();
		break;
	case S_SELLITEMS:
		if (hc.fSellItems) openSellItemDialog();
		break;
	case S_SHOWQUEST:
		if (hc.fShowQuest) openShowQuestDialog();
		break;
	case S_RPTARMY:
		if (rc.fArmy) openRptarmy();
		break;
	case S_RPTCITY:
		if (rc.fCity) openRptcity();
		break;
	case S_RPTDIPLOMACY:
		if (rc.fDiplomacy) openDiplomacyReport();
		break;
	case S_RPTEVENTS:
		if (rc.fEvents) openEventReport();
		break;
	case S_RPTGOLD:
		if (rc.fGold) openRptgold();
		break;
	case S_RPTKILLS:
		if (rc.fKills) openRptkill();
		break;
	case S_RPTMANA:
		if (rc.fMana) openRptmana();
		break;
	case S_RPTPRODUCTION:
		if (rc.fProduction) openProductionReport();
		break;
	case S_RPTRUINS:
		if (rc.fRuins) openRptruin();
		break;
	case S_RPTSITES:
		if (rc.fSites) openRptsite();
		break;
	case S_RPTSPELLS:
		if (rc.fSpells) openViewSpellDialog();
		break;
	case S_RPTWINNERS:
		if (rc.fWinners) openRptwin();
		break;
	case S_ABOUTSCENARIO:
		if (!fLock || fOverride) openScenarioInformationDialog();
		break;
	case S_ARMYLIST:
		if (!fLock || fOverride) openScenarioArmyDialog();
		break;
	case S_HEROLIST:
		if (!fLock || fOverride) openScenarioHeroDialog();
		break;
	case S_ITEMLIST:
		if (!fLock || fOverride) openScenarioItemDialog();
		break;
	case S_CAMPAIGNBRIEFING:
		if ((!fLock || fOverride) && g.fCampaign) {
			CAMPAIGN cmp;
			if (readCampaignData(&cmp)) {
				if (cmp.szTextStart[g.nCampaignEpisode][0]) {
					char szFilename[80],szText[80];
					sprintf(szFilename,"%s.txt",cmp.szTextStart[g.nCampaignEpisode]);
					sprintf(szText,wtText(k_TXT_CAMPN_CHAPTER),g.nCampaignEpisode+1);
					openCampaignTextDialog(szText,szFilename,kPathCampaign,NULL);
				}
			}
		}
		break;
	case S_CAMPAIGNINTRO:
		if ((!fLock || fOverride) && g.fCampaign) {
			CAMPAIGN cmp;
			if (readCampaignData(&cmp)) {
				openCampaignTextDialog(cmp.szName,"CAMPN.TXT",kPathCampaign,NULL);
			}
		}
		break;
	case S_SCENARIOINTRO:
		if ((!fLock || fOverride) && hasScenarioIntroTextFile()) doIntro();
		break;
	case S_SIDES:
		if (!fLock || fOverride) openSides();
		break;
	case S_HELP:
		openText(wtText(k_TXT_HELP),"HELP.TXT");
		break;
	case S_CHAT:
		if (g.Player[g.nThisPlayer].nLevel == HUMAN && xCommPlayerCount() > 1) openChat();
		break;
	case S_VIEWOPTIONS:
		if (!fLock || fOverride) openViewOptions();
		break;
	case S_SETOPTIONS:
		if (!fLock) openPrefs();
		break;
	case S_RESIGN:
		if (!fLock) doResign();
		break;
	case S_ABOUT:
		if (!fLock || fOverride) openAbout();
		break;
	case S_SAVE:
		if (!fLock && xCommPlayerCount() == 1 && !g.Options.fEMail) doSaveAs();
		break;
	case S_FASTSAVE:
		if (!fLock && xCommPlayerCount() == 1 && !g.Options.fEMail) doSave();
		break;
	case S_LOAD:
		if ((!fLock || !gIsNetworkGame) && xCommPlayerCount() == 1) doLoad();
		break;
	case S_NEW:
		if (!gIsNetworkGame||(xCommLocalPlayerSlot()==0 && !fLock)) doNewGame();
		break;
	case S_QUIT:
		doQuit();
		break;
	case S_EMAILSTATS:
		if (!fLock && xCommLocalPlayerSlot() ==0 && g.Options.fEMail) openEmailStatusDialog();
		break;
	case S_PRODUCTION:
		if (!fLock && gNumCities[nCurr] >= 1) openCityProductionDialog();
		break;
	case S_VECTORING:
		if (!fLock && gNumCities[nCurr] >= 1) openVector();
		break;
	case S_BUILD:
		if (!fLock && gNumCities[nCurr] >= 1) openBuild();
		break;
	case S_ABILITYPOINTS:
		if (hc.fAbilityPoints) openAbilityPointsDialog(gCurrent[nCurr].nHero,FALSE);
		break;
	case S_CHATBAR:
		if (g.Player[g.nThisPlayer].nLevel == HUMAN && xCommPlayerCount() > 1) openChatbar();
		break;
	case S_EASYVECTOR:
		if (ac.fVector) doVectorGroup();
		break;
	case S_MINIMIZE:
		if (!fLock && xCommPlayerCount() == 1) gSage.xMinimize();
		break;
	case S_UNDO:
		if (ac.fUndoMove) doUndo();
		break;
	}

	return TRUE;
}

#define kLINE 256

void readShortcutFile(void)
{
	xcTextFile f;
	xWORD i,nCount=0,nRead,nKey;
	char szLine[kLINE],szKey[40];

	for (i=0;i<MAX_SHORTCUTS;i++) {
		l_sc[i] = -1;
	}

	if (!f.xOpen(SHORTCUTFILE,xk_MODE_READ)) return;

	// Read 5 header lines
	for (i=0;i<5;i++) f.xReadLineNL(szLine,kLINE);

	// Now read
	nRead = f.xReadLineNL(szLine,kLINE);
	while (nCount < MAX_SHORTCUTS && nRead != xk_EOF) {

		if (sscanf(szLine,"%s",szKey) >= 1) {

			// Figure it out...
			nKey = -1;
			if (strcmp(szKey,"NONE")==0) {
				nKey = -1;
			} else if (strcmp(szKey,"ENTER")==0) {
				nKey = xk_K_ENTER;
			} else if (strcmp(szKey,"TAB")==0) {
				nKey = xk_K_TAB;
			} else if (strcmp(szKey,"ESCAPE")==0) {
				nKey = xk_K_ESCAPE;
			} else if (strcmp(szKey,"SPACE")==0) {
				nKey = xk_K_SPACE;
			} else if (strcmp(szKey,"BACKSPACE")==0) {
				nKey = xk_K_BACKSPACE;
			} else if (strcmp(szKey,"UP")==0) {
				nKey = xk_K_UP;
			} else if (strcmp(szKey,"DOWN")==0) {
				nKey = xk_K_DOWN;
			} else if (strcmp(szKey,"LEFT")==0) {
				nKey = xk_K_LEFT;
			} else if (strcmp(szKey,"RIGHT")==0) {
				nKey = xk_K_RIGHT;
			} else if (strcmp(szKey,"PAGEUP")==0) {
				nKey = xk_K_PAGEUP;
			} else if (strcmp(szKey,"PAGEDOWN")==0) {
				nKey = xk_K_PAGEDOWN;
			} else if (strcmp(szKey,"INSERT")==0) {
				nKey = xk_K_INSERT;
			} else if (strcmp(szKey,"DELETE")==0) {
				nKey = xk_K_DELETE;
			} else if (strcmp(szKey,"HOME")==0) {
				nKey = xk_K_HOME;
			} else if (strcmp(szKey,"END")==0) {
				nKey = xk_K_END;
#ifdef RJK_ANIMATION_ON  // xrjk
			} else if (strcmp(szKey,"F1")==0) {
				nKey = xk_K_F1;
			} else if (strcmp(szKey,"F2")==0) {
				nKey = xk_K_F2;
			} else if (strcmp(szKey,"F3")==0) {
				nKey = xk_K_F3;
			} else if (strcmp(szKey,"F4")==0) {
				nKey = xk_K_F4;
			} else if (strcmp(szKey,"F5")==0) {
				nKey = xk_K_F5;
			} else if (strcmp(szKey,"F6")==0) {
				nKey = xk_K_F6;
			} else if (strcmp(szKey,"F7")==0) {
				nKey = xk_K_F7;
			} else if (strcmp(szKey,"F8")==0) {
				nKey = xk_K_F8;
			} else if (strcmp(szKey,"F9")==0) {
				nKey = xk_K_F9;
			} else if (strcmp(szKey,"F11")==0) {
				nKey = xk_K_F11;
			} else if (strcmp(szKey,"F12")==0) {
				nKey = xk_K_F12;
#endif
			} else if (strncmp(szKey,"CTRL+",5)==0) {
				nKey = xk_K_CTRL_A + toupper(szKey[5]) - 'A';
			} else if (strlen(szKey)==1) {
				nKey = szKey[0];
			}

			l_sc[nCount] = nKey;

		}

		// Ready for next time
		nRead = f.xReadLineNL(szLine,kLINE);
		nCount++;
	}


	return;
}


