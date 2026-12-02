// select.c		 

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/selection.h"
#include "game/rules/game_state_access.h"
#include "game/rules/army_data.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/turn_processing.h"	   
#include "game/ui/info_display.h"
#include "game/rules/army_movement.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/rules/army_powers.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/rules/city_production.h"
#include "game/media/game_audio.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/message_area.h"

#include "engine/sage/core/debug.h"

#define DL 0


/* keep tabs on last selected button location */
static short l_ForceCurrX[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};
static short l_ForceCurrY[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};

STACKINFO far gStackInfo;


void resetTurnArmySelections(void)
{
	short a,i;

	for (i=0;i<MAX_PLAYERS;i++) {
		gCurrent[i].nArmy = 0;
		gCurrent[i].nNumber = 0;
	}

	for(a=g.nMaxArmies; a--;) {
		if(g.Army[a].fUsed) {
			g.Army[a].fQuit     = 0;
			g.Army[a].fUsedLoop = 0;
		}
	}

	for (i=0;i<MAX_PLAYERS;i++) {
		if (!g.Player[i].fAlive) continue;
		l_ForceCurrX[i] = g.City[g.Player[i].nCapitolCity].nX;
		l_ForceCurrY[i] = g.City[g.Player[i].nCapitolCity].nY;
	}

	return;
}

void msgNextGroup(xWORD p_side)
{
	xWORD s = p_side;
	xWORD arm;

	if (gCurrent[s].nArmy) {

		// We've "used" this group
		msgUsedGroup(p_side);

		// Deselect the old group
		msgDeselect(p_side);
	}

	// Find someone in the new group
	arm = findNextGroup(p_side, FALSE);
	if (arm) {
		// Set it up
		msgSelectForce(p_side,arm,TRUE, FALSE);
	}

	if (gTurn.GetCurrentPlayer() == p_side && gDisplay.xGetCurrentView() == V_MAINSCR) {
		if (arm)
			gInfoDisplay.SetMode(ID_STACK);
		else
			gInfoDisplay.SetMode(ID_BLANK);
	}

	//if (arm && observeSquare(p_side,g.Army[arm].nX,g.Army[arm].nY)) {
	//	redrawSquare(p_side,g.Army[arm].nX,g.Army[arm].nY,0);
	//}
	if (arm)
		requestCentre(p_side,g.Army[arm].nX,g.Army[arm].nY);

	xUpdateActiveControlStates();
	xRefresh();

	return;
}

void msgCommandQuitGroup(xWORD p_side)
{
	msgQuitGroup(p_side);
	msgNextGroup(p_side);
	return;
}

void msgQuitGroup(short p_side)
{
	short k;

	for (k=gCurrent[p_side].nNumber; k--;) {
		if (gCurrent[p_side].nGroup[k] &&
		    g.Army[gCurrent[p_side].nGroup[k]].nX >= 0) {
			g.Army[gCurrent[p_side].nGroup[k]].fQuit = TRUE;
		}
	}

	return;
}

void msgDefendGroup(short p_side)
{
	short k;

	for (k=gCurrent[p_side].nNumber; k--;) {
		if (gCurrent[p_side].nGroup[k]) {
			g.Army[gCurrent[p_side].nGroup[k]].fActive = FALSE;
			g.Army[gCurrent[p_side].nGroup[k]].bGroupId = GROUPID_DEFEND;
		}
	}

	msgNextGroup(p_side);

	return;
}


void msgSelectForce(short p_side, short p_army, xBOOL p_display, xBOOL p_delay, xBOOL p_forcePickup/*=TRUE*/, xBOOL p_inFight/*=FALSE*/)
{
	short k, ar, xtemp, ytemp, grp, i;
	short armynum = 0;
	short currentPriority = -1;
	short currentSelect = 0;
	short dispPri[MAX_DISPPRI];

	if (g.Army[p_army].nX < 0) return;

	//debugMsg((DL+0,"msgSelectForce: entry side=%d army=%d\n",p_side,p_army));

	for (i=0;i<MAX_DISPPRI;i++) dispPri[i] = g.Player[p_side].nDisplayPriority[i];

	grp = g.Army[p_army].bGroupId;


	xtemp = g.Army[p_army].nX;
	ytemp = g.Army[p_army].nY;
	//debugMsg((DL+1,"msgSelectForce: army at (%d,%d) typ=%d\n",xtemp,ytemp,g.Army[p_army].bType));

	// Sink any non-boats over water
	xWORD cnt,arr[MAX_ARMIESPERSQUARE];
	xWORD sunk=0;
	xBOOL fSink = FALSE;
	cnt = countArmy(xtemp,ytemp,arr);
	if (cnt <= 0) return;
	for (i=0;i<cnt;i++) {
		if (isNonBoatOverWater(p_side,arr[i])) {
			fSink = TRUE;
			msgDelArmy(arr[i]);
			sunk++;
		}
	}
	if (fSink) {
		if (p_inFight) {
			notifyDrowning(p_side,sunk,xtemp,ytemp);
		} else {
			if (p_side == g.nThisPlayer || p_side == g.nViewingPlayer) {
				char str[80];
				if (sunk == 1)
					sprintf(str,wtTextId(k_TXT_AMDROWNED,0),sunk);
				else
					sprintf(str,wtTextId(k_TXT_AMDROWNED,1),sunk);
				writeScreenMessage(str);
				playFX(FX_SINK);
			}
			gMessageArea.AddMessage(AM_DROWNED, p_side, sunk, "", xtemp, ytemp);
		}
		msgMoveAllDropout(0);
		return;
	}


	for (k=MAXGROUP; k--;)
		gCurrent[p_side].nGroup[k] = 0;

	for (ar=g.nMaxArmies; ar--;) {
		if (g.Army[ar].nX == xtemp &&
		    g.Army[ar].nY == ytemp &&
		    g.Army[ar].bOwner == p_side &&
		    ((g.Army[ar].bGroupId == grp && grp != GROUPID_ALONE) || p_army == ar) ) {
			g.Army[ar].fUsedLoop = TRUE;
			gCurrent[p_side].nGroup[armynum++] = ar;
			if (dispPri[armyOrderSlot(g.Army[ar].bType)]  > currentPriority) {
				currentPriority = dispPri[armyOrderSlot(g.Army[ar].bType)];
				currentSelect = ar;
			}
		}
	}
	gCurrent[p_side].nNumber = armynum;
	gCurrent[p_side].nArmy = currentSelect;

	// If they are all defenders, find a new group for them
	if (gCurrent[p_side].nNumber > 0 &&
		g.Army[gCurrent[p_side].nArmy].bGroupId == GROUPID_DEFEND) {
			if (gCurrent[p_side].nNumber > 1) {
				grp = findUnusedGroup(p_side);
			} else {
				grp = GROUPID_ALONE;
			}
			for (i=0;i<gCurrent[p_side].nNumber;i++) {
				g.Army[gCurrent[p_side].nGroup[i]].bGroupId = (xBYTE) grp;
			}
	}

	sortCurrentGroup(p_side);  // Was below setupgrp
	setUpGroup(p_side, g.Army[currentSelect].nOrderToX, g.Army[currentSelect].nOrderToY);
	if (p_side == gTurn.GetCurrentPlayer())
		findStackInfo(&gStackInfo);
	msgActivateGroup(p_side);

	if (p_display) {

		xWORD x = g.Army[currentSelect].nX;
		xWORD y = g.Army[currentSelect].nY;
		xWORD l,t,w,h;
		xBOOL fRedraw = FALSE;
		gMapDisplay.GetMapViewportBounds(&l,&t,&w,&h);
		if (x < l+w/2-2 || x > l+w/2+2 || 
			y < t+h/2-2 || y > t+h/2+2) {
			fRedraw = TRUE;
		}

		if (g.Player[p_side].nLevel == HUMAN && p_side == gTurn.GetCurrentPlayer()) {

			if (fRedraw) {
				//gMapDisplay.Centre(x,y);
				if (gMapDisplay.OnScreen(x,y) && p_delay)
					notifyOfAutoCentre(1);
				else
					notifyOfAutoCentre(0);
				gStratDisplay.Redraw();
			}

			gInfoDisplay.SetMode(ID_STACK);
			xUpdateActiveControlStates();

			// Check for a sound
			armySoundTrigger(currentSelect,ST_SELECT);

			if (g.fTutorial && !g.tutorialFlags.fGroupAll) {
				openTutorialDialog(wtTextId(k_TXT_TUTE,11),"T_GRPALL.TXT",kPathScenario);
				g.tutorialFlags.fGroupAll = TRUE;
			} else if (g.fTutorial && !g.tutorialFlags.fMovement && gCurrent[p_side].nNumber == countArmy(xtemp,ytemp)) {
				openTutorialDialog(wtTextId(k_TXT_TUTE,12),"T_MOVE.TXT",kPathScenario);
				g.tutorialFlags.fMovement = TRUE;
			}
		}
    }

	if (g.Army[p_army].bType == AT_HERO && p_forcePickup) {
		checkToPickupItem(g.Army[p_army].nX, g.Army[p_army].nY,p_army,p_inFight);
	}

	//debugMsg((DL+1,"msgSelectForce: exit (%d selected)\n",gCurrent[p_side].nNumber));

	return;
}

void msgCommandDeselect(xWORD p_side)
{
	xWORD a;

	a = gCurrent[p_side].nArmy;
	if (!a) return;

	msgDeselect(p_side);

	if (g.Player[p_side].nLevel == HUMAN && p_side == gTurn.GetCurrentPlayer()) {
		gInfoDisplay.SetMode(ID_BLANK);
		xUpdateActiveControlStates();
		xRefresh();

	}

	return;
}						  

void msgDeselect(xWORD p_side)
{
	xWORD x,y,a,i;

	a = gCurrent[p_side].nArmy;
	if (!a) return;
	x = g.Army[a].nX;
	y = g.Army[a].nY;

	gCurrent[p_side].nArmy = 0;
	gCurrent[p_side].nHero = 0;
	gCurrent[p_side].nNumber = 0;
	gCurrent[p_side].bStage = 0;
	for (i=0;i<MAXGROUP;i++) {
		gCurrent[p_side].nGroup[i] = 0;
	}

	return;
}

void msgUsedGroup(xWORD p_side)
{
	xWORD i;

	for (i=0;i<gCurrent[p_side].nNumber;i++) {
		g.Army[ gCurrent[p_side].nGroup[i] ].fUsedLoop = 1;
	}

	return;
}

void msgActivateGroup(xWORD p_side)
{
	xWORD k;

	gCurrent[p_side].nHero = 0;
	gCurrent[p_side].bStage = 0;

	for (k=gCurrent[p_side].nNumber; k--;) {
		if (gCurrent[p_side].nGroup[k]) {
			g.Army[ gCurrent[p_side].nGroup[k] ].fActive = TRUE;
			g.Army[ gCurrent[p_side].nGroup[k] ].fQuit   = FALSE;
			if (g.Army[ gCurrent[p_side].nGroup[k] ].bType == AT_HERO)
				gCurrent[p_side].nHero = gCurrent[p_side].nGroup[k];
			}
	}

	return;
}

void msgApplyGroups(xWORD p_side, xWORD p_num, xWORD p_armies[MAXGROUP], xWORD p_groups[MAXGROUP], short p_army)
{
	xWORD i;

	for (i=0;i<p_num;i++) {
		g.Army[p_armies[i]].bGroupId = (xBYTE) p_groups[i];
	}
	msgSelectForce(p_side,p_army,TRUE);

	return;
}

void msgMovePath(xWORD p_side, xWORD p_x, xWORD p_y)
{
	xWORD i;
	xWORD x,y,a,mplen;
	MOVEPATH mp;

	a = gCurrent[p_side].nArmy;
	if (!a) return;
	x = g.Army[a].nX;
	y = g.Army[a].nY;


	if (p_x < 0 || p_y < 0) {
		// Cancel path
		for (i=0;i<gCurrent[p_side].nNumber;i++) {
			g.Army[gCurrent[p_side].nGroup[i]].nOrderToX = -1;
			g.Army[gCurrent[p_side].nGroup[i]].nOrderToY = -1;
		}
		gCurrent[p_side].nPathStart = 0;
		gCurrent[p_side].nPathLength = 0;
		gCurrent[p_side].nPathAvailable = 0;
	} else {
		// Create path
		for (i=0;i<gCurrent[p_side].nNumber;i++) {
			g.Army[gCurrent[p_side].nGroup[i]].nOrderToX = p_x;
			g.Army[gCurrent[p_side].nGroup[i]].nOrderToY = p_y;
		}

		// Only the host machine & PC-0 need the path...
		if (p_side == g.nThisPlayer || xCommLocalPlayerSlot() == 0) {
			// Find the path
			mplen = findMovePath(p_side, &mp);
			//DEBUG1("Mplen = %d",mplen);

			// If illegal path, cancel it
			if (mplen <= 0) {
				for (i=0;i<gCurrent[p_side].nNumber;i++) {
					g.Army[gCurrent[p_side].nGroup[i]].nOrderToX = -1;
					g.Army[gCurrent[p_side].nGroup[i]].nOrderToY = -1;
				}
				gCurrent[p_side].nPathStart = 0;
				gCurrent[p_side].nPathLength = 0;
				gCurrent[p_side].nPathAvailable = 0;
			} else {
				// Set it up
				gCurrent[p_side].nPathStart = 0;
				gCurrent[p_side].nPathLength = mplen;
				gCurrent[p_side].nPathAvailable = mp.nMaxAllowed;
				gCurrent[p_side].ptPathEnd.x = p_x;
				gCurrent[p_side].ptPathEnd.y = p_y;
				for (i=0;i<mplen;i++) {
					gCurrent[p_side].ptPath[i].x = mp.ptPath[i].x;
					gCurrent[p_side].ptPath[i].y = mp.ptPath[i].y;
					gCurrent[p_side].nMPsLeft[i] = mp.nMPsLeft[i];
				}
			}
		}

	}

	//if (gMapDisplay.OnScreen(x,y) && p_side == g.nThisPlayer) {
	//	redrawSquare(p_side,x,y,0);
	//} else if (gMapDisplay.OnScreen(p_x,p_y) && p_side == g.nThisPlayer) {
	//	redrawSquare(p_side,p_x,p_y,0);
	//}

	xUpdateActiveControlStates();

	return;
}

short findNextGroup(short p_side, short p_testOnly)
{
	short  a, dist;
	short nextarmy = -1, usedarmy = -1;
	short nextdist = 10000, useddist = 10000;

	for (a=g.nMaxArmies; a--;) {

		if (g.Army[a].bOwner == p_side &&
		    g.Army[a].fUsed &&
		    g.Army[a].nX >= 0 &&
		    g.Army[a].fActive &&
		    !g.Army[a].fQuit) {

			dist = abs(g.Army[a].nX-l_ForceCurrX[p_side]) + abs(g.Army[a].nY-l_ForceCurrY[p_side]);
			if (! dist) dist = 9000;
			if (g.Army[a].fUsedLoop) {
				if (dist < useddist) {
					usedarmy = a;
					useddist = dist;
				}
			} else {
				if (dist < nextdist) {
					nextarmy = a;
					nextdist = dist;
				}
			}
		}
	}

	/* have found an unused army so take it */
	if (nextarmy != -1) {

		if (!p_testOnly) {
			l_ForceCurrX[p_side] = g.Army[nextarmy].nX;
			l_ForceCurrY[p_side] = g.Army[nextarmy].nY;
		}
		return nextarmy;
	}

	if (usedarmy != -1) {

		if (!p_testOnly) {
			l_ForceCurrX[p_side] = g.Army[usedarmy].nX;
			l_ForceCurrY[p_side] = g.Army[usedarmy].nY;
			for(a=g.nMaxArmies; a--;)
				if(g.Army[a].bOwner == p_side)
					g.Army[a].fUsedLoop = 0;
		}
		return usedarmy;
	}

	return 0;
}


void sortCurrentGroup(xWORD p_side)
{
	if (gCurrent[p_side].nNumber <= 1) return;

	sortGroup(p_side,gCurrent[p_side].nNumber,gCurrent[p_side].nGroup, FALSE);

	return;
}

void sortFindGroup(xWORD n, xWORD fMoved)
{
	xWORD side;

	if (n <= 0) return;
	side = g.Army[gFindGroup[0]].bOwner;

	sortGroup(side, n, gFindGroup, fMoved);
	return;
}

void sortGroup(xWORD p_side, xWORD n, xWORD grp[MAXGROUP], xWORD fMoved)
{
	xWORD i, j;
	xWORD temparmy;
	xBOOL cg[MAXGROUP];
	xWORD *dispPri = getArmyDisplayPriorities(p_side);

	for (i=0; i<n; i++) {
		cg[i] = FALSE;
		for (j=0;j<gCurrent[p_side].nNumber && gCurrent[p_side].nNumber > 1;j++) {
			if (grp[i] == gCurrent[p_side].nGroup[j]) {
				cg[i] = TRUE;
				break;
			}
		}
		if (grp[i] == gCurrent[p_side].nArmy) cg[i] = TRUE;
	}



	/* And sort those armies by army type (good ol' bubble sort!)*/
	for (i=1; i<n; i++) {

		if ((g.Army[grp[i]].bGroupId <  g.Army[grp[i-1]].bGroupId && cg[i] && fMoved) ||

		    (g.Army[grp[i]].bGroupId >  g.Army[grp[i-1]].bGroupId) ||

		    (g.Army[grp[i]].bGroupId == g.Army[grp[i-1]].bGroupId &&
		     dispPri[armyOrderSlot(g.Army[grp[i]].bType)] > dispPri[armyOrderSlot(g.Army[grp[i-1]].bType)]) ||

		    (g.Army[grp[i]].bGroupId == g.Army[grp[i-1]].bGroupId &&
		     dispPri[armyOrderSlot(g.Army[grp[i]].bType)] == dispPri[armyOrderSlot(g.Army[grp[i-1]].bType)] &&
		     g.Army[grp[i]].bMedals > g.Army[grp[i-1]].bMedals) ||

		    (g.Army[grp[i]].bGroupId == g.Army[grp[i-1]].bGroupId &&
		     dispPri[armyOrderSlot(g.Army[grp[i]].bType)] == dispPri[armyOrderSlot(g.Army[grp[i-1]].bType)] &&
		     g.Army[grp[i]].bType == AT_HERO &&
			 g.Quest[p_side].fUsed && g.Quest[p_side].nHero == grp[i]) ||

		    (g.Army[grp[i]].bGroupId == g.Army[grp[i-1]].bGroupId &&
		     dispPri[armyOrderSlot(g.Army[grp[i]].bType)] == dispPri[armyOrderSlot(g.Army[grp[i-1]].bType)] &&
		     g.Army[grp[i]].bType == AT_HERO &&
			 !(g.Quest[p_side].fUsed && g.Quest[p_side].nHero == grp[i-1]) &&
			 g.Hero[g.Army[grp[i]].bHeroId].nXP > g.Hero[g.Army[grp[i-1]].bHeroId].nXP) 


		   ) {

			j = i;
			while(j>0 &&
					((g.Army[grp[j]].bGroupId < g.Army[grp[j-1]].bGroupId && cg[j] && fMoved) ||

					(g.Army[grp[j]].bGroupId  > g.Army[grp[j-1]].bGroupId) ||

					(g.Army[grp[j]].bGroupId == g.Army[grp[j-1]].bGroupId &&
					dispPri[armyOrderSlot(g.Army[grp[j]].bType)] > dispPri[armyOrderSlot(g.Army[grp[j-1]].bType)]) ||
				   
					(g.Army[grp[j]].bGroupId == g.Army[grp[j-1]].bGroupId &&
					 dispPri[armyOrderSlot(g.Army[grp[j]].bType)] == dispPri[armyOrderSlot(g.Army[grp[j-1]].bType)] &&
					 g.Army[grp[j]].bMedals > g.Army[grp[j-1]].bMedals) ||

					(g.Army[grp[j]].bGroupId == g.Army[grp[j-1]].bGroupId &&
					 dispPri[armyOrderSlot(g.Army[grp[j]].bType)] == dispPri[armyOrderSlot(g.Army[grp[j-1]].bType)] &&
					 g.Army[grp[j]].bType == AT_HERO &&
					 g.Quest[p_side].fUsed && g.Quest[p_side].nHero == grp[j]) ||

					(g.Army[grp[j]].bGroupId == g.Army[grp[j-1]].bGroupId &&
					 dispPri[armyOrderSlot(g.Army[grp[j]].bType)] == dispPri[armyOrderSlot(g.Army[grp[j-1]].bType)] &&
					 g.Army[grp[j]].bType == AT_HERO &&
					 !(g.Quest[p_side].fUsed && g.Quest[p_side].nHero == grp[j-1]) &&
					 g.Hero[g.Army[grp[j]].bHeroId].nXP > g.Hero[g.Army[grp[j-1]].bHeroId].nXP) 

				  )) {

					temparmy = grp[j];
					grp[j] = grp[j-1];
					grp[j-1] = temparmy;
					j -= 1;
			}
		}
	}

	return;
}

void findStackInfo(STACKINFO *p_si)
{
	short i,j,n,grp,igrp=-1;
	short lastgrp=-1;
	short anum,s;
	xBOOL found;

	s = gTurn.GetCurrentPlayer();

	if (!gCurrent[s].nArmy) {
		p_si->nNumber = 0;
		return;
	}

	findHighestDisplayPriorityArmyAt(g.Army[gCurrent[s].nArmy].nX,g.Army[gCurrent[s].nArmy].nY,&anum);
	sortFindGroup(anum, FALSE);

	p_si->nCurrentGroup = -1;

	n = anum;
	for (i=0;i<n;i++) {
		for (j=0,found=FALSE; j<gCurrent[s].nNumber; j++) {
			if (gCurrent[s].nGroup[j] == gFindGroup[i]) {
				found=TRUE;
				break;
			}
		}

		if (found && p_si->nCurrentGroup < 0) {
			p_si->nCurrentGroup = i;
		}

		grp = g.Army[gFindGroup[i]].bGroupId;
		if (lastgrp != grp || grp == GROUPID_ALONE || igrp < 0) {
			p_si->nGroupOn[i] = GROUP_OFF;
			++igrp;
		} else {
			p_si->nGroupOn[i] = GROUP_NULL;
		}

		p_si->nGroup[i] = igrp;
		p_si->nArmy[i]  = gFindGroup[i];
		if (found) {
			p_si->fSelected[i] = TRUE;
		} else {
			p_si->fSelected[i] = FALSE;
		}

		lastgrp = grp;
	}


	// All the unused ones
	for (i=n;i<MAXGROUP;i++) {
		p_si->fSelected[i] = 0;
		p_si->nGroup[i] = -1;
		p_si->nGroupOn[i] = GROUP_NULL;
		p_si->nArmy[i] = 0;
	}
	p_si->nNumber = n;

	if (p_si->nCurrentGroup >= 0) {
		p_si->nGroupOn[p_si->nCurrentGroup] = GROUP_ON;
	}

	return;

}

void setUpGroup(xWORD p_side, xWORD p_orderToX, xWORD p_orderToY)
{
	xWORD a, k, pnum, i;
	xBOOL flyer = TRUE, rider = TRUE;
	xBOOL realFlyer = FALSE, flyItem = FALSE, seaTravel = FALSE;
	xBOOL bonusType1 = FALSE, bonusType2 = FALSE;
	xBOOL landTravel = FALSE, heroThere = FALSE, flyingHeroOk = FALSE;
	//MoveData mv;
	xWORD setupGroup[MAXGROUP];
	ARMY    *arm[MAXGROUP];
	CURRENT *curr;
	xWORD vr,vrbonus=0;
	char file[40];
	xID pathId;
	HERO *phero=NULL;

	// condense the group if need be - and error check
	curr = &(gCurrent[p_side]);
	for (a=0; a<MAXGROUP; a++) {
		setupGroup[a] = curr->nGroup[a];
		curr->nGroup[a] = 0;
		arm[a] = NULL;
	}
	// and put them back in order
	pnum = 0;
	for (a=0; a<MAXGROUP; a++) {
		if (setupGroup[a]) {
			curr->nGroup[pnum] = setupGroup[a];
			arm[pnum] = &(g.Army[setupGroup[a]]);
			pnum++;
		}
	}


	// set the standard Group parameters
	curr->nNumber = 0;
	curr->nMove   = 100; 		// give 'em a lot to start with
	curr->nMoveMax= 100; 		// give 'em a lot to start with
	curr->nViewRange   = 0;
	if (curr->nArmy)
		curr->nHero = (g.Army[curr->nArmy].bType == AT_HERO) ? curr->nArmy : 0;

	// Check these is no questing hero in the group
	xBOOL fGotQuester = FALSE;
	if (g.Options.fQuests && g.Quest[p_side].fUsed) {
		for (i=0;i<MAXGROUP;i++) {
			if (!curr->nGroup[i]) continue;
			if (g.Army[curr->nGroup[i]].bType == AT_HERO &&
				curr->nGroup[i] == g.Quest[p_side].nHero) {
				fGotQuester = TRUE;
				curr->nArmy = curr->nHero = curr->nGroup[i];
				break;
			}
		}
	}
	
	// Now make sure that the most experienced hero is on top
	if (!fGotQuester) {
		xWORD nBestId=-1,nBest=-1,nXP;
		for (i=0;i<MAXGROUP;i++) {
			if (!curr->nGroup[i]) continue;
			if (g.Army[curr->nGroup[i]].bType == AT_HERO) {
				nXP = g.Hero[g.Army[curr->nGroup[i]].bHeroId].nXP;
				if (nXP > nBest) {
					nBest = nXP;
					nBestId = curr->nGroup[i];
				}
			}
		}
		if (nBestId > 0) {
			curr->nArmy = curr->nHero = nBestId;
		}
	}


	realFlyer = FALSE;
	for (a=0; a<MAXGROUP; a++) {

		xBOOL meRealFlyer = FALSE;

		curr->fCanIFly[a] = FALSE;

		if (arm[a]) {
			short type   = arm[a]->bType;
			short inBoat = arm[a]->fBoat;
			short canifly;



			if (type == AT_HERO) {
				canifly  = getHeroFlightCapability(curr->nGroup[a]);
				if (canifly == GROUP_CAN_FLY)
					realFlyer = TRUE;
				else if (!inBoat)
					heroThere = TRUE;

			} else {
				canifly  = (g.ArmyData.Army[p_side][type].bMoveBonus == TB_FLIER);
				if (canifly)
					meRealFlyer = realFlyer = TRUE;
			}

			if (canifly)
				meRealFlyer = realFlyer = TRUE;
			else if (! inBoat && type == AT_HERO)
				heroThere = TRUE;

			if (meRealFlyer) {	  // Was if (realFlyer)
				curr->fCanIFly[a] = TRUE;
			}
		}
	}
	if (realFlyer && heroThere) flyingHeroOk = TRUE;
	realFlyer = FALSE;

	for (a=0; a<MAXGROUP; a++) {
		if (arm[a] && arm[a]->bType == AT_HERO && flyingHeroOk) {
			curr->fCanIFly[a] = TRUE;
		}
	}

	curr->fInvisible = TRUE;
	for (a=0; a<MAXGROUP; a++) {
		if (arm[a] && !arm[a]->fInvisible) {
			curr->fInvisible = FALSE;
		}
	}

	for (a=0; a<MAXGROUP; a++) {
		if (arm[a]) {
			xWORD type     = arm[a]->bType;
			xWORD moveLeft = arm[a]->bMoveLeft;
			xWORD moveMax  = arm[a]->bMoveMax;
			xWORD inBoat   = arm[a]->fBoat;
			xWORD canifly,cla;
			xWORD bonus1;
			xWORD bonus2;
			xWORD bonus12;

			if (type == AT_HERO) {
				cla = g.Hero[arm[a]->bHeroId].bClass;
				canifly  = getHeroFlightCapability(curr->nGroup[a]);
				bonus1   = (g.ArmyData.Hero[p_side][cla].bMoveBonus == TB_BONUS1);
				bonus2   = (g.ArmyData.Hero[p_side][cla].bMoveBonus == TB_BONUS2);
				bonus12  = (g.ArmyData.Hero[p_side][cla].bMoveBonus == TB_BONUS12 ||
					        g.Hero[arm[a]->bHeroId].fTerrBonus);
			} else {
				canifly  = (g.ArmyData.Army[p_side][type].bMoveBonus == TB_FLIER);
				bonus1   = (g.ArmyData.Army[p_side][type].bMoveBonus == TB_BONUS1);
				bonus2   = (g.ArmyData.Army[p_side][type].bMoveBonus == TB_BONUS2);
				bonus12  = (g.ArmyData.Army[p_side][type].bMoveBonus == TB_BONUS12);
			}

			bonus1 = bonus1 || bonus12;
			bonus2 = bonus2 || bonus12;

			// View Range
			vr = arm[a]->bViewRange; // TBD - Magic mod's
			if (type == AT_HERO) {
				vr += getTotalItemPower(setupGroup[a],POWER_VIEW);
				vr += getBestSpellPower(setupGroup[a],arm[a]->nX,arm[a]->nY,POWER_VIEW);
			}
			if (vr > curr->nViewRange)
				curr->nViewRange = vr;

			curr->nNumber++;
			if (moveLeft < curr->nMove)
				curr->nMove = moveLeft;
			if (moveMax < curr->nMoveMax)
				curr->nMoveMax = moveMax;

			if (type == AT_HERO && !inBoat && canifly == GROUP_CAN_FLY)
				flyItem = TRUE;
			if (!canifly || inBoat)
				flyer = FALSE;
			if (inBoat)
				seaTravel = TRUE;
			if (! inBoat && !canifly && !(type == AT_HERO && flyingHeroOk))
				landTravel = TRUE;
			if (type != AT_HERO && !canifly)
				rider = FALSE;
			if (inBoat)
				rider = FALSE;
			if (canifly && ! inBoat)
				realFlyer = TRUE;
			if (bonus2)
				bonusType2 = TRUE;
			if (bonus1)
				bonusType1 = TRUE;
			if (!curr->nHero && type == AT_HERO)
				curr->nHero = curr->nGroup[a];
		}
	}

	// Bonuses to group viewrange
	vrbonus =  getBestItemPower( setupGroup[0],arm[0]->nX,arm[0]->nY,POWER_VIEWGRP);
	vrbonus += getBestSpellPower(setupGroup[0],arm[0]->nX,arm[0]->nY,POWER_VIEWGRP);
	if (g.Player[p_side].nLevel != HUMAN) vrbonus += 2; // Cheating
	curr->nViewRange += vrbonus;
	FORCERANGE(curr->nViewRange,MIN_VIEWRANGE,MAX_VIEWRANGE);



	// now determine status
	if (flyItem || flyer || (! flyer && rider && realFlyer))
		curr->nStatus = GROUP_FLY;
	else
		curr->nStatus = GROUP_NORMAL;

	// now determine bonus
	curr->nMoveBonus = BONUS_NULL;
	if (seaTravel) {
		curr->nMoveBonus |= BONUS_CONTAINS_SEA;
		if (landTravel)
			curr->nMoveBonus |= BONUS_CONTAINS_LAND;
	} else if (curr->nStatus == GROUP_NORMAL) {
		if (landTravel)
			curr->nMoveBonus |= BONUS_CONTAINS_LAND;

		if (bonusType2) curr->nMoveBonus |= BONUS_TYPE2;
		if (bonusType1) curr->nMoveBonus |= BONUS_TYPE1;
	}

	// make sure a currentArmy exists
	if (!curr->nArmy) curr->nArmy = curr->nGroup[0];

	// Fix up the orders
	for (k=curr->nNumber; k--;) {
		if (curr->nArmy && arm[k]) {
			arm[k]->nOrderToX = p_orderToX;
			arm[k]->nOrderToY = p_orderToY;
		}
	}

	// Movement animation stuff
	if (arm[0]->bType == AT_HERO)
		phero = &(g.Hero[arm[0]->bHeroId]);
	if (arm[0]->fBoat) {
		curr->bFacing = g.ArmyData.Army[arm[0]->bOwner][AT_NAVY].bDefaultFacing;
	} else if (arm[0]->bType == AT_HERO) {
		curr->bFacing = g.ArmyData.Army[arm[0]->bOwner][phero->bClass].bDefaultFacing;
	} else {
		curr->bFacing = g.ArmyData.Army[arm[0]->bOwner][arm[0]->bType].bDefaultFacing;
	}
	curr->bStage = 0;
	curr->nOldX = arm[0]->nX;
	curr->nOldY = arm[0]->nY;
	if (arm[0]->bType == AT_HERO && !arm[0]->fBoat) {
		pathId = kPathHero;
		strcpy(file,g.ArmyData.Hero[arm[0]->bOwner][phero->bClass].szPictureCode[phero->bSex]);
	} else if (arm[0]->fBoat) {
		pathId = kPathArmy;
		strcpy(file,g.ArmyData.Army[arm[0]->bOwner][AT_NAVY].szCode);
	} else {
		pathId = kPathArmy;
		strcpy(file,g.ArmyData.Army[arm[0]->bOwner][arm[0]->bType].szCode);
	}
	if (xCommPlayerCount() > 1) {
		xSetBmapName(BM_CURRARMY0+arm[0]->bOwner,file,pathId);
		curr->idBmap = BM_CURRARMY0+arm[0]->bOwner;
	} else {
		xSetBmapName(BM_CURRARMY0,file,pathId);
		curr->idBmap = BM_CURRARMY0;
	}
	xLoadPic(curr->idBmap);

	// don't show the pathway for a computer player
	if (arm[0]->nX != arm[0]->nOrderToX || arm[0]->nY != arm[0]->nOrderToY) {
		if (arm[0]->nOrderToX >= 0  && arm[0]->nOrderToY >= 0) {
			msgMovePath(p_side,arm[0]->nOrderToX,arm[0]->nOrderToY);
		} else {
			curr->nPathStart = curr->nPathLength = curr->nPathAvailable = 0;
		}
	}

	return;
}

// end of select.cpp
