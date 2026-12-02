// undo.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/setup/main_screen.h"
#include "game/network/game_communications.h"
#include "game/rules/game_actions.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/selection.h"
#include "game/rules/game_state_access.h"
#include "game/rules/army_data.h"
#include "game/rules/army_movement.h"
#include "game/rules/turn_processing.h"
#include "game/rules/battle_resolution.h"
#include "game/rules/quest_rules.h"
#include "game/rules/movement_grid.h"
#include "game/media/game_audio.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/rules/ruin_setup.h"
#include "game/ui/message_area.h"
#include "game/rules/undo_action.h"
#include "game/ui/armies/hero_list_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

static xBOOL l_fValid=FALSE;
static ARMY l_army[MAXGROUP];
static xWORD l_count;
static CURRENT l_current;

void  initUndo(void)
{
	l_fValid = FALSE;
}

xBOOL canUndo(void)
{
	if (xCommPlayerNumber() > 1) return FALSE;
	return l_fValid;
}

void  saveUndo(void)
{
	xWORD i;
	CURRENT *pcurr = &(gCurrent[g.nThisPlayer]);

	l_fValid = FALSE;
	if (xCommPlayerNumber() > 1) return;

	// Save army data
	for (i=0;i<pcurr->nNumber;i++) {
		l_army[i] = g.Army[pcurr->nGroup[i]];
	}
	l_count = pcurr->nNumber;

	// Save Current Group
	l_current = *pcurr;

	// Set flag
	l_fValid = TRUE;
}

void  doUndo(void)
{
	if (xCommPlayerNumber() > 1) return;
	if (!l_fValid) return;

	CURRENT *pcurr = &(gCurrent[g.nThisPlayer]);
	xWORD i;

	// Restore Current Group
	*pcurr = l_current;

	// Restore army data
	for (i=0;i<l_count;i++) {
		// Check for blessings on heroes
		if (g.Army[pcurr->nGroup[i]].fBless && !l_army[i].fBless &&
			l_army[i].bType == AT_HERO) {

			// Subtract 1 XP!
			g.Hero[l_army[i].bHeroId].nXP -= XP_BLESSED;
		}
		g.Army[pcurr->nGroup[i]] = l_army[i];
	}

	// Reselect
	// NB it's ok to call a msgXXX function
	// because we can only undo movement in single player games
	gInfoDisplay.ForceRedraw();
	msgSelectForce(g.nThisPlayer,pcurr->nArmy,TRUE);

	recalcMap();
	invalidateUndo();

}

void  invalidateUndo(void)
{
	l_fValid = FALSE;
}

