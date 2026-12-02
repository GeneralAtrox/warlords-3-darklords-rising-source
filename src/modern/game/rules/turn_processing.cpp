// turn.cpp	  

// LOCALIZATION FRIENDLY

// Miscellaneous turn-related access routines

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/rules.h"
#endif
#include "game/rules/game_state.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/world.h"
#endif
#include "game/resources/sage_resource_ids.h"
#include "game/network/game_communications.h"
#include "game/rules/game_state_access.h"
#include "game/rules/turn_processing.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/network/sync_dialog.h"
#include "game/rules/army_data.h"
#include "game/ui/armies/death_dialog.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/army_movement.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ui/armies/new_hero_dialog.h"
#include "game/ui/armies/new_level_dialog.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/ui/armies/new_mercenary_dialog.h"
#include "game/rules/quest_rules.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/campaign/end_game_dialog.h"
#include "game/rules/movement_grid.h"
#include "game/ui/reports/bankruptcy_report.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/rules/game_history.h"
#include "game/ui/armies/merchant_dialog.h"
#include "game/media/game_audio.h"
#include "game/ui/turn/diplomacy_action_dialog.h"
#include "game/ui/reports/bribe_report.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/turn/resignation_offer_dialog.h"
#include "game/ui/popups/scenario_popup.h"
#include "game/ui/message_area.h"
#include "game/ui/info_display.h"
#include "game/ui/talking_head.h"
#include "game/ui/setup/change_time_dialog.h"
#include "game/rules/undo_action.h"
#include "game/ai/computer_turn.h"

#include "engine/sage/core/debug.h"
#define DL 2

cTurn gTurn;

static void resetMovement(xWORD p_side);

//#define WARLORDS3_DEMO // Just for testing


cTurn::cTurn(void)
{
	m_fInitialized = FALSE;
}

cTurn::~cTurn(void)
{
}

xBOOL cTurn::Init(void)
{				   
	m_fInitialized = TRUE;
#ifdef WARLORDS_3_DELUXE
	darklords101::resetTurnLog();
#endif

	DirtyShields();

	m_fHadHumanTurnYet = FALSE;
	m_nPrevPlayer = -1;
	m_nCurrentPlayer = -1;
	m_nCurrentIndex = -1;
	m_nNextIndex = -1;
	m_nTurnNumber = 1;
	m_fNextTurn = FALSE;
	m_fLock = TRUE;

	// Basic Value
	m_lEndTime = -1;
	m_lCurrentTime = -1;
	m_nEndTurn = -1;
	if (g.nDurationData > 0) {
		if (g.nDurationType == DUR_TIME) {
			xDWORD lMinutes = g.nDurationData*10;
			m_lCurrentTime = gTimer.xGetTimer();
			m_lEndTime = m_lCurrentTime + lMinutes*60L*1000L;
		} else {
			m_nEndTurn = g.nDurationData;
		}
	}

	g.nThisPlayer = -1;

	RebuildNextTurnOrder();
	ApplyNextTurnOrder();
	RebuildNextTurnOrder();

	DetermineNextPlayer();

	// Find the current viewing player
	xWORD i;
	g.nViewingPlayer = -1;
	for (i=0;i<m_nNumber;i++) {
		if (g.Player[m_nList[i]].nLevel == HUMAN) {
			g.nViewingPlayer = m_nList[i];
			break;
		}
	}
	if (g.nViewingPlayer < 0)
		g.nViewingPlayer = m_nList[0];

	return TRUE;
}

xBOOL cTurn::Save(xcFile *f)
{
	if (!m_fInitialized) return FALSE;

	f->xWrite(&m_fInitialized,sizeof(m_fInitialized));
	f->xWrite(&m_fHadHumanTurnYet,sizeof(m_fHadHumanTurnYet));
	f->xWrite(m_nList,sizeof(m_nList));
	f->xWrite(&m_nNumber,sizeof(m_nNumber));
	f->xWrite(&m_nNextList,sizeof(m_nNextList));
	f->xWrite(&m_nNextNumber,sizeof(m_nNextNumber));
	f->xWrite(&m_nNextIndex,sizeof(m_nNextIndex));
	f->xWrite(&m_nCurrentIndex,sizeof(m_nCurrentIndex));
	f->xWrite(&m_nCurrentPlayer,sizeof(m_nCurrentPlayer));
	f->xWrite(&m_nNextPlayer,sizeof(m_nNextPlayer));
	f->xWrite(&m_nPrevPlayer,sizeof(m_nPrevPlayer));
	f->xWrite(&m_nTurnNumber,sizeof(m_nTurnNumber));

	f->xWrite(&m_fNextTurn,sizeof(m_fNextTurn));
	f->xWrite(&m_fLock,sizeof(m_fLock));

	f->xWrite(&m_lEndTime,sizeof(m_lEndTime));
	f->xWrite(&m_lCurrentTime,sizeof(m_lCurrentTime));
	f->xWrite(&m_nEndTurn,sizeof(m_nEndTurn));

	return TRUE;
}

xBOOL cTurn::Load(xcFile *f)
{
	if (!m_fInitialized) {
		m_fInitialized = TRUE;
	}

	f->xRead(&m_fInitialized,sizeof(m_fInitialized));
	f->xRead(&m_fHadHumanTurnYet,sizeof(m_fHadHumanTurnYet));
	f->xRead(m_nList,sizeof(m_nList));
	f->xRead(&m_nNumber,sizeof(m_nNumber));
	f->xRead(&m_nNextList,sizeof(m_nNextList));
	f->xRead(&m_nNextNumber,sizeof(m_nNextNumber));
	f->xRead(&m_nNextIndex,sizeof(m_nNextIndex));
	f->xRead(&m_nCurrentIndex,sizeof(m_nCurrentIndex));
	f->xRead(&m_nCurrentPlayer,sizeof(m_nCurrentPlayer));
	f->xRead(&m_nNextPlayer,sizeof(m_nNextPlayer));
	f->xRead(&m_nPrevPlayer,sizeof(m_nPrevPlayer));
	f->xRead(&m_nTurnNumber,sizeof(m_nTurnNumber));

	f->xRead(&m_fNextTurn,sizeof(m_fNextTurn));
	f->xRead(&m_fLock,sizeof(m_fLock));

	f->xRead(&m_lEndTime,sizeof(m_lEndTime));
	f->xRead(&m_lCurrentTime,sizeof(m_lCurrentTime));
	f->xRead(&m_nEndTurn,sizeof(m_nEndTurn));

	// Fix timer in timed games
	if (m_lCurrentTime != -1 && m_lEndTime != -1) {
		xDWORD lTimeDiff;
		lTimeDiff = m_lEndTime - m_lCurrentTime;
		m_lCurrentTime = gTimer.xGetTimer();
		m_lEndTime = m_lCurrentTime + lTimeDiff;
	}

	DirtyShields();

	return TRUE;
}

xWORD cTurn::GetCurrentPlayer(void)
{
	return m_nCurrentPlayer;
}

xWORD cTurn::GetNextPlayer(void)
{
	return m_nNextPlayer;
}

xWORD cTurn::GetPrevPlayer(void)
{
	return m_nPrevPlayer;
}

xWORD cTurn::GetCurrentTurn(void)
{
	return m_nTurnNumber;
}


void  cTurn::RestoreNetworkTurnOrder(xWORD p_nMe)
{

	if (p_nMe >= 0) {
		m_nCurrentPlayer = p_nMe;
	}

	RebuildNextTurnOrder();
	DetermineNextPlayer();

	calculateTurnType();

	if (p_nMe >= 0) {
		m_nCurrentPlayer = p_nMe;
		g.nThisPlayer = p_nMe;
		g.nViewingPlayer = p_nMe;
	}
}

void cTurn::ReSortTurnOrder(xBOOL p_fComplete/*=FALSE*/)
{
	RebuildNextTurnOrder();

	if (p_fComplete) {
		xWORD i;
		for (i=0;i<MAX_PLAYERS;i++) {
			m_nList[i] = m_nNextList[i];
			if (m_nList[i] == m_nCurrentPlayer) {
				m_nCurrentIndex = i;
			}
			if (m_nNextList[i] == m_nNextPlayer) {
				m_nNextIndex = i;
			}
		}
		DetermineNextPlayer();

	}
}


void cTurn::RebuildNextTurnOrder(void)
{
	// Set up the next list
	xWORD i,n=0,rnd1,rnd2,temp,j,plyr1,plyr0;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive) {
			m_nNextList[n++] = i;
		}	
	}
	for (i=n;i<MAX_PLAYERS;i++) {
		m_nNextList[i] = -1;
	}
	m_nNextNumber = n;

	// Random turn determination
	if (g.Options.fRandomTurns && xCommPlayerCount()==1) {
		// Mix em up
		for (i=0;i<20;i++) {
			rnd1 = xDice(1,m_nNextNumber,-1);
			rnd2 = xDice(1,m_nNextNumber,-1);
			temp = m_nNextList[rnd1];
			m_nNextList[rnd1] = m_nNextList[rnd2];
			m_nNextList[rnd2] = temp;
		}
	}

	// Sort out humans in net game
	if (xCommPlayerCount() > 1) {
		for (i=1;i<m_nNextNumber;i++) {
			for (j=i;j>0;j--) {
				plyr1 = m_nNextList[j];
				plyr0 = m_nNextList[j-1];

				if ((g.Player[plyr1].nLevel == HUMAN && g.Player[plyr0].nLevel != HUMAN) ||
				    (g.Player[plyr1].nLevel == HUMAN && g.Player[plyr0].nLevel == HUMAN && plyr1 < plyr0) ) {
					// Swap
					temp = m_nNextList[j];
					m_nNextList[j] = m_nNextList[j-1];
					m_nNextList[j-1] = temp;
				} else {
					// Done here
					break;
				}
			}
		}
	}
}

void cTurn::ApplyNextTurnOrder(void)
{
	// Copy the "next" list to the "curr" list
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		m_nList[i] = m_nNextList[i];
	}
	m_nNumber = m_nNextNumber;
}

void cTurn::DetermineNextPlayer(void)
{
	xWORD i;
	BOOL done=FALSE,gotit;
	xWORD *arr;

	//debugMsg((DL+0, "cTurn::CalculateNext() entry T%d Player %d idx=%d (next=%d newturn=%d)\n",
	//		gTurn.GetCurrentTurn(),m_nCurrentPlayer,m_nCurrentIndex,
	//		m_nNextPlayer,m_fNextTurn));

	i = m_nCurrentIndex+1;

	if (i >= m_nNumber) {
		i = 0;
		arr = m_nNextList;
		m_fNextTurn = TRUE;
	} else {
		arr = m_nList;
		m_fNextTurn = FALSE;
	}
	m_nNextPlayer = arr[i];
	m_nNextIndex = i;

	//debugMsg((DL+1, "cTurn::CalculateNext() primary calc T%d Player %d (next=%d newturn=%d)\n",
	//		gTurn.GetCurrentTurn(),m_nCurrentPlayer,
	//		m_nNextPlayer,m_fNextTurn));

	// Sort out human stuff in a net game
	if (xCommPlayerCount() > 1) {

		m_fLock = FALSE;

		if (m_nCurrentPlayer == -1) {
			// Nobody has played yet - get the next human on this machine
			//debugMsg((DL+1, "cTurn::CalculateNext() cp==-1 eog=%d\n",g.fEOG));

			if (/*g.fEOG ||*/ gTurn.GetCurrentTurn() > 1) {
				// The player here is DEAD!!!
				for (i=0,gotit=FALSE;i<m_nNumber;i++) {
					if (arr[i] >= 0 && g.Player[arr[i]].nLevel != HUMAN) {
						gotit = TRUE;
						m_nNextPlayer = arr[i];
						m_nNextIndex = i;
						break;
					}
				}
				//debugMsg((DL+1, "cTurn::CalculateNext() Get Next Human (%d) success=%d\n",m_nNextPlayer,gotit));
				if (!gotit) {
					// No humans left on this machine & no computers
					m_nNextPlayer = -1;
					m_nNextIndex = 0;
					m_fNextTurn = TRUE;
					//debugMsg((DL+2, "cTurn::CalculateNext() Nothing left (%d) success=%d\n",m_nNextPlayer,gotit));
				}
				m_fLock = TRUE;
				return;
			}

			//debugMsg((DL+1, "cTurn::CalculateNext() FIRST TURN\n"));
			for (i=0,gotit=FALSE;i<m_nNumber;i++) {
				if (g.Player[arr[i]].nLevel == HUMAN && g.Player[arr[i]].bPCid == xCommLocalPlayerSlot()) {
					gotit = TRUE;
					m_nNextPlayer = arr[i];
					m_nNextIndex = i;
					break;
				}
			}
			if (!gotit) m_fLock = TRUE;

		} else if (g.Player[m_nCurrentPlayer].nLevel == HUMAN) {
			// Humans are playing - get next computer player
			//debugMsg((DL+1, "cTurn::CalculateNext() cp==human\n"));
			for (i=0,gotit=FALSE;i<m_nNumber;i++) {
				if (arr[i] >= 0 && g.Player[arr[i]].nLevel != HUMAN) {
					gotit = TRUE;
					m_nNextPlayer = arr[i];
					m_nNextIndex = i;
					break;
				}
			}
			if (!gotit) {
				// May need to lap back around & get the next human
				arr = m_nNextList;
				for (i=0,gotit=FALSE;i<m_nNumber;i++) {
					if (arr[i] >= 0 && g.Player[arr[i]].nLevel == HUMAN && g.Player[arr[i]].bPCid == xCommLocalPlayerSlot()) {
						gotit = TRUE;
						m_nNextPlayer = arr[i];
						m_nNextIndex = i;
						m_fNextTurn = TRUE;
						break;
					}
				}
			}
			if (!gotit) {
				// No humans left on this machine

				// If no AIs are left, and it's a net game...
				for (i=0;i<m_nNumber;i++) {
					if (arr[i] > 0 && g.Player[arr[i]].nLevel != HUMAN &&
						g.Player[arr[i]].fAlive) {
							break;
					}
				}
				if (i >= m_nNumber) {
					// No AIs
					m_nNextPlayer = -1;
					m_nNextIndex = 0;
				}
			}
			if (!gotit) m_fLock = TRUE;

		} else if (m_nNextPlayer >= 0 && g.Player[m_nNextPlayer].nLevel == HUMAN) {
			// Get the next human on this machine
			//debugMsg((DL+1, "cTurn::CalculateNext() np==human\n"));
			for (i=0,gotit=FALSE;i<m_nNumber;i++) {
				if (g.Player[arr[i]].nLevel == HUMAN && g.Player[arr[i]].bPCid == xCommLocalPlayerSlot()) {
					gotit = TRUE;
					m_nNextPlayer = arr[i];
					m_nNextIndex = i;
					break;
				}
			}
			if (!gotit) {
				// No humans left on this machine
				gotit = TRUE;
				m_nNextPlayer = -1;
				m_nNextIndex = 0;
			}
			if (!gotit) m_fLock = TRUE;
		} else {
			//debugMsg((DL+1, "cTurn::CalculateNext() nought\n"));
			m_fLock = FALSE;
		}

	} else {

		// Single PC only
		m_fLock = FALSE;
	}

	//debugMsg((DL+1, "cTurn::CalculateNext() final calc T%d Player %d (next=%d newturn=%d)\n",
	//		gTurn.GetCurrentTurn(),m_nCurrentPlayer,
	//		m_nNextPlayer,m_fNextTurn));

	return;
}

void cTurn::DirtyShields(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		m_nDrawnShields[i] = -1;
		m_fCurrentDrawn[i] = FALSE;
	}

}

void cTurn::DrawShields(xWORD p_nX, xWORD p_nY, xID p_idBmap/*=BM_NULL*/)
{
	xWORD i,nShield,nX,nY,w=11,h=14,sx,sy;
	xBOOL fCurr;

	if (gDisplay.xGetCurrentView() != V_MAINSCR) return;

	// Draw all the shields in turn
	for (i=0;i<MAX_PLAYERS;i++) {
		nShield = m_nList[i];
		fCurr = (m_nCurrentPlayer == nShield);

		//if (nShield == m_nDrawnShields[i] && fCurr == m_fCurrentDrawn[i])
		//	continue;

		nX = p_nX + i*(w+2);
		nY = p_nY;
		sx = (nShield%3)*53+33;
		sy = (nShield/3)*37+1;

		if (!p_idBmap) {
			switch (gResolutionX) {
			case 640:
				xBlitScr(BM_BORDERTOP, nX, nY, w+2, h+2, nX,nY);
				break;
			case 800:
				xBlitScr(BM_BORDERTOP_800, nX, nY, w+2, h+2, nX,nY);
				break;
			case 1024:
				xBlitScr(BM_BORDERTOP_1024, nX, nY, w+2, h+2, nX,nY);
				break;
			}
		}

		if (nShield >= 0) {

			if (!p_idBmap) {

				xBlitTransparentToScreen(BM_SHIELDS,sx,sy,w,h,nX+1,nY+1);
				if (fCurr) {
					xDrawRect(nX,nY,w+2,h+2,kWhite);
				}

			} else {

				xBlitTransparent(BM_SHIELDS,sx,sy,w,h, p_idBmap, nX+1,nY+1);
				if (fCurr) {
					xDrawRectBM(p_idBmap,nX,nY,w+2,h+2,kWhite);
				}

			}
		}

		m_nDrawnShields[i] = nShield;
		m_fCurrentDrawn[i] = fCurr;

	}

	// Draw the turn number
	char str[32];
	sprintf(str,"%d",m_nTurnNumber);
	xSetFont(FO_SMALL, kBlack,0,0, 0x00);
	if (!p_idBmap) {
		xDrawTextRightAligned(p_nX+137,p_nY+1,str);
	} else {
		xDrawBitmapTextRightAligned(p_idBmap,p_nX+137,p_nY+1,str);
	}

	return;
}

void cTurn::NextTurn(void)
{
	if (m_nCurrentPlayer < 0) {
		// First turn of the game
		// ...Nothing to do
	} else {
		// Continuing the game

		// Save history
		if (m_fNextTurn)
			turnUpdateHistory();
	}

	// Increment the player
	if (m_fNextTurn) {
		ApplyNextTurnOrder();
		RebuildNextTurnOrder();
		m_nTurnNumber += 1;
		m_fNextTurn = FALSE;

		doNeutralProduction();
	}
	m_nPrevPlayer = m_nCurrentPlayer;
	m_nCurrentPlayer = m_nNextPlayer;
	m_nCurrentIndex = m_nNextIndex;
#ifdef WARLORDS_3_DELUXE
	darklords101::logTurn(m_nTurnNumber);
#endif
	DetermineNextPlayer();


	//debugMsg((DL+0,"cTurn:NextTurn(): prv=%d curr=%d nxt=%d  curridx=%d  nxtidx=%d\n",
	//	m_nPrevPlayer,m_nCurrentPlayer,m_nNextPlayer,m_nCurrentIndex,m_nNextIndex));	

	return;
}

xBOOL cTurn::GetLock(void)
{
	return m_fLock;
}

void cTurn::SetLock(xBOOL p_fLock)
{
	m_fLock = p_fLock;
}


xBOOL cTurn::CheckWinners(void)
{
	xWORD i,j,aliveArray[MAX_PLAYERS],aliveCount,totCount=0,nh=0;
	xBOOL fException;
	xBOOL fDeadHumanOnNet = FALSE;

	//debugMsg((DL+0, "CheckWinners: entry\n"));

	if (xCommPlayerCount() > 1) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && !g.Player[i].fAlive &&
				g.Player[i].nLevel == HUMAN &&
				g.Player[i].bPCid == xCommLocalPlayerSlot()) {
					fDeadHumanOnNet = TRUE;
			}
		}
	}

	if (g.fEOG && !fDeadHumanOnNet) return FALSE;

	// Update the time
	m_lCurrentTime = gTimer.xGetTimer();
	if (GetGameOverReason()) {
		g.fEOGMessage = TRUE;
		return TRUE;
	}

	recalcNumCities();

	// Find all remaining players
	aliveCount = 0;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			aliveArray[aliveCount++] = i;
			if (g.Player[i].nLevel == HUMAN) nh++;
		}
		if (g.Player[i].fUsed) totCount++;
	}

	// Nobody Left!
	if (aliveCount <= 0) {
		openMessage(wtText(k_TXT_EVERYBODYGONE));
		g.fResign = TRUE;
		g.fEOG = TRUE;
		if (xCommLocalPlayerSlot()==0)
			ccNewGame();
		return TRUE;
	}

	// No more humans in a net game
	if (xCommPlayerCount() > 1 && nh <= 0) {
		if (gDisplay.xGetCurrentView() != V_EOG)
			g.fEOGMessage = TRUE;
		return FALSE;
	}

	// One player left who owns >= half cities on board
	if (aliveCount == 1 && gNumCities[aliveArray[0]] >= g.nMaxCities/2) {
		g.fEOGMessage = TRUE;
		addEventRecord(EVT_VICTORY,aliveArray[0],0,wtTextId(k_TXT_VICTORY,0));
		gMessageArea.AddMessage(AM_VICTORY,aliveArray[0],0,wtTextId(k_TXT_VICTORY,0),-1,-1);
		return FALSE;
	} else if (aliveCount == 1 && totCount <= 1) {
		// If there was only ever one player in the game
		// Wait until he has half the cities
		return FALSE;
	}


	// Test if all remaining players are allied
	fException = FALSE;
	for (i=0;i<aliveCount;i++) {
		for (j=0;i<aliveCount;i++) {
			if (i==j) continue;
			if (g.Diplomacy[aliveArray[j]].bStanding[aliveArray[i]] != ALLIED) {
				fException = TRUE;
			}
		}
	}
	if (!fException) {
		g.fEOGMessage = TRUE;
		for (i=0;i<aliveCount;i++) {
			xWORD nType = (aliveCount == 1) ? 0 : 1;
			addEventRecord(EVT_VICTORY,aliveArray[i],0,wtTextId(k_TXT_VICTORY,nType));
			gMessageArea.AddMessage(AM_VICTORY,aliveArray[i],0,wtTextId(k_TXT_VICTORY,nType),-1,-1);
		}
		//debugMsg((DL+0, "CheckWinners: exit0 (EOGMessage=%d)\n",g.fEOGMessage));
		return FALSE;
	}


	//debugMsg((DL+0, "CheckWinners: exit1 (EOGMessage=%d)\n",g.fEOGMessage));

	return FALSE;
}

xBOOL cTurn::CheckResign(void)
{
	if (g.fEOG) return FALSE;			 // No resign if game is over
	if (g.fEOGMessage) return FALSE;	 // No resign if game is over
	if (g.fResignMessage) return FALSE;  // Already Resigned
	if (g.fResign) return FALSE;		 // Already Resigned
	if (xCommPlayerCount() > 1) return FALSE; // Network game

	// Only resign if one human left
	xWORD i,nh=0,humanSide;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			nh++;
			humanSide = i;
		}
	}
	if (nh > 1) return FALSE;
	if (nh <= 0) return FALSE;

	// No resign in DOMINATION scenarios
	if (g.resign.nOption == RESIGNOPTION_DOMINATION) return FALSE;

	// Number of HEALTHY cities left in the game
	xWORD nc=0,nminus=10;
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bLevel > 0) nc++;
	}

	// Figure out the number of cities needed to win
	switch(g.resign.nOption) {
	case RESIGNOPTION_WARLORDS2:
	case RESIGNOPTION_DIPLOMATIC:
		nc = nc/2;
		nminus = 10;
		break;
	case RESIGNOPTION_POWERFUL:
		nc = (2*nc)/3;
		nminus = 9;
		break;
	case RESIGNOPTION_OVERWHELMING:
		nc = (3*nc)/4;
		nminus = 8;
		break;
	}

	// Do I qualify
	recalcNumCities();
	if (gNumCities[humanSide] < nc) return FALSE;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (!g.Player[i].fUsed || !g.Player[i].fAlive) continue;
		if (i == humanSide) continue;

		if (gNumCities[i] > nc-nminus) {
			if (g.resign.nOption == RESIGNOPTION_WARLORDS2) return FALSE;
			if (g.Diplomacy[humanSide].bStanding[i] == ALLIED) continue;
			return FALSE;
		}
	}

	// Check Cities
	for (i=0;i<g.resign.nNumCities;i++) {
		if (g.City[g.resign.nCity[i]].bLevel > 0 &&
			g.City[g.resign.nCity[i]].bOwner != humanSide)
				return FALSE;
	}

	// Check Sides
	for (i=0;i<g.resign.nNumSides;i++) {
		if (g.resign.nSide[i] != humanSide &&
			g.Player[g.resign.nSide[i]].fUsed &&
			g.Player[g.resign.nSide[i]].fAlive)
				return FALSE;
	}

	// If I get to here - I must qualify
	g.nResignSide = humanSide;
	g.fResignMessage = TRUE;

	return TRUE;
}


xBOOL cTurn::CheckDeaths(void)
{
	xBOOL fDeaths = FALSE;
	xWORD i,a,j,nSide,nDeaths=0;
	xBOOL fDeadHumanOnNet = FALSE;


	if (xCommPlayerCount() > 1) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && !g.Player[i].fAlive &&
				g.Player[i].nLevel == HUMAN &&
				g.Player[i].bPCid == xCommLocalPlayerSlot()) {
					fDeadHumanOnNet = TRUE;
			}
		}
	}

	if (g.fEOG && !fDeadHumanOnNet) return fDeaths;

#ifdef WARLORDS_3_DELUXE

	static xWORD l_nLastTurn=0;

	if (gTurn.GetCurrentTurn() != l_nLastTurn) {


		l_nLastTurn = gTurn.GetCurrentTurn();


		// Check for new victory conditions
		if (g.nVictoryConditions == VIC_KINGOFTHEHILL) {

			// Held UTOPIA for enough turns??
			if (g.nKingCity >= 0) {
				if (g.City[g.nKingCity].bLevel > 0 &&
					g.City[g.nKingCity].bOwner < MAX_PLAYERS) {

					if (g.nKingSide == g.City[g.nKingCity].bOwner) {
						g.nKingCounter += 1;
					} else {
						g.nKingSide = g.City[g.nKingCity].bOwner;
						g.nKingCounter = 1;
					}

					if (g.nKingCounter > KING_TURNS) {
						// Kill everyone else
						for (i=0;i<MAX_PLAYERS;i++) {
							if (g.Player[i].fAlive && g.Player[i].fUsed && i != g.nKingSide) {
								fDeaths = TRUE;
								nDeaths++;
								g.Player[i].fAlive = FALSE;
								// Remove any armies
								for (a=1;a<g.nMaxArmies;a++) {
									if (g.Army[a].bOwner == (xBYTE) i) msgDelArmy(a);
								}
								// Record it for history
								addEventRecord(EVT_DEFEAT,i,0,"");
								gMessageArea.AddMessage(AM_DEFEAT,i,0,"",-1,-1);
								// Do any other stuff
								recalcMap();
								openDeath(i);
							}
						}
					}

				} else {
					g.nKingCounter = 0;
					g.nKingSide = -1;
				}
			}
		} else if (g.nVictoryConditions == VIC_CAPTURETHEFLAG) {
			static char *itemNames[] = {"artwhite","artyello","artorang","artred","artgreen","artblue","artcyan","artblack"};
			xWORD hero=-1,side=-1,heroside;
			xBOOL fGotAll = TRUE;
			for (i=0;i<MAX_PLAYERS && fGotAll;i++) {
				if (!g.Player[i].fUsed) continue;
				for (j=0;j<g.nMaxItems;j++) {
					if (stricmp(g.Item[j].szCode,itemNames[i])==0) {
						if (g.Item[j].bLocationType == LT_HERO) {

							heroside = -1;
							for (a=1;a<g.nMaxArmies;a++) {
								if (g.Army[a].fUsed && 
									g.Army[a].bType == AT_HERO && 
									g.Army[a].bHeroId == g.Item[j].nPlaceId) {
										heroside = g.Army[a].bOwner;
										break;
								}
							}
							if (a >= g.nMaxArmies || heroside == -1) {
								fGotAll = FALSE;
								break;
							}
							if (side == -1 || side == heroside) {
								side = heroside;
							} else {
								fGotAll = FALSE;
							}
						}
						break;
					}
				}
				if (j >= g.nMaxItems) {
					fGotAll = FALSE;
					break;
				}
			}
			if (fGotAll && side >= 0) {

				// Kill everyone else
				for (i=0;i<MAX_PLAYERS;i++) {
					if (g.Player[i].fAlive && g.Player[i].fUsed && i != side) {
						fDeaths = TRUE;
						nDeaths++;
						g.Player[i].fAlive = FALSE;
						// Remove any armies
						for (a=1;a<g.nMaxArmies;a++) {
							if (g.Army[a].bOwner == (xBYTE) i) msgDelArmy(a);
						}
						// Record it for history
						addEventRecord(EVT_DEFEAT,i,0,"");
						gMessageArea.AddMessage(AM_DEFEAT,i,0,"",-1,-1);
						// Do any other stuff
						recalcMap();
						openDeath(i);
					}
				}
			}

		} else if (g.nVictoryConditions == VIC_FORTRESS) {
			// Does one player own all the capitols
			xWORD side = -1;
			xBOOL fGotAll = TRUE;
			for (i=0;i<MAX_PLAYERS;i++) {
				if (!g.Player[i].fUsed) continue;
				if (g.City[g.Player[i].nCapitolCity].bLevel == 0) {
					fGotAll = FALSE;
					break;
				}
				if (side == -1 || g.City[g.Player[i].nCapitolCity].bOwner == side) {
					side = g.City[g.Player[i].nCapitolCity].bOwner;
				} else {
					fGotAll = FALSE;
					break;
				}
			}
			if (fGotAll && side >= 0) {

						// Kill everyone else
						for (i=0;i<MAX_PLAYERS;i++) {
							if (g.Player[i].fAlive && g.Player[i].fUsed && i != side) {
								fDeaths = TRUE;
								nDeaths++;
								g.Player[i].fAlive = FALSE;
								// Remove any armies
								for (a=1;a<g.nMaxArmies;a++) {
									if (g.Army[a].bOwner == (xBYTE) i) msgDelArmy(a);
								}
								// Record it for history
								addEventRecord(EVT_DEFEAT,i,0,"");
								gMessageArea.AddMessage(AM_DEFEAT,i,0,"",-1,-1);
								// Do any other stuff
								recalcMap();
								openDeath(i);
							}
						}
			}
		}
	}
#endif



	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			if (hasSideLostAllCities(i)) {
				fDeaths = TRUE;
				nDeaths++;
				g.Player[i].fAlive = FALSE;

				// Fix up the production data
				if (g.ProdData.nSide == i) {
					g.ProdData.nNumber = 0;
				}

				// Remove any armies
				for (a=1;a<g.nMaxArmies;a++) {
					if (g.Army[a].bOwner == (xBYTE) i) msgDelArmy(a);
				}

				// Record it for history
				addEventRecord(EVT_DEFEAT,i,0,"");
				gMessageArea.AddMessage(AM_DEFEAT,i,0,"",-1,-1);

				// Do any other stuff
				recalcMap();

				openDeath(i);

				//debugMsg((DL+0, "cTurn::CheckDeaths() ** Death of %d **\n",i));
			}
		}
	}

	if (fDeaths) {
		// Recalculate the lists & next players
		for (i=0;i<m_nNumber;i++) {
			nSide = m_nList[i];	
			if (nSide < 0 || nSide >= MAX_PLAYERS) continue;
			if (!g.Player[nSide].fAlive) {
				for (j=i+1;j<m_nNumber;j++) {
					m_nList[j-1] = m_nList[j];
				}
				if (j > 0) m_nList[j-1] = -1;

				if (m_nCurrentIndex >= i && m_nCurrentIndex > 0)
					m_nCurrentIndex -= 1;

				if (m_nNextIndex >= i && m_nNextIndex > 0)
					m_nNextIndex -= 1;

				m_nNumber -= 1;
				i--;
			}
		}
		for (i=0;i<m_nNextNumber;i++) {
			nSide = m_nNextList[i];	
			if (nSide < 0 || nSide >= MAX_PLAYERS) continue;
			if (!g.Player[nSide].fAlive) {
				for (j=i+1;j<m_nNextNumber;j++) {
					m_nNextList[j-1] = m_nNextList[j];
				}
				if (j > 0) m_nNextList[j-1] = -1;

				m_nNextNumber -= 1;
				i--;
			}
		}
		//m_nNumber -= nDeaths;
		//m_nNextNumber -= nDeaths;

		DetermineNextPlayer();

		//debugMsg((DL+0,"cTurn:CheckDeaths(): prv=%d curr=%d nxt=%d  curridx=%d  nxtidx=%d",
		//	m_nPrevPlayer,m_nCurrentPlayer,m_nNextPlayer,m_nCurrentIndex,m_nNextIndex));	
	}

	return fDeaths;
}

xDWORD cTurn::GetMinutesRemaining(void)
{
	if (m_lCurrentTime != -1 &&
		m_lEndTime != -1) {

		if (m_lCurrentTime >= m_lEndTime) return 0L;

		xDWORD lRemain = m_lEndTime - m_lCurrentTime;
		return lRemain/(60L*1000L);

	}
	return 0L;
}

void continuePlayerSetup(xWORD p_nPhase)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD i,nHumans=0;
	static xBOOL fNewHero=FALSE;
	xBOOL fRemoteComputer = FALSE;
	xBOOL fDeadNetHuman = FALSE;
	xBOOL fNetworkGame = (xCommPlayerCount() > 1);
	xBOOL fHuman = (g.Player[nCurr].nLevel == HUMAN);

	if (g.Player[nCurr].nLevel != HUMAN && xCommLocalPlayerSlot() != 0)
		fRemoteComputer = TRUE;

	if (nCurr == -1 && xCommPlayerCount() > 1 && gTurn.GetLock())
		fDeadNetHuman = TRUE;

	if (fDeadNetHuman) {
		// Look for a dead human on this PC
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && 
			   !g.Player[i].fAlive && 
				g.Player[i].nLevel == HUMAN &&
				g.Player[i].bPCid == xCommLocalPlayerSlot() &&
				xCommPlayerCount() > 1) {

				// Dead Human
				nCurr = i;
				break;

			}
		}
		g.nThisPlayer = nCurr;
		g.nViewingPlayer = nCurr;
		invalidateMovementGridCache();
		resetTurnArmySelections();
		gInfoDisplay.SetMode(ID_BLANK);
		gInfoDisplay.Redraw();
		doEndTurn();
		return;
	}

	//debugMsg((0, "##1\n"));
	// Are we just starting out
	if (p_nPhase <= CPS_INITIAL) {

		// Tutorial Screen
		if (g.fTutorial && !g.tutorialFlags.fTurn1 && g.Player[nCurr].nLevel == HUMAN) {
			openTutorialDialog(wtTextId(k_TXT_TUTE,14),"T_TURN1.TXT",kPathScenario);
			g.tutorialFlags.fTurn1 = TRUE;
		} 


		fNewHero = FALSE;

		// Which HUMAN player is controlling this PC
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive &&
				g.Player[i].nLevel == HUMAN)
					nHumans++;
		}
		g.nThisPlayer = nCurr;
		if (g.Player[nCurr].nLevel == HUMAN || nHumans <= 0 || g.Options.fViewEnemyMove) 
			g.nViewingPlayer = nCurr;

		if (g.Player[nCurr].nLevel == HUMAN)
			gTurn.SetHadHumanTurnYet(TRUE);

		// Find out what to show
		//calculateTurnType();

	  	// Stuff common to human & computer
		//debugMsg((0, "##2\n"));
		repositionCapitol(nCurr);
		if (gTurn.GetCurrentTurn() == 1) {
			checkInitialHeroes(nCurr);
		}
		if (!fRemoteComputer)
			doSideProduction(nCurr);
		if (g.Player[nCurr].nLevel == HUMAN || xCommLocalPlayerSlot() == 0)
			ccTidyGroups(nCurr);

		if (!fRemoteComputer) {
			resetMovement(nCurr);
			resetTurnArmySelections();
			checkQuests();
			checkTurnsSinceQuest(nCurr);
		}
		initScreenMessage();
		if (g.Player[nCurr].nLevel == HUMAN)
			initScreenChatMessage();
		initTurnInvisibility();
		invalidateUndo();

		// Income
		recalcIncome();
		recalcUpkeep();
		if (!fRemoteComputer) {
			if (g.Player[nCurr].lGold + gIncome[nCurr] - gUpkeep[nCurr] < 0) {
				msgSetBankruptcy(nCurr,TRUE);
			}
			ccAdjustGold(nCurr,gIncome[nCurr]-gUpkeep[nCurr]);
		}

		//debugMsg((0, "##5\n"));
		// Mana
		recalcMana();
		recalcSpellFlags();
		g.fManaDepletion = FALSE;
		if (!fRemoteComputer && g.Player[nCurr].nMana + gManaIncome[nCurr] - gManaUpkeep[nCurr] < 0) {
			ccDeactivateSpellsToManaLimit(nCurr,-(g.Player[nCurr].nMana + gManaIncome[nCurr] - gManaUpkeep[nCurr]));
			g.fManaDepletion = TRUE;
		}
		if (!fRemoteComputer) 
			ccAddMana(nCurr,gManaIncome[nCurr]-gManaUpkeep[nCurr],FALSE);

		//debugMsg((0, "##6\n"));
		//setTerrain(nCurr, TRUE);   // Old move system stuff
		invalidateMovementGridCache();

		initCheckHeroLevels(nCurr);

		// Will computer heroes cast spells?
		if (g.Player[nCurr].nLevel != HUMAN && !fRemoteComputer) {
			compCheckHeroCastSpell(nCurr);
		}

		if (!fRemoteComputer) 
			checkTurnDiplomacy(nCurr);

		gInfoDisplay.SetMode(ID_BLANK);
		gInfoDisplay.Redraw();

		tryPlayTurnStartAdvisorMessage(nCurr);

#ifdef WARLORDS_3_DELUXE
		// Quest penalties
		if (fNetworkGame && fHuman) {
			// Fix all humans
			for (i=0;i<MAX_PLAYERS;i++) {
				if (g.Player[i].nLevel == HUMAN) {
					if (g.nQuestPenalty[i] > 0)
						g.nQuestPenalty[i] -= 1;
				}
			}
		} else {
			// Only the current player
			if (g.nQuestPenalty[nCurr] > 0)
				g.nQuestPenalty[nCurr] -= 1;
		}
#endif

	}

	//debugMsg((0, "##x\n"));
	if (p_nPhase < CPS_INTRO && !fRemoteComputer) {
		// Winners
		if (gTurn.GetCurrentTurn()==1 && 
			g.Player[nCurr].nLevel == HUMAN && hasScenarioIntroTextFile()) {
				doIntro(TRUE);
				return;
		}
	}

	if (p_nPhase < CPS_RESIGN && !fRemoteComputer) {
		// Winners
		if (g.fResignMessage && g.nResignSide == nCurr) {
			openResignationOfferDialog();
			g.fResignMessage = FALSE;
			g.fResign = TRUE;
			return;
		}
	}

	if (p_nPhase < CPS_WIN && !fRemoteComputer) {
		// Winners
		if (g.fEOGMessage) {
			openEOG();
			return;
		}
	}

	if (p_nPhase < CPS_HERO && !fRemoteComputer) {
		NEWHERO nh;
		if (prepareNewHeroOffer(&nh)) {
			openNewhero(&nh);
			if (g.Player[nCurr].nLevel == HUMAN) {
				playMusic(MUSIC_HERO,MUSIC_RANDOM,TRUE);
				fNewHero = TRUE;
				return;
			}
		}
	}

	if (p_nPhase < CPS_BAILOUTQUEST && !fRemoteComputer) {
		if (checkQuestBailOut(nCurr)) {
			if (g.Player[nCurr].nLevel == HUMAN) {
				return;
			}
		}
	}


	if (p_nPhase < CPS_MERC && !fRemoteComputer) {
		NEWMERC newmerc;
		if (prepareMercenaryOffer(&newmerc)) {
			openNewmerc(&newmerc);
			if (g.Player[nCurr].nLevel == HUMAN) return;
		}
	}

	if (p_nPhase <= CPS_HEROLEVELS && !fRemoteComputer) {  // May enter a number of times (so use <= )
		if (checkHeroLevels()) {

			// Music
			if (g.Player[nCurr].nLevel == HUMAN) {
				playMusic(MUSIC_GAINEDLEVEL,MUSIC_RANDOM,TRUE);
			} else {
				playMusic(MUSIC_COMPUTER,MUSIC_RANDOM,FALSE);
			}

			openNewLevelDialog();

			if (g.Player[nCurr].nLevel == HUMAN) {
				return;
			}
		} else if (!fNewHero) {

			// Music
			if (g.Player[nCurr].nLevel == HUMAN) {
				playMusic(MUSIC_PLAYER,MUSIC_RANDOM,TRUE);
			} else {
				playMusic(MUSIC_COMPUTER,MUSIC_RANDOM,FALSE);
			}
		}
	}

	if (p_nPhase < CPS_MERCHANT && !fRemoteComputer) {  
		MERCHANT merchant;
		if (prepareMerchantOffer(&merchant)) {
			openMerchantDialog(&merchant);
			if (g.Player[nCurr].nLevel == HUMAN) return;
		}
	}

	if (p_nPhase < CPS_CHECKTOEXPOSEMAP && !fRemoteComputer) {
		if (checkToExposeMap(nCurr)) {
			exposeMap(nCurr);
			if (g.Player[nCurr].nLevel == HUMAN) {
				openExposeMapDialog();
				return;
			}
		}
	}

	if (p_nPhase <= CPS_BRIBE && !fRemoteComputer) { // Can enter here multiple times!
		if (checkBribes(nCurr)) {
			if (g.Player[nCurr].nLevel == HUMAN) {
				openBribeReport();
				return;
			}
		}
	}

	if (p_nPhase < CPS_BANKRUPT && !fRemoteComputer) {
		if (consumeBankruptcyNotification(nCurr)) {
			applyBankruptcyDesertions(nCurr);
			if (g.Player[nCurr].nLevel == HUMAN) {
				openBankruptcyReport();
				return;
			}
		}
	}

	if (p_nPhase < CPS_CHANGETIME && !fRemoteComputer) {
		if (maybeOpenTurnTimeLimitDialog()) {
			return;
		}
	}


	if (p_nPhase < CPS_PRODUCTION && !fRemoteComputer) {
		if (g.Player[nCurr].nLevel == HUMAN && gTurn.GetCurrentTurn() == 1) {
			openCityProductionDialog(g.City[g.Player[nCurr].nHomeCity].nX,
						g.City[g.Player[nCurr].nHomeCity].nY,
						TRUE);
			return;
		}
	}



	// Okay! We're done
	if (g.Player[nCurr].nLevel == HUMAN) {
		if (xCommPlayerCount() > 1) {
			// Sync machines
			openSync();

		} else {
			if (g.Options.bTimeLimit) {
	
				startTheCountdown((xDWORD)g.Options.bTimeLimit);
	
			}
			gMapDisplay.Redraw();
			gStratDisplay.Redraw();
			xUpdateActiveControlStates();
			xRefresh();
		}
	}

	if (g.fTutorial && !g.tutorialFlags.fSelection && g.Player[nCurr].nLevel == HUMAN) {
		openTutorialDialog(wtTextId(k_TXT_TUTE,13),"T_SELECT.TXT",kPathScenario);
		g.tutorialFlags.fSelection = TRUE;
	} 
	if (g.fTutorial && !g.tutorialFlags.fTurn2 && g.Player[nCurr].nLevel == HUMAN && gTurn.GetCurrentTurn() > 1) {
		openTutorialDialog(wtTextId(k_TXT_TUTE,15),"T_TURN2.TXT",kPathScenario);
		g.tutorialFlags.fTurn2 = TRUE;
	}

	return;
}

xWORD cTurn::GetGameOverReason(void)
{
	xWORD i;
	xBOOL hasLivingHuman = FALSE;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
			hasLivingHuman = TRUE;
			break;
		}
	}
	
	
#ifdef WARLORDS3_DEMO
	static xBOOL fEndDemo=FALSE;
	char str[128];
	sprintf(str,"This demo only runs for %d turns!",WARLORDS3_DEMO_LIMIT);
	xWORD nTurn1=WARLORDS3_DEMO_LIMIT/5,nTurn2=5;
	if (GetCurrentTurn() > nTurn1*nTurn2) {
		if (!fEndDemo)
			openMessage("Alas, poor Warlord...",str);
		fEndDemo = TRUE;

		// If it's an all computer game, set flags
		if (!hasLivingHuman) {
			g.fEOG = TRUE;
			msgDeselect(g.nThisPlayer);
			if (xCommLocalPlayerSlot()==0)
				ccNewGame();
		}

		return GAMEOVER_TURNS;
	}
#endif

	if (m_lCurrentTime != -1 &&
		m_lEndTime != -1 &&
		m_lCurrentTime > m_lEndTime) {

		if (!hasLivingHuman) {
			g.fEOG = TRUE;
			msgDeselect(g.nThisPlayer);
		}
		return GAMEOVER_TIME;
	}
	if (m_nEndTurn != -1 &&
		m_nEndTurn < GetCurrentTurn()) {

		if (!hasLivingHuman) {
			g.fEOG = TRUE;
			msgDeselect(g.nThisPlayer);
		}
		return GAMEOVER_TURNS;
	}
	return GAMEOVER_NO;
}



static void resetMovement(xWORD p_side)
{
	ccResetMovement(p_side);
	gTimer.xWait(1,TIMER_10THS,FALSE);
	return;
}

static void applyGroupSpeed(xWORD hero)
{
	xWORD group[MAXGROUP];
	xWORD count = countArmy(g.Army[hero].nX, g.Army[hero].nY, group);
	for (xWORD i = 0; i < count; i++) {
		ARMY &army = g.Army[group[i]];
#ifdef WARLORDS_3_DELUXE
		const int bonus = darklords101::speedBonus(army.bMoveMax);
#else
		const int bonus = army.bMoveMax;
#endif
		army.bMoveLeft = min(army.bMoveLeft + bonus, MAX_MODMOVE);
	}
}

void msgResetMovement(xWORD p_side)
{
	xWORD a,extra,i,hid,id,arr[MAXGROUP],anum,nPower;
	POWER pwr;

	// Standard movement reset
	for (a=g.nMaxArmies;a--;) {
		if (!g.Army[a].fUsed) continue;
		if (g.Army[a].bOwner != p_side) continue;
		if (g.Army[a].nX < 0) continue;

		extra = (g.Army[a].bMoveLeft > 2) ? 2 : g.Army[a].bMoveLeft;
		if (g.Army[a].fBoat)
			g.Army[a].bMoveLeft = g.ArmyData.Army[p_side][AT_NAVY].bMoveMax + extra;
		else
			g.Army[a].bMoveLeft = g.Army[a].bMoveMax + extra;

		// Clear out any redundant orders
		if (g.Army[a].nOrderToX == g.Army[a].nX &&
		    g.Army[a].nOrderToY == g.Army[a].nY) {
			g.Army[a].nOrderToX = -1;
			g.Army[a].nOrderToY = -1;
		}
	}

	// Movement Items
	for (i=0;i<g.nMaxItems;i++) {

		if (g.Item[i].bLocationType == LT_HERO) {

			hid = g.Item[i].nPlaceId;
			for (id=-1,a=1;a<g.nMaxArmies;a++) {
				if (g.Army[a].bType == AT_HERO &&
					g.Army[a].fUsed &&
					g.Army[a].bHeroId == hid) {
						id = a;
						break;
				}
			}

		    if (g.Army[id].bOwner != p_side) continue;
		    if (g.Army[id].nX < 0) continue;			// xrjk not if vectoring


			// POWER_SPEED
			if (g.Item[i].Power[0].nType == POWER_SPEED) {
				applyGroupSpeed(id);
			}
			if (g.Item[i].Power[1].nType == POWER_SPEED) {
				applyGroupSpeed(id);
			}

			// POWER_MOVEMENT
			if (g.Item[i].Power[0].nType == POWER_MOVEMENT) {
				// Hero Only
				g.Army[id].bMoveLeft = min(g.Army[id].bMoveLeft+g.Item[i].Power[0].nData[0],MAX_MODMOVE);
			}
			if (g.Item[i].Power[1].nType == POWER_MOVEMENT) {
				// Hero Only
				g.Army[id].bMoveLeft = min(g.Army[id].bMoveLeft+g.Item[i].Power[1].nData[0],MAX_MODMOVE);
			}

			// POWER_MOVEGRP
			if (g.Item[i].Power[0].nType == POWER_MOVEGRP) {
				// All group
				anum = countArmy(g.Army[id].nX,g.Army[id].nY,arr);
				for (a=0;a<anum;a++) {
					g.Army[arr[a]].bMoveLeft = min(g.Army[arr[a]].bMoveLeft+g.Item[i].Power[0].nData[0],MAX_MODMOVE);
				}
			}
			if (g.Item[i].Power[1].nType == POWER_MOVEGRP) {
				// All group
				anum = countArmy(g.Army[id].nX,g.Army[id].nY,arr);
				for (a=0;a<anum;a++) {
					g.Army[arr[a]].bMoveLeft = min(g.Army[arr[a]].bMoveLeft+g.Item[i].Power[1].nData[0],MAX_MODMOVE);
				}
			}
		}
	}

	// Spells
	for (a=g.nMaxArmies;a--;) {
		if (!g.Army[a].fUsed) continue;
		if (g.Army[a].bOwner != p_side) continue;
		if (g.Army[a].nX < 0) continue;
		if (g.Army[a].bType != AT_HERO) continue;

		if (isSpellActive(a,POWER_SPEED)) {
			applyGroupSpeed(a);
		}

		nPower = getSpellPower(a,POWER_MOVEMENT);
		if (nPower) {
			g.Army[a].bMoveLeft = min(g.Army[a].bMoveLeft+nPower,MAX_MODMOVE);
		}

		nPower = getSpellPower(a,POWER_MOVEGRP);
		if (nPower) {
			// All group
			anum = countArmy(g.Army[a].nX,g.Army[a].nY,arr);
			for (i=0;i<anum;i++) {
				g.Army[arr[i]].bMoveLeft = min(g.Army[arr[i]].bMoveLeft+nPower,MAX_MODMOVE);
			}
		}

	}

	// Hero Abilities
	for (a=g.nMaxArmies;a--;) {
		if (!g.Army[a].fUsed) continue;
		if (g.Army[a].bOwner != p_side) continue;
		if (g.Army[a].nX < 0) continue;
		if (g.Army[a].bType != AT_HERO) continue;

		if (getHeroPower(a,POWER_SPEED,&pwr)) {
			applyGroupSpeed(a);
		}
	}



	// Max move = 99
	for (a=g.nMaxArmies;a--;) {
		if (!g.Army[a].fUsed) continue;
		if (g.Army[a].bOwner == p_side) {
			if (g.Army[a].bMoveLeft > 99) {
				g.Army[a].bMoveLeft = 99;
			}
		}
	}

	return;
}

void calculateTurnType(void)
{
	xWORD i,nHumans=0;
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xBOOL fHuman = FALSE;

	if (g.Player[nCurr].nLevel == HUMAN) fHuman = TRUE;

	if (xCommPlayerCount() > 1) {
		// NETWORK
		g.nGameType = GV_SINGLE;
		if (fHuman) {
			g.nTurnType = TV_WATCHMEONLY;
		} else if (g.Options.fHiddenMap && !g.Player[g.nViewingPlayer].fExposedMap) {
			g.nTurnType = TV_WATCHHIDDEN;
		} else if (g.Options.fFogOfWar) {
			g.nTurnType = TV_WATCHHIDDEN;
		} else {
			g.nTurnType = TV_WATCH;
		}
		return;
	}

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive &&
			g.Player[i].nLevel == HUMAN) {
			nHumans++;
			if (nHumans == 2) break;
		}
	}

	if (nHumans > 1) {

		// HOT SEAT
		g.nGameType = GV_HOTSEAT;
		if (fHuman) {
			g.nTurnType = TV_WATCHMEONLY;
		} else if ((g.Options.fHiddenMap || g.Options.fFogOfWar) && !gTurn.HadHumanTurnYet()) {
			g.nTurnType = TV_IGNOREALL;
		} else if (g.Options.fHiddenMap && !g.Player[g.nViewingPlayer].fExposedMap) {
			g.nTurnType = (g.Player[nCurr].fObserve) ? TV_WATCHHIDDEN : TV_IGNOREALL;
		} else if (g.Options.fFogOfWar) {
			g.nTurnType = (g.Player[nCurr].fObserve) ? TV_WATCHHIDDEN : TV_IGNOREALL;
		} else {
			g.nTurnType = (g.Player[nCurr].fObserve) ? TV_WATCH : TV_IGNOREALL;
		}

	} else if (nHumans == 0) {

		// ALL COMPUTER
		g.nGameType = GV_ALLCOMPUTER;
		if (g.Options.fHiddenMap && !g.Player[g.nViewingPlayer].fExposedMap) {
			g.nTurnType = TV_WATCHALL;
		} else if (g.Options.fFogOfWar) {
			g.nTurnType = TV_WATCHALL;
		} else {
			g.nTurnType = TV_WATCHALL;
		}

	} else {

		// SINGLE HUMAN
		g.nGameType = GV_SINGLE;
		if (fHuman) {
			g.nTurnType = TV_WATCHMEONLY;
		} else if (g.Options.fHiddenMap && !g.Player[g.nViewingPlayer].fExposedMap) {
			g.nTurnType = (g.Player[nCurr].fObserve) ? TV_WATCHHIDDEN : TV_IGNOREALL;
		} else if (g.Options.fFogOfWar) {
			g.nTurnType = (g.Player[nCurr].fObserve) ? TV_WATCHHIDDEN : TV_IGNOREALL;
		} else {
			g.nTurnType = (g.Player[nCurr].fObserve) ? TV_WATCH : TV_IGNOREALL;
		}

	}
}



