// move.c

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
#include "game/ui/armies/hero_list_dialog.h"
#include "game/rules/undo_action.h"
#include "game/ui/network/sync_movement_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

#define MOVE_TIMEOUT   5L
#define MOVE_COUNTDOWN 120L

#define STOP_MOVING_WHEN_YOU_MEET_AN_ENEMY

#define ERRORMSG(str)    displayMsg("Error!",str);
#define MESSAGEMSG(str)  displayMsg("Message!",str);
#define STRINGMSG(str,fmt,d1,d2,d3,d4)  {char mystr[80];sprintf(mystr,fmt,d1,d2,d3,d4),displayMsg(str,mystr);}

#define MOVE_PORTION		gMovePortions			// Also in mapdisp.cpp
#define MAX_MOVE_PORTION	gMaxMovePortions
#define MAX_ARMY_MOVES		4

//extern void appDebugRoutine(char *str);

static void advanceArmyMovementAnimationStages(void);

static void notifyMoveCountdown(xWORD p_nSide);

static xBOOL l_sentButNotProcessed=FALSE;
static xBOOL l_doneMove=FALSE;
static xWORD l_doneMoveCode;
static xBOOL l_moving[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};

static xBYTE l_facing[9] = {7,0,1,6,4,2,5,4,3};

static xWORD l_nEnemyArmyX[MAX_PLAYERS];
static xWORD l_nEnemyArmyY[MAX_PLAYERS];

short gDirDataX[] = {0,1,1,1,0,-1,-1,-1};
short gDirDataY[] = {-1,-1,0,1,1,1,0,-1};

xBOOL  g_fMoveTimeout=FALSE;
xDWORD g_lMoveTimeout=0L;
xBOOL  g_fMoveCountdown=FALSE;
xDWORD g_lMoveCountdown=0L;

xBOOL  g_fGetMoveMessages=FALSE;


xBOOL isSideMoving(xWORD p_nSide)
{
	return l_moving[p_nSide];
}

void  getEnemyArmySquare(xWORD p_nSide, xWORD *p_npX, xWORD *p_npY)
{
	*p_npX = l_nEnemyArmyX[p_nSide];
	*p_npY = l_nEnemyArmyY[p_nSide];
}

void  msgMoveDropout(xWORD p_nId)
{
	if (p_nId != 0) return;

	if (!l_doneMove) {
		l_doneMove = TRUE;
		l_doneMoveCode = MOVE_ILLEGAL;
		l_moving[g.nThisPlayer] = FALSE;
	}
}

short findMovePath(short p_side, MOVEPATH *p_mp)
{
#if 0
	MoveData mv;
	xBYTE ires[MAX_MOVEPATH];
	short i=0,num=0,mov,x,y;
	xBYTE cost[MAXCOST];

	
    setTerrain(p_side,FALSE);
 
	// Call move path code
	setMoveData(p_side, &mv, ires);
#if 0
	{
	short k;
	xDWORD startTime, stopTime, sec, thou;
	char tempStr[80];

	sprintf(tempStr,"Start test [%d] (%d, %d) -> (%d, %d)", p_side,
		g.Army[gCurrent[p_side].nArmy].nX, g.Army[gCurrent[p_side].nArmy].nY,
		g.Army[gCurrent[p_side].nArmy].nOrderToX, g.Army[gCurrent[p_side].nArmy].nOrderToY);
	xErrorBox(tempStr);


	startTime = gTimer.xGetTimer();
	for (k=1000; k--;) {
		testMovement(&mv);
	}
	stopTime = gTimer.xGetTimer();
	sec = (stopTime-startTime)/1000;
	thou = stopTime-startTime - sec*1000;
	sprintf(tempStr,"%ld : %ld = %ld.%03ld sec [%d %d %d %d %d %d %d]", 
		startTime, stopTime, sec, thou, ires[0], ires[1], ires[2], ires[3], ires[4], ires[5], ires[6]);
	xErrorBox(tempStr);
	}
#endif
	if (testMovement(&mv) == ERROR) {
		//DEBUG0("Error in testMovement()");
		return 0;
	}

	// Translate directions into path(x,y)'s
	x = mv.from.x;
	y = mv.from.y;
	while (i < MAX_MOVEPATH  &&  ires[i] != NOT_SELECTED) {
		x += gDirDataX[ires[i]];
		y += gDirDataY[ires[i]];
		p_mp->ptPath[i].x = x;
		p_mp->ptPath[i].y = y;
		i++;
	}
	num = i;

	// Costing
	p_mp->nMaxAllowed = generateCosting(&mv, gCurrent[p_side].nMove, cost);
	for (i=0;i<num;i++) {
		mov = gCurrent[p_side].nMove - cost[i];
		p_mp->nMPsLeft[i] = mov;
	}
#else
	// this is the new way to get a path
	short side, fX, fY, toX, toY, bonus, status;
	short i=0,num=0,x,y;
	xBYTE *ires;
	xBYTE cost[MAXCOST], atSea[MAXCOST];

	side	= (xBYTE) p_side;
	fX		= g.Army[gCurrent[p_side].nArmy].nX;
	fY		= g.Army[gCurrent[p_side].nArmy].nY;
	toX		= g.Army[gCurrent[p_side].nArmy].nOrderToX;
	toY		= g.Army[gCurrent[p_side].nArmy].nOrderToY;
	status	= gCurrent[p_side].nStatus;
	bonus	= gCurrent[p_side].nMoveBonus;

	if (computeMovementPathBetweenTiles(side, fX, fY, toX, toY, bonus, status) == ERROR)
		return 0;
	//if (testMovement(&mv) == ERROR) {
	//	return 0;
	//}

	// Translate directions into path(x,y)'s
	ires = getMovePath(side);
	x = fX;
	y = fY;
	while (i < MAX_MOVEPATH  &&  ires[i] != NOT_SELECTED) {
		x += gDirDataX[ires[i]];
		y += gDirDataY[ires[i]];
		p_mp->ptPath[i].x = x;
		p_mp->ptPath[i].y = y;
		i++;
	}
	num = i;

	// Costing
	//p_mp->nMaxAllowed = generateCosting(&mv, gCurrent[p_side].nMove, cost);
	p_mp->nMaxAllowed = evaluateMovePathCosts(p_side, gCurrent[p_side].nMove, cost, atSea);
	for (i=0;i<num;i++) {
		//p_mp->nMPsLeft[i] = atSea[i] ? - cost[i] : cost[i];
		if (cost[i] != NOT_SELECTED) 
			p_mp->nMPsLeft[i] = cost[i];
		else 
			p_mp->nMPsLeft[i] = -1;
	}
#endif
return num;
}

short doMove(xWORD p_side)
{
	//debugMsg((DL+0,"doMove: entry\n"));
	//gMessageArea.Redraw(); // Temporary
	//appDebugRoutine("doMove: entry");

	// Sanity check
	if (!gCurrent[p_side].nArmy) return MOVE_ILLEGAL;
	if (g.Army[gCurrent[p_side].nArmy].nOrderToX < 0) return MOVE_ILLEGAL;
	if (g.Army[gCurrent[p_side].nArmy].nOrderToY < 0) return MOVE_ILLEGAL;
	xWORD nHero = gCurrent[p_side].nHero;

	// Undo Save
	saveUndo();

	// Send message to start movement
	l_doneMove = FALSE;
	//WAITCURS;
	ccStartSelectedGroupMovement(p_side);

	// Timeout checks ...on...
	if (xCommLocalPlayerSlot() != 0) {
		g_fMoveTimeout = TRUE;
		g_lMoveTimeout = gTimer.xGetTimer() + MOVE_TIMEOUT*1000L;
	}

	// Movement sound effects ON
	xBOOL fMoveSound=FALSE;
	if (g.Player[p_side].nLevel == HUMAN && p_side == g.nThisPlayer) {
		playFX(FX_MOVE,gCurrent[p_side].nArmy);
		fMoveSound = TRUE;
	}

	// Wait for movement to complete
	while(!l_doneMove) {
		//debugMsg((DL+1,"doMove: top of while (%d,%d)\n",g.Army[gCurrent[p_side].nArmy].nX,g.Army[gCurrent[p_side].nArmy].nY));
		//gMessageArea.Redraw(); // Temporary
		//appDebugRoutine("doMove: top of while");

		gSage.xOneLoop(g_fGetMoveMessages);

		// Test the countdown timers
		if (g_fMoveTimeout && gTimer.xGetTimer() > g_lMoveTimeout) {
			// This could be a long wait... put up a dialog
			g_fMoveTimeout = FALSE;
			g_fMoveCountdown = TRUE;
			g_lMoveCountdown = gTimer.xGetTimer() + MOVE_COUNTDOWN*1000L;
			openSyncMovementDialog();
		}
		if (g_fMoveCountdown && gTimer.xGetTimer() > g_lMoveCountdown) {
			// Bail out
			if (g_fMoveCountdown && gDisplay.xGetCurrentView() == V_SYNCMOV) {
				gDisplay.xCloseDialog();
			}
			ccMoveDone(p_side,MOVE_OK);
			g_fMoveCountdown = FALSE;
			l_doneMove = TRUE;
			msgMoveAllDropout(0);
		}

		//debugMsg((DL+1,"doMove: bottom of while (%d,%d)\n",g.Army[gCurrent[p_side].nArmy].nX,g.Army[gCurrent[p_side].nArmy].nY));
		//gMessageArea.Redraw(); // Temporary
		//appDebugRoutine("doMove: bottom of while");
	}

	// Timeout checks ...off...
	if (g_fMoveCountdown && gDisplay.xGetCurrentView() == V_SYNCMOV) {
		gDisplay.xCloseDialog();
	}
	g_fMoveTimeout = FALSE;
	g_fMoveCountdown = FALSE;

	// Movement sound effects OFF
	if (fMoveSound) {
		stopFX(FX_MOVE);
	}

	// Check any completed quests
	if (nHero)
		checkQuests(CQ_MOVE,nHero,g.Army[nHero].nX,g.Army[nHero].nY,0);

	// Tutorial Stuff (checking)
	if (g.fTutorial && g.Player[p_side].nLevel == HUMAN) {
		MAP *pmap = PMAPXY(g.Army[gCurrent[p_side].nHero].nX,g.Army[gCurrent[p_side].nHero].nY);
		MAP *amap[4];

		// Searching Tutorial
		if (!g.tutorialFlags.fSearching && gCurrent[p_side].nHero && 
			pmap->bOvrType == OVR_RUIN &&
			!pmap->ovr.ruin.fDone) {
				g.tutorialFlags.fSearching = TRUE;
				openTutorialDialog(wtTextId(k_TXT_TUTE,9),"T_SEARCH.TXT",kPathScenario);
		}

		if (!g.tutorialFlags.fAttacking && gCurrent[p_side].nArmy) {

			amap[0] = (g.Army[gCurrent[p_side].nArmy].nX > 0 && g.Army[gCurrent[p_side].nArmy].nY > 0) ? pmap-gMapHdr.nPitch-1 : pmap;
			amap[1] = (g.Army[gCurrent[p_side].nArmy].nX > 0 && g.Army[gCurrent[p_side].nArmy].nY < gMapHdr.nHeight-1) ? pmap+gMapHdr.nPitch-1 : pmap;
			amap[2] = (g.Army[gCurrent[p_side].nArmy].nX < gMapHdr.nWidth-1 && g.Army[gCurrent[p_side].nArmy].nY > 0) ? pmap-gMapHdr.nPitch+1 : pmap;
			amap[3] = (g.Army[gCurrent[p_side].nArmy].nX < gMapHdr.nWidth-1 && g.Army[gCurrent[p_side].nArmy].nY < gMapHdr.nHeight-1) ? pmap+gMapHdr.nPitch+1 : pmap;

			if ((amap[0]->bOvrType == OVR_CITY && amap[0]->bOwner != p_side) ||
				(amap[1]->bOvrType == OVR_CITY && amap[1]->bOwner != p_side) ||
				(amap[2]->bOvrType == OVR_CITY && amap[2]->bOwner != p_side) ||
				(amap[3]->bOvrType == OVR_CITY && amap[3]->bOwner != p_side)) {

				g.tutorialFlags.fAttacking = TRUE;
				openTutorialDialog(wtTextId(k_TXT_TUTE,10),"T_FIGHT.TXT",kPathScenario);
			}
		}
	}

	//debugMsg((DL+0,"doMove: exit\n"));
	//gMessageArea.Redraw(); // Temporary
	//appDebugRoutine("doMove: exit");

	// Return the appropriate code
	return l_doneMoveCode;
}

void msgMove(xWORD p_side)
{
	// Tell the movement manager that this side is moving
	l_moving[p_side] = TRUE;

	return;
}

void msgMoveDone(xWORD p_side, xWORD p_code)
{
	// Tell the movement manager that this side isn't moving
	l_moving[p_side] = FALSE;
	if (p_side == gTurn.GetCurrentPlayer()) {
		l_doneMove = TRUE;
		l_doneMoveCode = p_code;

	}

	return;
}

//
//	This is the routine that the movement manager calls to move all the armies
//  at once
//
static xWORD oldx,oldy,drw=0,stk=0,nCurr,me=0,hidden=0;
static xWORD drawoldx=-1,drawoldy=-1,drawx=-1,drawy=-1,drawextrax=0,drawextray=0;

void  msgMoveGroupInit(void)
{
	//debugMsg((DL+0,"msgMoveGroupInit() entry\n"));
	//appDebugRoutine("msgMoveGroupInit() entry");

	drw=0,stk=0,me=0,hidden=1;
	drawoldx=-1,drawoldy=-1,drawx=-1,drawy=-1,drawextrax=0,drawextray=0;

	//debugMsg((DL+0,"msgMoveGroupInit() exit\n"));
	//appDebugRoutine("msgMoveGroupInit() exit");
}

void msgMoveGroup(MOVECHUNK *p_mc)
{
	xWORD i;
	MAP *pmap;

	//debugMsg((DL+1,"msgMoveGroup() side=%d code=%d\n",p_mc->side,p_mc->code));
	//appDebugRoutine("msgMoveGroup() entry");

	notifyMoveCountdown(p_mc->side);

	nCurr = gTurn.GetCurrentPlayer();

	switch (p_mc->code) {
		case MOVE_WAIT:
			break;
		case MOVE_ILLEGAL:
			msgMoveDone(p_mc->side,MOVE_GOTTHERE);
			break;
		case MOVE_GOTTHERE:
			msgMovePath(p_mc->side,-1,-1);
			msgMoveDone(p_mc->side,MOVE_GOTTHERE);
			break;
		case MOVE_NOMPS:
			msgMoveDone(p_mc->side,MOVE_NOMPS);
			msgQuitGroup(p_mc->side);
			msgCommandDeselect(p_mc->side);
			break;
		case MOVE_ENEMYARMY:
			l_nEnemyArmyX[p_mc->side] = p_mc->x;
			l_nEnemyArmyY[p_mc->side] = p_mc->y;
			msgMoveDone(p_mc->side,MOVE_ENEMYARMY);
			break;
		case MOVE_ENEMYCITY:
		case MOVE_NEUTRALARMY:
			//msgMoveDone(p_mc->side,p_mc->code);
			//break;
		case MOVE_SQUAREFULL:
			msgMoveDone(p_mc->side,MOVE_NOMPS);
			break;

		case MOVE_NOCOMBAT:
			resolveSynchronizedBattle(p_mc->side,-1,-1);
			break;

		case MOVE_COMBAT:
			for (i=0;i<gCurrent[p_mc->side].nNumber;i++) {
				g.Army[ gCurrent[p_mc->side].nGroup[i] ].bMoveLeft -= p_mc->cost;
			}
			gCurrent[p_mc->side].nMove -= p_mc->cost;

			//debugMsg((DL+2,"msgMoveGroup() MOVE_COMBAT side=%d\n",p_mc->side));

			resolveSynchronizedBattle(p_mc->side,p_mc->x,p_mc->y);

			//debugMsg((DL+1,"msgMoveGroup() done fight\n"));

			break;

		case MOVE_OK:

			//debugMsg((DL+2,"msgMoveGroup() MOVE_OK\n"));

			oldx = g.Army[ gCurrent[p_mc->side].nArmy ].nX;
			oldy = g.Army[ gCurrent[p_mc->side].nArmy ].nY;
			for (i=0;i<gCurrent[p_mc->side].nNumber;i++) {
				g.Army[ gCurrent[p_mc->side].nGroup[i] ].nX = p_mc->x;
				g.Army[ gCurrent[p_mc->side].nGroup[i] ].nY = p_mc->y;
				g.Army[ gCurrent[p_mc->side].nGroup[i] ].bMoveLeft -= p_mc->cost;
			}
			gCurrent[p_mc->side].nMove -= p_mc->cost;
			gCurrent[p_mc->side].nOldX = oldx;
			gCurrent[p_mc->side].nOldY = oldy;
			gCurrent[p_mc->side].bStage = 1;
			//gCurrent[p_mc->side].bFacing = l_facing[(p_mc->y-oldy+1)*3 + (p_mc->x-oldx+1)];
			if (p_mc->y < oldy) {
				if (p_mc->x < oldx) {
					gCurrent[p_mc->side].bFacing = 7;
				} else if (p_mc->x == oldx) {
					gCurrent[p_mc->side].bFacing = 0;
				} else { /* (p_mc->x > oldx) */
					gCurrent[p_mc->side].bFacing = 1;
				}
			} else if (p_mc->y == oldy) {
				if (p_mc->x < oldx) {
					gCurrent[p_mc->side].bFacing = 6;
				} else if (p_mc->x == oldx) {
					gCurrent[p_mc->side].bFacing = 4;
				} else { /* (p_mc->x > oldx) */
					gCurrent[p_mc->side].bFacing = 2;
				}
			} else { /* (p_mc->y > oldy) */
				if (p_mc->x < oldx) {
					gCurrent[p_mc->side].bFacing = 5;
				} else if (p_mc->x == oldx) {
					gCurrent[p_mc->side].bFacing = 4;
				} else { /* (p_mc->x > oldx) */
					gCurrent[p_mc->side].bFacing = 3;
				}
			}

			// Recalc map things
			pmap = PMAPXY(p_mc->x,p_mc->y);
			pmap->fArmy = TRUE;
			pmap->bOwner = p_mc->side;

			// Fix previous square	    
			refreshVacatedTileArmyState(oldx,oldy);

			//debugMsg((DL+2,"msgMoveGroup() fixed prev data\n"));

			// Update the hidden stuff
			updateSeen(p_mc->x,p_mc->y,gCurrent[p_mc->side].nViewRange,p_mc->side,TRUE);

			//debugMsg((DL+2,"msgMoveGroup() updated seen\n"));

			// Fix Path
			//gCurrent[p_mc->side].nPathStart += 1; //BUG!!!
			gCurrent[p_mc->side].nPathStart += p_mc->skip; 

			//DEBUG4("msgMoveGroup() side=%d start=%d (%d,%d)",p_mc->side,
			//	gCurrent[p_mc->side].nPathStart,p_mc->x,p_mc->y);		

			// Have we turned to/from boats?
			checkBoatsOnMove(p_mc->side,oldx,oldy,p_mc->x, p_mc->y);

			// Have we walked over some holy ground?
			checkBlessingsOnMove(p_mc->side,p_mc->x, p_mc->y);

			// Have we seen a ruin?
			checkToExposeRuin(p_mc->side,p_mc->x, p_mc->y,gCurrent[p_mc->side].nViewRange);

			// Check to pick up item
			checkToPickupItem(p_mc->x, p_mc->y,gCurrent[p_mc->side].nHero);

			//debugMsg((DL+2,"msgMoveGroup() done checks\n"));

			// Redraw
			if (gDisplay.xGetCurrentView() == V_MAINSCR) {

				// Invisibility
				xBOOL fCanWatch=TRUE;
				if (gCurrent[p_mc->side].fInvisible &&
					g.nViewingPlayer != p_mc->side) {
						fCanWatch = FALSE;
				}

				if (nCurr == p_mc->side && fCanWatch) {

					// Determine if we see it
					me = requestCentre(p_mc->side,p_mc->x,p_mc->y,TRUE);
					//me = 1;
					drw = 1;
					stk = 1;

					if (gMapDisplay.GetUnseenNeighborMask(p_mc->x,p_mc->y,TRUE) != 0xff)
						hidden = 0;
					findStackInfo(&gStackInfo);
					gInfoDisplay.SetMode(ID_STACK);
					drawx = p_mc->x;
					drawy = p_mc->y;
					drawoldx = oldx;
					drawoldy = oldy;
					drawextrax = abs((oldx - p_mc->x) * MOVE_PORTION);
					drawextray = abs((oldy - p_mc->y) * MOVE_PORTION);

					if (g.Options.fFogOfWar && nCurr == g.nViewingPlayer) {
						clearFog(drawx,drawy,gCurrent[nCurr].nViewRange);
					}	

				} else if (gMapDisplay.NearScreen(p_mc->x, p_mc->y)) {

					if (gMapDisplay.GetUnseenNeighborMask(p_mc->x,p_mc->y,TRUE) != 0xff)
						hidden = 0;
					drw = 1;
				}
			}

			//debugMsg((DL+2,"msgMoveGroup() marked flags\n"));

			break;

	}  // End switch

							 
	//debugMsg((DL+1,"msgMoveGroup() exit\n"));
	//appDebugRoutine("msgMoveGroup() exit");
	return;
}

void  msgMoveGroupEnd(void)
{
	xWORD i;

	//debugMsg((DL+0,"msgMoveGroupEnd() drw=%d me=%d\n",drw,me));
	//gMessageArea.Redraw();
	//appDebugRoutine("msgMoveGroupEnd() entry");

	if (drw) {
		if (g.fDiscreteMovement) {
			//redrawSquare(g.nThisPlayer,drawx,drawy,(xBOOL)me);
			if (requestCentre(g.nThisPlayer,drawx,drawy))
				gMapDisplay.WaitForRedraw();
		} else {
			if (me) {
				xWORD dx,dy,exx,exy;
				for (i=1;i<MAX_MOVE_PORTION;i++) {

					//debugMsg((DL+1,"msgMoveGroupEnd() loop (%d) start\n",i));
					//gMessageArea.Redraw();
					//appDebugRoutine("msgMoveGroupEnd() loop top");

					gTimer.xSetFutureWait(1);
					dx = (drawoldx < drawx) ? drawoldx : drawx;
					dy = (drawoldy < drawy) ? drawoldy : drawy;
					exx= (drawoldx < drawx) ? ((i)*drawextrax) : (BIT_WIDTH-(i)*drawextrax);
					exy= (drawoldy < drawy) ? ((i)*drawextray) : (BIT_HEIGHT-(i)*drawextray);
					if (drawoldx == drawx) exx=0;
					if (drawoldy == drawy) exy=0;

					//debugMsg((DL+1,"msgMoveGroupEnd() loop (%d) about to centre\n",i));
					//gMessageArea.Redraw();
					//appDebugRoutine("msgMoveGroupEnd() about to centre");

					gMapDisplay.Centre(dx,dy,exx,exy);

					//debugMsg((DL+1,"msgMoveGroupEnd() loop (%d) about to redraw\n",i));
					//gMessageArea.Redraw();
					//appDebugRoutine("msgMoveGroupEnd() about to redraw");

					if (gDisplay.xGetCurrentView() == V_MAINSCR && g.nTurnType != TV_IGNOREALL)
						gMapDisplay.Redraw();

					//debugMsg((DL+1,"msgMoveGroupEnd() loop (%d) about to update stages\n",i));
					//gMessageArea.Redraw();
					//appDebugRoutine("msgMoveGroupEnd() about to update stages");

					advanceArmyMovementAnimationStages();

					//debugMsg((DL+1,"msgMoveGroupEnd() loop (%d) about to wait\n",i));
					//gMessageArea.Redraw();
					//appDebugRoutine("msgMoveGroupEnd() about to wait");

					if (gDisplay.xGetCurrentView() == V_MAINSCR && g.nTurnType != TV_IGNOREALL)
						gTimer.xFutureWait(FALSE);
					//if (gAnimCursor) gAnimCursor->xService();

					//appDebugRoutine("msgMoveGroupEnd() bottom of loop");
				}
				gMapDisplay.Centre(drawx,drawy);

				//debugMsg((DL+1,"msgMoveGroupEnd() ME centre at (%d,%d)\n",drawx,drawy));
				//gMessageArea.Redraw();
				//appDebugRoutine("msgMoveGroupEnd() after loop");

			} else {
				for (i=1;i<MAX_MOVE_PORTION;i++) {
					gTimer.xSetFutureWait(1);
					//redrawSquare(g.nThisPlayer,drawx,drawy,FALSE);
					//requestCentre(g.nThisPlayer,drawx,drawy);
					if (!hidden && gDisplay.xGetCurrentView() == V_MAINSCR && g.nTurnType != TV_IGNOREALL)
						gMapDisplay.Redraw();
					advanceArmyMovementAnimationStages();
					if (!hidden && gDisplay.xGetCurrentView() == V_MAINSCR && g.nTurnType != TV_IGNOREALL)
						gTimer.xFutureWait(FALSE);
					//if (gAnimCursor) gAnimCursor->xService();
				}
				//redrawSquare(g.nThisPlayer,drawx,drawy,FALSE);
				//requestCentre(g.nThisPlayer,drawx,drawy);
			}
		}

		if (g.nGameType == GV_HOTSEAT &&
				!gTurn.HadHumanTurnYet() &&
				(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
			gStratDisplay.Blank();
		}
		gStratDisplay.Redraw();

		//appDebugRoutine("msgMoveGroupEnd() redrawn strat");

		if (stk)
			gInfoDisplay.Redraw();
		//appDebugRoutine("msgMoveGroupEnd() redrawn infodisplay");
		xUpdateActiveControlStates();
		//appDebugRoutine("msgMoveGroupEnd() done legal buttons");
	} else {
		if (g.fDiscreteMovement) {
		} else {
			for (i=1;i<MAX_MOVE_PORTION;i++) {
				advanceArmyMovementAnimationStages();
			}
		}
	}

	l_sentButNotProcessed = FALSE;

	//debugMsg((DL+0,"msgMoveGroupEnd() exit\n"));
	//gMessageArea.Redraw();
	//appDebugRoutine("msgMoveGroupEnd() exit");
}



void refreshVacatedTileArmyState(xWORD p_x, xWORD p_y)
{
	xWORD a;
	MAP *pmap = PMAPXY(p_x,p_y);

	if (pmap->bOvrType != OVR_CITY || pmap->ovr.city.fRazed)
		pmap->bOwner = NO_OWNER;
	pmap->fArmy = FALSE;

	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed &&
		    g.Army[a].nX == p_x &&
		    g.Army[a].nY == p_y) {
			pmap->fArmy = TRUE;
			pmap->bOwner = g.Army[a].bOwner;
			break;
		}
	}

	return;
}

void checkBlessingsOnMove(xWORD p_side, xWORD p_x, xWORD p_y)
{
	MAP *pmap;
	xWORD nType,i,cnt;
	xBOOL gotblessings;

	pmap = PMAPXY(p_x,p_y);
	if (pmap->bOvrType != OVR_SITE) return;
	if (pmap->ovr.site.fRazed) return;
	nType = pmap->ovr.site.bType;
	if (g.SiteData[nType].Power.nType != POWER_BLESS) return;

	// OKAY!!! Do that blessing!!!
	for (i=0,gotblessings=FALSE,cnt=0;i<gCurrent[p_side].nNumber;i++) {

		if (!g.Army[ gCurrent[p_side].nGroup[i] ].fBless) {
			msgBless(gCurrent[p_side].nGroup[i]);
			gotblessings = TRUE;
			cnt++;
		}
	}

	if (gotblessings && p_side == g.nThisPlayer && g.Player[p_side].nLevel == HUMAN) {
		playFX(FX_SPELL,0);

		char str[80];
		if (cnt == 1)
			sprintf(str,wtTextId(k_TXT_BLESS,0),cnt);
		else
			sprintf(str,wtTextId(k_TXT_BLESS,1),cnt);
		writeScreenMessage(str,40);

		gInfoDisplay.ForceRedraw();
	}

}

void checkBoatsOnMove(xWORD p_side, xWORD p_oldx, xWORD p_oldy, xWORD p_x, xWORD p_y)
{
	xWORD oldtc,newtc,maxmv,boatmv,mvleft,newmv,i,gotboats;
	MAP *pnewmap = PMAPXY(p_x,p_y);
	MAP *poldmap = PMAPXY(p_oldx,p_oldy);
	short portActive = isThisAPort(p_x, p_y);
	short oldPort = isThisAPort(p_oldx, p_oldy);

	// The old terrain
	if (poldmap->fPort) {
		oldtc = TC_BASIC;
	} else if (poldmap->bOvrType == OVR_ROAD) {
		oldtc = TC_BASIC;
	} else {
		oldtc = gTerrainList.terrain[poldmap->bTerr].nClass;
	}

	// The new terrain
	if (pnewmap->fPort) {
		newtc = TC_BASIC;
	} else if (pnewmap->bOvrType == OVR_ROAD) {
		newtc = TC_BASIC;
	} else {
		newtc = gTerrainList.terrain[pnewmap->bTerr].nClass;
	}

	// rjk
	//sprintf(tempStr, "oldtc %d newtc %d portActive %d oldPort %d land %d sea %d",
	//	oldtc == TC_WATER, newtc == TC_WATER, portActive, oldPort,
	//	(oldtc == TC_WATER || oldPort) && newtc != TC_WATER && ! portActive,
	//	(oldtc != TC_WATER && newtc == TC_WATER && ! portActive));
	//setupPrintMatrix(0, tempStr);
	//gTimer.xWaitOrEvent(2000);

	// Back on land
	if ((oldtc == TC_WATER || oldPort) && newtc != TC_WATER && ! portActive) {
		maxmv = gCurrent[p_side].nMoveMax;
		boatmv = g.ArmyData.Army[p_side][AT_NAVY].bMoveMax;

		for (i=0,gotboats=0;i<gCurrent[p_side].nNumber;i++) {

			if (g.Army[ gCurrent[p_side].nGroup[i] ].fBoat) {
				g.Army[ gCurrent[p_side].nGroup[i] ].fBoat = 0;

				mvleft = g.Army[ gCurrent[p_side].nGroup[i] ].bMoveLeft;
				newmv = (mvleft * maxmv)/(boatmv);
				FORCERANGE(newmv,0,MAX_MODMOVE);
				g.Army[ gCurrent[p_side].nGroup[i] ].bMoveLeft = max(0,newmv-gAdditions101.nBoatPenalty);

				gotboats = 1;
			}
		}

		if (gotboats) {
			setUpGroup(p_side,
				   g.Army[ gCurrent[p_side].nArmy ].nOrderToX,
				   g.Army[ gCurrent[p_side].nArmy ].nOrderToY);

			// Switch sound back to land
			if (g.Player[p_side].nLevel == HUMAN && p_side == g.nThisPlayer) {
				stopFX(FX_MOVE);
				playFX(FX_MOVE,gCurrent[p_side].nArmy);
			}
		}

		return;
	}

	// Out to sea
	if (oldtc != TC_WATER && newtc == TC_WATER && ! portActive &&
		gCurrent[p_side].nStatus != GROUP_FLY) {

		maxmv = gCurrent[p_side].nMoveMax;
		boatmv = g.ArmyData.Army[p_side][AT_NAVY].bMoveMax;

		for (i=0,gotboats=1;i<gCurrent[p_side].nNumber;i++) {

			if (!gCurrent[p_side].fCanIFly[i]) {

				if (!g.Army[ gCurrent[p_side].nGroup[i] ].fBoat) {
					g.Army[ gCurrent[p_side].nGroup[i] ].fBoat = 1;

					mvleft = g.Army[ gCurrent[p_side].nGroup[i] ].bMoveLeft;
					newmv = (mvleft * boatmv)/(maxmv);
					FORCERANGE(newmv,0,MAX_MODMOVE);

					g.Army[ gCurrent[p_side].nGroup[i] ].bMoveLeft = max(0,newmv-gAdditions101.nBoatPenalty);
					gotboats = 0;
				}
			}
		}

		if (!gotboats) {
			setUpGroup(p_side,
				   g.Army[ gCurrent[p_side].nArmy ].nOrderToX,
				   g.Army[ gCurrent[p_side].nArmy ].nOrderToY);

			// Switch sound to sea
			if (g.Player[p_side].nLevel == HUMAN && p_side == g.nThisPlayer) {
				stopFX(FX_MOVE);
				playFX(FX_SAIL,gCurrent[p_side].nArmy);
			}
		}

		return;
	}

	return;
}

static void advanceArmyMovementAnimationStages(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive && gCurrent[i].nArmy && l_moving[i]) {
			gCurrent[i].bStage = (gCurrent[i].bStage + 1) % MAX_MOVE_PORTION;

			// If we are skipping squares on screen, make 
			// sure we refresh everything
			if (abs(gCurrent[i].nOldX - g.Army[gCurrent[i].nArmy].nX) > 1 ||
				abs(gCurrent[i].nOldY - g.Army[gCurrent[i].nArmy].nY) > 1) {

				if (gMapDisplay.NearScreen(g.Army[gCurrent[i].nArmy].nX,g.Army[gCurrent[i].nArmy].nY) ||
					gMapDisplay.NearScreen(gCurrent[i].nOldX,gCurrent[i].nOldY)) {

					gMapDisplay.DirtyAll();
				}
			}

			// If we are watching our own army -> DIRT
			if (i == g.nThisPlayer && me) {
				gMapDisplay.DirtyAll();
			}

			// Set new coords if we reach stage 0
			if (gCurrent[i].bStage == 0) {
				gCurrent[i].nOldX = g.Army[gCurrent[i].nArmy].nX;
				gCurrent[i].nOldY = g.Army[gCurrent[i].nArmy].nY;
			}
		}
	}
}

static void notifyMoveCountdown(xWORD p_nSide)
{
	if (xCommLocalPlayerSlot() == 0) return;
	if (g.nThisPlayer != p_nSide) return;
	if (g.Player[p_nSide].nLevel != HUMAN) return;

	if (g_fMoveCountdown && gDisplay.xGetCurrentView() == V_SYNCMOV) {
		gDisplay.xCloseDialog();
	}

	g_fMoveTimeout = FALSE;
	g_fMoveCountdown = FALSE;
}


//
//
//

static short getNextLegalSquare(short p_side, short *p_x, short *p_y, char *p_cost, short *p_skip);

void initMovementManager(void)
{
	short i;

	for (i=0;i<MAX_PLAYERS;i++) {
		l_moving[i] = FALSE;
	}

	if (xCommLocalPlayerSlot() != 0) return;

	gTimer.xSetTimerCallbackFn(0,movementManager);
	//xSetSage3Interrupt(0,movementManager);

	initFightManager();

	return;
}

void movementManager(void)
{
	xWORD i,cnt=0,ret;
	MOVECHUNK mc[MAX_PLAYERS];

	if (l_sentButNotProcessed) return;

	//debugMsg((DL+0,"movementManager() entry\n"));
	//gMessageArea.Redraw(); // Temporary
	//appDebugRoutine("movementManager() entry");

	freeTempLocks();


	// Check each player for movement
	for (i=0;i<MAX_PLAYERS;i++) {

		if (l_moving[i]) {


			//debugMsg((DL+1,"movementManager() moving side=%d\n",i));

			mc[cnt].side = (char) i;
			mc[cnt].skip = 1;

			ret = getNextLegalSquare(i,&(mc[cnt].x),&(mc[cnt].y),&(mc[cnt].cost),&(mc[cnt].skip));
			mc[cnt].code = ret;

			//debugMsg((DL+1,"movementManager() moving to (%d,%d) ret=%d\n",(mc[cnt].x),(mc[cnt].y),ret));

			//DEBUG5("Movemgr side=%d to (%d,%d), cost=%d, ret=%d",i,(mc[cnt].x),(mc[cnt].y),(mc[cnt].cost),ret);

			if (ret == MOVE_OK) {
				lockSquare(mc[cnt].x,mc[cnt].y,TEMP_LOCK);
			}

			if (ret != MOVE_WAIT) {
				cnt++;
			}

		} else if (emitPendingCombatMovementChunk(i,&(mc[cnt]))) {

			//debugMsg((DL+1,"movementManager() fight side %d\n",i));

			cnt++;

		}
	}


	// Output it as a message
	if (cnt > 0) {	
		//debugMsg((DL+1,"movementManager() about to output %d chunks\n",cnt));
		//gMessageArea.Redraw(); // Temporary

		l_sentButNotProcessed = TRUE;
		ccMoveGroup(cnt,mc);
	}

	//debugMsg((DL+0,"movementManager() exit\n"));
	//gMessageArea.Redraw(); // Temporary
	//appDebugRoutine("movementManager() exit");

	return;
}

static short getNextLegalSquare(short p_side, short *p_x, short *p_y, char *p_cost, short *p_skip)
{
	ARMY *arm;
	short done,len,x,y,cost,last_condition=MOVE_WAIT,own,cnt;
	MAP *pmap;

	// Sanity check - Have the gremlins obliterated this group???
	if (!gCurrent[p_side].nArmy) {

		*p_cost = -1;
		*p_x = 0;
		*p_y = 0;
		return MOVE_ILLEGAL;
	}

	arm = &(g.Army[gCurrent[p_side].nArmy]);

	// Arrived?? Are we there yet, mum??
	if (arm->nX == arm->nOrderToX && arm->nY == arm->nOrderToY) {

		*p_cost = -1;
		*p_x = 0;
		*p_y = 0;
		return MOVE_GOTTHERE;
	}

	// Out of MPs
	if (gCurrent[p_side].nMPsLeft[ gCurrent[p_side].nPathStart ] < 0) {

		*p_cost = -1;
		*p_x = 0;
		*p_y = 0;
		//debugMsg((DL+2,"getNextLegalSquare() MOVE_NOMPS side=%d mpsleft=%d pstart=%d\n",
		//	p_side,gCurrent[p_side].nMPsLeft[ gCurrent[p_side].nPathStart ],
		//	gCurrent[p_side].nPathStart));
		return MOVE_NOMPS;
	}

	// Look at successive squares along the path till we find one
	// of 4 things:
	//	1. A legal square
	//	2. An error condition (e.g. enemy city)
	//	3. A "wait" condition (e.g. another side is moving thru) & e.o.path
	//	4. A "skip" condition (e.g. 9 armies on a square) & e.o.path
	done = 0;
	len = 0;
	*p_skip = 0;
	while (!done) {

		// End of path
		if (gCurrent[p_side].nPathStart+len >= gCurrent[p_side].nPathLength) {
			*p_cost = -1;
			*p_x = 0;
			*p_y = 0;
			return last_condition;
		}

		// Out of MPs
		if (gCurrent[p_side].nMPsLeft[ gCurrent[p_side].nPathStart+len ] < 0) {
			*p_cost = -1;
			*p_x = 0;
			*p_y = 0;
			return last_condition;
		}

		x = gCurrent[p_side].ptPath[ gCurrent[p_side].nPathStart+len ].x;
		y = gCurrent[p_side].ptPath[ gCurrent[p_side].nPathStart+len ].y;
		cost = gCurrent[p_side].nMove  -  gCurrent[p_side].nMPsLeft[ gCurrent[p_side].nPathStart+len ];
		pmap = PMAPXY(x,y);
		own = pmap->bOwner;

		*p_skip += 1;
		len++;

		// Check enemy cities
		if (pmap->bOvrType == OVR_CITY) {
			if (own != p_side && !pmap->ovr.city.fRazed) {
				*p_cost = -1;
				*p_x = 0;
				*p_y = 0;
				return MOVE_ENEMYCITY;
			}
		}

		// Check enemy/friendly armies
		if (pmap->fArmy && own != p_side) {

			if (g.Diplomacy[p_side].bStanding[own] == WAR) {
#ifdef STOP_MOVING_WHEN_YOU_MEET_AN_ENEMY
				*p_cost = -1;
				*p_x = x;
				*p_y = y;
				return MOVE_ENEMYARMY;
#else
				last_condition = MOVE_NEUTRALARMY;
				continue;
#endif
			} else {
				last_condition = MOVE_NEUTRALARMY;
				continue;
			}
		}

		// Check your own armies (number in stack)
		if (pmap->fArmy && own == p_side) {
			cnt = countArmy(x,y,NULL);
			if (cnt + gCurrent[p_side].nNumber > g.Player[p_side].nStackingLimit) {
				last_condition = MOVE_SQUAREFULL;
				continue;
			}
		}

		// Check other computer movement
		if (isSquareLocked(x,y)) {
			//DEBUG0("Next square's been locked!");
			*p_cost = -1;
			*p_x = 0;
			*p_y = 0;
			return MOVE_WAIT;
		}


		// Check if something is happening to *ME*
		if (isSquareLocked(arm->nX,arm->nY)) {
			//DEBUG0("I've been locked!");
			*p_cost = -1;
			*p_x = 0;
			*p_y = 0;
			return MOVE_WAIT;
		}


		// If we can actually get here, it's ok! Phew!
		done = 1;

	}

	*p_x = x;
	*p_y = y;
	*p_cost = (char) cost;

	return MOVE_OK;
}




//
//
//	SQUARE LOCKING FOR MOVEMENT
//
//

#define MAX_LOCK 40

static SQUARELOCK lLock[MAX_LOCK];


void  initLockSquares(void)
{
	short i;

	for (i=0;i<MAX_LOCK;i++) {
		lLock[i].Type = NO_LOCK;
		lLock[i].X = -1;
		lLock[i].Y = -1;
	}

	return;
}

void freeTempLocks(void)
{
	short i;

	for (i=0;i<MAX_LOCK;i++)
		if (lLock[i].Type == TEMP_LOCK)	{
			lLock[i].Type = NO_LOCK;
			lLock[i].X = -1;
			lLock[i].Y = -1;
		}
	return;
}

short lockSquares(short num, short x[4], short y[4], short type)
{
	short i,n;

	for (n=0;n<num;n++) {
		if (isSquareLocked(x[n],y[n])) {
			return FALSE;
		}
	}

	for (n=0;n<num;n++) {
		for (i=0;i<MAX_LOCK;i++) {
			if (lLock[i].Type == NO_LOCK) {
				lLock[i].X = x[n];
				lLock[i].Y = y[n];
				lLock[i].Type = type;
				break;
			}
		}
	}

	return TRUE;
}

short lockSquare(short x, short y, short type)
{
	short tx[4],ty[4];
	tx[0] = x;
	ty[0] = y;
	return lockSquares(1,tx,ty,type);
}


xBOOL isSquareLocked(short x, short y)
{
	short i;

	for (i=0;i<MAX_LOCK;i++)
		if (x == lLock[i].X && y == lLock[i].Y)
			return (xBOOL) lLock[i].Type;

	return FALSE;
}

void unlockSquares(short num, short x[4], short y[4])
{
	short i,n;

	for (n=0;n<num;n++) {
		for (i=0;i<MAX_LOCK;i++) {
			if (x[n] == lLock[i].X && y[n] == lLock[i].Y && lLock[i].Type) {
				lLock[i].Type = NO_LOCK;
				lLock[i].X = -1;
				lLock[i].Y = -1;
				//break;
			}
		}
	}

	return;
}

void unlockSquare(short x, short y)
{
	short tx[4],ty[4];

	tx[0] = x;
	ty[0] = y;
	unlockSquares(1,tx,ty);

	return;
}

