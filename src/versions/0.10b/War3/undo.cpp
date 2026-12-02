// undo.cpp

// LOCALIZATION FRIENDLY

#include <stdafx.h> 
#include <sage4.h>
#include "res.h"
#include "war3.h"
#include "extern.h"
#include "mainscr.h"
#include "comms.h"
#include "action.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "infodisp.h"
#include "select.h"
#include "ds.h"
#include "army.h"
#include "move.h"
#include "turn.h"
#include "fight.h"
#include "quest.h"
#include "war3move.h"
#include "sound.h"
#include "medal.h"
#include "tute.h"
#include "ruininit.h"
#include "msgarea.h"
#include "undo.h"
#include "herolst.h"

#include <debug.h>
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

