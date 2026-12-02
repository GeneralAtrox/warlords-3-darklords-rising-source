// SYNC.CPP		  
//
// Code file for the view: V_SYNC
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/network/sync_dialog.h"
#include "game/ui/view_ids/sync_dialog_ids.h"
#include "game/rules/turn_processing.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/map_display.h"
#include "game/scenario/disk_storage.h"
#include "game/ui/network/sync_data_dialog.h"


// Static function declarations
static xWORD syncEvent(xcEvent *p_e);
static void updateSyncControls(void);
static void syncCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSyncLifecycle(xWORD p_nFlag);
static void syncDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_sync(BOOL p_fDrawAll);

#define xkl_MAXANIM 24
static xWORD l_nAnim=0;
static xBOOL l_fTurnSync[MAX_PLAYERS]={0,0,0,0,0,0,0,0};

/////////////////////////////////////////////////////////
//
// openSync()
//
void openSync(void)
{
    gDisplay.xOpenDialog(DLG_SYNC, syncEvent, updateSyncControls, syncCursor, handleSyncLifecycle, syncDraw);

    draw_sync(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	ccTurnSync();

    return;
}


/////////////////////////////////////////////////////////
//
// syncEvent()
//
static xWORD syncEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_KEY:
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            break;
        case xk_ET_TIMER:
			{
				static xWORD l_count=0;
				xWORD maxcount=2;

				if (l_count >= maxcount) {
					l_count = 0;
					l_nAnim = (l_nAnim+1) % xkl_MAXANIM;
					xRequestIconRedraw(IM_SYNC0);
					xRequestIconRedraw(IM_SYNC1);
					xRefresh();
				} else {
					l_count++;
				}
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateSyncControls()
//
static void updateSyncControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// syncCursor()
//
static void syncCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSyncLifecycle()
//
static void handleSyncLifecycle(xWORD p_nFlag)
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
// syncDraw()
//
static void syncDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD sx,sy,w=50,h=50;

    switch (p_id) {
        case IM_SYNC0:
        case IM_SYNC1:
			sx = (l_nAnim%6)*w;
			sy = (l_nAnim/6)*h;
			xBlitScr(BM_SYNCANIM,sx,sy,w,h,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_sync()
//
static void draw_sync(BOOL p_fDrawAll)
{
	xWORD i;
	if (p_fDrawAll) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fAlive && g.Player[i].fUsed &&
				g.Player[i].nLevel == HUMAN) {
				xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+i);
			} else {
				xSetIconImage(IM_SHIELD0+i,IMD_EMPTYSHIELD);
			}
		}
	}

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].fUsed &&
			g.Player[i].nLevel == HUMAN && l_fTurnSync[g.Player[i].bPCid]) {
			xSetIconImage(IM_TICK0+i,IMD_TICK);
		} else {
			xSetIconImage(IM_TICK0+i,IMD_NULL);
		}
	}

    return;
}




void msgTurnSync(xWORD p_nFrom)
{
	xWORD i,j;
	xBOOL fGotit=TRUE;

	if (p_nFrom >= 0) {
		l_fTurnSync[p_nFrom] = TRUE;
		if (gDisplay.xGetCurrentView() == V_SYNC) {
			draw_sync(FALSE);
			xRefresh();
		}
	}

	if (xCommLocalPlayerSlot() != 0) return;


	for (i=0;i<xCommPlayerCount();i++) {

		// Which side am I?
		for (j=0;j<MAX_PLAYERS;j++) {
			if (g.Player[j].fUsed && g.Player[j].bPCid == i && g.Player[j].nLevel == HUMAN)
				break;
		}
		if (j >= MAX_PLAYERS) continue;

		if (!l_fTurnSync[i] && g.Player[j].fAlive) {
			fGotit = FALSE;
			break;
		}
	}

	if (fGotit) {
		// End it!
		ccTurnSyncDone();
	}
}

void msgTurnSyncDone(void)
{
	xWORD i;

	//xCloseDialog();

	for (i=0;i<MAX_PLAYERS;i++) {
		l_fTurnSync[i] = FALSE;			
	}


	xDWORD crc = computeGameStateSyncChecksum();
	ccSendGameStateChecksum(xCommLocalPlayerSlot(),crc,SYNCDAT_STARTTURN);

	/*
	msgNetSave();

	if (g.Options.bTimeLimit) {
		startTheCountdown((xDWORD)g.Options.bTimeLimit);
	}

	*/

	//msgDebug0("Sync Done");
}

void msgTurnSyncDropout(xWORD p_nFrom)
{

	// V1.02 - Do this first in case some PCs are trapped
	// at the beginning of a turn in an earlier screen!

	// Modify array by moving stuff down 1 place
	xWORD i;
	for (i=p_nFrom;i<MAX_PLAYERS-1;i++) {
		l_fTurnSync[i] = l_fTurnSync[i+1];
	}
	l_fTurnSync[i] = FALSE;

	// V1.02 - Bail out NOW instead of at the top of the routine!
	if (gDisplay.xGetCurrentView() != V_SYNC) return;

	// Redraw
	draw_sync(TRUE);
	xUpdateActiveControlStates();
	xRefresh();

	// See if we can exit yet
	msgTurnSync(-1);

}



// End of SYNC.CPP
