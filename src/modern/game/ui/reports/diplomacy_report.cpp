// DIPRPT.CPP
//
// Code file for the view: V_DIPRPT
//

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
#include "game/ui/reports/diplomacy_report.h"
#include "game/ui/view_ids/diplomacy_report_ids.h"

#include "game/ui/popups/report_popup.h"
#include "game/ui/turn/diplomacy_side_dialog.h"
#include "game/ui/turn/diplomacy_action_dialog.h"
#include "game/ai/ai_diplomacy.h"

// Static function declarations
static xWORD handleDiplomacyReportEvent(xcEvent *p_e);
static void updateDiplomacyReportControls(void);
static void updateDiplomacyReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleDiplomacyReportLifecycle(xWORD p_nFlag);
static void drawDiplomacyReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawDiplomacyReportContents(BOOL p_fDrawAll);

static void draw_diplomacy_report(xINT p_iX, xINT p_iY);


/////////////////////////////////////////////////////////
//
// openDiplomacyReport()
//
void openDiplomacyReport(void)
{
    gDisplay.xOpenDialog(DLG_DIPRPT, handleDiplomacyReportEvent, updateDiplomacyReportControls, updateDiplomacyReportCursor, handleDiplomacyReportLifecycle, drawDiplomacyReportElement,-1,-1,-1,TRUE);

    drawDiplomacyReportContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleDiplomacyReportEvent()
//
static xWORD handleDiplomacyReportEvent(xcEvent *p_e)
{
	xWORD id;
	DR_INFO dri;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_REPORT:
                    openReportPopup(p_e->xGetX(),p_e->xGetY(),FALSE);
                    break;
                case BUTT_DIPACT:
                    gDisplay.xCloseDialog();
					openDiplomacyActionDialog();
                    break;
                case BUTT_OP0:
                case BUTT_OP1:
                case BUTT_OP2:
                case BUTT_OP3:
                case BUTT_OP4:
                case BUTT_OP5:
                case BUTT_OP6:
					id = p_e->xGetMessage() - BUTT_OP0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					if (id < dri.nCount)
						openDiplomacySideDialog(dri.nSide[id],p_e->xGetX(),p_e->xGetY());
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
			checkCountdown();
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
			if (p_e->xGetMessage() >= BUTT_OP0 && p_e->xGetMessage() <= BUTT_OP6) {
				// Popup Info
				id = p_e->xGetMessage() - BUTT_OP0;
				collectDiplomacyReportData(g.nThisPlayer,&dri);
				if (id < dri.nCount)
					openDiplomacySideDialog(dri.nSide[id],p_e->xGetX(),p_e->xGetY());
			} else {
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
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
// updateDiplomacyReportControls()
//
static void updateDiplomacyReportControls(void)
{
	xWORD i;
	DR_INFO dri;
	xBOOL fLock = gTurn.GetLock();

	collectDiplomacyReportData(g.nThisPlayer,&dri);
	for (i=0;i<MAX_PLAYERS-1;i++) {
		if (i < dri.nCount) {
			xSetButtonState(BUTT_OP0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_OP0+i,xk_NOTACTIVE);
		}
	}

    xSetButtonState(BUTT_DIPACT,(fLock)?xk_NOTACTIVE:xk_UP);
    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateDiplomacyReportCursor()
//
static void updateDiplomacyReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleDiplomacyReportLifecycle()
//
static void handleDiplomacyReportLifecycle(xWORD p_nFlag)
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
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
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
// drawDiplomacyReportElement()
//
static void drawDiplomacyReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_REPORT:
			draw_diplomacy_report(p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawDiplomacyReportContents()
//
static void drawDiplomacyReportContents(BOOL p_fDrawAll)
{
	xWORD i;
	DR_INFO dri;

	collectDiplomacyReportData(g.nThisPlayer,&dri);

	for (i=0;i<dri.nCount;i++) {
		xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+dri.nSide[i]);
		xSetLabelText(STRV_OP0+i,wtTextId(k_TXT_DIPLOMACY,dri.nTitle[i]));
		xSetLabelTextColors(STRV_OP0+i,dri.nColor[i],kBlack);
	}

    return;
}



#define FRAME_COLOR0	kTextColor
#define FRAME_COLOR1	kBlack
#define FRAME_CELLS		9
#define FRAME_W			29
#define FRAME_H			29
#define FRAME_TOTW		(29*9-1)
#define FRAME_TOTH		(29*9-1)

#define SHIELD_W 11
#define SHIELD_H 14

#define PICT_W 24
#define PICT_H 21

static void draw_diplomacy_report(xINT p_iX, xINT p_iY)
{
	xWORD i,x,y,j;

	// Draw the Frame
	for (i=0;i<=FRAME_CELLS;i++) {
		x = (xWORD) ((i>0) ? p_iX : p_iX+FRAME_W);
		y = (xWORD) (p_iY+i*FRAME_H);
		xLine(x+1,y+1, p_iX+FRAME_TOTW+1,y+1, FRAME_COLOR1);

		x = (xWORD) (p_iX+i*FRAME_W);
		y = (xWORD) ((i>0) ? p_iY : p_iY+FRAME_H);
		xLine(x+1,y+1, x+1,p_iY+FRAME_TOTH+1, FRAME_COLOR1);
	}
	for (i=0;i<=FRAME_CELLS;i++) {
		x = (xWORD) ((i>0) ? p_iX : p_iX+FRAME_W);
		y = (xWORD) (p_iY+i*FRAME_H);
		xLine(x,y, p_iX+FRAME_TOTW,y, FRAME_COLOR0);

		x = (xWORD) (p_iX+i*FRAME_W);
		y = (xWORD) ((i>0) ? p_iY : p_iY+FRAME_H);
		xLine(x,y, x,p_iY+FRAME_TOTH, FRAME_COLOR0);
	}


	// Draw the Shields
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed) {
			// Draw top
			x = p_iX + (i+1)*FRAME_W + FRAME_W/2 - SHIELD_W/2 + 1;
			y = p_iY + FRAME_H/2 - SHIELD_H/2 + 1;
			xDrawImageData(IMD_SHIELD0+i,x,y);

			// Draw side
			x = p_iX + FRAME_W/2 - SHIELD_W/2 + 1;
			y = p_iY + (i+1)*FRAME_H + FRAME_H/2 - SHIELD_H/2 + 1;
			xDrawImageData(IMD_SHIELD0+i,x,y);
		} 
	}

	// Draw the indicators
	for (i=0;i<MAX_PLAYERS;i++) {
		for (j=0;j<MAX_PLAYERS;j++) {
			if (i == j) continue;
			if (!g.Player[i].fUsed) continue;
			if (!g.Player[j].fUsed) continue;
			if (!g.Player[i].fAlive) continue;
			if (!g.Player[j].fAlive) continue;
			x = p_iX + (j+1)*FRAME_W + FRAME_W/2 - PICT_W/2 + 1;
			y = p_iY + (i+1)*FRAME_H + FRAME_H/2 - PICT_H/2 + 1;
			switch (g.Diplomacy[i].bStanding[j]) {
			case WAR:
				xDrawImageData(IMD_WAR,x,y);
				break;
			case PEACE:
				xDrawImageData(IMD_PEACE,x,y);
				break;
			case ALLIED:
				xDrawImageData(IMD_ALLIED,x,y);
				break;
			}
		}
	}



	return;
}




#define OP_LEVEL0 5
#define OP_LEVEL1 10
#define OP_LEVEL2 15
#define OP_LEVEL3 20
#define OP_LEVEL4 30
#define OP_LEVEL5 40
#define OP_LEVEL6 60
#define OP_LEVEL7 90

#define OP_COLOR0 76
#define OP_COLOR1 75
#define OP_COLOR2 74
#define OP_COLOR3 73
#define OP_COLOR4 72
#define OP_COLOR5 71
#define OP_COLOR6 70
#define OP_COLOR7 69
#define OP_COLOR8 68

void collectDiplomacyReportData(xWORD p_nSide, DR_INFO *pdri, xWORD p_nType/*=DRI_TARGET*/)
{
	xWORD i,cnt,j,tmp;

	pdri->nMe = p_nSide;

	calculateHateIndex(p_nSide,FALSE);
	
	// Get the other sides
	if (p_nType == DRI_TARGET) {
		for (i=0,cnt=0;i<MAX_PLAYERS;i++) {
			if (!g.Player[i].fUsed) continue;
			if (!g.Player[i].fAlive) continue;
			if (i == p_nSide) continue;
			pdri->nSide[cnt] = i;
			pdri->nIndex[cnt] = g.Diplomacy[i].nHateIndex[p_nSide];
			cnt++;
		}
	} else { // Source
		for (i=0,cnt=0;i<MAX_PLAYERS;i++) {
			if (!g.Player[i].fUsed) continue;
			if (!g.Player[i].fAlive) continue;
			if (i == p_nSide) continue;
			pdri->nSide[cnt] = i;
			pdri->nIndex[cnt] = g.Diplomacy[p_nSide].nHateIndex[i];
			cnt++;
		}
	}
	pdri->nCount = cnt;

	// Sort them (lowest to highest)
	for (i=1;i<cnt;i++) {
		j=i;

		while (j>0 && pdri->nIndex[j] < pdri->nIndex[j-1]) {
			tmp = pdri->nSide[j]; pdri->nSide[j] = pdri->nSide[j-1]; pdri->nSide[j-1] = tmp; 
			tmp = pdri->nIndex[j]; pdri->nIndex[j] = pdri->nIndex[j-1]; pdri->nIndex[j-1] = tmp; 
			j--;
		}
	}

	// Calculate the standings & colors
	for (i=0;i<cnt;i++) {
		if (pdri->nIndex[i] < OP_LEVEL0) {
			pdri->nTitle[i] = 0;
			pdri->nColor[i] = OP_COLOR0;
		} else if (pdri->nIndex[i] < OP_LEVEL1) {
			pdri->nTitle[i] = 1;
			pdri->nColor[i] = OP_COLOR1;
		} else if (pdri->nIndex[i] < OP_LEVEL2) {
			pdri->nTitle[i] = 2;
			pdri->nColor[i] = OP_COLOR2;
		} else if (pdri->nIndex[i] < OP_LEVEL3) {
			pdri->nTitle[i] = 3;
			pdri->nColor[i] = OP_COLOR3;
		} else if (pdri->nIndex[i] < OP_LEVEL4) {
			pdri->nTitle[i] = 4;
			pdri->nColor[i] = OP_COLOR4;
		} else if (pdri->nIndex[i] < OP_LEVEL5) {
			pdri->nTitle[i] = 5;
			pdri->nColor[i] = OP_COLOR5;
		} else if (pdri->nIndex[i] < OP_LEVEL6) {
			pdri->nTitle[i] = 6;
			pdri->nColor[i] = OP_COLOR6;
		} else if (pdri->nIndex[i] < OP_LEVEL7) {
			pdri->nTitle[i] = 7;
			pdri->nColor[i] = OP_COLOR7;
		} else {
			pdri->nTitle[i] = 8;
			pdri->nColor[i] = OP_COLOR8;
		}
	}
}




// End of DIPRPT.CPP
