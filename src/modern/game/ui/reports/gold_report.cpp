// RPTGOLD.CPP
//
// Code file for the view: V_RPTGOLD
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
#include "game/ui/reports/gold_report.h"
#include "game/ui/view_ids/gold_report_ids.h"

#include "game/ui/popups/report_popup.h"
#include "game/rules/game_history.h"

// Static function declarations
static xWORD handleGoldReportEvent(xcEvent *p_e);
static void updateGoldReportControls(void);
static void updateGoldReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleGoldReportLifecycle(xWORD p_nFlag);
static void drawGoldReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptgold(BOOL p_fDrawAll);

static xDWORD *l_plGoldHistory;
static char   *l_pcCityHistory;
static xWORD  l_nCurrentTurn;

/////////////////////////////////////////////////////////
//
// openRptgold()
//
void openRptgold(void)
{
	gfHistory = FALSE;
	l_nCurrentTurn = 1;

	l_pcCityHistory = (char *) xAllocMem(gTurn.GetCurrentTurn()*sizeof(char)*g.nMaxCities);
	if (l_pcCityHistory) {
		getCityHistory(l_pcCityHistory);
	}
	gpHistoryMem = l_pcCityHistory;

	l_plGoldHistory = (xDWORD *) xAllocMem(gTurn.GetCurrentTurn()*sizeof(xDWORD)*MAX_PLAYERS);
	if (l_plGoldHistory) {
		getGoldHistory(l_plGoldHistory);
	}

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_GOLDREPORT);

    gDisplay.xOpenDialog(DLG_RPTGOLD, handleGoldReportEvent, updateGoldReportControls, updateGoldReportCursor, handleGoldReportLifecycle, drawGoldReportElement,-1,-1,-1,TRUE);

	xSetRadioGroup(BUTT_TYPE0);

    draw_rptgold(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleGoldReportEvent()
//
static xWORD handleGoldReportEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_REPORT:
                    openReportPopup(p_e->xGetX(),p_e->xGetY(),FALSE);
                    break;
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_TYPE0:
					gfHistory = FALSE;
					xRequestIconRedraw(IM_REPORT);
					gBigStratDisplay.ForceMode(STRATMODE_GOLDREPORT,-1);
					xRequestIconRedraw(IM_STRAT);
					draw_rptgold(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
                case BUTT_TYPE1:
					gfHistory = TRUE;
					xRequestIconRedraw(IM_REPORT);
					gBigStratDisplay.ForceMode(STRATMODE_GOLDREPORT,l_nCurrentTurn);
					xRequestIconRedraw(IM_STRAT);
					draw_rptgold(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADMOVE:
        case xk_ET_PADDOWN:
            switch (p_e->xGetMessage()) {
                case PAD_REPORT:
					{
						xDWORD lPixMax = 235;
						xWORD nValue;

						nValue = (xWORD)( ((xDWORD)gTurn.GetCurrentTurn() * (xDWORD)p_e->xGetLocalX())/lPixMax );
						FORCERANGE(nValue,0,gTurn.GetCurrentTurn()-1);
						if (l_nCurrentTurn == nValue+1) break;
						l_nCurrentTurn = nValue+1;

						gBigStratDisplay.SetMode(STRATMODE_GOLDREPORT,l_nCurrentTurn);
						xRequestIconRedraw(IM_STRAT);

						draw_rptgold(TRUE);
						xUpdateActiveControlStates();
						xRefresh();

						xcIcon *picon=GETICON(IM_REPORT);
						if (picon) {
							drawHistory(picon->xLeft(),picon->xTop(),
								l_plGoldHistory,TRUE,l_nCurrentTurn);
						}
					}
					break;
            }
            break;
        case xk_ET_PADUP:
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
			if (pbutt->xGetID() == PAD_REPORT) break;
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
// updateGoldReportControls()
//
static void updateGoldReportControls(void)
{
	xSetButtonState(BUTT_TYPE0,xk_UP);
	if (gTurn.GetCurrentTurn() == 1 || !l_plGoldHistory)
		xSetButtonState(BUTT_TYPE1,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_TYPE1,xk_UP);

	if (!gfHistory)
		xSetButtonState(PAD_REPORT,xk_NOTACTIVE);
	else
		xSetButtonState(PAD_REPORT,xk_UP);


    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateGoldReportCursor()
//
static void updateGoldReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleGoldReportLifecycle()
//
static void handleGoldReportLifecycle(xWORD p_nFlag)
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
			if (l_plGoldHistory)
				xFreeMem(l_plGoldHistory);
			if (l_pcCityHistory)
				xFreeMem(l_pcCityHistory);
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
// drawGoldReportElement()
//
static void drawGoldReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xDWORD lArray[MAX_PLAYERS];
	xWORD i;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_REPORT:
			if (gfHistory) {
				drawHistory(p_iX,p_iY,l_plGoldHistory,FALSE,l_nCurrentTurn);
			} else {
				for (i=0;i<MAX_PLAYERS;i++)
					lArray[i] = g.Player[i].lGold;
				drawSideComparisonBars(p_iX,p_iY,lArray);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptgold()
//
static void draw_rptgold(BOOL p_fDrawAll)
{
	if (!gfHistory) {
		xSetFormattedLabelText(STRV_MESSAGE,wtText(k_TXT_RPTGOLD),goldString(g.Player[g.nThisPlayer].lGold));
	} else {
		xSetFormattedLabelText(STRV_MESSAGE,wtText(k_TXT_HISTGOLD),l_nCurrentTurn,goldString(GETTURNDATA(l_plGoldHistory,l_nCurrentTurn-1,g.nThisPlayer)));
	}
    return;
}



void drawSideComparisonBars(xWORD p_nX, xWORD p_nY, xDWORD p_lArray[MAX_PLAYERS])
{
	xWORD i,sx,sy,dx,dy;
	xDWORD lBest=2L;
	char str[10];
	xDWORD lPix,lMaxPix;

	// Calculate the limits
	for (i=0;i<MAX_PLAYERS;i++) {
		if (lBest < p_lArray[i]) lBest = p_lArray[i];	
	}
	if (ODD(lBest)) lBest += 1;

	xSetFont(FO_SMALL,kTextColor,kBlack,kBlack,xk_FONTSHADOW);

	// Draw horizontal axis
	xLine(p_nX+20,p_nY+240, p_nX+270,p_nY+240, kWhite);
	xLine(p_nX+20,p_nY+240, p_nX+20,p_nY+240+4, kWhite);
	xLine(p_nX+145,p_nY+240, p_nX+145,p_nY+240+4, kWhite);
	xLine(p_nX+270,p_nY+240, p_nX+270,p_nY+240+4, kWhite);

	xDrawTextCentered(p_nX+20,p_nY+240+6,"0");
	sprintf(str,"%ld",lBest/2L); xDrawTextCentered(p_nX+145,p_nY+240+6,str);
	sprintf(str,"%ld",lBest); xDrawTextCentered(p_nX+260,p_nY+240+6,str);

	// Draw the vertical axis
	xLine(p_nX+20,p_nY+10, p_nX+20,p_nY+240, kWhite);

	// Draw the shields
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			xDrawImageData(IMD_SHIELD0+i,p_nX+1,p_nY+i*29+10);
		}
	}

	// Draw the bars
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {

			lMaxPix = 248;
			lPix = (lMaxPix * p_lArray[i])/lBest;

			sx = 45 + (i%3)*53;
			sy = 1 + (i/3)*37;

			dx = p_nX+20+2;
			dy = p_nY+i*29+13;

			while (lPix > 0) {
				xWORD w,h=8;
				w =  min((xWORD)lPix,8);
				xBlitScr(BM_SHIELDS,sx,sy,w,h, dx,dy);
				dx += w;

				lPix -= w;

			}

		}
	}
}

xDWORD drawHistory(xWORD p_nX, xWORD p_nY, xDWORD *p_lArray, xBOOL p_fUpdate, xWORD p_nCurrentTurn) 
{
	xDWORD lValueBest=2L;
	xWORD i,t;
	xDWORD lTurnBest;
	char str[10];
	xWORD x1,y1,x2,y2,x,y;
	xDWORD lPix,lMaxPix;


	if (gTurn.GetCurrentTurn() == 1) return 0L;
	xSetFont(FO_SMALL,kTextColor,kBlack,kBlack,xk_FONTSHADOW);
	lTurnBest = gTurn.GetCurrentTurn() - 1;
	p_nCurrentTurn -= 1;

	if (!p_fUpdate) {

		// Find the vertical scale
		for (t=0;t<=(xWORD)lTurnBest;t++) {
			for (i=0;i<MAX_PLAYERS;i++) {
				if (lValueBest < GETTURNDATA(p_lArray,t,i)) lValueBest = GETTURNDATA(p_lArray,t,i);	
			}
		}
		if (ODD(lValueBest)) lValueBest += 1;


		// Draw the vertical (value) axis
		xLine(p_nX+40,p_nY+10, p_nX+40,p_nY+240, kWhite);
		xLine(p_nX+38,p_nY+10, p_nX+40,p_nY+10 , kWhite);
		xLine(p_nX+38,p_nY+125, p_nX+40,p_nY+125 , kWhite);
		xLine(p_nX+38,p_nY+240, p_nX+40,p_nY+240, kWhite);

		// Write the values
		sprintf(str,"%ld",lValueBest); xDrawTextRightAligned(p_nX+36,p_nY+10-7,str);
		sprintf(str,"%ld",lValueBest/2L); xDrawTextRightAligned(p_nX+36,p_nY+125-7,str);
		xDrawTextRightAligned(p_nX+36,p_nY+240-7,"0");
	}

	if (p_fUpdate) {
		// Redraw the backdrop
		gDisplay.xRedrawBackdrop(p_nX,p_nY+240+4,280,16);
	}

	// Draw the horizontal (time) axis
	xLine(p_nX+40,p_nY+240, p_nX+270,p_nY+240, kWhite);
	xLine(p_nX+40,p_nY+240, p_nX+40 ,p_nY+242, kWhite);
	xLine(p_nX+153,p_nY+240, p_nX+153 ,p_nY+242, kWhite);
	xLine(p_nX+265,p_nY+240, p_nX+265,p_nY+242, kWhite);

	// Write the values
	xDrawTextCentered(p_nX+40,p_nY+240+4,"1");
	sprintf(str,"%ld",lTurnBest+1L); xDrawTextCentered(p_nX+260,p_nY+240+4,str);

	// Draw the cursor
	lMaxPix = MAX_HISTORYTURNS;
	lPix = (lMaxPix * p_nCurrentTurn)/lTurnBest;
	x = p_nX + 40 + (xWORD)lPix - 12;
	y = p_nY + 240 + 4;
	xBlitTransparentToScreen(BM_STDBUTT,128,96,24,16, x,y);


	// Turn number on the cursor
	xSetFont(FO_TINY,kBlack,kBlack,kBlack,0x00);
	sprintf(str,"%d",p_nCurrentTurn+1); xDrawTextCentered(x+12,y+5,str);


	if (!p_fUpdate) {

		// Graph each side
		for (i=0;i<MAX_PLAYERS;i++) {
			if (!g.Player[i].fUsed) continue;
			for (t=0;t<=(xWORD)lTurnBest;t++) {

				lMaxPix = MAX_HISTORYTURNS;
				lPix = (lMaxPix * t)/lTurnBest;
				x = p_nX + 40 + (xWORD)lPix;

				lMaxPix = 230;
				lPix = (lMaxPix * GETTURNDATA(p_lArray,t,i))/lValueBest;
				y = p_nY + 240 - (xWORD)lPix - 1;

				if (t==0) {
					// Don't draw yet
					x1 = x;
					y1 = y;
				} else {
					// Draw a line
					x2 = x;
					y2 = y;
					xLine(x1,y1,x2,y2,g.Player[i].nColor[0]);
					x1 = x2;
					y1 = y2;
				}
			}
		}

	}

	return 0L;

}


// End of RPTGOLD.CPP
