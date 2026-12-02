// SYNCDAT.CPP
//
// Code file for the view: V_SYNCDAT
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
#include "game/ui/network/sync_data_dialog.h"
#include "game/ui/view_ids/sync_data_dialog_ids.h"

#include "game/scenario/disk_storage.h"
#include "game/ai/ai_rescue.h"

#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD handleSyncDataEvent(xcEvent *p_e);
static void updateSyncDataControls(void);
static void updateSyncDataCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSyncDataLifecycle(xWORD p_nFlag);
static void drawSyncDataElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawSyncDataDialogContents(BOOL p_fDrawAll);

static xWORD l_type=SYNCDAT_STARTTURN;

static xDWORD l_crc[MAX_PLAYERS];
static xBOOL  l_gotcrc[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};

static xDWORD l_crc_end[MAX_PLAYERS];
static xBOOL  l_gotcrc_end[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};

static xWORD l_badnum=0;
static xWORD l_badlist[MAX_PLAYERS];
static xBOOL l_fUpdatingMe = FALSE;
static xWORD l_nState = SDSTATE_IDLE;

static xDWORD l_lOpenTime=0L;
static xWORD l_nCircular=0;

/////////////////////////////////////////////////////////
//
// openSyncDataDialog()
//
void openSyncDataDialog(void)
{
	//debugMsg((DL+0,"openSyncdat: entry\n"));
	xFlushEvents();
	l_nCircular=0;
	l_lOpenTime=gTimer.xGetTimer();;

    gDisplay.xOpenDialog(DLG_SYNCDAT, handleSyncDataEvent, updateSyncDataControls, updateSyncDataCursor, handleSyncDataLifecycle, drawSyncDataElement);

    drawSyncDataDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleSyncDataEvent()
//
static xWORD handleSyncDataEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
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
			l_nCircular = (l_nCircular+1)%10;
			if (l_nCircular == 0) {
				drawSyncDataDialogContents(FALSE);
				xRefresh();
			}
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
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateSyncDataControls()
//
static void updateSyncDataControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateSyncDataCursor()
//
static void updateSyncDataCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSyncDataLifecycle()
//
static void handleSyncDataLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
			xFlushEvents();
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
// drawSyncDataElement()
//
static void drawSyncDataElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case 0:
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawSyncDataDialogContents()
//
static void drawSyncDataDialogContents(BOOL p_fDrawAll)
{
	char szString[256],str[16];
	xWORD i;

	if (p_fDrawAll) {
		// Draw the info strings
		if (l_badnum == 1) {
			strcpy(szString,wtTextId(k_TXT_DATASYNC,0));
			if (l_badlist[0] == xCommLocalPlayerSlot())
				sprintf(str,wtTextId(k_TXT_DATASYNC,3),l_badlist[0]);
			else
				sprintf(str,wtTextId(k_TXT_DATASYNC,2),l_badlist[0]);
			strcat(szString,str);
		} else {
			strcpy(szString,wtTextId(k_TXT_DATASYNC,1));
			for (i=0;i<l_badnum;i++) {
				if (l_badlist[i] == xCommLocalPlayerSlot() && i == l_badnum-1)
					sprintf(str,wtTextId(k_TXT_DATASYNC,3),l_badlist[i]);
				else if (l_badlist[i] != xCommLocalPlayerSlot() && i == l_badnum-1)
					sprintf(str,wtTextId(k_TXT_DATASYNC,2),l_badlist[i]);
				else if (l_badlist[i] == xCommLocalPlayerSlot() && i != l_badnum-1)
					sprintf(str,wtTextId(k_TXT_DATASYNC,5),l_badlist[i]);
				else if (l_badlist[i] != xCommLocalPlayerSlot() && i != l_badnum-1)
					sprintf(str,wtTextId(k_TXT_DATASYNC,4),l_badlist[i]);
				strcat(szString,str);
			}
		}
		xSetLabelText(STRV_TEXT0, szString);

		if (xCommLocalPlayerSlot() == 0) {
			xSetLabelText(STRV_TEXT1, wtTextId(k_TXT_DATASYNC_ACTION,0));
		} else if (l_fUpdatingMe) {
			xSetLabelText(STRV_TEXT1, wtTextId(k_TXT_DATASYNC_ACTION,1));
		} else {
			xSetLabelText(STRV_TEXT1, wtTextId(k_TXT_DATASYNC_ACTION,2));
		}
	}

	// Draw the time;
	xDWORD lCount = gTimer.xGetTimer() - l_lOpenTime;
	lCount = lCount/1000L;
	gTimer.xFormatTime(lCount,szString);
	xSetLabelText(STRV_TIME,szString);

    return;
}


static void sendGameStateSyncChunks(xWORD state, xWORD number, void *vmem, xDWORD size)
{
#define MAXDAT 256
	xBYTE *mem = (xBYTE *) vmem;
	xBOOL done=FALSE;
	xDWORD lSize=size, mySize;
	xWORD nSize;


	while (!done) {
		mySize = min(lSize,MAXDAT);
		nSize = (xWORD) mySize;

		ccSendGameStateChunk(state, nSize, number, mem);
		gTimer.xWait(1);
		drawSyncDataDialogContents(FALSE);
		xRefresh();

		lSize -= mySize;
		if (lSize <= 0L) {
			done = TRUE;
		} else {
			mem += nSize;
		}
	}

	return;
}


void handlePeerGameStateChecksum(xWORD from, xDWORD crc, xWORD type)
{
	//debugMsg((DL+0,"msgSyncdatCrc: from=%d crc=0x%lx\n",from,crc));
	xWORD i,num=0;

	if (type != SYNCDAT_NULL) {
		l_type = type;
	}

	// Update data
	if (from >= 0) {
		if (l_type == SYNCDAT_STARTTURN || l_type == SYNCDAT_MIDTURN) {
			l_gotcrc[from] = TRUE;
			l_crc[from] = crc;
		} else {
			l_gotcrc_end[from] = TRUE;
			l_crc_end[from] = crc;
		}
	}

	if (xCommLocalPlayerSlot() != 0) return;

	// If a player is dead, default their CRC to player 0 crc
	for (i=1;i<xCommPlayerCount();i++) {
		// Get Player on a given PC
		xWORD j,nSide=-1;
		for (j=0;j<MAX_PLAYERS;j++) {
			if (g.Player[j].bPCid == i && g.Player[j].nLevel == HUMAN &&
				g.Player[j].nLevel == HUMAN && !g.Player[j].fAlive) {
					nSide = j;
					if (l_type == SYNCDAT_STARTTURN || l_type == SYNCDAT_MIDTURN) {
						l_crc[from] = l_crc[0];
					} else {
						l_crc_end[from] = l_crc_end[0];
					}
					break;
			}
		}
	}


	// Check data count
	num = 0;
	for (i=0;i<xCommPlayerCount();i++) {
		if (l_type == SYNCDAT_STARTTURN || l_type == SYNCDAT_MIDTURN) {
			if (l_gotcrc[i]) num++;
		} else {
			if (l_gotcrc_end[i]) num++;
		}
	}
	if (num < xCommPlayerCount()) return;

	
	// Check data against player 0
	xWORD badnum=0,badlist[MAX_PLAYERS];
	for (i=1; i<xCommPlayerCount();i++) {
		if (l_type == SYNCDAT_STARTTURN || l_type == SYNCDAT_MIDTURN) {
			if (l_crc[i] != l_crc[0]) {
				badlist[badnum++] = i;
			}
		} else {
			if (l_crc_end[i] != l_crc_end[0]) {
				badlist[badnum++] = i;
			}
		}
	}
	//debugMsg((DL+0,"msgSyncdatCrc: got all (bad=%d)\n",badnum));
	if (badnum <= 0) {
		ccConfirmMatchingGameState();
	} else {
		ccReportGameStateMismatch(badnum,badlist);
	}
	gTimer.xWait(1,TIMER_10THS,FALSE);

}

void handleMatchingGameStateChecksums(void)
{
	//debugMsg((DL+0,"msgSyncdatCrcOK: close down & start turn\n"));

	if (gDisplay.xGetCurrentView() == V_SYNCDAT)
		gDisplay.xCloseDialog();

	if (gDisplay.xGetCurrentView() == V_SYNC)
		gDisplay.xCloseDialog();

	gDisplay.xCloseAllDialogs();

	// Reset everything
	xWORD i;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (l_type == SYNCDAT_STARTTURN || l_type == SYNCDAT_MIDTURN) {
			l_gotcrc[i] = FALSE;
		} else {
			l_gotcrc_end[i] = FALSE;
		}
	}
	l_nState = SDSTATE_IDLE;
	l_fUpdatingMe = FALSE;

	// Start the turn going
	// This code was originally in ccSyncDone()...
	if (l_type == SYNCDAT_STARTTURN) {
		msgNetSave();
		if (g.Options.bTimeLimit) {
			startTheCountdown((xDWORD)g.Options.bTimeLimit);
		}
	} else if (l_type == SYNCDAT_ENDTURN) {
		msgEndTurnFlag(TRUE);
	}

}

void handleMismatchedGameStateChecksums(xWORD num, xWORD *idlist)
{
	if (!gMainScreenOn) return;

	if (gDisplay.xGetCurrentView() == V_SYNC)
		gDisplay.xCloseDialog();

	gDisplay.xCloseAllDialogs();

	xWORD i;
	l_fUpdatingMe = FALSE;
	for (i=0;i<num;i++) {
		l_badlist[i] = idlist[i];
		if (idlist[i] == xCommLocalPlayerSlot()) l_fUpdatingMe = TRUE;
	}
	l_badnum = num;

#ifdef WAR3_MULTIPLAY_FILECHECK
	if (xCommLocalPlayerSlot() != 0) {
		msgSave(gSaveGame.szName);
	}
#endif

	openSyncDataDialog();

	if (xCommLocalPlayerSlot() == 0) {
		// Send *ALL* the data
		sendGameStateSyncChunks(SDSTATE_ARMY, g.nMaxArmies,	&(g.Army[0]),		  g.nMaxArmies*sizeof(ARMY));
		sendGameStateSyncChunks(SDSTATE_CITY, g.nMaxCities,	&(g.City[0]),		  g.nMaxCities*sizeof(CITY));
		sendGameStateSyncChunks(SDSTATE_HERO, MAX_HEROES,		&(g.Hero[0]),		  MAX_HEROES  *sizeof(HERO));
		sendGameStateSyncChunks(SDSTATE_QUEST, MAX_PLAYERS,	&(g.Quest[0]),		  MAX_PLAYERS *sizeof(QUEST));
		sendGameStateSyncChunks(SDSTATE_SITE, g.nMaxSites,		&(g.Site[0]),		  g.nMaxSites *sizeof(SITE));
		sendGameStateSyncChunks(SDSTATE_RUIN, g.nMaxRuins,		&(g.Ruin[0]),		  g.nMaxRuins *sizeof(RUIN));
		sendGameStateSyncChunks(SDSTATE_PLAYER, MAX_PLAYERS,	&(g.Player[0]),		  MAX_PLAYERS*sizeof(PLAYER));
		sendGameStateSyncChunks(SDSTATE_ITEM, g.nMaxItems,		&(g.Item[0]),		  g.nMaxItems*sizeof(ITEM));
		sendGameStateSyncChunks(SDSTATE_CURRENTSPELL, MAX_CURRENTSPELL,&(g.CurrentSpell[0]), MAX_CURRENTSPELL*sizeof(CURRENTSPELL));
		ccFinishGameStateSync();
		gTimer.xWait(1);
	}
}

void closeGameStateSyncDialog(void)
{
	handleMatchingGameStateChecksums();
	recalcMap();

#ifdef WAR3_MULTIPLAY_FILECHECK
	if (xCommLocalPlayerSlot() == 0) {
		//compareFile("\\\\SERVER-4\\D\\WAR3_100");
		compareMultiplayerSaveStateForDebugging("\\\\SERVER-6\\D\\WAR3");
	}
#endif
}

void receiveGameStateSyncChunk(xWORD state, xWORD size, xWORD number, xBYTE *data)
{
	static xBYTE *mem=NULL;

	if (!l_fUpdatingMe) return;

	if (l_nState != state) {
		switch (state) {
		case SDSTATE_IDLE:
			return;
		case SDSTATE_ARMY:
			g.nMaxArmies = number;
			mem = (xBYTE *) &(g.Army[0]);
			break;
		case SDSTATE_CITY:
			g.nMaxCities = number;
			mem = (xBYTE *) &(g.City[0]);
			break;
		case SDSTATE_HERO:
			mem = (xBYTE *) &(g.Hero[0]);
			break;
		case SDSTATE_QUEST:
			mem = (xBYTE *) &(g.Quest[0]);
			break;
		case SDSTATE_SITE:
			g.nMaxSites = number;
			mem = (xBYTE *) &(g.Site[0]);
			break;
		case SDSTATE_RUIN:
			g.nMaxRuins = number;
			mem = (xBYTE *) &(g.Ruin[0]);
			break;
		case SDSTATE_PLAYER:
			mem = (xBYTE *) &(g.Player[0]);
			break;
		case SDSTATE_ITEM:
			g.nMaxItems = number;
			mem = (xBYTE *) &(g.Item[0]);
			break;
		case SDSTATE_CURRENTSPELL:
			mem = (xBYTE *) &(g.CurrentSpell[0]);
			break;
		}
		l_nState = state;
	}

	if (mem) {
		memcpy(mem,data,size);
		mem += size;
	}

}

void handleGameStateSyncPlayerDropout(xWORD p_nFrom)
{

	// Modify array by moving stuff down 1 place
	xWORD i;
	if (l_type == SYNCDAT_STARTTURN || l_type == SYNCDAT_MIDTURN) {
		for (i=p_nFrom;i<MAX_PLAYERS-1;i++) {
			l_gotcrc[i] = l_gotcrc[i+1];
			l_crc[i] = l_crc[i+1];
		}
	} else {
		for (i=p_nFrom;i<MAX_PLAYERS-1;i++) {
			l_gotcrc_end[i] = l_gotcrc_end[i+1];
			l_crc_end[i] = l_crc_end[i+1];
		}
	}

	// Redraw
	if (gDisplay.xGetCurrentView() == V_SYNCDAT) {
		drawSyncDataDialogContents(TRUE);
		xUpdateActiveControlStates();
		xRefresh();

		// See if we can exit yet
		handlePeerGameStateChecksum(-1,0,SYNCDAT_NULL);
	}

}


static xDWORD xorGameStateWords(void *data, xDWORD size)
{
	xDWORD *lData = (xDWORD *)data;
	xDWORD l,lCount = size/4L;
	xDWORD crc=0L;

	for (l=0;l<lCount;l+=1) {
		crc ^= lData[l];
	}

	return crc;
}

xDWORD computeGameStateSyncChecksum(void)
{
	xDWORD crc=0L;

	//	We need to check all of the following areas:
	//
	// ARMY, CITY, HERO, QUEST, SITE, RUIN, PLAYER, ITEM, CURRENTSPELL

	// Problems with AI fields...
	//crc ^= getCrc(&(g.Army[0]), g.nMaxArmies*sizeof(ARMY));

	// Get crcs
	crc ^= xorGameStateWords(&(g.City[0]), g.nMaxCities*sizeof(CITY));
	crc ^= xorGameStateWords(&(g.Hero[0]), MAX_HEROES  *sizeof(HERO));
	crc ^= xorGameStateWords(&(g.Quest[0]),MAX_PLAYERS *sizeof(QUEST));
	crc ^= xorGameStateWords(&(g.Site[0]), g.nMaxSites *sizeof(SITE));
	crc ^= xorGameStateWords(&(g.Ruin[0]), g.nMaxRuins *sizeof(RUIN));
	crc ^= xorGameStateWords(&(g.Player[0]),MAX_PLAYERS*sizeof(PLAYER));
	crc ^= xorGameStateWords(&(g.Item[0]), g.nMaxItems*sizeof(ITEM));
	crc ^= xorGameStateWords(&(g.CurrentSpell[0]), MAX_CURRENTSPELL*sizeof(CURRENTSPELL));

	// Special Case for armies (only look at first 19 bytes of data in each ARMY)
#define NBYTES0 19
#define NREALBYTES 20
	xWORD i,a,asize=(NREALBYTES/sizeof(xDWORD));
	xDWORD acrc=0L;
	xDWORD *lmem;
	xBYTE  amem[NREALBYTES];
	xDWORD lExtra;
	ARMY *parmy;
	for (a=0;a<g.nMaxArmies;a++) {
		memcpy(amem,&(g.Army[a]),NREALBYTES);
		//amem[NBYTES0] = 0;
		lmem = (xDWORD *) amem;
		parmy = (ARMY *) amem;

		// Try to provide a unique value in the
		// 19th slot of the army database
		lExtra = a*g.Army[a].bOwner*g.Army[a].bType*g.Army[a].nX;
		lExtra &= 0x00ff;
		amem[NBYTES0] = (xBYTE) lExtra;

		// Only really the first 14 bytes are important
		// Try setting the others to 0 (v1.01 patch) 
		// Except for byte 19 which has been used in the "id" field
		amem[14] = 0;
		amem[15] = 0;
		amem[16] = 0;
		amem[17] = 0;
		amem[18] = 0;

		// Also... bytes 5 thru 9 seem to be unimportant
		// OrderToX/Y & GroupId
		amem[5] = 0;
		amem[6] = 0;
		amem[7] = 0;
		amem[8] = 0;
		amem[9] = 0;

		parmy->fMoveAll = 0;

		for (i=0;i<asize;i++) {
			acrc ^= lmem[i];
		}
	}
	crc ^= acrc;

	return crc;
}

// End of SYNCDAT.CPP
