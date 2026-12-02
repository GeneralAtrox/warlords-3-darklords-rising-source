// RPTEVT.CPP
//
// Code file for the view: V_RPTEVT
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
#include "game/ui/reports/event_report.h"
#include "game/ui/view_ids/event_report_ids.h"

#include "game/rules/game_history.h"
#include "game/ui/popups/report_popup.h"



// Static function declarations
static xWORD handleEventReportEvent(xcEvent *p_e);
static void updateEventReportControls(void);
static void updateEventReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleEventReportLifecycle(xWORD p_nFlag);
static void drawEventReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawEventReportContents(BOOL p_fDrawAll);

static void drawEvents(xWORD p_nX,xWORD p_nY, char *pMem, xWORD p_nTurn);
static void drawEventString(xWORD p_nX,xWORD p_nY, EVENT_RECORD *pEvtRec);

static char   *l_pEventHistory;
static char   *l_pcCityHistory;
static xWORD  l_nCurrentTurn;


/////////////////////////////////////////////////////////
//
// openEventReport()
//
void openEventReport(void)
{
	gfHistory = TRUE;
	l_nCurrentTurn = gTurn.GetCurrentTurn();

    l_pcCityHistory = (char *) xAllocMem(gTurn.GetCurrentTurn()*sizeof(char)*g.nMaxCities);
	if (l_pcCityHistory) {
		getCityHistory(l_pcCityHistory);
	}
	gpHistoryMem = l_pcCityHistory;

	l_pEventHistory = (char *) getEventHistory();
	if (!l_pEventHistory) {
		xFreeMem(l_pcCityHistory);
		return;
	}

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_EVENTS,l_nCurrentTurn);

	gDisplay.xOpenDialog(DLG_RPTEVT, handleEventReportEvent, updateEventReportControls, updateEventReportCursor, handleEventReportLifecycle, drawEventReportElement, -1,-1,-1,TRUE);

    drawEventReportContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleEventReportEvent()
//
static xWORD handleEventReportEvent(xcEvent *p_e)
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
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADMOVE:
        case xk_ET_PADDOWN:
            switch (p_e->xGetMessage()) {
                case PAD_REPORT:
					{
						xDWORD lPixMax = 255;
						xWORD nValue;

						nValue = (xWORD)( ((xDWORD)gTurn.GetCurrentTurn() * (xDWORD)p_e->xGetLocalX())/lPixMax );
						FORCERANGE(nValue,0,gTurn.GetCurrentTurn()-1);
						if (l_nCurrentTurn == nValue+1) break;
						l_nCurrentTurn = nValue+1;

						gBigStratDisplay.SetMode(STRATMODE_EVENTS,l_nCurrentTurn);
						xRequestIconRedraw(IM_STRAT);

						drawEventReportContents(TRUE);
						xUpdateActiveControlStates();
						xRefresh();

						xcIcon *picon=GETICON(IM_REPORT);
						if (picon) {
							drawEvents(picon->xLeft(),picon->xTop(),
								l_pEventHistory,l_nCurrentTurn);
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
// updateEventReportControls()
//
static void updateEventReportControls(void)
{
	xSetButtonState(PAD_REPORT,xk_UP);

    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateEventReportCursor()
//
static void updateEventReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleEventReportLifecycle()
//
static void handleEventReportLifecycle(xWORD p_nFlag)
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
			if (l_pEventHistory)
				xFreeMem(l_pEventHistory);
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
// drawEventReportElement()
//
static void drawEventReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_REPORT:
			drawEvents(p_iX,p_iY,l_pEventHistory,l_nCurrentTurn);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawEventReportContents()
//
static void drawEventReportContents(BOOL p_fDrawAll)
{
	xSetFormattedLabelText(STRV_MESSAGE,wtText(k_TXT_EVENTMESSAGE),l_nCurrentTurn);
    return;
}


#define MAXEPT 11
#define VSPACE 20

static void drawEvents(xWORD p_nX,xWORD p_nY, char *pMem, xWORD p_nTurn)
{
	xWORD i,nRecs,x,y;
	xDWORD lTurnBest,lMaxPix=255,lPix;
	char str[80];
	EVENT_RECORD *pEvtRec;
	MEMORY_EVENT_RECORD *pHdr;
	char *pTempMem = pMem;

	if (!pMem) return;
	if (gTurn.GetCurrentTurn() == 1) return;
	xSetFont(FO_SMALL,kTextColor,kBlack,kBlack,xk_FONTSHADOW);
	lTurnBest = gTurn.GetCurrentTurn() - 1;
	p_nTurn -= 1;

	// Redraw the backdrop
	gDisplay.xRedrawBackdrop(p_nX,p_nY,280,270);

	// Draw the horizontal (time) axis
	xLine(p_nX+12,p_nY+240, p_nX+270,p_nY+240, kWhite);
	xLine(p_nX+12,p_nY+240, p_nX+12 ,p_nY+242, kWhite);
	xLine(p_nX+139,p_nY+240, p_nX+139 ,p_nY+242, kWhite);
	xLine(p_nX+265,p_nY+240, p_nX+265,p_nY+242, kWhite);

	// Write the values
	xDrawTextCentered(p_nX+12,p_nY+240+4,"1");
	sprintf(str,"%ld",lTurnBest+1L); xDrawTextCentered(p_nX+260,p_nY+240+4,str);

	// Draw the cursor
	lPix = (lMaxPix * p_nTurn)/lTurnBest;
	x = p_nX + 12 + (xWORD)lPix - 12;
	y = p_nY + 240 + 4;
	xBlitTransparentToScreen(BM_STDBUTT,128,96,24,16, x,y);

	// Turn number on the cursor
	xSetFont(FO_TINY,kBlack,kBlack,kBlack,0x00);
	sprintf(str,"%d",p_nTurn+1); xDrawTextCentered(x+12,y+5,str);

	// Point memory at the correct records
	pHdr = (MEMORY_EVENT_RECORD *) pTempMem;
	for (i=0;i<p_nTurn;i++) {
		pTempMem += pHdr->nSize;
		pHdr = (MEMORY_EVENT_RECORD *) pTempMem;
	}
	pTempMem += sizeof(MEMORY_EVENT_RECORD);
	pEvtRec = (EVENT_RECORD *) pTempMem;

	// Write out all the records
	nRecs = min(MAXEPT,pHdr->nEvents);
	for (i=0;i<nRecs;i++) {
		drawEventString(p_nX+4,p_nY+8+i*VSPACE,&(pEvtRec[i]));
	}

}


static void drawEventString(xWORD p_nX, xWORD p_nY, EVENT_RECORD *pEvtRec)
{
	xWORD dx,dy,nCity;
	char str[80];
	AREA area;

	dx = p_nX;
	dy = p_nY;
	xSetFont(FO_SMALL,kTextColor,kBlack,kBlack,xk_FONTSHADOW);

	// Draw the shield
	xDrawImageData(IMD_SHIELD0+pEvtRec->nSide, dx,dy);
	dx += 20;

	switch (pEvtRec->nType) {
		case EVT_NONE:
			sprintf(str,wtText(k_TXT_EVTNONE));
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_WONBATTLE:   // Data = Area / Name
			getArea(pEvtRec->nData,&area);
			if (pEvtRec->szString[0]) {
				sprintf(str,wtTextId(k_TXT_EVTWONBATTLE,1),pEvtRec->szString,area.szName);
			} else {
				sprintf(str,wtTextId(k_TXT_EVTWONBATTLE,0),area.szName);
			}
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_WONCITY:     // Data = City / Name
			if (pEvtRec->szString[0]) {
				sprintf(str,wtTextId(k_TXT_EVTWONCITY,1),pEvtRec->szString,g.City[pEvtRec->nData].szName);
			} else {
				sprintf(str,wtTextId(k_TXT_EVTWONCITY,0),g.City[pEvtRec->nData].szName);
			}
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_GOTQUEST:  	 // Data = City / Name
			sprintf(str,wtText(k_TXT_EVTGOTQUEST),pEvtRec->szString,g.City[pEvtRec->nData].szName);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_DONEQUEST:   // Data =      / Name
			sprintf(str,wtText(k_TXT_EVTDONEQUEST),pEvtRec->szString);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_FINDMANA:    // Data = Color / Name
			if (pEvtRec->nData == 1)
				sprintf(str,wtTextId(k_TXT_EVTFINDMANA,0),pEvtRec->szString,pEvtRec->nData);
			else
				sprintf(str,wtTextId(k_TXT_EVTFINDMANA,1),pEvtRec->szString,pEvtRec->nData);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_FINDGOLD:    // Data = Amount / Name
			sprintf(str,wtText(k_TXT_EVTFINDGOLD),pEvtRec->szString,goldString(pEvtRec->nData));
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_FINDSAGE:    // Data =      / Name
			sprintf(str,wtText(k_TXT_EVTFINDSAGE),pEvtRec->szString);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_FINDALLIES:  // Data = Number / Name
			if (pEvtRec->nData == 1)
				sprintf(str,wtTextId(k_TXT_EVTFINDALLIES,0),pEvtRec->szString,pEvtRec->nData);
			else
				sprintf(str,wtTextId(k_TXT_EVTFINDALLIES,1),pEvtRec->szString,pEvtRec->nData);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_FINDITEM:    // Data = Item / Name
			sprintf(str,wtText(k_TXT_EVTFINDITEM),pEvtRec->szString,g.Item[pEvtRec->nData].szName);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_HEROLEVEL:  // Data = Level / Name
			sprintf(str,wtText(k_TXT_EVTHEROLEVEL),pEvtRec->szString,pEvtRec->nData+1);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_PEACE:      // Data = Side
			sprintf(str,wtText(k_TXT_EVTPEACE),g.Player[pEvtRec->nData].szName);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_WAR:        // Data = Side
			sprintf(str,wtText(k_TXT_EVTWAR),g.Player[pEvtRec->nData].szName);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_ALLY:	   // Data = Side
			sprintf(str,wtText(k_TXT_EVTALLY),g.Player[pEvtRec->nData].szName);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_NEWHERO:    // Data = UniqueId / Name
			nCity = getCityAt(pEvtRec->nX,pEvtRec->nY);
			if (nCity >= 0)
				sprintf(str,wtTextId(k_TXT_EVTNEWHERO,1),pEvtRec->szString,g.City[nCity].szName);
			else
				sprintf(str,wtTextId(k_TXT_EVTNEWHERO,0),pEvtRec->szString);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_DEADHERO:   // Data = Sex / Name
			if (pEvtRec->nData == 0)
				sprintf(str,wtTextId(k_TXT_EVTDEADHERO,0),pEvtRec->szString);
			else
				sprintf(str,wtTextId(k_TXT_EVTDEADHERO,1),pEvtRec->szString);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_DISBANDHERO:   // Data = Name
			sprintf(str,wtText(k_TXT_EVTDISBANDHERO),pEvtRec->szString);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_DEFEAT:     // Data = 
			sprintf(str,wtText(k_TXT_EVTDEFEAT),g.Player[pEvtRec->nSide].szName);
			xDrawTextLeftAligned(dx,dy,str);
			break;

		case EVT_VICTORY:    // Data = Total-Allied
			sprintf(str,wtText(k_TXT_EVTVICTORY),pEvtRec->szString,g.Player[pEvtRec->nSide].szName);
			xDrawTextLeftAligned(dx,dy,str);
			break;

	}
}




// End of RPTEVT.CPP
