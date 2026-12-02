// action.c	  

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/setup/main_screen.h"
#include "game/network/game_communications.h"
#include "game/rules/army_data.h"
#include "game/rules/game_state_access.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/game_actions.h"
#include "game/rules/turn_processing.h"
#include "game/rules/army_movement.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/advisor_dialog.h"
#include "game/ui/popups/stack_popup.h"
#include "game/ui/popups/map_stack_popup.h"
#include "game/ui/popups/map_popup.h"
#include "game/ui/reports/ruin_report.h"
#include "game/ui/reports/site_report.h"
#include "game/ui/turn/diplomacy_action_dialog.h"
#include "game/ui/reports/diplomacy_report.h"
#include "game/ui/reports/fight_report.h"
#include "game/ui/messages/yes_no_dialog.h"
#include "game/ui/setup/start_options.h"
#include "game/rules/undo_action.h"

// LOCALIZATION FRIENDLY!



#define DEBUG(s1,s2,s3,s4,s5) {FILE *fp; fp = fopen("action.LOG","a"); fprintf(fp,s1,s2,s3,s4,s5); fclose(fp);}


static xWORD l_nDiplomX[] = {256,281,400};
static xWORD l_nDiplomY[] = {449,559,737};
#define DIPLOMX (l_nDiplomX[gResolution])
#define DIPLOMY (l_nDiplomY[gResolution])
#define DIPLOMW 17
#define DIPLOMH 17

static xWORD l_nFrptX[] = {251,275,395};
static xWORD l_nFrptY[] = {22,22,22};
#define FRPTX (l_nFrptX[gResolution])
#define FRPTY (l_nFrptY[gResolution])
#define FRPTW 27
#define FRPTH 27


#define TIMER_TOL 600L   // Tolerance for double-clicking

xBOOL gDraggingMap      = FALSE;
xWORD gDraggingMapX     = 0;
xWORD gDraggingMapY     = 0;
xBOOL gDraggingMovePath = FALSE;

static xWORD l_nTreacheryX;
static xWORD l_nTreacheryY;
static void doTreachery(xBOOL p_fDoIt);

xWORD resolveStrategicMapAction(short p_x, short p_y, short p_butt, short *p_data, xBOOL p_testOnly, xDWORD p_flags/*=0*/)
{
	xWORD nX,nY,nExtraX,nExtraY/*, cit*/;

	gStratDisplay.OverviewScreenPixelsToMapCoordinates(p_x,p_y,&nX,&nY,&nExtraX,&nExtraY);	

	if (p_butt == xk_LEFTMOUSE) {
		p_data[0] = nX;
		p_data[1] = nY;
		p_data[2] = nExtraX;
		p_data[3] = nExtraY;
		return ACT_MOVEMAP;
	} else {
		/*
		cit = getNearestCityAt(nX,nY,ANY_OWNER,TRUE);

		// City Info
		if (cit >= 0) {
			p_data[0] = g.City[cit].nX;
			p_data[1] = g.City[cit].nY;
			return ACT_POPCITY;
		}
		*/
		return ACT_STRATOPTIONS;
	}

	return ACT_NULL;
}

xWORD resolveTacticalMapAction(short p_x, short p_y, short p_butt, short *p_data, xBOOL p_testOnly, xDWORD p_flags/*=0*/, xBOOL p_fDown/*=TRUE*/)
{
	short mx,my,x,y,oldx,oldy;
	short a,ca,ch,own,cax=0,cay=0,dx,dy,anum,cit=-1,citlvl,rui=-1,seen=0,sit=-1;
	long tmr;
	xWORD nCurr;
	MAP *pmap;
	xWORD nFlag = (0x01 << g.nThisPlayer);
	xBOOL fLock = gTurn.GetLock();
	xBOOL fHuman = (g.Player[g.nThisPlayer].nLevel == HUMAN);

	static long lastTime=0L;
	static short lastx=0,lasty=0;

	// Check for frpt area next
	if (!gDraggingMovePath && !gDraggingMap &&
		INRANGE(p_x,FRPTX,FRPTX+FRPTW) &&
		INRANGE(p_y,FRPTY,FRPTY+FRPTH) &&
		fHuman) {

		return ACT_FRPT;
	}

	if (fLock && p_butt == xk_LEFTMOUSE) {
		p_data[0] = p_x;
		p_data[1] = p_y;
		return ACT_DRAGMAP;
	}

	if (gDraggingMap) {
		p_data[0] = p_x;
		p_data[1] = p_y;
		return ACT_DRAGMAP;
	}

	// Check for diplomacy area first
	if (!gDraggingMovePath && !gDraggingMap && g.Options.fDiplomacy &&
		INRANGE(p_x,DIPLOMX,DIPLOMX+DIPLOMW) &&
		INRANGE(p_y,DIPLOMY,DIPLOMY+DIPLOMH) &&
		fHuman) {

		return ACT_DIPLOMACY;
	}

	gMapDisplay.ScreenPixelsToMapCell(p_x,p_y,&mx,&my);	
	pmap = PMAPXY(mx,my);


	seen = gMapDisplay.HaveSeen(mx,my);
	if (!seen && !gDraggingMovePath ) {
		p_data[0] = p_x;
		p_data[1] = p_y;
		return ACT_DRAGMAP;
	}

	nCurr = gTurn.GetCurrentPlayer();
	a = pmap->fArmy;
	own = pmap->bOwner;

	ca = gCurrent[nCurr].nArmy;
	ch = gCurrent[nCurr].nHero;
	if (ca) {
		cax = g.Army[gCurrent[nCurr].nArmy].nX;
		cay = g.Army[gCurrent[nCurr].nArmy].nY;
		dx = abs(mx-cax);
		dy = abs(my-cay);
	}
	if (pmap->bOvrType == OVR_CITY) {
		cit = getCityAt(mx,my);
		citlvl = g.City[cit].bLevel;
	}
	if (pmap->bOvrType == OVR_RUIN) {
		rui = getRuinAt(mx,my);
		if (rui >= 0 && !(g.Ruin[rui].bSeen & nFlag))
			rui = -1;
	}
	if (pmap->bOvrType == OVR_SITE) {
		sit = getSiteAt(mx,my);
	}


	if (gDraggingMovePath) {

		if (!gCurrent[g.nThisPlayer].nArmy) return ACT_NULL;
		oldx = g.Army[gCurrent[g.nThisPlayer].nArmy].nOrderToX;
		oldy = g.Army[gCurrent[g.nThisPlayer].nArmy].nOrderToY;

		x = 0;
		y = 0;

		if (!p_testOnly) {
			//xWORD l,t,w,h;
		 	//gMapDisplay.WhereIsMap(&l,&t,&w,&h);
			//if (mx <= l)     x--;
			//if (my <= t)     y--;
			//if (mx >= l+w-1)  x++;
			//if (my >= t+h-1)  y++;
			//gMapDisplay.Slide(x,y);
			//gStratDisplay.Redraw();

			if (gMapDisplay.ScrollableArea(p_x,p_y,&x,&y)) {
				gMapDisplay.Slide(x,y);
				gStratDisplay.Redraw();
			}
		}

		FORCERANGE(mx,0,gMapHdr.nWidth-1);
		FORCERANGE(my,0,gMapHdr.nHeight-1);	   

		if (oldx == mx && oldy == my) return ACT_MOVEPATHSAME;

		p_data[0] = mx;
		p_data[1] = my;

		return ACT_MOVEPATH;
	}



	if (p_butt == xk_LEFTMOUSE) {

		// Override for production
		if (own == nCurr && cit >= 0 && citlvl > 0 && p_flags & xk_SHIFT_KEY && !g.fEOG) {
			p_data[0] = mx;
			p_data[1] = my;
			return ACT_CITYPROD;
		}

		// Search
		if (a && own == nCurr && rui >= 0 && ch && !g.Ruin[rui].fExplored &&
			cax == mx && cay == my && !g.fEOG) {
			return ACT_SEARCH;
		}

		// Select a group
		if (a && own == nCurr && (!ca || (ca && dx==0 && dy==0) || p_flags & xk_CTRL_KEY) && !g.fEOG) {

			if (p_data)
				p_data[0] = findHighestDisplayPriorityArmyAt(mx,my,&anum);

			if (!p_testOnly) {
				tmr = gTimer.xGetTimer();
				if (lastx == cax && lasty == cay &&
					tmr - lastTime < TIMER_TOL) {
					return ACT_GROUPALL;
				}

				lastx = cax;
				lasty = cay;
				lastTime = tmr;
			}

			if (ca && dx==0 && dy==0) return ACT_GROUPALL;
			return ACT_SELECTGROUP;
		}

		// Move army
		if (ca && (own == g.nThisPlayer || (!a && cit<0) || (!a && cit>=0 && citlvl==0))) {
			if (!p_fDown) {
				return ACT_NULL;
			}
			if (!p_testOnly) {
				p_data[0] = mx;
				p_data[1] = my;
				gDraggingMovePath = TRUE;
			}
			return ACT_MOVEPATH;
		}

		// Fight something
		if (ca && dx <= 1 && dy <= 1 && own != g.nThisPlayer &&
		    (cit >= 0  || a) && !g.fEOG) {


			p_data[0] = mx;
			p_data[1] = my;

			if (p_flags & xk_SHIFT_KEY && g.Options.fMilitaryAdvisor) {
				return ACT_ADVISOR;
			}

			if (g.Diplomacy[g.nThisPlayer].bStanding[own] == WAR) {
				return ACT_FIGHTENEMY;
			} else if (g.Diplomacy[g.nThisPlayer].bStanding[own] == PEACE) {
				return ACT_FIGHTFRIEND;
			} else {
				return ACT_FIGHTALLY;
			}
		}

		// City Info or Prod
		if (cit >= 0) {
			p_data[0] = mx;
			p_data[1] = my;
			if (own == g.nThisPlayer && !g.fEOG) {
				return ACT_CITYPROD;
			} else {
				return ACT_CITYINFO;
			}
		}

		// Ruin Info
		if (rui >= 0) {
			p_data[0] = mx;
			p_data[1] = my;
			return ACT_RUININFO;
		}

		// Site Info
		if (sit >= 0) {
			p_data[0] = mx;
			p_data[1] = my;
			return ACT_SITEINFO;
		}

		p_data[0] = p_x;
		p_data[1] = p_y;
		return ACT_DRAGMAP;


	} else if (p_butt == xk_RIGHTMOUSE) {

		// Stack Popup (RClick on selected army)
		if (a && ca && own == g.nThisPlayer && !dx && !dy) {
			return ACT_POPSTACK;
		}

		if (a) {
			p_data[0] = mx;
			p_data[1] = my;
			return ACT_POPNCSTACK;
		}

		p_data[0] = mx;
		p_data[1] = my;
		return ACT_POPMAP;

	}

	return ACT_NULL;
}


void  performAction(short p_act, short p_x, short p_y, short *p_data)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();

	switch (p_act) {

		case ACT_ADVISOR:
			//invalidateUndo(); // Removed to placate Gregor!!!
			openAdvisor(p_data[0],p_data[1]);
			break;

		case ACT_CINFO:
			//openCityInfo(p_mx,p_my,p_data[0]);
			break;

		case ACT_CITYINFO:
			//initCity(CITYMODE_INFO,-1,p_data[0],p_data[1]);
			break;

		case ACT_CITYPROD:
			invalidateUndo();
			openCityProductionDialog(p_data[0],p_data[1]);
			break;

		case ACT_DESELECT:
			invalidateUndo();
			ccDeselectCurrentGroup(nCurr);
			break;

		case ACT_DRAGMAP:
			if (!gDraggingMap) {
				gDraggingMap = TRUE;
				gDraggingMapX = p_x;
				gDraggingMapY = p_y;
			} else {
				xWORD xdiff = gDraggingMapX - p_x;
				xWORD ydiff = gDraggingMapY - p_y;
				xWORD xwhole = xdiff/BIT_WIDTH;
				xWORD ywhole = ydiff/BIT_HEIGHT;
				xWORD xpart = xdiff - xwhole*BIT_WIDTH;
				xWORD ypart = ydiff - ywhole*BIT_HEIGHT;
				gMapDisplay.Slide(xwhole,ywhole,xpart,ypart);
				gStratDisplay.Redraw();
				gDraggingMapX = p_x;
				gDraggingMapY = p_y;
			}
			break;

		case ACT_FIGHTENEMY:
			invalidateUndo();
			doFight(g.nThisPlayer,p_data[0],p_data[1]);
			break;

		case ACT_FIGHTALLY:
			invalidateUndo();
			l_nTreacheryX = p_data[0];
			l_nTreacheryY = p_data[1];
			openYesno(wtText(k_TXT_TREACHERY),
					wtTextId(k_TXT_TREACHERY_ALLY,0),
					wtTextId(k_TXT_TREACHERY_ALLY,1),
					wtTextId(k_TXT_TREACHERY_ALLY,2),
					NULL,
					doTreachery);
			break;
		case ACT_FIGHTFRIEND:
			invalidateUndo();
			l_nTreacheryX = p_data[0];
			l_nTreacheryY = p_data[1];
			openYesno(wtText(k_TXT_TREACHERY),
					wtTextId(k_TXT_TREACHERY_FRIEND,0),
					wtTextId(k_TXT_TREACHERY_FRIEND,1),
					wtTextId(k_TXT_TREACHERY_FRIEND,2),
					NULL,
					doTreachery);
			break;

		case ACT_GROUPALL:
			invalidateUndo();
			mergeOrSplitCurrentStack(TRUE);
			break;

		case ACT_MOVE:
			invalidateUndo();
			doMove(gTurn.GetCurrentPlayer());
			break;

		case ACT_MOVEPATH:
			invalidateUndo();
			ccMovePath(gTurn.GetCurrentPlayer(),p_data[0],p_data[1]);
			break;

		case ACT_MOVEPATHSAME:
			// Nuffin ta do!
			break;

		case ACT_MOVEMAP:
			gMapDisplay.Centre(p_data[0],p_data[1],p_data[2],p_data[3]);
			gStratDisplay.Redraw();
			break;

		case ACT_POPSTACK:
			openStackPopup(p_x,p_y);
			break;

		case ACT_POPNCSTACK:
		case ACT_POPMAP:  
			openMapStackPopup(p_x,p_y,p_data[0],p_data[1]);
			break;

		case ACT_POPCITY:  
			openPopmap(p_x,p_y,p_data[0],p_data[1]);
			break;

		case ACT_RUININFO:
			invalidateUndo();
			openRptruin(p_data[0],p_data[1]);
			break;

		case ACT_SEARCH:
			invalidateUndo();
			openSearch();
			break;

		case ACT_SELECTGROUP:
			invalidateUndo();
			ccSelectGroup(gTurn.GetCurrentPlayer(),p_data[0]);
			break;

		case ACT_SITEINFO:
			invalidateUndo();
			openRptsite(p_data[0],p_data[1]);
			break;

		case ACT_DIPLOMACY:
			invalidateUndo();
			if (gTurn.GetLock() || !g.Player[g.nThisPlayer].fAlive)
				openDiplomacyReport();
			else
				openDiplomacyActionDialog();
			break;

		case ACT_FRPT:
			invalidateUndo();
			openFightReport();
			break;

		case ACT_STRATOPTIONS:
			openStartOptions(p_x,p_y);
			break;

	}
	return;
}


static void doTreachery(xBOOL p_fDoIt)
{
	if (!p_fDoIt) return;

	xWORD nSide0 = g.nThisPlayer;
	xWORD nSide1 = PMAPXY(l_nTreacheryX,l_nTreacheryY)->bOwner;
	xWORD ovr    = PMAPXY(l_nTreacheryX,l_nTreacheryY)->bOvrType;
	xWORD nCount = countArmy(l_nTreacheryX,l_nTreacheryY);

	if (nSide1 > MAX_PLAYERS || (nCount <= 0 && ovr != OVR_CITY)) return;


	// Diplomatic penalty
	// TBD...


	// Set them to war
	ccTreachery(nSide0,nSide1);
	ccDiplomacyStanding(nSide0,nSide1,WAR,TRUE);
	ccDiplomacyStanding(nSide1,nSide0,WAR,FALSE);

	doFight(g.nThisPlayer,l_nTreacheryX,l_nTreacheryY);	

	return;
}



