// EOG.CPP
//
// Code file for the view: V_EOG
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/ui/campaign/end_game_dialog.h"
#include "game/ui/view_ids/end_game_dialog_ids.h"

#include "game/ui/campaign/campaign_dialog.h"
#include "game/media/game_audio.h"
#include "game/ui/game_frame.h"
#include "game/ui/messages/message_dialog.h"

#include "game/ui/talking_head.h"

#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD handleEndGameEvent(xcEvent *p_e);
static void updateEndGameControls(void);
static void updateEndGameCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleEndGameLifecycle(xWORD p_nFlag);
static void drawEndGameElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_eog(BOOL p_fDrawAll);

static xBOOL l_fVictory,l_fAllied,l_fElapsed;

static void drawSideList(xINT p_iX, xINT p_iY);

/////////////////////////////////////////////////////////
//
// openEOG()
//
void openEOG(void)
{
	xWORD i,na=0,nh=0,nhtot=0;

	//debugMsg((DL+0, "openEOG: entry (p=%d)\n",g.nThisPlayer));

	l_fVictory = TRUE;
	l_fAllied = FALSE;
	l_fElapsed = FALSE;

	// Can see in cities now
	g.Options.fViewEnemyCities = TRUE;
	g.Options.fViewEnemyStack = TRUE;

	// If I'm a dead host & I try to put this screen up, return
	if (xCommPlayerCount() > 1) {
		xWORD amIAlive=FALSE, isAnotherHumanAlive=FALSE;

		for (i=0;i<MAX_PLAYERS;i++) {
			if (!g.Player[i].fAlive || g.Player[i].nLevel != HUMAN) continue;
			if (g.Player[i].bPCid == xCommLocalPlayerSlot()) {
				amIAlive = TRUE;
				break;
			}
			isAnotherHumanAlive = TRUE;
		}

		if (!amIAlive && isAnotherHumanAlive) return;
	}

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) na++;
		if (g.Player[i].fUsed && g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) nh++;
		if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) nhtot++;
	}
	if (na > 1) l_fAllied = TRUE;
	if (nh <= 0 && nhtot >= 1) l_fVictory = FALSE;
	if (gTurn.GetGameOverReason()) l_fElapsed = TRUE;

	// If we have humans left, wait till their turn
	if (g.Player[g.nThisPlayer].nLevel != HUMAN && nh > 0 && !l_fElapsed) return;

	g.fEOGMessage = FALSE;
	g.fEOG = TRUE;

	//debugMsg((DL+0, "openEOG: victory=%d allied=%d campaign=%ld\n",l_fVictory,l_fAllied,g.fCampaign));

	// TALKING HEAD
	stopMusic();
	if (l_fVictory && !l_fElapsed && nh > 0) {
		openTalkingHead(TH_VICTORY);
	} else if (l_fVictory && !l_fElapsed && nh <= 0) {
		openTalkingHead(TH_DEFEAT);
	} else if (!l_fVictory && !l_fElapsed) {
		openTalkingHead(TH_DEFEAT);
	}
	playMusic(MUSIC_VICTORY);

    gDisplay.xOpenDialog(DLG_EOG, handleEndGameEvent, updateEndGameControls, updateEndGameCursor, handleEndGameLifecycle, drawEndGameElement);

    draw_eog(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	if (g.Options.fEMail && l_fElapsed) {
		openMessage(wtText(k_TXT_EOG_EMAIL),wtText(k_TXT_EOG_EMAILFILE));
	}

    return;
}


/////////////////////////////////////////////////////////
//
// handleEndGameEvent()
//
static xWORD handleEndGameEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					if (xCommPlayerCount() > 1) {
						ccTurnSyncDone();
						ccNewGame();
					} else if (l_fElapsed) {
						ccNewGame();
					} else if (!l_fVictory && !g.fCampaign) {
						gTurn.SetLock(TRUE);
						doNewGame();
					} else if (!l_fVictory && g.fCampaign) {
						// Try this scenario again
						openCampaignDialog(CAMPAIGN_DEFEAT);
					} else if (l_fVictory && !g.fCampaign)  {
						// Let the user look around
						gTurn.SetLock(TRUE);
					} else if (l_fVictory && g.fCampaign)  {
						// Next scenario
						openCampaignDialog(CAMPAIGN_SUCCESS);
					}
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
            }
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
            pbutt->xGetHelp(shorthelp,longhelp);
            openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
            }
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateEndGameControls()
//
static void updateEndGameControls(void)
{
	xBOOL fCanFinish = (xCommLocalPlayerSlot() == 0);
	if (!fCanFinish) {
		for (xWORD i=0;i<MAX_PLAYERS;i++) {
			if (!g.Player[i].fAlive || g.Player[i].nLevel != HUMAN) continue;
			if (g.Player[i].bPCid == 0) {
				fCanFinish = FALSE;
				break;
			}
			if (g.Player[i].bPCid == xCommLocalPlayerSlot()) fCanFinish = TRUE;
		}
	}

	if (fCanFinish)
		xSetButtonState(BUTT_DONE,xk_UP);
	else
		xSetButtonState(BUTT_DONE,xk_NOTACTIVE);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateEndGameCursor()
//
static void updateEndGameCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleEndGameLifecycle()
//
static void handleEndGameLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
            gDisplay.xDropShadow();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
            xUpdateActiveControlStates();
            xRefresh();
            break;
        case xk_REDRAW:
            // Emergency Redraw (after minimize etc...)! Redraw any weird stuff
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawEndGameElement()
//
static void drawEndGameElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_EOG:
			if (l_fElapsed) {
				// List sides in order
				drawSideList(p_iX,p_iY);
			} else if (l_fVictory) {
				drawFrame200(IMD_VICTORY,p_iX+21,p_iY+3);
			} else {
				drawFrame200(IMD_DEFEAT,p_iX+21,p_iY+3);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_eog()
//
static void draw_eog(BOOL p_fDrawAll)
{
	if (l_fElapsed)  {
		xSetLabelText(STRV_TITLE,wtTextId(k_TXT_EOG_ELAPSED,0));
		if (g.nDurationType == DUR_TIME) {
			xSetFormattedLabelText(STRV_TEXT,wtTextId(k_TXT_EOG_ELAPSED,1),g.nDurationData*10);
		} else {
			if (gTurn.GetCurrentTurn()-1 == 1)
				xSetFormattedLabelText(STRV_TEXT,wtTextId(k_TXT_EOG_ELAPSED,2),gTurn.GetCurrentTurn()-1);
			else
				xSetFormattedLabelText(STRV_TEXT,wtTextId(k_TXT_EOG_ELAPSED,3),gTurn.GetCurrentTurn()-1);
		}
	} else if (l_fVictory)  {
		xSetLabelText(STRV_TITLE,wtTextId(k_TXT_EOG_VICTORY,0));
		if (l_fAllied) {
			xSetLabelText(STRV_TEXT,wtTextId(k_TXT_EOG_VICTORY,1));
		} else {
			xSetLabelText(STRV_TEXT,wtTextId(k_TXT_EOG_VICTORY,2));
		}
	} else {
		xSetLabelText(STRV_TITLE,wtTextId(k_TXT_EOG_DEFEAT,0));
		xSetLabelText(STRV_TEXT,wtTextId(k_TXT_EOG_DEFEAT,1));
	}

    return;
}

#define TEXTX0 10
#define TEXTX1 30
#define TEXTX1A 50
#define TEXTX2 140
#define TEXTX3 185
#define TEXTX4 230
#define TEXTY  5
#define TEXTH 30

static void drawSideList(xINT p_iX, xINT p_iY)
{
	xWORD nCount,i,j,tmp,x,y;
	xWORD nSide[MAX_PLAYERS];
	xWORD nVPs[MAX_PLAYERS],nPlace[MAX_PLAYERS],nCities[MAX_PLAYERS];
	xDWORD lGold[MAX_PLAYERS];
	char str[256];

	recalcNumCities();
	recalcWinning();

	// Find the sides
	for (i=0,nCount=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].fUsed) {
			nSide[nCount++] = i;
		}
	}

	// Sort them
	switch (g.nVictoryConditions) {
	case VIC_LASTWARLORD:
	case VIC_MOSTVPS:
		for (i=1;i<nCount;i++) {
			j = i;
			while (j > 0 && gWinning[nSide[j]] > gWinning[nSide[j-1]]) {
				tmp = nSide[j];
				nSide[j] = nSide[j-1];
				nSide[j-1] = tmp;
				j--;
			}
		}
		break;
	case VIC_MOSTCITIES:
		for (i=1;i<nCount;i++) {
			j = i;
			while (j > 0 && gNumCities[nSide[j]] > gNumCities[nSide[j-1]]) {
				tmp = nSide[j];
				nSide[j] = nSide[j-1];
				nSide[j-1] = tmp;
				j--;
			}
		}
		break;
	case VIC_MOSTGOLD:
		for (i=1;i<nCount;i++) {
			j = i;
			while (j > 0 && g.Player[nSide[j]].lGold > g.Player[nSide[j-1]].lGold) {
				tmp = nSide[j];
				nSide[j] = nSide[j-1];
				nSide[j-1] = tmp;
				j--;
			}
		}
		break;
	}

	// Put data into arrays
	for (i=0;i<nCount;i++) {
		nPlace[i] = i+1;
		nVPs[i] = gWinning[nSide[i]];
		nCities[i] = gNumCities[nSide[i]];
		lGold[i] = g.Player[nSide[i]].lGold;
	}

	// Modify places for "equals"
	for (i=1;i<nCount;i++) {
		switch (g.nVictoryConditions) {
		case VIC_LASTWARLORD:
		case VIC_MOSTVPS:
			if (nVPs[i] == nVPs[i-1]) nPlace[i] = -1;
			break;
		case VIC_MOSTCITIES:
			if (nCities[i] == nCities[i-1]) nPlace[i] = -1;
			break;
		case VIC_MOSTGOLD:
			if (lGold[i] == lGold[i-1]) nPlace[i] = -1;
			break;
		}
	}

	// Draw to the screen
	y = p_iY + TEXTY;
	x = p_iX + TEXTX1;
	xSetFont(FO_SMALL, kWhite, kBlack, 0, xk_FONTSHADOW);
	xDrawTextLeftAligned(x,y,wtTextId(k_TXT_EOG_HEADING,0));
	x = p_iX + TEXTX2;
	xDrawTextCentered(x,y,wtTextId(k_TXT_EOG_HEADING,1));
	x = p_iX + TEXTX3;
	xDrawTextCentered(x,y,wtTextId(k_TXT_EOG_HEADING,2));
	x = p_iX + TEXTX4;
	xDrawTextCentered(x,y,wtTextId(k_TXT_EOG_HEADING,3));

	y = p_iY + TEXTY + TEXTH;
	for (i=0;i<nCount;i++,y+=TEXTH) {
		x = p_iX + TEXTX0;
		if (nPlace[i] > 0) {
			xSetFont(FO_SMALL, kWhite, kBlack, 0, xk_FONTSHADOW);
			sprintf(str,"%d",nPlace[i]);
			xDrawTextCentered(x,y,str);
		}

		x = p_iX + TEXTX1;
		xDrawImageData(IMD_SHIELD0+nSide[i],x,y);

		x = p_iX + TEXTX1A;
		xSetFont(FO_SMALL, g.Player[nSide[i]].nColor[0], g.Player[nSide[i]].nColor[1], 0, xk_FONTSHADOW);
		xDrawTextLeftAligned(x,y,g.Player[nSide[i]].szName);

		x = p_iX + TEXTX2;
		xSetFont(FO_SMALL, kWhite, kBlack, 0, xk_FONTSHADOW);
		sprintf(str,"%d",nVPs[i]);
		xDrawTextCentered(x,y,str);

		x = p_iX + TEXTX3;
		xSetFont(FO_SMALL, kWhite, kBlack, 0, xk_FONTSHADOW);
		sprintf(str,"%d",nCities[i]);
		xDrawTextCentered(x,y,str);

		x = p_iX + TEXTX4;
		xSetFont(FO_SMALL, kWhite, kBlack, 0, xk_FONTSHADOW);
		sprintf(str,"%ld",lGold[i]);
		xDrawTextCentered(x,y,str);
	}

	// Write to the file
	if (g.Options.fEMail) {
		xcTextFile f;
		if (f.xOpen(wtText(k_TXT_EOG_EMAILFILE),xk_MODE_WRITE)) {

			// Header
			f.xWriteLineNL(wtTextId(k_TXT_EOG_EMAILHDR,0));
			f.xWriteLineNL(wtTextId(k_TXT_EOG_EMAILHDR,1));
			f.xWriteLineNL(wtTextId(k_TXT_EOG_EMAILHDR,2));
			f.xWriteLineNL("");

			for (i=0;i<nCount;i++) {
				if (g.EMail.szAddress[nSide[i]][0]) {
					sprintf(str,wtTextId(k_TXT_EOG_EMAILHDR,3),g.EMail.szPlayer[nSide[i]],g.EMail.szAddress[nSide[i]]);
					f.xWriteLineNL(str);
				}
			}
			f.xWriteLineNL("");
			f.xWriteLineNL("");

			if (g.nDurationType == DUR_TIME) {
				sprintf(str,wtTextId(k_TXT_EOG_ELAPSED,1),g.nDurationData*10);
			} else {
				if (g.nDurationData == 1)
					sprintf(str,wtTextId(k_TXT_EOG_ELAPSED,2),g.nDurationData);
				else
					sprintf(str,wtTextId(k_TXT_EOG_ELAPSED,3),g.nDurationData);
			}
			f.xWriteLineNL(str);
			f.xWriteLineNL("");

			for (i=0;i<nCount;i++) {
				char name[80];

				if (g.Player[nSide[i]].nLevel == HUMAN) 
					strcpy(name,g.EMail.szPlayer[nSide[i]]);
				else
					strcpy(name,wtText(k_TXT_EOG_EMAILDATACOMP));

				if (nPlace[i] > 0) {
					sprintf(str,wtTextId(k_TXT_EOG_EMAILDATA,0),
						nPlace[i],g.Player[nSide[i]].szName,
						name,
						nVPs[i],nCities[i],lGold[i]);
				} else {
					sprintf(str,wtTextId(k_TXT_EOG_EMAILDATA,1),
						g.Player[nSide[i]].szName,
						name,
						nVPs[i],nCities[i],lGold[i]);
				}
				f.xWriteLineNL(str);
			}
			f.xWriteLineNL("");

			f.xClose();
		}
	}

}

void msgNotifyEOG(void)
{
	if (gDisplay.xGetCurrentView() == V_EOG) {
		xRequestIconRedraw(IM_EOG);
		draw_eog(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}


// End of EOG.CPP
