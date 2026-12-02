// RESOFFR.CPP
//
// Code file for the view: V_RESOFFR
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
#include "game/ui/turn/resignation_offer_dialog.h"
#include "game/ui/view_ids/resignation_offer_dialog_ids.h"
#include "game/ui/game_frame.h"
#include "game/rules/game_names.h"


#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD handleResignationOfferEvent(xcEvent *p_e);
static void updateResignationOfferControls(void);
static void updateResignationOfferCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleResignationOfferLifecycle(xWORD p_nFlag);
static void drawResignationOfferElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawResignationOfferDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openResignationOfferDialog()
//
void openResignationOfferDialog(void)
{
    gDisplay.xOpenDialog(DLG_RESOFFR, handleResignationOfferEvent, updateResignationOfferControls, updateResignationOfferCursor, handleResignationOfferLifecycle, drawResignationOfferElement);

    drawResignationOfferDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleResignationOfferEvent()
//
static xWORD handleResignationOfferEvent(xcEvent *p_e)
{
	xWORD i;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					for (i=0;i<MAX_PLAYERS;i++) {
						if (i != g.nThisPlayer &&
							g.Player[i].fAlive &&
							g.Player[i].fUsed &&
							g.Diplomacy[g.nThisPlayer].bStanding[i] != ALLIED) {

								ccResignComputerSide(i,g.nThisPlayer);
						}
					}
					g.fEOGMessage = TRUE;
                    gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_RESIGN);
                    break;
                case BUTT_CANCEL:
					xSetDocString(DOC_RESIGN,g.resign.szDecline);
					xRefresh();
					gTimer.xWaitOrEvent(50);

                    gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_RESIGN);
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
// updateResignationOfferControls()
//
static void updateResignationOfferControls(void)
{
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateResignationOfferCursor()
//
static void updateResignationOfferCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleResignationOfferLifecycle()
//
static void handleResignationOfferLifecycle(xWORD p_nFlag)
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
// drawResignationOfferElement()
//
static void drawResignationOfferElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_RESIGN:
			drawFrame128(IMD_RESIGN,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawResignationOfferDialogContents()
//
static void drawResignationOfferDialogContents(BOOL p_fDrawAll)
{
	readResignationFile();
	xSetDocString(DOC_RESIGN,g.resign.szOffer);
    return;
}






static void readResignationOfferSettings(xcTextFile *f)
{
	char str[MAX_RES_STR];
	xWORD nCount,i,j,nIndex;

	//debugMsg((DL+2,"readIt: entry\n"));

	// Set up some defaults
	g.resign.nOption = RESIGNOPTION_DIPLOMATIC;
	g.resign.nNumCities = 0;
	g.resign.nNumSides  = 0;
	g.resign.nOption = RESIGNOPTION_DIPLOMATIC;
	strcpy(g.resign.szOffer,wtText(k_TXT_RESIGNOFFER));
	strcpy(g.resign.szDecline,wtText(k_TXT_RESIGNDECLINE));

	// Bail out if we don't have a file
	if (!f) return;

	//debugMsg((DL+2,"readIt: we have a file\n"));

	// Read the OPTIONS
	if (!seekTextSection(f,"[OPTION]")) return;
	readTextSectionEntry(f,0,str);
	if (stricmp(str,"DOMINATION")==0) {
		g.resign.nOption = RESIGNOPTION_DOMINATION;
	} else if (stricmp(str,"DIPLOMATIC")==0) {
		g.resign.nOption = RESIGNOPTION_DIPLOMATIC;
	} else if (stricmp(str,"POWERFUL")==0) {
		g.resign.nOption = RESIGNOPTION_POWERFUL;
	} else if (stricmp(str,"OVERWHELMING")==0) {
		g.resign.nOption = RESIGNOPTION_OVERWHELMING;
	} else if (stricmp(str,"WARLORDS2")==0) {
		g.resign.nOption = RESIGNOPTION_WARLORDS2;
	}

	//debugMsg((DL+2,"readIt: option <%s> %d\n",str,g.resign.nOption));

	// Read the sides
	if (seekTextSection(f,"[SIDES]")) {
		nCount = countTextSectionEntries(f);
		for (i=0,nIndex=0;i<nCount;i++) {
			seekTextSection(f,"[SIDES]");
			readTextSectionEntry(f,i,str);

			for (j=0;j<MAX_PLAYERS;j++) {
				if (!g.Player[j].fUsed) continue;
				if (!g.Player[j].fAlive) continue;
				if (stricmp(g.Player[j].szName,str)==0) {
					g.resign.nSide[nIndex++] = j;
					//debugMsg((DL+2,"readIt: side <%s> %d\n",str,j));
					break;
				}
			}
			g.resign.nNumSides = nIndex;
		}
	}

	// Read the cities
	if (seekTextSection(f,"[CITIES]")) {
		nCount = countTextSectionEntries(f);
		for (i=0,nIndex=0;i<nCount;i++) {
			seekTextSection(f,"[CITIES]");
			readTextSectionEntry(f,i,str);

			for (j=0;j<g.nMaxCities;j++) {
				if (stricmp(g.City[j].szName,str)==0) {
					g.resign.nCity[nIndex++] = j;
					//debugMsg((DL+2,"readIt: city <%s> %d\n",str,j));
					break;
				}
			}
			g.resign.nNumCities = nIndex;
		}
	}

	// Read the offer text
	if (seekTextSection(f,"[RESIGNOFFER]")) {
		readTextSectionEntry(f,0,str);
		strcpy(g.resign.szOffer,str);
		//debugMsg((DL+2,"readIt: offer <%s>\n",str));
	}

	// Read the decline text
	if (seekTextSection(f,"[RESIGNREFUSE]")) {
		readTextSectionEntry(f,0,str);
		strcpy(g.resign.szDecline,str);
		//debugMsg((DL+2,"readIt: decline <%s>\n",str));
	}

	//debugMsg((DL+2,"readIt: exit\n"));
}

void readResignationFile(void)
{
	// Try CAMPAIGN, then SCENARIO, then SETS
	xcTextFile f;
	char szFile[80];

	//debugMsg((DL+0,"readResignationFile: entry\n"));

	if (g.fCampaign) {
		//debugMsg((DL+1,"readResignationFile: it's a campaign\n"));
		sprintf(szFile,"RESIGN%d.TXT",g.nCampaignEpisode);
		//debugMsg((DL+1,"readResignationFile: look for file %s\n",szFile));
		if (f.xOpen(szFile,xk_MODE_READ,kPathCampaign)) {
			//debugMsg((DL+1,"readResignationFile: opened it\n"));
			readResignationOfferSettings(&f);
			f.xClose();
			//debugMsg((DL+1,"readResignationFile: read it <%s>\n",g.resign.szOffer));
			return;
		} 
	}
	//debugMsg((DL+1,"readResignationFile: not campaign\n"));

	strcpy(szFile,"RESIGN.TXT");
	if (f.xOpen(szFile,xk_MODE_READ,kPathScenario)) {
		readResignationOfferSettings(&f);
		f.xClose();
		return;
	} 
	if (f.xOpen(szFile,xk_MODE_READ,kPathSet)) {
		readResignationOfferSettings(&f);
		f.xClose();
		return;
	} 
	readResignationOfferSettings(NULL);
	return;
}

void msgResignComputerSide(xWORD p_nSide, xWORD p_nWinner)
{
	xWORD a,i;

	// Armies
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bOwner == p_nSide) {
			msgDelArmy(a);
		}
	}

	// Side
	g.Player[p_nSide].fAlive = FALSE;
	
	// Cities
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bLevel > 0 && g.City[i].bOwner == p_nSide) {
			setNewCityOwner(i,p_nWinner);
		}
	}

    gStratDisplay.Dirty();
	recalcMap();

}


// End of RESOFFR.CPP
