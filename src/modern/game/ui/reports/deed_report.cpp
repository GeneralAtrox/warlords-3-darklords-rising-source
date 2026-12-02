// RPTDEED.CPP
//
// Code file for the view: V_RPTDEED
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
#include "game/ui/reports/deed_report.h"
#include "game/ui/view_ids/deed_report_ids.h"

#include "game/rules/game_history.h"


// Static function declarations
static xWORD handleDeedReportEvent(xcEvent *p_e);
static void updateDeedReportControls(void);
static void updateDeedReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleDeedReportLifecycle(xWORD p_nFlag);
static void drawDeedReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptdeed(BOOL p_fDrawAll);

static char   *l_pEventHistory;
static xWORD l_nIndex,l_nTotal;

#define NOT_FOUND_ID  -2

/////////////////////////////////////////////////////////
//
// openRptdeed()
//
void openRptdeed(void)
{
	gfHistory = TRUE;
	l_nIndex = 0;
	l_nTotal = 0;

	l_pEventHistory = (char *) getEventHistory();
	if (!l_pEventHistory) {
		return;
	}
	gpHistoryMem = l_pEventHistory;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_DEEDS,l_nIndex);

    gDisplay.xOpenDialog(DLG_RPTDEED, handleDeedReportEvent, updateDeedReportControls, updateDeedReportCursor, handleDeedReportLifecycle, drawDeedReportElement,-1,-1,-1,TRUE);

    draw_rptdeed(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleDeedReportEvent()
//
static xWORD handleDeedReportEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_NEXT:
					l_nIndex = (l_nIndex+1)%l_nTotal;
					gBigStratDisplay.SetMode(STRATMODE_DEEDS,l_nIndex);
					xRequestIconRedraw(IM_STRAT);
					draw_rptdeed(TRUE);
					xUpdateActiveControlStates();
 					xRefresh();
                    break;
                case BUTT_PREV:
 					l_nIndex -= 1;
					if (l_nIndex < 0) l_nIndex = l_nTotal-1;
					gBigStratDisplay.SetMode(STRATMODE_DEEDS,l_nIndex);
					xRequestIconRedraw(IM_STRAT);
					draw_rptdeed(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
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
// updateDeedReportControls()
//
static void updateDeedReportControls(void)
{
	if (l_nTotal <= 1) {
		xSetButtonState(BUTT_PREV,xk_NOTACTIVE);
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_PREV,xk_UP);
		xSetButtonState(BUTT_NEXT,xk_UP);
	}

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateDeedReportCursor()
//
static void updateDeedReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleDeedReportLifecycle()
//
static void handleDeedReportLifecycle(xWORD p_nFlag)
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
// drawDeedReportElement()
//
static void drawDeedReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptdeed()
//
static void draw_rptdeed(BOOL p_fDrawAll)
{
	xWORD i,j,nTurns = gTurn.GetCurrentTurn();;
	char *pTempMem = l_pEventHistory;
	EVENT_RECORD *pEvtRec;
	MEMORY_EVENT_RECORD *pHdr;
	char szName[40],str[80];
	xWORD nUniqueId,cnt,nCity;
	AREA area;

	if (p_fDrawAll) {

		l_nTotal = 0;

		// Count all the heroes
		for (i=0;i<MAX_INITIALHEROES;i++) {
			if (g.InitialHero[g.nThisPlayer][i].fUsed) l_nTotal++;
		}

		pTempMem = l_pEventHistory;
		for (i=0;i<nTurns;i++) {
			pHdr = (MEMORY_EVENT_RECORD *) pTempMem;

			// Look through for heroes
			pTempMem += sizeof(MEMORY_EVENT_RECORD);
			pEvtRec = (EVENT_RECORD *) pTempMem;
			for (j=0;j<pHdr->nEvents;j++) {
				if (pEvtRec[j].nSide == g.nThisPlayer &&
					pEvtRec[j].nType == EVT_NEWHERO) {
						l_nTotal++;
				}
			}
			pTempMem += pHdr->nSize - sizeof(MEMORY_EVENT_RECORD);
		}

	}

	// Index stuff
	if (l_nTotal == 0) return;
	xSetFormattedLabelText(STRV_TEXT,wtText(k_TXT_HEROID),l_nIndex+1,l_nTotal);

	// Find the hero name & id
	nUniqueId = NOT_FOUND_ID;
	cnt = 0;
	for (i=0;i<MAX_INITIALHEROES;i++) {
		if (g.InitialHero[g.nThisPlayer][i].fUsed) {
			if (cnt == l_nIndex) {
				strcpy(szName,g.InitialHero[g.nThisPlayer][i].szName);
				nUniqueId = g.InitialHero[g.nThisPlayer][i].nUniqueId;
				break;
			}
			cnt++;
		}
	}
	if (nUniqueId == NOT_FOUND_ID) {
		pTempMem = l_pEventHistory;
		for (i=0;i<nTurns && nUniqueId == NOT_FOUND_ID;i++) {
			pHdr = (MEMORY_EVENT_RECORD *) pTempMem;

			// Look through for heroes
			pTempMem += sizeof(MEMORY_EVENT_RECORD);
			pEvtRec = (EVENT_RECORD *) pTempMem;
			for (j=0;j<pHdr->nEvents;j++) {
				if (pEvtRec[j].nSide == g.nThisPlayer &&
					pEvtRec[j].nType == EVT_NEWHERO) {
						if (cnt == l_nIndex) {
							strcpy(szName,pEvtRec[j].szString);
							nUniqueId = pEvtRec[j].nUniqueId;
							break;
						}
						cnt++;
				}
			}
			pTempMem += pHdr->nSize - sizeof(MEMORY_EVENT_RECORD);
		}
	}


	// Set up the name
	xSetLabelText(STRV_NAME,szName);


	// Go through and add all the events
	xcListboxTxt *plb = GETLBOXTXT(LB_DEEDS);
	if (plb) {
		plb->xSetWidth(65);
		plb->xResetData();
		plb->xSetTop(0);

		for (i=0;i<MAX_INITIALHEROES;i++) {
			if (g.InitialHero[g.nThisPlayer][i].fUsed &&
				g.InitialHero[g.nThisPlayer][i].nUniqueId == nUniqueId &&
				stricmp(g.InitialHero[g.nThisPlayer][i].szName,szName)==0) {
					
					xWORD nCity = getCityAt(g.InitialHero[g.nThisPlayer][i].nX,g.InitialHero[g.nThisPlayer][i].nY);

					if (nCity < 0) {
						sprintf(str,wtTextId(k_TXT_EVTNEWHERO,0),szName);
					} else {
						sprintf(str,wtTextId(k_TXT_EVTNEWHERO,1),szName,g.City[nCity].szName);
					}
					plb->xAddData(str);

			}
		}
		pTempMem = l_pEventHistory;
		for (i=0;i<nTurns;i++) {
			pHdr = (MEMORY_EVENT_RECORD *) pTempMem;

			// Look through for heroes
			pTempMem += sizeof(MEMORY_EVENT_RECORD);
			pEvtRec = (EVENT_RECORD *) pTempMem;
			for (j=0;j<pHdr->nEvents;j++) {
				if (pEvtRec[j].nUniqueId == nUniqueId &&
					stricmp(pEvtRec[j].szString,szName)==0) {

					switch (pEvtRec[j].nType) {
						case EVT_NONE:
							sprintf(str,wtText(k_TXT_EVTNONE));
							break;

						case EVT_WONBATTLE:   // Data = Area / Name
							getArea(pEvtRec[j].nData,&area);
							if (pEvtRec[j].szString[0]) {
								sprintf(str,wtTextId(k_TXT_EVTWONBATTLE,1),pEvtRec[j].szString,area.szName);
							} else {
								sprintf(str,wtTextId(k_TXT_EVTWONBATTLE,0),area.szName);
							}
							break;

						case EVT_WONCITY:     // Data = City / Name
							if (pEvtRec[j].szString) {
								sprintf(str,wtTextId(k_TXT_EVTWONCITY,1),pEvtRec[j].szString,g.City[pEvtRec[j].nData].szName);
							} else {
								sprintf(str,wtTextId(k_TXT_EVTWONCITY,0),g.City[pEvtRec[j].nData].szName);
							}
							break;

						case EVT_GOTQUEST:  	 // Data = City / Name
							sprintf(str,wtText(k_TXT_EVTGOTQUEST),pEvtRec[j].szString,g.City[pEvtRec[j].nData].szName);
							break;

						case EVT_DONEQUEST:   // Data =      / Name
							sprintf(str,wtText(k_TXT_EVTDONEQUEST),pEvtRec[j].szString);
							break;

						case EVT_FINDMANA:    // Data = Color / Name
							if (pEvtRec[j].nData == 1)
								sprintf(str,wtTextId(k_TXT_EVTFINDMANA,0),pEvtRec[j].szString,pEvtRec[j].nData);
							else
								sprintf(str,wtTextId(k_TXT_EVTFINDMANA,1),pEvtRec[j].szString,pEvtRec[j].nData);
							break;

						case EVT_FINDGOLD:    // Data = Amount / Name
							sprintf(str,wtText(k_TXT_EVTFINDGOLD),pEvtRec[j].szString,goldString(pEvtRec[j].nData));
							break;

						case EVT_FINDSAGE:    // Data =      / Name
							sprintf(str,wtText(k_TXT_EVTFINDSAGE),pEvtRec[j].szString);
							break;

						case EVT_FINDALLIES:  // Data = Number / Name
							if (pEvtRec[j].nData == 1)
								sprintf(str,wtTextId(k_TXT_EVTFINDALLIES,0),pEvtRec[j].szString,pEvtRec[j].nData);
							else
								sprintf(str,wtTextId(k_TXT_EVTFINDALLIES,1),pEvtRec[j].szString,pEvtRec[j].nData);
							break;

						case EVT_FINDITEM:    // Data = Item / Name
							sprintf(str,wtText(k_TXT_EVTFINDITEM),pEvtRec[j].szString,g.Item[pEvtRec[j].nData].szName);
							break;

						case EVT_HEROLEVEL:  // Data = Level / Name
							sprintf(str,wtText(k_TXT_EVTHEROLEVEL),pEvtRec[j].szString,pEvtRec[j].nData+1);
							break;

						case EVT_NEWHERO:    // Data = UniqueId / Name
							nCity = getCityAt(pEvtRec[j].nX,pEvtRec[j].nY);
							if (nCity >= 0)
								sprintf(str,wtTextId(k_TXT_EVTNEWHERO,1),pEvtRec[j].szString,g.City[nCity].szName);
							else
								sprintf(str,wtTextId(k_TXT_EVTNEWHERO,0),pEvtRec[j].szString);
							break;

						case EVT_DEADHERO:   // Data = Sex / Name
							if (pEvtRec[j].nData == 0)
								sprintf(str,wtTextId(k_TXT_EVTDEADHERO,0),pEvtRec[j].szString);
							else
								sprintf(str,wtTextId(k_TXT_EVTDEADHERO,1),pEvtRec[j].szString);
							break;
						case EVT_DISBANDHERO:   // Data = Name
							sprintf(str,wtText(k_TXT_EVTDISBANDHERO),pEvtRec[j].szString);
							break;

					}
					plb->xAddData(str);
				}
			}
			pTempMem += pHdr->nSize - sizeof(MEMORY_EVENT_RECORD);
		}
	}


    return;
}




// End of RPTDEED.CPP
