// resign.cpp

// LOCALIZATION FRIENDLY

#include <stdafx.h> 
#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "help.h"
#include "ds.h"
#include "StringDialog.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "armypos.h"
#include "options.h"
#include "turn.h"
#include "newturn.h"
#include "computer.h"
#include "action.h"
#include "select.h"
#include "army.h"
#include "infodisp.h"
#include "stack.h"
#include "move.h"
#include "herolst.h"
#include "herornk.h"
#include "prodcty.h"
#include "poparmy.h"
#include "pophero.h"
#include "popgame.h"
#include "poprpt.h"
#include "popstru.h"
#include "popscen.h"
#include "stakinf.h"
#include "quest.h"
#include "campn.h"
#include "ai.h"
#include "war3move.h"
#include "disk.h"
#include "email.h"
#include "emlmsg.h"
#include "dipact.h"
#include "saveas.h"
#include "fight.h"
#include "medal.h"
#include "frpt.h"
#include "tute.h"
#include "yesno.h"
#include "startup.h"
#include "resign.h"
#include "msgarea.h"

// LOCALIZATION FRIENDLY

#include <debug.h>
#define DL 0

static void actualResign(xBOOL p_fDoIt)
{
	if (!p_fDoIt) return;

	ccResignSide(g.nThisPlayer,0);
	if (xCommPlayerNumber() <= 1)
		doEndTurn();
}

void doResign(void)
{
	openYesno(wtText(k_TXT_RESIGNTITLE),
				wtTextId(k_TXT_RESIGN,0),
				wtTextId(k_TXT_RESIGN,1),
				wtTextId(k_TXT_RESIGN,2),
				NULL,
				actualResign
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

	if (xCommPlayerNumber() == 1) {
		// Sinlge PC
	} else {
		// Net Game
		if (g.Player[p_nSide].bPCid == xCommMyNumber())
			doActualQuit(TRUE);
	}
}