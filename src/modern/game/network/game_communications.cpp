// comms.c

// LOCALIZATION FRIENDLY	    

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/ui/messages/confirmation_dialog.h"
#include "game/ui/setup/setup_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/rules/battle_resolution.h"
#include "game/rules/army_movement.h"
#include "game/ui/armies/new_hero_dialog.h"
#include "game/rules/selection.h"
#include "game/rules/city_production.h"
#include "game/ui/campaign/victory_dialog.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/armies/new_level_dialog.h"
#include "game/ui/armies/ability_points_dialog.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_data.h"
#include "game/ui/world/vector_dialog.h"
#include "game/ui/world/buy_production_dialog.h"
#include "game/ui/setup/startup_dialog.h"
#include "game/ui/armies/army_position_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/network/sync_dialog.h"
#include "game/rules/game_state_access.h"
#include "game/ui/campaign/get_quest_dialog.h"
#include "game/ui/campaign/quest_reward_dialog.h"
#include "game/scenario/disk_storage.h"
#include "game/ui/world/build_dialog.h"
#include "game/ui/world/build_site_dialog.h"
#include "game/ui/setup/random_map_dialog.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/rules/ruin_setup.h"
#include "game/ui/armies/sell_item_dialog.h"
#include "game/ui/armies/merchant_dialog.h"
#include "game/ui/turn/diplomacy_action_dialog.h"
#include "game/ui/armies/bribe_dialog.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/rules/quest_rules.h"
#include "game/ui/turn/resignation_offer_dialog.h"
#include "game/rules/resignation.h"
#include "game/ui/turn/break_dialog.h"
#include "game/ui/setup/preferences_dialog.h"
#include "game/ui/armies/combat_options_dialog.h"
#include "game/ui/network/network_save_dialog.h"
#include "game/ui/turn/load_game_dialog.h"
#include "game/ui/network/network_choice_dialog.h"
#include "game/ai/computer_turn.h"
#include "game/ui/network/chat_dialog.h"
#include "game/ui/armies/fight_order_dialog.h"
#include "game/ui/message_area.h"
#include "game/ui/setup/verify_scenario_dialog.h"
#include "game/ui/network/system_chat_dialog.h"
#include "game/ai/ai_utilities.h"
#include "game/ui/armies/combat_dialog.h"
#include "game/ui/setup/change_time_dialog.h"
#include "game/ui/network/sync_data_dialog.h"
#include "game/ui/reports/bankruptcy_report.h"
#include "game/ui/setup/sides_dialog.h"
#include "game/ui/world/teleport_dialog.h"
#include "game/ui/setup/choose_capitals_dialog.h"
#include "game/ui/campaign/show_quest_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

//static xWORD l_garbageData[] = {60,1,12,6,104,2,78,45};
//static xWORD l_garbageSize = sizeof(l_garbageData);

//extern void appDebugRoutine(char *str);

void __FUNCPTR__ dispatchGameNetworkMessage(xMESSAGE *p_msg)
{
	xWORD *iarr;
	char *carr;
	//tccChunk *chk;
	static xcFile chk_file;

	switch (p_msg->nMessage) {

		// System Messages
		case MSG_COMMUNICATION_BREAKDOWN:
			doSystemMessage(MSG_COMMUNICATION_BREAKDOWN,0);
			break;

		case MSG_I_AM_NOW_HOST:
			doSystemMessage(MSG_COMMUNICATION_BREAKDOWN,0);
			break;

		case MSG_REMOVEPLAYER:
			doSystemMessage(MSG_REMOVEPLAYER,p_msg->nFromPlayer);
			break;

		case MSG_GET_OUT_YOU_BASTARD:
			doSystemMessage(MSG_GET_OUT_YOU_BASTARD,0);
			break;

		case MSG_DROPPED_PACKET:
			doSystemMessage(MSG_DROPPED_PACKET,p_msg->nFromPlayer);
			break;


		// Game messages
		case kCommSync:
			break;

		case kComm101Additions:
			{
			ADDITIONS_101 *p101;
			p101 = (ADDITIONS_101 *) p_msg->baData;
			gAdditions101 = *p101;
			}
			break;

		case kCommAddArmyPos:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			iarr = (xWORD *) p_msg->baData;
			ccAddArmyPosReply(iarr[0],iarr[1],iarr[2],iarr[3]);
			}
			break;

		case kCommAddArmyPosReply:
			{
			iarr = (xWORD *) p_msg->baData;
			msgAddArmyPos(iarr[0],iarr[1],iarr[2],iarr[3]);
			}
			break;

		case kCommAddHero:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			NEWHERO *dat = (NEWHERO *)p_msg->baData;
			NEWHERO nh = *dat;
			ccAddHeroReply(&nh);
			}
			break;

		case kCommAddHeroReply:
			{
			NEWHERO *dat = (NEWHERO *)p_msg->baData;
			NEWHERO nh = *dat;
			msgAddHero(&nh);
			}
			break;

		case kCommAddMana:
			{
			iarr = (xWORD *) p_msg->baData;
			msgAddMana(iarr[0],iarr[1],iarr[2]);
			}
			break;

		case kCommAdjustGold:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			iarr = (short *) p_msg->baData;
			ccAdjustGoldReply(iarr[0],iarr[1]);
			}
			break;

		case kCommAdjustGoldReply:
			{
			iarr = (short *) p_msg->baData;
			msgAdjustGold(iarr[0],iarr[1]);
			}
			break;

		case kCommAllInSetup:
			{
			msgAllInSetup();
			}
			break;

		case kCommApplyGroups:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			tccApplyGroups *dat = (tccApplyGroups *)p_msg->baData;
			tccApplyGroups ag = *dat;
			ccAssignArmiesToGroupsReply(ag.side,ag.number,ag.armies,ag.groups,ag.army);
			}
			break;

		case kCommApplyGroupsReply:
			{
			tccApplyGroups *dat = (tccApplyGroups *)p_msg->baData;
			tccApplyGroups ag = *dat;
			msgApplyGroups(ag.side,ag.number,ag.armies,ag.groups,ag.army);
			}
			break;

		case kCommApplyStackInfo:
			{
			STACKINFO *dat = (STACKINFO *)p_msg->baData;
			STACKINFO si = *dat;
			applyStackEditorGroupAssignments(&si);
			}
			break;

		case kCommApplyRuinResults:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			RUINSEARCH *dat = (RUINSEARCH *)p_msg->baData;
			RUINSEARCH rsrch = *dat;
			ccApplyRuinResultsReply(&rsrch);
			}
			break;

		case kCommApplyRuinResultsReply:
			{
			RUINSEARCH *dat = (RUINSEARCH *)p_msg->baData;
			RUINSEARCH rsrch = *dat;
			msgApplyRuinResults(&rsrch);
			}
			break;

		case kCommAutoCloseSpells:
			iarr = (short *) p_msg->baData;
			deactivateSideSpellsForMana(iarr[0],iarr[1]);
			break;

		case kCommBailOutQuest:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccBailOutQuestReply(iarr[0]);
			break;

		case kCommBailOutQuestReply:
			iarr = (short *) p_msg->baData;
			msgBailOutQuest(iarr[0]);
			break;

		case kCommBribe:
			iarr = (short *) p_msg->baData;
			msgBribe(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommBuild:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccConfirmCityConstruction(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommBuildReply:
			iarr = (short *) p_msg->baData;
			applyCityConstruction(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommBuildSite:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccBuildSiteReply(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommBuildSiteReply:
			iarr = (short *) p_msg->baData;
			msgBuildSite(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommBuyHeroAbility:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccBuyHeroAbilityReply(iarr[0],iarr[1]);
			break;

		case kCommBuyHeroAbilityReply:
			iarr = (short *) p_msg->baData;
			msgBuyHeroAbility(iarr[0],iarr[1]);
			break;

		case kCommBuyItem:
			iarr = (short *) p_msg->baData;
			msgBuyItem(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommBuyProduction:
			iarr = (short *) p_msg->baData;
			msgBuyProduction(iarr[0],iarr[1],iarr[2],iarr[3],iarr[4]);
			break;

		case kCommCancelQuest:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccCancelQuestReply(iarr[0],iarr[1]);
			break;

		case kCommCancelQuestReply:
			iarr = (short *) p_msg->baData;
			msgCancelQuest(iarr[0],iarr[1]);
			break;

		case kCommCastSpell:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			tccCastSpell *dat = (tccCastSpell *)p_msg->baData;
			tccCastSpell cs = *dat;
			ccCastSpellReply(cs.army,&(cs.spelldata));
			}
			break;

		case kCommCastSpellReply:
			{
			tccCastSpell *dat = (tccCastSpell *)p_msg->baData;
			tccCastSpell cs = *dat;
			msgCastSpell(cs.army,&(cs.spelldata));
			}
			break;

		case kCommChangeTimeLimit:
			iarr = (short *) p_msg->baData;
			msgChangeTimeLimit(iarr[0]);
			break;

		case kCommChat:
			{
			tccChat *dat = (tccChat *)p_msg->baData;
			tccChat ch = *dat;
			msgChat((xBYTE)ch.from,ch.transmit,ch.message);
			}
			break;

		case kCommChooseCapsRequest:
			iarr = (short *) p_msg->baData;
			msgChooseCapsRequest(iarr[0],iarr[1]);
			break;

		case kCommChooseCapsReply:
			iarr = (short *) p_msg->baData;
			msgChooseCapsReply(iarr[0],iarr[1]);
			break;

		case kCommChooseCapsAI:
			iarr = (short *) p_msg->baData;
			msgChooseCapsAI(iarr[0],iarr[1]);
			break;

		case kCommChooseCapsDone:
			iarr = (short *) p_msg->baData;
			msgChooseCapsDone(iarr[0]);
			break;

		case kCommChooseCapsAllDone:
			msgChooseCapsAllDone();
			break;

		case kCommCityProduction:
			iarr = (short *) p_msg->baData;
			msgCityProduction(iarr[0],iarr[1]);
			break;

		case kCommCityVector:
			iarr = (short *) p_msg->baData;
			msgCityVector(iarr[0],iarr[1]);
			break;

		case kCommCloseSpell:
			iarr = (short *) p_msg->baData;
			deactivateActiveSpell(iarr[0]);
			break;

		case kCommDefendGroup:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccDefendGroupReply(iarr[0]);
			break;

		case kCommDefendGroupReply:
			iarr = (short *) p_msg->baData;
			msgDefendGroup(iarr[0]);
			break;

		case kCommDelArmy:
			iarr = (short *) p_msg->baData;
			msgDelArmy(iarr[0], (xBOOL)iarr[1]);
			break;

		case kCommDelArmyPos:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			iarr = (xWORD *) p_msg->baData;
			ccDelArmyPosReply(iarr[0],iarr[1],iarr[2]);
			}
			break;

		case kCommDelArmyPosReply:
			{
			iarr = (xWORD *) p_msg->baData;
			msgDelArmyPos(iarr[0],iarr[1],iarr[2]);
			}
			break;

		case kCommDeleteArmy:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			iarr = (xWORD *) p_msg->baData;
			ccDeleteArmyReply(iarr[0]);
			}
			break;

		case kCommDeleteArmyReply:
			{
			iarr = (xWORD *) p_msg->baData;
			msgDelArmy(iarr[0]);
			}
			break;

		case kCommDeselect:
			iarr = (short *) p_msg->baData;
			msgCommandDeselect(iarr[0]);
			break;

		case kCommDiplomacyOffer:
			iarr = (short *) p_msg->baData;
			msgDiplomacyOffer(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommDiplomacyStanding:
			iarr = (short *) p_msg->baData;
			msgDiplomacyStanding(iarr[0],iarr[1],iarr[2],iarr[3]);
			break;

		case kCommDisband:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccDisbandReply(iarr[0]);
			break;

		case kCommDisbandReply:
			iarr = (short *) p_msg->baData;
			msgDisband(iarr[0]);
			break;

		case kCommDoneArmyPos:
			{
			iarr = (short *) p_msg->baData;
			if (p_msg->nFromPlayer == xCommLocalPlayerSlot())
				handleArmyPlacementResume(iarr[0]);
			}
			break;

		case kCommDoneAI:
			msgDoneAI();
			break;

		case kCommDoneAI2:
			releaseSecondaryAITurnCompletionWait();
			break;

		case kCommDoneStartup:
			{
			tccDoneStartup *dat = (tccDoneStartup *) p_msg->baData;
			strcpy(gScenario,dat->scenario);
			g.fRandomMap = (xBOOL) dat->rmap;
			g.fTutorial = FALSE;

			if (xCommPlayerCount() > 1)
				openScenarioVerificationDialog();
			else
				openSetup();
			}
			break;

		case kCommDropItem:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccDropItemReply(iarr[0],iarr[1],iarr[2],iarr[3]);
			break;

		case kCommDropItemReply:
			iarr = (short *) p_msg->baData;
			msgDropItem(iarr[0],iarr[1],iarr[2],iarr[3]);
			break;

		case kCommEndTurn:
			{
				xUINT *prandseed;
				prandseed = (xUINT *) p_msg->baData;
				xSeedDice(*prandseed);
				msgEndTurn();
			}
			break;

		case kCommEndTurnRequest:
			{
				if (xCommLocalPlayerSlot() != 0) break;
				iarr = (short *) p_msg->baData;
				ccEndTurnRequestReply(*iarr,p_msg->nFromPlayer);
			}
			break;

		case kCommEndTurnRequestReply:
			{
				iarr = (short *) p_msg->baData;
				msgMovePath(iarr[0],-1,-1);
				msgCommandDeselect(iarr[0]);
				msgEndTurnRequest(iarr[1]);
			}
			break;

		case kCommExposeMap:
			{
				if (xCommLocalPlayerSlot() != 0) break;
				iarr = (short *) p_msg->baData;
				ccExposeMapReply(iarr[0],iarr[1],iarr[2],iarr[3],iarr[4]);
			}
			break;
		case kCommExposeMapReply:
			{
				iarr = (short *) p_msg->baData;
				msgExposeMap(iarr[0],iarr[1],iarr[2],iarr[3],iarr[4]);
			}
			break;
		case kCommExposeRuin:
			{
			tccExposeRuin *dat = (tccExposeRuin *)p_msg->baData;
			tccExposeRuin er = *dat;
			msgExposeRuin(er.side,er.ruin,er.message,er.str);
			}
			break;

		case kCommFightDone:
			iarr = (short *) p_msg->baData;
			msgFightDone(iarr[0]);
			break;

		case kCommFightRequest:
			{
			tccFightRequest *dat = (tccFightRequest *)p_msg->baData;
			tccFightRequest fr = *dat;
			msgFightRequest(fr.side,fr.x,fr.y,fr.seed);
			}
			break;

		case kCommFightOrder:
			{
			tccFightOrder *dat = (tccFightOrder *)p_msg->baData;
			tccFightOrder fo = *dat;
			msgFightOrder(fo.side,fo.order);
			}
			break;

		case kCommHeroLevel:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccHeroLevelReply(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommHeroLevelReply:
			iarr = (short *) p_msg->baData;
			msgHeroLevel(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommInitWaiting:
			//iarr = (short *) p_msg->baData;
			//msgInitWaiting(iarr[0]);
			break;

		case kCommInSetup:
			{
			iarr = (short *) p_msg->baData;
			msgInSetup(iarr[0]);
			}
			break;

		case kCommKillSide:
			//iarr = (short *) p_msg->baData;
			//msgKillSide(iarr[0]);
			break;

		case kCommLoad:
			{
			tccLoad *dat = (tccLoad *)p_msg->baData;
			tccLoad ld = *dat;
			msgLoad(ld.file,ld.type);
			}
			break;

		case kCommLoadChoose:
			{
			tccLoadChoose *dat = (tccLoadChoose *)p_msg->baData;
			tccLoadChoose lc = *dat;
			applySavedGameSideAssignments(lc.type,lc.pcid);
			}
			break;

		case kCommLoadChooseCancel:
			cancelSavedGameSideSelection();
			break;

		case kCommLoadChooseReply:
			iarr = (short *) p_msg->baData;
			handleSavedGameSideClaimReply(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommLoadChooseRequest:
			iarr = (short *) p_msg->baData;
			handleSavedGameSideClaim(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommLoadReply:
			iarr = (short *) p_msg->baData;
			msgLoadReply(p_msg->nFromPlayer, iarr[0]);
			break;

		case kCommLoadRequest:
			carr = (char *) p_msg->baData;
			msgLoadRequest(carr);
			break;

		case kCommMedal:
			iarr = (short *) p_msg->baData;
			msgMedal(iarr[0]);
			break;

		case kCommMove:
			iarr = (short *) p_msg->baData;
			msgMove(*iarr);
			break;
		case kCommMoveDone:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccMoveDoneReply(iarr[0],iarr[1]);
			break;
		case kCommMoveDoneReply:
			iarr = (short *) p_msg->baData;
			msgMoveDone(iarr[0],iarr[1]);
			break;
		case kCommMoveGroup:
			{
			//debugMsg((DL+0,"UpdateComms() kCommMoveGroup\n"));
			//gMessageArea.Redraw();
			//appDebugRoutine("UpdateComms() kCommMoveGroup entry");

			tccMoveGroup *dat = (tccMoveGroup *)p_msg->baData;
			tccMoveGroup mg = *dat;
			tccMoveGroup *pmg = &mg;

			//debugMsg((DL+0,"UpdateComms() created var's\n"));
			//gMessageArea.Redraw();
			//appDebugRoutine("UpdateComms() kCommMoveGroup created vars");

			short i;
			msgMoveGroupInit();

			//debugMsg((DL+0,"UpdateComms() pre loop (%d)\n",pmg->number));
			//gMessageArea.Redraw();
			//appDebugRoutine("UpdateComms() kCommMoveGroup pre loop");

			for (i=0;i<pmg->number;i++) {

				//debugMsg((DL+0,"UpdateComms() msgMoveGroup (%d)\n",i));
				//gMessageArea.Redraw();

				msgMoveGroup( &(pmg->data[i]) );

				//debugMsg((DL+0,"UpdateComms() done msgMoveGroup (%d)\n",i));
				//gMessageArea.Redraw();

			}
			//debugMsg((DL+0,"UpdateComms() msgMoveGroupEnd\n"));
			//gMessageArea.Redraw();
			//appDebugRoutine("UpdateComms() kCommMoveGroup pre msgMoveGroupEnd");

			msgMoveGroupEnd();

			//debugMsg((DL+0,"UpdateComms() done mvgrp\n"));
			//gMessageArea.Redraw();
			//appDebugRoutine("UpdateComms() kCommMoveGroup exit");

			}
			break;
		case kCommMovePath:
			iarr = (short *) p_msg->baData;
			msgMovePath(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommNetsaveSettings:
			{
			tccNetsaveSettings *dat = (tccNetsaveSettings *)p_msg->baData;
			tccNetsaveSettings ns = *dat;
			msgNetsaveSettings(ns.name,ns.turns);
			}
			break;

		case kCommNewGame:
			//msgNewGame(p_msg->nFromPlayer);
			openStartup();
			break;

		case kCommNextGroup:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccNextGroupReply(iarr[0]);
			break;

		case kCommNextGroupReply:
			iarr = (short *) p_msg->baData;
			msgNextGroup(iarr[0]);
			break;

		case kCommNewHomeCity:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccNewHomeCityReply(iarr[0],iarr[1]);
			break;

		case kCommNewHomeCityReply:
			iarr = (short *) p_msg->baData;
			msgNewHomeCity(iarr[0],iarr[1]);
			break;

		case kCommNoEnhancements:
			iarr = (short *) p_msg->baData;
			msgNoEnhancements(iarr[0]);
			break;

		case kCommObserve:
			iarr = (short *) p_msg->baData;
			msgObserve(iarr[0],iarr[1]);
			break;

		case kCommPillage:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccPillageReply(iarr[0],iarr[1]);
			break;

		case kCommPillageReply:
			iarr = (short *) p_msg->baData;
			msgPillage(iarr[0],iarr[1]);
			break;

		case kCommProdArmy:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccProdArmyReply(iarr[0],iarr[1],iarr[2],(char)iarr[3]);
			break;

		case kCommProdArmyReply:
			iarr = (short *) p_msg->baData;
			msgProdArmy(iarr[0],iarr[1],iarr[2],(char)iarr[3]);
			break;

		case kCommQuestReward:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			tccQuestReward *dat = (tccQuestReward *)p_msg->baData;
			tccQuestReward qr = *dat;
			ccQuestRewardReply(qr.army,&(qr.reward));
			}
			break;

		case kCommQuestRewardReply:
			{
			tccQuestReward *dat = (tccQuestReward *)p_msg->baData;
			tccQuestReward qr = *dat;
			msgQuestReward(qr.army,qr.reward);
			}
			break;

		case kCommQuit:
			msgQuitGame(p_msg->nFromPlayer);
			break;

		case kCommQuitGroup:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccQuitGroupReply(iarr[0]);
			break;

		case kCommQuitGroupReply:
			iarr = (short *) p_msg->baData;
			msgCommandQuitGroup(iarr[0]);
			break;

		case kCommRandomOpen:
			msgRandomOpen();
			break;
		case kCommRandomClose:
			msgRandomClose();
			break;
		case kCommRandomStart:
			msgRandomStart();
			break;
		case kCommRandomName:
			carr = (char *) p_msg->baData;
			msgRandomName(carr);
			break;
		case kCommRandomSeed:
			iarr = (short *) p_msg->baData;
			msgRandomSeed(*iarr);
			break;
		case kCommRandomSurprise:
			iarr = (short *) p_msg->baData;
			msgRandomSurprise(*iarr);
			break;
		case kCommRandomType:
			iarr = (short *) p_msg->baData;
			msgRandomType(*iarr);
			break;
		case kCommRandomSize:
			iarr = (short *) p_msg->baData;
			msgRandomSize(*iarr);
			break;
		case kCommRandomCities:
			iarr = (short *) p_msg->baData;
			msgRandomCities(*iarr);
			break;
		case kCommRandomRuins:
			iarr = (short *) p_msg->baData;
			msgRandomRuins(*iarr);
			break;
		case kCommRandomSites:
			iarr = (short *) p_msg->baData;
			msgRandomSites(*iarr);
			break;
		case kCommRandomIslands:
			iarr = (short *) p_msg->baData;
			msgRandomIslands(*iarr);
			break;
		case kCommRandomProgress:
			iarr = (short *) p_msg->baData;
			msgRandomProgress(*iarr);
			break;
		case kCommRandomView:
			iarr = (short *) p_msg->baData;
			msgRandomView(*iarr);
			break;
		case kCommRandomMountains:
			iarr = (short *) p_msg->baData;
			msgRandomMountains(*iarr);
			break;
		case kCommRandomRivers:
			iarr = (short *) p_msg->baData;
			msgRandomRivers(*iarr);
			break;
		case kCommRandomForest:
			iarr = (short *) p_msg->baData;
			msgRandomForest(*iarr);
			break;
		case kCommRandomGameType:
			iarr = (short *) p_msg->baData;
			msgRandomGameType(*iarr);
			break;
		case kCommRandomGameTypeSides:
			iarr = (short *) p_msg->baData;
			msgRandomGameTypeSides(iarr[0],iarr[1]);
			break;

		case kCommRaze:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccRazeReply(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommRazeReply:
			iarr = (short *) p_msg->baData;
			msgRaze(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommRazeSite:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccRazeSiteReply(iarr[0],iarr[1]);
			break;

		case kCommRazeSiteReply:
			iarr = (short *) p_msg->baData;
			msgRazeSite(iarr[0],iarr[1]);
			break;

		case kCommResetMovement:
			iarr = (short *) p_msg->baData;
			msgResetMovement(*iarr);
			break;

		case kCommResignComputerSide:
			iarr = (short *) p_msg->baData;
			msgResignComputerSide(iarr[0],iarr[1]);
			break;

		case kCommResignSide:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccResignSideReply(iarr[0],iarr[1]);
			break;

		case kCommResignSideReply:
			iarr = (short *) p_msg->baData;
			msgResignSide(iarr[0],iarr[1]);
			break;

		case kCommSack:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccSackReply(iarr[0],iarr[1]);
			break;

		case kCommSackReply:
			iarr = (short *) p_msg->baData;
			msgSack(iarr[0],iarr[1]);
			break;

		case kCommSave:
			{
			tccSave *dat = (tccSave *)p_msg->baData;
			tccSave sv = *dat;
			msgSave(sv.file,sv.between);
			}
			break;

		case kCommSelectGroup:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccSelectGroupReply(iarr[0],iarr[1]);
			break;

		case kCommSelectGroupReply:
			iarr = (short *) p_msg->baData;
			msgSelectForce(iarr[0],iarr[1],TRUE, TRUE);
			break;

		case kCommSellItem:
			iarr = (short *) p_msg->baData;
			msgSellItem(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommSetAsideQuest:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccSetAsideQuestReply(iarr[0]);
			break;

		case kCommSetAsideQuestReply:
			iarr = (short *) p_msg->baData;
			msgSetAsideQuest(iarr[0]);
			break;

		case kCommSetBankruptcy:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccSetBankruptcyReply(iarr[0],iarr[1]);
			break;

		case kCommSetBankruptcyReply:
			iarr = (short *) p_msg->baData;
			msgSetBankruptcy(iarr[0],iarr[1]);
			break;

		case kCommSetHuman:
			iarr = (short *) p_msg->baData;
			msgSetHuman(iarr[0],iarr[1]);
			break;

		case kCommSetNetPrefs:
			{
			NETPREFS *pnp = (NETPREFS *) p_msg->baData;
			NETPREFS np = *pnp;
			msgSetNetPrefs(&np);
			}
			break;

		case kCommSetPercent:
			{
			iarr = (short *) p_msg->baData;
			updateComputerTurnProgress(iarr[0],iarr[1],iarr[2]);
			}
			break;

		case kCommSetQuest:
			if (xCommLocalPlayerSlot() != 0) break;
			{
			tccSetQuest *dat = (tccSetQuest *)p_msg->baData;
			tccSetQuest qst = *dat;
			ccSetQuestReply(qst.side,&(qst.quest));
			}
			break;

		case kCommSetQuestReply:
			{
			tccSetQuest *dat = (tccSetQuest *)p_msg->baData;
			tccSetQuest qst = *dat;
			msgSetQuest(qst.side,qst.quest);
			}
			break;

		case kCommSetupBegin:
			{
			if (p_msg->nFromPlayer == 0) {
				xUINT *prandseed;
				prandseed = (xUINT *) p_msg->baData;
				xSeedDice(*prandseed);
			}
			msgSetupBegin(p_msg->nFromPlayer);
			}
			break;

		case kCommSetupDoneNetsave:
			{
			msgSetupBegin(-1);
			}
			break;

		case kCommSetupEnhance:
			iarr = (short *) p_msg->baData;
			msgSetupEnhance(iarr[0],iarr[1]);
			break;

		case kCommSetupDuration:
			iarr = (short *) p_msg->baData;
			msgSetupDuration(iarr[0],iarr[1]);
			break;

		case kCommSetupReturn:
			msgSetupReturn();
			break;

		case kCommSetupLevel:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccSetSideControlLevelReply(p_msg->nFromPlayer,iarr[0],iarr[1]);
			break;

		case kCommSetupLevelReply:
			iarr = (short *) p_msg->baData;
			msgSetupLevel(iarr[0],iarr[1],iarr[2]);
			break;

		case kCommSetupPGS:
			{
			tccSetupPGS *dat = (tccSetupPGS *)p_msg->baData;
			tccSetupPGS pgs = *dat;
			msgSetupPGS(pgs.side,&(pgs.pgs));
			}
			break;

		case kCommSetupName:
			{
			tccSetupName *dat = (tccSetupName *)p_msg->baData;
			msgSetupName(dat->side,dat->name);
			}
			break;

		case kCommSetupNewShield:
			{
			tccNewShield *dat = (tccNewShield *)p_msg->baData;
			msgSetupNewShield(dat->side,dat->shield[0],dat->shield[1],dat->shield[2]);
			}
			break;

		case kCommSetupOptionId:
			{
			iarr = (short *) p_msg->baData;
			msgSetupOptionId(iarr[0]);
			}
			break;

		case kCommSetupOptions:
			{
			OPTIONS *dat = (OPTIONS *)p_msg->baData;
			OPTIONS opt = *dat;
			msgSetupOptions(&opt);
			}
			break;

		case kCommSetupTimeLimit:
			{
			iarr = (short *) p_msg->baData;
			msgSetupTimeLimit(iarr[0]);
			}
			break;

		case kCommSetupVictoryConditions:
			iarr = (short *) p_msg->baData;
			msgSetupVictoryConditions(iarr[0]);
			break;

		case kCommSideProduction:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccSideProductionReply(iarr[0]);
			break;

		case kCommSideProductionReply:
			iarr = (short *) p_msg->baData;
			msgSideProduction(iarr[0]);
			break;

		case kCommStandardSidesOnly:
			iarr = (short *) p_msg->baData;
			msgStandardSidesOnly(iarr[0]);
			break;

		case kCommSyncAI:
			acknowledgePreTurnAIPeerSync(p_msg->nFromPlayer);
			break;

		case kCommSyncAI2:
			acknowledgePostTurnAIPeerSync(p_msg->nFromPlayer);
			break;

		case kCommSyncStartCombat:
			msgSyncStartCombat(p_msg->nFromPlayer);
			break;

		case kCommSyncEndCombat:
			msgSyncEndCombat(p_msg->nFromPlayer);
			break;

		case kCommSyncdatCrc:
			{
			tccSyncdatCrc *dat = (tccSyncdatCrc *)p_msg->baData;
			tccSyncdatCrc sc = *dat;
			handlePeerGameStateChecksum(sc.from,sc.crc,sc.type);
			}
			break;

		case kCommSyncdatCrcOK:
			handleMatchingGameStateChecksums();
			break;

		case kCommSyncdatCrcBad:
			{
			iarr = (short *) p_msg->baData;
			xWORD i,arr[MAX_PLAYERS];
			for (i=0;i<iarr[0];i++) arr[i] = iarr[i+1];
			handleMismatchedGameStateChecksums(iarr[0],arr);
			}
			break;

		case kCommSyncdatClose:
			closeGameStateSyncDialog();
			break;

		case kCommSyncdatCheck:
			{
				xDWORD crc = computeGameStateSyncChecksum();
				ccSendGameStateChecksum(xCommLocalPlayerSlot(),crc,SYNCDAT_MIDTURN);
			}
			break;

		case kCommSyncdatChunk:
			{
			tccSyncdatChunk *dat = (tccSyncdatChunk *)p_msg->baData;
			tccSyncdatChunk sc = *dat;
			receiveGameStateSyncChunk(sc.state, sc.size, sc.number, sc.data);
			}
			break;

		case kCommSyschat:
			{
			tccSyschat *dat = (tccSyschat *)p_msg->baData;
			tccSyschat sc = *dat;
			msgSyschat(sc.message, sc.name, sc.from);
			}
			break;

		case kCommTakeItem:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccTakeItemReply(iarr[0],iarr[1]);
			break;

		case kCommTakeItemReply:
			iarr = (short *) p_msg->baData;
			msgTakeItem(iarr[0],iarr[1]);
			break;

		case kCommTeleport:
			if (xCommLocalPlayerSlot() != 0) break;
			iarr = (short *) p_msg->baData;
			ccTeleportReply(iarr[0],iarr[1]);
			break;

		case kCommTeleportReply:
			iarr = (short *) p_msg->baData;
			msgTeleport(iarr[0],iarr[1]);
			break;

		case kCommTidyGroups:
			iarr = (short *) p_msg->baData;
			msgTidyGroups(iarr[0]);
			break;

		case kCommTreachery:
			iarr = (short *) p_msg->baData;
			msgTreachery(iarr[0],iarr[1]);
			break;

		case kCommTurnSync:
			msgTurnSync(p_msg->nFromPlayer);
			break;

		case kCommTurnSyncDone:
			msgTurnSyncDone();
			break;

		case kCommUpdateArmy:
			// Used by AI only (always PC 0)
			if (xCommLocalPlayerSlot() == 0) break;
			{
			tccUpdateArmy *dat = (tccUpdateArmy *)p_msg->baData;
			g.Army[dat->id] = dat->army;
			}
			break;

		case kCommUpdateCity:
			// Used by AI only (always PC 0)
			if (xCommLocalPlayerSlot() == 0) break;
			{
			tccUpdateCity *dat = (tccUpdateCity *)p_msg->baData;
			g.City[dat->id] = dat->city;
			}
			break;

		case kCommUpdateGroup:
			// Used by AI only (always PC 0)
			if (xCommLocalPlayerSlot() == 0) break;
			{
			tccUpdateGroup *dat = (tccUpdateGroup *)p_msg->baData;
			msgUpdateGroup(dat->cd, dat->side);
			}
			break;

		case kCommVectorGroup:
			iarr = (short *) p_msg->baData;
			msgVectorGroup(iarr[0]);
			break;

		case kCommVectorGroupToCity:
			iarr = (short *) p_msg->baData;
			msgVectorGroupToCity(iarr[0],iarr[1]);
			break;

		case kCommVerifyGameData:
			{
			tccVerifyGameData *dat = (tccVerifyGameData *)p_msg->baData;
			handlePeerGameVersion(p_msg->nFromPlayer,dat->version,dat->cd);
			}
			break;

		case kCommVerifyGameOkay:
			xCloseDialog();
			gfDroppedPacketsAllowed = TRUE;
			startupScript();
			break;

		case kCommVerscenCancel:
			handleScenarioVerificationCancel();
			break;

		case kCommVerscenCRC:
			{
			tccVerscenCRC *dat = (tccVerscenCRC *)p_msg->baData;
			handlePeerScenarioChecksum(p_msg->nFromPlayer,dat->gotit,dat->crc);
			}
			break;

		case kCommVerscenOkay:
			handleScenarioVerificationSuccess();
			break;

		case kCommWaitFlag:
			//iarr = (short *) p_msg->baData;
			//msgWaitFlag(iarr[0],iarr[1]);
			break;

		case kCommWaiting:
			//iarr = (short *) p_msg->baData;
			//msgWaiting(iarr[0]);
			break;

		case kCommDebug0:
			carr = (char *) p_msg->baData;
			//msgDebug0(carr);
		default:
			break;
	}
	return;
}

void ccQuit(void)
{
	xSendData(kCommQuit,NULL,0);
	xSendData(kCommSync,NULL,0);
	xPollGameCommunicationsBatch();

	return;
}

void ccNewGame(void)
{
	xSendData(kCommNewGame,NULL,0);
	xSendData(kCommSync,NULL,0);
	xPollGameCommunicationsBatch();

	return;
}

void ccVerifyGameData(char *str, xWORD cd)
{
	tccVerifyGameData dat;

	dat.cd = cd;
	strcpy(dat.version,str);

	xSendData(kCommVerifyGameData,&dat,sizeof(dat));

	return;
}

void ccVerifyGameOkay(void)
{
	xSendData(kCommVerifyGameOkay,NULL,0);

	return;
}

void ccEndTurn(void)
{
	xUINT randseed;
	
	// We need to briefly sync the random generators here
	// So we use a seed from player 0 (this message only comes from player 0)	   
	randseed = xGetDiceSeed();	
	xSendData(kCommEndTurn,&randseed,sizeof(randseed));

	return;
}

void ccEndTurnRequest(xWORD p_nSide)
{
	xSendData(kCommEndTurnRequest, &p_nSide, sizeof(p_nSide));
	return;
}

void ccEndTurnRequestReply(xWORD p_nSide, xWORD p_nId)
{
	xWORD arr[2];

	arr[0] = p_nSide;
	arr[1] = p_nId;

	xSendData(kCommEndTurnRequestReply, arr, sizeof(arr));
	return;
}

void ccTurnSync(void)
{
	xSendData(kCommTurnSync, NULL, 0);
	return;
}

void ccTurnSyncDone(void)
{
	xSendData(kCommTurnSyncDone, NULL, 0);
	return;
}

void ccSetSideControlLevel(short p_side, short p_lvl)
{
	short msg[2];

	msg[0] = p_side;
	msg[1] = p_lvl;
	xSendData(kCommSetupLevel,msg,sizeof(msg));

	return;
}

void ccSetSideControlLevelReply(short p_orig, short p_side, short p_lvl)
{
	short msg[3];

	msg[0] = p_orig;
	msg[1] = p_side;
	msg[2] = p_lvl;
	xSendData(kCommSetupLevelReply,msg,sizeof(msg));

	return;
}

void ccSetupEnhance(short p_side, short p_enh)
{
	short msg[2];

	msg[0] = p_side;
	msg[1] = p_enh;
	xSendData(kCommSetupEnhance,msg,sizeof(msg));

	return;
}

void ccSetupVictoryConditions(short p_vic)
{
	short msg[1];

	msg[0] = p_vic;
	xSendData(kCommSetupVictoryConditions,msg,sizeof(msg));

	return;
}

void ccSetupDuration(short p_type, short p_data)
{
	short msg[2];

	msg[0] = p_type;
	msg[1] = p_data;
	xSendData(kCommSetupDuration,msg,sizeof(msg));

	return;
}

void ccSetupNewShield(short p_side, char *p_s0, char *p_s1, char *p_s2)
{
	tccNewShield dat;

	dat.side = p_side;
	strcpy(dat.shield[0],p_s0);
	strcpy(dat.shield[1],p_s1);
	strcpy(dat.shield[2],p_s2);
	xSendData(kCommSetupNewShield,&dat,sizeof(dat));

	return;
}

void ccSetupBegin(void)
{
	xUINT randseed;
	
	// We need to briefly sync the random generators here
	// So we use a seed from player 0	   
	randseed = xGetDiceSeed();	
	xSendData(kCommSetupBegin,&randseed,sizeof(randseed));

	return;
}

void ccSetupDoneNetsave(void)
{
	xSendData(kCommSetupDoneNetsave,NULL,0);
}


void ccSetPregeneratedSide(xWORD side, PREGENERATED_SIDE *p_pPGS)
{
	tccSetupPGS	dat;

	dat.side = side;
	dat.pgs = *p_pPGS;

	xSendData(kCommSetupPGS,&dat,sizeof(dat));
}

void ccSetupOptions(OPTIONS *p_pOpt)
{
	xSendData(kCommSetupOptions,p_pOpt,sizeof(OPTIONS));
}

void ccSetupOptionId(short p_nOptId)
{
	xSendData(kCommSetupOptionId,&p_nOptId,sizeof(p_nOptId));
}

void ccNextGroup(short p_side)
{
	xSendData(kCommNextGroup,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccQuitGroup(short p_side)
{
	xSendData(kCommQuitGroup,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccNextGroupReply(short p_side)
{
	xSendData(kCommNextGroupReply,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccQuitGroupReply(short p_side)
{
	xSendData(kCommQuitGroupReply,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccResetMovement(short p_side)
{
	xSendData(kCommResetMovement,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccDefendGroup(short p_side)
{
	xSendData(kCommDefendGroup,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccDefendGroupReply(short p_side)
{
	xSendData(kCommDefendGroupReply,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccDeselectCurrentGroup(short p_side)
{
	xSendData(kCommDeselect,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccSelectGroup(short p_side, short p_army)
{
	short msg[2];

	msg[0] = p_side;
	msg[1] = p_army;
	xSendData(kCommSelectGroup,msg,sizeof(msg));

	return;
}

void ccSelectGroupReply(short p_side, short p_army)
{
	short msg[2];

	msg[0] = p_side;
	msg[1] = p_army;
	xSendData(kCommSelectGroupReply,msg,sizeof(msg));

	return;
}

void ccAddHero(NEWHERO *p_nh)
{
	xSendData(kCommAddHero,p_nh,sizeof(NEWHERO));

	return;
}

void ccAddHeroReply(NEWHERO *p_nh)
{
	xSendData(kCommAddHeroReply,p_nh,sizeof(NEWHERO));

	return;
}

void ccAssignArmiesToGroups(short p_side, short p_num, short p_armies[MAXGROUP], short p_groups[MAXGROUP], short p_army)
{
	tccApplyGroups dat;
	short i;

	dat.side = p_side;
	dat.army = p_army;
	dat.number = p_num;
	for (i=0;i<p_num;i++) {
		dat.groups[i] = p_groups[i];
		dat.armies[i] = p_armies[i];
	}

	xSendData(kCommApplyGroups,&dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}


void ccAssignArmiesToGroupsReply(short p_side, short p_num, short p_armies[MAXGROUP], short p_groups[MAXGROUP], short p_army)
{
	tccApplyGroups dat;
	short i;

	dat.side = p_side;
	dat.army = p_army;
	dat.number = p_num;
	for (i=0;i<p_num;i++) {
		dat.groups[i] = p_groups[i];
		dat.armies[i] = p_armies[i];
	}

	xSendData(kCommApplyGroupsReply,&dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}


void ccMovePath(short p_side, short p_x, short p_y)
{
	short dat[3];

	dat[0] = p_side;
	dat[1] = p_x;
	dat[2] = p_y;
	xSendData(kCommMovePath,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccStartSelectedGroupMovement(short p_side)
{
	xSendData(kCommMove,&p_side,sizeof(p_side));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccVectorGroup(xWORD p_side)
{
	xSendData(kCommVectorGroup,&p_side,sizeof(p_side));

	return;
}

void ccMoveDone(short p_side, short p_code)
{
	short dat[2];

	dat[0] = p_side;
	dat[1] = p_code;
	xSendData(kCommMoveDone,dat,sizeof(dat));

	return;
}

void ccMoveDoneReply(short p_side, short p_code)
{
	short dat[2];

	dat[0] = p_side;
	dat[1] = p_code;
	xSendData(kCommMoveDoneReply,dat,sizeof(dat));

	return;
}

void ccMoveGroup(short p_number, MOVECHUNK *p_data)
{
	tccMoveGroup dat;
	short i,sz;

	dat.number = p_number;
	sz = sizeof(p_number);
	for (i=0;i<p_number;i++) {
		dat.data[i] = p_data[i];
		sz += sizeof(MOVECHUNK);
	}

	xSendData(kCommMoveGroup,&dat,sz);

	return;
}

void ccFightRequest(short p_side, short p_x, short p_y)
{
	tccFightRequest dat;
	xUINT randseed;
	
	// We need to briefly sync the random generators here
	// So we use a seed from the side making the request	   
	randseed = xGetDiceSeed();
	
	dat.side = p_side;
	dat.x = p_x;
	dat.y = p_y;
	dat.seed = randseed;

	xSendData(kCommFightRequest,&dat,sizeof(dat));

	return;
}


void ccFightDone(short p_side)
{
	xSendData(kCommFightDone,&p_side,sizeof(p_side));

	return;
}


void ccAdjustGold(short p_side, short p_amount)
{
	short dat[2];

	dat[0] = p_side;
	dat[1] = p_amount;
	xSendData(kCommAdjustGold,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccAdjustGoldReply(short p_side, short p_amount)
{
	short dat[2];

	dat[0] = p_side;
	dat[1] = p_amount;
	xSendData(kCommAdjustGoldReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccAdjustMana(short p_side, short p_amount[MAX_MANATYPE])
{
	short i,dat[MAX_MANATYPE+1];

	dat[0] = p_side;
	for (i=0;i<MAX_MANATYPE;i++)
		dat[i+1] = p_amount[i];
	xSendData(kCommAdjustMana,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccProdArmy(short p_city, short p_type, short p_num, short p_pay)
{
	short dat[4];

	dat[0] = p_city;
	dat[1] = p_type;
	dat[2] = p_num;
	dat[3] = p_pay;
	xSendData(kCommProdArmy,dat,sizeof(dat));

	return;
}

void ccProdArmyReply(short p_city, short p_type, short p_num, short p_pay)
{
	short dat[4];

	dat[0] = p_city;
	dat[1] = p_type;
	dat[2] = p_num;
	dat[3] = p_pay;
	xSendData(kCommProdArmyReply,dat,sizeof(dat));

	return;
}


void ccCityProduction(short p_city, short p_type)
{
	short dat[2];

	dat[0] = p_city;
	dat[1] = p_type;
	xSendData(kCommCityProduction,dat,sizeof(dat));

	return;
}

void ccSideProduction(short p_side)
{
	xSendData(kCommSideProduction,&p_side,sizeof(p_side));

	return;
}

void ccSideProductionReply(short p_side)
{
	xSendData(kCommSideProductionReply,&p_side,sizeof(p_side));

	return;
}

void ccCityVector(short p_city, short p_dest)
{
	short dat[2];

	dat[0] = p_city;
	dat[1] = p_dest;
	xSendData(kCommCityVector,dat,sizeof(dat));

	return;
}

void ccRaze(short p_city, short p_side, short p_ruinside)
{
	short dat[3];

	dat[0] = p_city;
	dat[1] = p_side;
	dat[2] = p_ruinside;
	xSendData(kCommRaze,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccRazeSite(short p_site, short p_side)
{
	short dat[2];

	dat[0] = p_site;
	dat[1] = p_side;
	xSendData(kCommRazeSite,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccPillage(short p_city, short p_side)
{
	short dat[2];

	dat[0] = p_city;
	dat[1] = p_side;
	xSendData(kCommPillage,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccSack(short p_city, short p_side)
{
	short dat[2];

	dat[0] = p_city;
	dat[1] = p_side;
	xSendData(kCommSack,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccRazeReply(short p_city, short p_side, short p_ruinside)
{
	short dat[3];

	dat[0] = p_city;
	dat[1] = p_side;
	dat[2] = p_ruinside;
	xSendData(kCommRazeReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccRazeSiteReply(short p_site, short p_side)
{
	short dat[2];

	dat[0] = p_site;
	dat[1] = p_side;
	xSendData(kCommRazeSiteReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccPillageReply(short p_city, short p_side)
{
	short dat[2];

	dat[0] = p_city;
	dat[1] = p_side;
	xSendData(kCommPillageReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccSackReply(short p_city, short p_side)
{
	short dat[2];

	dat[0] = p_city;
	dat[1] = p_side;
	xSendData(kCommSackReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccTakeItem(short p_hero, short p_item)
{
	short dat[2];

	dat[0] = p_hero;
	dat[1] = p_item;
	xSendData(kCommTakeItem,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccTakeItemReply(short p_hero, short p_item)
{
	short dat[2];

	dat[0] = p_hero;
	dat[1] = p_item;
	xSendData(kCommTakeItemReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccDropItem(short p_hero, short p_item, short p_x, short p_y)
{
	short dat[4];

	dat[0] = p_hero;
	dat[1] = p_item;
	dat[2] = p_x;
	dat[3] = p_y;
	xSendData(kCommDropItem,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccDropItemReply(short p_hero, short p_item, short p_x, short p_y)
{
	short dat[4];

	dat[0] = p_hero;
	dat[1] = p_item;
	dat[2] = p_x;
	dat[3] = p_y;
	xSendData(kCommDropItemReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}


void ccApplyRuinResults(RUINSEARCH *p_rs)
{
	xSendData(kCommApplyRuinResults,p_rs,sizeof(RUINSEARCH));

	return;
}

void ccApplyRuinResultsReply(RUINSEARCH *p_rs)
{
	xSendData(kCommApplyRuinResultsReply,p_rs,sizeof(RUINSEARCH));

	return;
}

void ccHeroLevel(short p_army, short p_level, short p_abilitypts)
{
	short dat[3];

	dat[0] = p_army;
	dat[1] = p_level;
	dat[2] = p_abilitypts;
	xSendData(kCommHeroLevel,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccHeroLevelReply(short p_army, short p_level, short p_abilitypts)
{
	short dat[3];

	dat[0] = p_army;
	dat[1] = p_level;
	dat[2] = p_abilitypts;
	xSendData(kCommHeroLevelReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccBuyHeroAbility(short p_army, short p_abil)
{
	short dat[2];

	dat[0] = p_army;
	dat[1] = p_abil;
	xSendData(kCommBuyHeroAbility,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccBuyHeroAbilityReply(short p_army, short p_abil)
{
	short dat[2];

	dat[0] = p_army;
	dat[1] = p_abil;
	xSendData(kCommBuyHeroAbilityReply,dat,sizeof(dat));

	// Sync for continuity
	//xSendData(kCommSync,NULL,0);
	//xCommUpdateAll();

	return;
}

void ccKillSide(short p_side)
{
	xSendData(kCommKillSide,&p_side,sizeof(p_side));

	// Sync for continuity
	xSendData(kCommSync,NULL,0);
	xPollGameCommunicationsBatch();

	return;
}


void ccApplyStackInfo(STACKINFO *p_si)
{
	xSendData(kCommApplyStackInfo,p_si,sizeof(STACKINFO));
	return;
}

void ccTidyGroups(short p_side)
{
	xSendData(kCommTidyGroups,&p_side,sizeof(p_side));

	// Sync for continuity
	xSendData(kCommSync,NULL,0);
	xPollGameCommunicationsBatch();

	return;
}

void ccWaiting(short p_pcid)
{
	xSendData(kCommWaiting,&p_pcid,sizeof(p_pcid));

	return;
}

void ccSetSideName(short p_side, char *p_name)
{
	tccSetupName dat;
	dat.side = p_side;
	strcpy(dat.name,p_name);
	xSendData(kCommSetupName,&dat,sizeof(dat));
}

void reopenStartingArmyPlacement(xWORD p_nStartHere)
{
	//xSendData(kCommDoneArmyPos,&p_nStartHere,sizeof(p_nStartHere));
	handleArmyPlacementResume(p_nStartHere);
}

void ccAddArmyPos(xWORD p_nSide, xWORD p_nType, xWORD p_nX, xWORD p_nY)
{
	xWORD dat[4];

	dat[0] = p_nSide;
	dat[1] = p_nType;
	dat[2] = p_nX;
	dat[3] = p_nY;
	xSendData(kCommAddArmyPos,dat,sizeof(dat));
}

void ccDelArmyPos(xWORD p_nSide, xWORD p_nX, xWORD p_nY)
{
	xWORD dat[3];

	dat[0] = p_nSide;
	dat[1] = p_nX;
	dat[2] = p_nY;
	xSendData(kCommDelArmyPos,dat,sizeof(dat));
}

void ccAddArmyPosReply(xWORD p_nSide, xWORD p_nType, xWORD p_nX, xWORD p_nY)
{
	xWORD dat[4];

	dat[0] = p_nSide;
	dat[1] = p_nType;
	dat[2] = p_nX;
	dat[3] = p_nY;
	xSendData(kCommAddArmyPosReply,dat,sizeof(dat));
}

void ccDelArmyPosReply(xWORD p_nSide, xWORD p_nX, xWORD p_nY)
{
	xWORD dat[3];

	dat[0] = p_nSide;
	dat[1] = p_nX;
	dat[2] = p_nY;
	xSendData(kCommDelArmyPosReply,dat,sizeof(dat));
}

void ccSetupTimeLimit(short p_nTimeLimit)
{
	xSendData(kCommSetupTimeLimit,&p_nTimeLimit,sizeof(p_nTimeLimit));
}

void ccBuyProduction(xWORD p_nCity, xWORD p_nSide, xWORD p_nArmy, xWORD p_nSlot, xWORD p_nEngy)
{
	xWORD dat[5];

	dat[0] = p_nCity;
	dat[1] = p_nSide;
	dat[2] = p_nArmy;
	dat[3] = p_nSlot;
	dat[4] = p_nEngy;
	xSendData(kCommBuyProduction,dat,sizeof(dat));
}

void ccSetQuest(xWORD p_side, QUEST *p_quest)
{
	tccSetQuest dat;

	dat.side = p_side;
	dat.quest = *p_quest;

	xSendData(kCommSetQuest,&dat,sizeof(dat));
}

void ccCancelQuest(xWORD p_side, xWORD p_nSuccess)
{
	xWORD dat[2];

	dat[0] = p_side;
	dat[1] = p_nSuccess;
	xSendData(kCommCancelQuest,dat,sizeof(dat));
}

void ccQuestReward(xWORD p_army, QUEST_REWARD *p_qr)
{
	tccQuestReward dat;

	dat.army = p_army;
	dat.reward = *p_qr;

	xSendData(kCommQuestReward,&dat,sizeof(dat));
}

void ccQuestRewardReply(xWORD p_army, QUEST_REWARD *p_qr)
{
	tccQuestReward dat;

	dat.army = p_army;
	dat.reward = *p_qr;

	xSendData(kCommQuestRewardReply,&dat,sizeof(dat));
}

void ccSave(char *szFile, xBOOL fBetween/*=FALSE*/)
{
	tccSave dat;

	dat.between = fBetween;
	strcpy(dat.file,szFile);

	xSendData(kCommSave,&dat,sizeof(dat));
}

void ccLoad(char *szFile, xWORD nType)
{
	tccLoad dat;

	dat.type = nType;
	strcpy(dat.file,szFile);

	xSendData(kCommLoad,&dat,sizeof(dat));
}

void ccRequestCityConstruction(xWORD p_nCity, xWORD p_nLevel, xWORD p_nCost)
{
	xWORD dat[3];

	dat[0] = p_nCity;
	dat[1] = p_nLevel;
	dat[2] = p_nCost;
	xSendData(kCommBuild,dat,sizeof(dat));
}

void ccConfirmCityConstruction(xWORD p_nCity, xWORD p_nLevel, xWORD p_nCost)
{
	xWORD dat[3];

	dat[0] = p_nCity;
	dat[1] = p_nLevel;
	dat[2] = p_nCost;
	xSendData(kCommBuildReply,dat,sizeof(dat));
}

void ccBuildSite(xWORD p_nSite, xWORD p_nCost, xWORD p_nSide)
{
	xWORD dat[3];

	dat[0] = p_nSite;
	dat[1] = p_nCost;
	dat[2] = p_nSide;
	xSendData(kCommBuildSite,dat,sizeof(dat));
}

void ccBuildSiteReply(xWORD p_nSite, xWORD p_nCost, xWORD p_nSide)
{
	xWORD dat[3];

	dat[0] = p_nSite;
	dat[1] = p_nCost;
	dat[2] = p_nSide;
	xSendData(kCommBuildSiteReply,dat,sizeof(dat));
}

void ccExposeMap(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH)
{
	xWORD dat[5];

	dat[0] = p_nSide;
	dat[1] = p_nX;
	dat[2] = p_nY;
	dat[3] = p_nW;
	dat[4] = p_nH;
	xSendData(kCommExposeMap,dat,sizeof(dat));
}

void ccExposeRuin(xWORD p_nSide, xWORD p_nRuin, xBOOL p_fMessage, char *str)
{
	tccExposeRuin dat;

	dat.side = p_nSide;
	dat.ruin = p_nRuin;
	dat.message = p_fMessage;
	if (str)
		strcpy(dat.str,str);
	else
		dat.str[0] = 0;
	dat.str[63] = 0;
	xSendData(kCommExposeRuin,&dat,sizeof(dat));
}

void ccRequestArmyRemoval(xWORD p_nArmy)
{
	xWORD dat = p_nArmy;

	xSendData(kCommDeleteArmy,&dat,sizeof(dat));
}

void ccDeleteArmyReply(xWORD p_nArmy)
{
	xWORD dat = p_nArmy;

	xSendData(kCommDeleteArmyReply,&dat,sizeof(dat));
}

void ccAddMana(xWORD p_nSide, xWORD p_nMana, xWORD p_nPermanent)
{
	xWORD dat[3];

	dat[0] = p_nSide;
	dat[1] = p_nMana;
	dat[2] = p_nPermanent;
	xSendData(kCommAddMana,&dat,sizeof(dat));
}


void ccRandomOpen(void)
{
	xSendData(kCommRandomOpen,NULL,0);
}

void ccRandomClose(void)
{
	xSendData(kCommRandomClose,NULL,0);
}

void ccRandomStart(void)
{
	xSendData(kCommRandomStart,NULL,0);
}

void ccRandomName(char *szName)
{
	xSendData(kCommRandomName,szName,9);
}

void ccRandomSeed(xWORD nSeed)
{
	xWORD dat[1];

	dat[0] = nSeed;
	xSendData(kCommRandomSeed,dat,sizeof(dat));
}

void ccRandomType(xWORD nType)
{
	xWORD dat[1];

	dat[0] = nType;
	xSendData(kCommRandomType,dat,sizeof(dat));
}

void ccRandomSize(xWORD nSize)
{
	xWORD dat[1];

	dat[0] = nSize;
	xSendData(kCommRandomSize,dat,sizeof(dat));
}

void ccRandomCities(xWORD nCities)
{
	xWORD dat[1];

	dat[0] = nCities;
	xSendData(kCommRandomCities,dat,sizeof(dat));
}

void ccRandomRuins(xWORD nRuins)
{
	xWORD dat[1];

	dat[0] = nRuins;
	xSendData(kCommRandomRuins,dat,sizeof(dat));
}

void ccRandomSites(xWORD nSites)
{
	xWORD dat[1];

	dat[0] = nSites;
	xSendData(kCommRandomSites,dat,sizeof(dat));
}

void ccRandomIslands(xWORD nIslands)
{
	xWORD dat[1];

	dat[0] = nIslands;
	xSendData(kCommRandomIslands,dat,sizeof(dat));
}

void ccRandomProgress(xWORD nProgress)
{
	xWORD dat[1];

	dat[0] = nProgress;
	xSendData(kCommRandomProgress,dat,sizeof(dat));
}

void ccRandomMountains(xWORD nMntns)
{
	xWORD dat[1];

	dat[0] = nMntns;
	xSendData(kCommRandomMountains,dat,sizeof(dat));
}
void ccRandomRivers(xWORD nRivers)
{
	xWORD dat[1];

	dat[0] = nRivers;
	xSendData(kCommRandomRivers,dat,sizeof(dat));
}
void ccRandomForest(xWORD nForest)
{
	xWORD dat[1];

	dat[0] = nForest;
	xSendData(kCommRandomForest,dat,sizeof(dat));
}
void ccRandomGameType(xWORD nGameType)
{
	xWORD dat[1];

	dat[0] = nGameType;
	xSendData(kCommRandomGameType,dat,sizeof(dat));
}
void ccRandomGameTypeSides(xWORD nSide, xWORD nData)
{
	xWORD dat[2];

	dat[0] = nSide;
	dat[1] = nData;
	xSendData(kCommRandomGameTypeSides,dat,sizeof(dat));
}

void ccRandomView(xWORD nView)
{
	xWORD dat[1];

	dat[0] = nView;
	xSendData(kCommRandomView,dat,sizeof(dat));
}


void ccCastSpell(xWORD p_nArmy, SPELL *p_spell)
{
	tccCastSpell dat;
	xWORD i;

	dat.army = p_nArmy;
	strcpy(dat.spelldata.szName,p_spell->szName);
	dat.spelldata.nMana = p_spell->nMana;
	for (i=0;i<MAX_SPELLPOWERS;i++)
		dat.spelldata.Power[i] = p_spell->Power[i];

	xSendData(kCommCastSpell,&dat,sizeof(dat));

}

void ccCastSpellReply(xWORD p_nArmy, SPELLDATA *p_spell)
{
	tccCastSpell dat;

	dat.army = p_nArmy;
	dat.spelldata = *p_spell;

	xSendData(kCommCastSpellReply,&dat,sizeof(dat));

}

void ccDeactivateActiveSpell(xWORD p_nSpell)
{
	xWORD dat[1];

	dat[0] = p_nSpell;
	xSendData(kCommCloseSpell,dat,sizeof(dat));
}

void ccDeactivateSpellsToManaLimit(xWORD p_nSide, xWORD p_nMana)
{
	xWORD dat[2];

	dat[0] = p_nSide;
	dat[1] = p_nMana;
	xSendData(kCommAutoCloseSpells,dat,sizeof(dat));
}

void ccSellItem(xWORD p_nSide, xWORD p_nItem, xWORD p_nGold)
{
	xWORD dat[3];

	dat[0] = p_nSide;
	dat[1] = p_nItem;
	dat[2] = p_nGold;
	xSendData(kCommSellItem,dat,sizeof(dat));
}

void ccBuyItem(xWORD p_nArmy, xWORD p_nItem, xWORD p_nGold)
{
	xWORD dat[3];

	dat[0] = p_nArmy;
	dat[1] = p_nItem;
	dat[2] = p_nGold;
	xSendData(kCommBuyItem,dat,sizeof(dat));
}

void ccConfirmScenarioSelection(char *scen, xWORD rmap)
{
	tccDoneStartup dat;

	strcpy(dat.scenario,scen);
	dat.rmap = rmap;
	xSendData(kCommDoneStartup,&dat,sizeof(dat));
}

void ccDiplomacyOffer(xWORD side0, xWORD side1, xWORD offer)
{
	xWORD dat[3];

	dat[0] = side0;
	dat[1] = side1;
	dat[2] = offer;
	xSendData(kCommDiplomacyOffer,dat,sizeof(dat));
}

void ccDiplomacyStanding(xWORD side0, xWORD side1, xWORD standing, xWORD fMessage)
{
	xWORD dat[4];

	dat[0] = side0;
	dat[1] = side1;
	dat[2] = standing;
	dat[3] = fMessage;
	xSendData(kCommDiplomacyStanding,dat,sizeof(dat));
}

void ccBribe(xWORD side0, xWORD side1, xWORD gold)
{
	xWORD dat[3];

	dat[0] = side0;
	dat[1] = side1;
	dat[2] = gold;
	xSendData(kCommBribe,dat,sizeof(dat));
}

void ccMedal(xWORD army)
{
	xWORD dat[1];

	dat[0] = army;
	xSendData(kCommMedal,dat,sizeof(dat));
}

void ccDisband(xWORD p_nArmy)
{
	xWORD dat[1];

	dat[0] = p_nArmy;
	xSendData(kCommDisband,dat,sizeof(dat));
}

void ccDisbandReply(xWORD p_nArmy)
{
	xWORD dat[1];

	dat[0] = p_nArmy;
	xSendData(kCommDisbandReply,dat,sizeof(dat));
}


void ccBailOutQuest(xWORD side)
{
	xWORD dat[1];

	dat[0] = side;
	xSendData(kCommBailOutQuest,dat,sizeof(dat));
}

void ccResignComputerSide(short p_side, short p_winner)
{
	xWORD dat[2];

	dat[0] = p_side;
	dat[1] = p_winner;
	xSendData(kCommResignComputerSide,dat,sizeof(dat));
}


void ccResignSide(short p_side, short p_opt)
{
	xWORD dat[2];

	dat[0] = p_side;
	dat[1] = p_opt;
	xSendData(kCommResignSide,dat,sizeof(dat));
}

void ccResignSideReply(short p_side, short p_opt)
{
	xWORD dat[2];

	dat[0] = p_side;
	dat[1] = p_opt;
	xSendData(kCommResignSideReply,dat,sizeof(dat));
}

void ccSetHuman(xWORD side, xWORD human)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = human;
	xSendData(kCommSetHuman,dat,sizeof(dat));
}

void ccSetNetPrefs(NETPREFS *pnp)
{
	xSendData(kCommSetNetPrefs,pnp,sizeof(NETPREFS));
}

void ccNetsaveSettings(char *name, xWORD turns)
{
	tccNetsaveSettings dat;

	strcpy(dat.name,name);
	dat.turns = turns;

	xSendData(kCommNetsaveSettings,&dat,sizeof(dat));
}

void ccLoadRequest(char *szFile)
{
	xSendData(kCommLoadRequest,szFile,strlen(szFile)+1);
}

void ccLoadReply(xWORD ok)
{
	xWORD dat[1];

	dat[0] = ok;
	xSendData(kCommLoadReply,dat,sizeof(dat));
}

void ccRequestSavedGameSide(xWORD id, xWORD side, xWORD type)
{
	xWORD dat[3];

	dat[0] = id;
	dat[1] = side;
	dat[2] = type;
	xSendData(kCommLoadChooseRequest,dat,sizeof(dat));
}

void ccReplyToSavedGameSideRequest(xWORD id, xWORD side, xWORD type)
{
	xWORD dat[3];

	dat[0] = id;
	dat[1] = side;
	dat[2] = type;
	xSendData(kCommLoadChooseReply,dat,sizeof(dat));
}

void ccConfirmSavedGameSideAssignments(xBYTE bType[MAX_PLAYERS], xBYTE bPCid[MAX_PLAYERS])
{
	tccLoadChoose dat;
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		dat.type[i] = bType[i];
		dat.pcid[i] = bPCid[i];
	}

	xSendData(kCommLoadChoose,&dat,sizeof(dat));
}

void ccCancelSavedGameSideSelection(void)
{
	xSendData(kCommLoadChooseCancel,NULL,0);
}

void ccUpdateArmy(xWORD army, ARMY *parmy)
{
	tccUpdateArmy dat;

	if (xCommPlayerCount() <= 1) return;

	dat.id = army;
	dat.army = *parmy;

	xSendData(kCommUpdateArmy,&dat,sizeof(dat));
}

void ccUpdateCity(xWORD city, CITY *pcity)
{
	tccUpdateCity dat;

	if (xCommPlayerCount() <= 1) return;

	dat.id = city;
	dat.city = *pcity;

	xSendData(kCommUpdateCity,&dat,sizeof(dat));
}

void ccDoneAI(void)
{
	xSendData(kCommDoneAI,NULL,0);
	//xSendData(kCommDoneAI,l_garbageData,l_garbageSize);
}

void ccSignalSecondComputerTurnCompletion(void)
{
	xSendData(kCommDoneAI2,NULL,0);
	//xSendData(kCommDoneAI2,l_garbageData,l_garbageSize);
}

void ccSynchronizeBeforeComputerTurn(void)
{
	xSendData(kCommSyncAI,NULL,0);
	//xSendData(kCommSyncAI,l_garbageData,l_garbageSize);
}

void ccSynchronizeAfterComputerTurn(void)
{
	xSendData(kCommSyncAI2,NULL,0);
	//xSendData(kCommSyncAI2,l_garbageData,l_garbageSize);
}

void ccSyncStartCombat(void)
{
	xSendData(kCommSyncStartCombat,NULL,0);
	//xSendData(kCommSyncStartCombat,l_garbageData,l_garbageSize);
}

void ccSyncEndCombat(void)
{
	xSendData(kCommSyncEndCombat,NULL,0);
	//xSendData(kCommSyncEndCombat,l_garbageData,l_garbageSize);
}


void ccChat(xBYTE p_bFrom, xBOOL p_fTransmit[MAX_PLAYERS], char *p_szMessage)
{
	tccChat dat;
	xWORD i;

	dat.from = p_bFrom;
	for (i=0;i<MAX_PLAYERS;i++) dat.transmit[i] = p_fTransmit[i];
	strcpy(dat.message,p_szMessage);

	xSendData(kCommChat,&dat,sizeof(dat));
}

void ccFightOrder(xWORD side, xWORD order[15])
{
	tccFightOrder dat;
	xWORD i;

	dat.side = side;
	for (i=0;i<15;i++) dat.order[i] = order[i];

	xSendData(kCommFightOrder,&dat,sizeof(dat));
}

void ccTreachery(xWORD side, xWORD victim)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = victim;
	xSendData(kCommTreachery,dat,sizeof(dat));
}

void ccSendScenarioVerificationChecksum(xWORD gotit, xDWORD crc)
{
	tccVerscenCRC dat;

	dat.gotit = gotit;
	dat.crc = crc;

	xSendData(kCommVerscenCRC,&dat,sizeof(dat));
}

void ccAcceptScenarioVerification(void)
{
	xSendData(kCommVerscenOkay,NULL,0);
}

void ccCancelScenarioVerification(void)
{
	xSendData(kCommVerscenCancel,NULL,0);
}


void ccSyschat(char *message, char *name, xWORD from)
{
	tccSyschat dat;

	dat.from = from;
	strcpy(dat.message,message);
	strcpy(dat.name,name);

	xSendData(kCommSyschat,&dat,sizeof(dat));
}


void ccStandardSidesOnly(xWORD on)
{
	xWORD dat[1];

	dat[0] = on;
	xSendData(kCommStandardSidesOnly,dat,sizeof(dat));
}

void ccNoEnhancements(xWORD on)
{
	xWORD dat[1];

	dat[0] = on;
	xSendData(kCommNoEnhancements,dat,sizeof(dat));
}

void ccVectorGroupToCity(xWORD p_side, xWORD p_city)
{
	xWORD dat[2];

	dat[0] = p_side;
	dat[1] = p_city;
	xSendData(kCommVectorGroupToCity,dat,sizeof(dat));
}

void ccUpdateGroup(CURRENT *pgrp, xWORD side)
{
	xWORD i;
	tccUpdateGroup dat;

	dat.cd.nArmy = pgrp->nArmy;
	dat.cd.nHero = pgrp->nHero;
	for (i=0;i<MAXGROUP;i++) dat.cd.nGroup[i] = pgrp->nGroup[i];
	dat.cd.nMoveMax = pgrp->nMoveMax;
	dat.cd.nMove = pgrp->nMove;
	dat.cd.nNumber = pgrp->nNumber;
	dat.cd.nMoveBonus = pgrp->nMoveBonus;
	dat.cd.nStatus = pgrp->nStatus;
	dat.cd.nViewRange = pgrp->nViewRange;

	for (i=0;i<MAXGROUP;i++) dat.cd.fCanIFly[i] = pgrp->fCanIFly[i];
	dat.cd.fInvisible = pgrp->fInvisible;

	dat.side = side;
	
	xSendData(kCommUpdateGroup,&dat,sizeof(dat));

	return;
}

void ccBroadcastArmyRemoval(xWORD arm, xBOOL fDisbanded)
{
	xWORD dat[2];

	dat[0] = arm;
	dat[1] = fDisbanded;
	xSendData(kCommDelArmy,dat,sizeof(dat));
}

void ccChangeTimeLimit(xWORD lim)
{
	xWORD dat[1];

	dat[0] = lim;
	xSendData(kCommChangeTimeLimit,dat,sizeof(dat));
}

void ccNewHomeCity(xWORD side,xWORD city)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = city;
	xSendData(kCommNewHomeCity,dat,sizeof(dat));
}


void ccUpdateComputerTurnProgress(xWORD perc, xWORD add, xWORD maxperc)
{
	xWORD dat[3];

	if (!add && perc < l_nAIPercent && perc != 0) return;
	if (add && l_nAIPercent <= maxperc) return;

	dat[0] = perc;
	dat[1] = add;
	dat[2] = maxperc;
	xSendData(kCommSetPercent,dat,sizeof(dat));

	//gSage.xOneLoop(FALSE);
	if (xCommPlayerCount() > 1)
		gTimer.xWait(1,TIMER_10THS,FALSE);
}

void ccSendDebugMessage(char *str)
{
	xSendData(kCommDebug0,str,strlen(str)+1);
}

void ccRandomSurprise(xWORD on)
{
	xWORD dat[1];

	dat[0] = on;
	xSendData(kCommRandomSurprise,dat,sizeof(dat));
}

void ccSendGameStateChecksum(xWORD from, xDWORD crc, xWORD type)
{
	tccSyncdatCrc dat;
	dat.from = from;
	dat.crc = crc;
	dat.type = type;

	xSendData(kCommSyncdatCrc,&dat,sizeof(dat));
}

void ccConfirmMatchingGameState(void)
{
	xSendData(kCommSyncdatCrcOK,NULL,0);
}

void ccReportGameStateMismatch(xWORD num, xWORD *idlist)
{
	xWORD dat[MAX_PLAYERS+1],i;
	xDWORD lSize = (num+1)*sizeof(xWORD);

	dat[0] = num;
	for (i=0;i<num;i++) {
		dat[i+1] = idlist[i];
	}

	xSendData(kCommSyncdatCrcBad,dat,(xWORD)lSize);
}

void ccFinishGameStateSync(void)
{
	xSendData(kCommSyncdatClose,NULL,0);
}

void ccSendGameStateChunk(xWORD state, xWORD size, xWORD number, xBYTE *data)
{
	tccSyncdatChunk chk;

	chk.state = state;
	chk.size = size;
	chk.number = number;
	memcpy(chk.data, data, size);

	xSendData(kCommSyncdatChunk,&chk,sizeof(chk));
}

void ccRequestGameStateChecksum(void)
{
	xSendData(kCommSyncdatCheck,NULL,0);
}


void ccSetBankruptcy(xWORD side, xWORD on)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = on;
	xSendData(kCommSetBankruptcy,dat,sizeof(dat));
}

void ccSetBankruptcyReply(xWORD side, xWORD on)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = on;
	xSendData(kCommSetBankruptcyReply,dat,sizeof(dat));
}

void ccNewHomeCityReply(xWORD side,xWORD city)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = city;
	xSendData(kCommNewHomeCityReply,dat,sizeof(dat));
}

void ccExposeMapReply(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH)
{
	xWORD dat[5];

	dat[0] = p_nSide;
	dat[1] = p_nX;
	dat[2] = p_nY;
	dat[3] = p_nW;
	dat[4] = p_nH;
	xSendData(kCommExposeMapReply,dat,sizeof(dat));
}

void ccSetQuestReply(xWORD p_side, QUEST *p_quest)
{
	tccSetQuest dat;

	dat.side = p_side;
	dat.quest = *p_quest;

	xSendData(kCommSetQuestReply,&dat,sizeof(dat));
}

void ccCancelQuestReply(xWORD p_side, xWORD p_nSuccess)
{
	xWORD dat[2];

	dat[0] = p_side;
	dat[1] = p_nSuccess;
	xSendData(kCommCancelQuestReply,dat,sizeof(dat));
}

void ccBailOutQuestReply(xWORD side)
{
	xWORD dat[1];

	dat[0] = side;
	xSendData(kCommBailOutQuestReply,dat,sizeof(dat));
}


void ccSetSideObserverMode(xWORD side, xWORD on)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = on;
	xSendData(kCommObserve,dat,sizeof(dat));
}

void ccTeleport(xWORD side, xWORD city)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = city;
	xSendData(kCommTeleport,dat,sizeof(dat));
}

void ccTeleportReply(xWORD side, xWORD city)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = city;
	xSendData(kCommTeleportReply,dat,sizeof(dat));
}

void ccSetAsideQuest(xWORD side)
{
	xWORD dat[1];

	dat[0] = side;
	xSendData(kCommSetAsideQuest,dat,sizeof(dat));
}

void ccSetAsideQuestReply(xWORD side)
{
	xWORD dat[1];

	dat[0] = side;
	xSendData(kCommSetAsideQuestReply,dat,sizeof(dat));
}

void ccInSetup(xWORD id)
{
	xWORD dat[1];

	dat[0] = id;
	xSendData(kCommInSetup,dat,sizeof(dat));
}

void ccAllInSetup(void)
{
	xSendData(kCommAllInSetup,NULL,0);
}

void ccSendExtendedGameOptions(ADDITIONS_101 *p101)
{
	xSendData(kComm101Additions,p101,sizeof(ADDITIONS_101));
}


void ccRequestStartingCapital(xWORD side, xWORD choice)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = choice;
	xSendData(kCommChooseCapsRequest,dat,sizeof(dat));
}

void ccReplyToStartingCapitalRequest(xWORD side, xWORD choice)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = choice;
	xSendData(kCommChooseCapsReply,dat,sizeof(dat));
}

void ccSelectComputerStartingCapital(xWORD side, xWORD choice)
{
	xWORD dat[2];

	dat[0] = side;
	dat[1] = choice;
	xSendData(kCommChooseCapsAI,dat,sizeof(dat));
}

void ccFinishPlayerCapitalSelection(xWORD id)
{
	xWORD dat[1];

	dat[0] = id;
	xSendData(kCommChooseCapsDone,dat,sizeof(dat));
}

void ccFinishAllCapitalSelections(void)
{
	xSendData(kCommChooseCapsAllDone,NULL,0);
}



