// resign.cpp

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
#include "game/rules/resignation.h"
#include "game/ui/message_area.h"

// LOCALIZATION FRIENDLY

#include "engine/sage/core/debug.h"
#define DL 0

static void confirmLocalPlayerResignation(xBOOL p_fDoIt)
{
	if (!p_fDoIt) return;

	ccResignSide(g.nThisPlayer,0);
	if (xCommPlayerCount() <= 1)
		doEndTurn();
}

void doResign(void)
{
	openYesno(wtText(k_TXT_RESIGNTITLE),
				wtTextId(k_TXT_RESIGN,0),
				wtTextId(k_TXT_RESIGN,1),
				wtTextId(k_TXT_RESIGN,2),
				NULL,
				confirmLocalPlayerResignation
				);
	return;
}

void msgResignSide(xWORD p_nSide, xWORD p_nOption)
{
	xWORD a,i;

	if (!g.Player[p_nSide].fAlive || !g.Player[p_nSide].fUsed ||
		g.Player[p_nSide].nLevel != HUMAN)
			return;

	msgCommandDeselect(p_nSide);

	switch (p_nOption) {
	case 0:
		// Turn all the cities to dust
		for (i=0;i<g.nMaxCities;i++) {
			if (g.City[i].bOwner == p_nSide) {
				g.City[i].bLevel = 0;
				setNewCityOwner(i,NO_OWNER);
			}
		}
		break;
	}

	// Armies
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bOwner == p_nSide) {
			msgDelArmy(a);
		}
	}

	// Remove the side from the game
	//g.Player[p_nSide].fAlive = FALSE;

	// Messages
	gMessageArea.AddMessage(AM_RESIGN,p_nSide,0,"",-1,-1);

	// Set screen to redraw
    gStratDisplay.Dirty();
	if (gDisplay.xGetCurrentView() == V_MAINSCR) {
		gStratDisplay.SetMode(STRATMODE_STRAT);
		gStratDisplay.Redraw();
	}
	recalcMap();

	if (xCommPlayerCount() == 1) {
		// Sinlge PC
	} else {
		// Net Game
		if (g.Player[p_nSide].bPCid == xCommLocalPlayerSlot())
			handleQuitGameConfirmation(TRUE);
	}
}