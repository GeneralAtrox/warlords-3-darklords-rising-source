// ARMYIMP.CPP
//
// Code file for the view: V_ARMYIMP
//

// LOCALIZATION FRIENDLY!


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
#include "game/ui/armies/army_improvement_dialog.h"
#include "game/ui/view_ids/army_improvement_dialog_ids.h"

#include "game/ui/campaign/campaign_dialog.h"
#include "game/ui/armies/army_info_dialog.h"


// Static function declarations
static xWORD handleArmyImprovementEvent(xcEvent *p_e);
static void updateArmyImprovementControls(void);
static void updateArmyImprovementCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleArmyImprovementLifecycle(xWORD p_nFlag);
static void drawArmyImprovementElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawArmyImprovementDialogContents(BOOL p_fDrawAll);

static xBOOL isLegalToSpend(xWORD p_nArmy, xWORD p_nStat, xWORD p_nAdd);
static void  getArmyImprovementCell(xWORD p_nX, xWORD p_nY, xWORD *p_pnArmy, xWORD *p_pnStat);

static CAMPAIGN_REWARDS *l_pcr=NULL;
static CAMPAIGN_CARRY_OVER *l_pcco=NULL;

/////////////////////////////////////////////////////////
//
// openArmyImprovementDialog()
//
void openArmyImprovementDialog(CAMPAIGN_REWARDS *pcr)
{
	xWORD arm,i,me;
	xBOOL gotit;

	// Set up data for this dialog
	if (pcr->nCount <= 0) return;
	l_pcr = (CAMPAIGN_REWARDS *) xAllocMem(sizeof(CAMPAIGN_REWARDS));
	if (!l_pcr) return;
	l_pcco = (CAMPAIGN_CARRY_OVER *) xAllocMem(sizeof(CAMPAIGN_CARRY_OVER));
	if (!l_pcco) {
		xFreeMem(l_pcr);
		return;
	}
	*l_pcr = *pcr;
	*l_pcco= gCampaignCarryOver;


	// Allocate any new armies to the list
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}
	for (arm=0;arm<g.ArmyData.nRegulars[me];arm++) {
		gotit = FALSE;
		for (i=0;i<MAX_AS_REGULAR;i++) {
			if (stricmp(l_pcco->szArmy[i],g.ArmyData.Army[me][arm].szCode)==0) {
				gotit = TRUE;
				break;
			}
		}
		if (!gotit) {
			// Add it in
			for (i=0;i<MAX_AS_REGULAR;i++) {
				if (l_pcco->szArmy[i][0]==0) {
					strcpy(l_pcco->szArmy[i],g.ArmyData.Army[me][arm].szCode);
					break;
				}
			}
		}
	}

    gDisplay.xOpenDialog(DLG_ARMYIMP, handleArmyImprovementEvent, updateArmyImprovementControls, updateArmyImprovementCursor, handleArmyImprovementLifecycle, drawArmyImprovementElement);

    drawArmyImprovementDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyImprovementEvent()
//
static xWORD handleArmyImprovementEvent(xcEvent *p_e)
{
	xWORD nArmy,nStat;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					gCampaignCarryOver = *l_pcco;
                    gDisplay.xCloseDialog();
					nextCampaignStage();
                    break;
                case BUTT_ARMY0:
                case BUTT_ARMY1:
                case BUTT_ARMY2:
                case BUTT_ARMY3:
                case BUTT_ARMY4:
                case BUTT_ARMY5:
                case BUTT_ARMY6:
                case BUTT_ARMY7:
					{
					nArmy = p_e->xGetMessage() - BUTT_ARMY0;
					xWORD i,me=0;
					for (i=0;i<MAX_PLAYERS;i++) {
						if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
							me = i;
							break;
						}
					}
					popupArmy(p_e->xGetX(),p_e->xGetY(),me,nArmy);
					}
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
			if (p_e->xGetMessage() == PAD_IMPROVE) {
				getArmyImprovementCell(p_e->xGetLocalX(),p_e->xGetLocalY(),
										&nArmy,&nStat);
				if (p_e->xGetData() & xk_RIGHTMOUSE) {
					if (isLegalToSpend(nArmy,nStat,-1)) {
						l_pcco->nArmyAdd[nArmy][nStat] -= 1;
						drawArmyImprovementDialogContents(FALSE);
						xUpdateActiveControlStates();
						xRefresh();
					} 
				} else {
					if (isLegalToSpend(nArmy,nStat,+1)) {
						l_pcco->nArmyAdd[nArmy][nStat] += 1;
						drawArmyImprovementDialogContents(FALSE);
						xUpdateActiveControlStates();
						xRefresh();
					} 
				}
			}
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
			if (pbutt && INRANGE(pbutt->xGetID(),BUTT_ARMY0,BUTT_ARMY7)) {
				nArmy = pbutt->xGetID() - BUTT_ARMY0;
				xWORD i,me=0;
				for (i=0;i<MAX_PLAYERS;i++) {
					if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
						me = i;
						break;
					}
				}
				if (nArmy < g.ArmyData.nRegulars[me])
					popupArmy(p_e->xGetX(),p_e->xGetY(),me,nArmy);
			} else {
				char shorthelp[32],longhelp[64];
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
// updateArmyImprovementControls()
//
static void updateArmyImprovementControls(void)
{
	xWORD i,me;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}

	for (i=0;i<MAX_AS_REGULAR;i++) {
		if (i < g.ArmyData.nRegulars[me]) {
			xSetButtonState(BUTT_ARMY0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_ARMY0+i,xk_NOTACTIVE);
		}
	}

    xSetButtonState(PAD_IMPROVE,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateArmyImprovementCursor()
//
static void updateArmyImprovementCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
	if (idButt == PAD_IMPROVE) {

		xcPad *ppad = GETPAD(idButt);
		xWORD nArmy,nStat;
		if (ppad) {
			getArmyImprovementCell(p_iX-ppad->xLeft(),p_iY-ppad->xTop(),
									&nArmy,&nStat);
			if (isLegalToSpend(nArmy,nStat,0)) {
				SETCURS(IDC_POINTER);
			} else {
				ARROWCURS;
			}
		} else {
			SETCURS(IDC_POINTER);
		}

	} else if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyImprovementLifecycle()
//
static void handleArmyImprovementLifecycle(xWORD p_nFlag)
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
			if (l_pcr) xFreeMem(l_pcr);
			if (l_pcco) xFreeMem(l_pcco);
			l_pcr = NULL;
			l_pcco= NULL;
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
// drawArmyImprovementElement()
//
static void drawArmyImprovementElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,i,me;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}


    switch (p_id) {
        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:
        case IM_ARMY5:
        case IM_ARMY6:
        case IM_ARMY7:
			id = p_id - IM_ARMY0;
			if (id < g.ArmyData.nRegulars[me])
				drawArmy(p_iX, p_iY, id, me, IMD_FRAME0+me);
			else
				drawArmy(p_iX, p_iY, -1, -1, IMD_FRAME0+me);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawArmyImprovementDialogContents()
//
static void drawArmyImprovementDialogContents(BOOL p_fDrawAll)
{
	xWORD i,me,arm;
	xWORD spend[CR_MAX];
	char szFile[80];
	ARMYTYPE at;
	xcFile f;
	xID idStrv;

	// Who am i??
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}

	if (p_fDrawAll) {
		// Draw Armies
		for (i=0;i<MAX_AS_REGULAR;i++)
			xRequestIconRedraw(IM_ARMY0+i);
	}

	// Draw Stats
	for	(arm=0;arm<MAX_AS_REGULAR;arm++) {

		if (l_pcco->szArmy[arm][0]) {

			// Read Army Data
			sprintf(szFile,"%s.ARM",l_pcco->szArmy[arm]);
			if (!f.xOpen(szFile,xk_MODE_READ,kPathArmy)) 
				continue;
			if (f.xRead(&at, sizeof(ARMYTYPE)) < sizeof(ARMYTYPE))
				continue;
			f.xClose();

			
			for (i=1;i<CR_MAX;i++) {
				idStrv = STRV_STAT00+arm*5+i-1;
				if (gCampaignCarryOver.nArmyAdd[arm][i] == l_pcco->nArmyAdd[arm][i]) {
					if (gCampaignCarryOver.nArmyAdd[arm][i] == 0) {
						xSetLabelTextColors(idStrv,kDarkBeige,0,0);
					} else {
						xSetLabelTextColors(idStrv,kTextColor,0,0);
					}
				} else {
					xSetLabelTextColors(idStrv,kYellow,0,0);
				}

				switch (i) {
				case 1:
					xSetFormattedLabelText(idStrv,"%02d",at.bStrength+l_pcco->nArmyAdd[arm][i]);
					break;
				case 2:
					xSetFormattedLabelText(idStrv,"%02d",at.bMoveMax+2*l_pcco->nArmyAdd[arm][i]);
					break;
				case 3:
					xSetFormattedLabelText(idStrv,"%02d",at.bHits+l_pcco->nArmyAdd[arm][i]);
					break;
				case 4:
					xSetFormattedLabelText(idStrv,"%02d",at.bViewRange+l_pcco->nArmyAdd[arm][i]);
					break;
				case 5:
					xSetFormattedLabelText(idStrv,"%02d",at.bTime-l_pcco->nArmyAdd[arm][i]);
					break;
				}
			}
		}
	}


	// Draw points to spend
	for (i=0;i<CR_MAX;i++) 
		spend[i] = 0;
	for (i=0;i<l_pcr->nCount;i++) 
		spend[l_pcr->nType[i]] = l_pcr->nData[i];
	for (arm=0;arm<MAX_AS_REGULAR;arm++) {
		if (l_pcco->szArmy[arm][0]) {
			for (i=1;i<CR_MAX;i++) {
				if (i==CR_TIME)
					spend[i] -= (l_pcco->nArmyAdd[arm][i] - gCampaignCarryOver.nArmyAdd[arm][i]);
				else
					spend[i] -= (l_pcco->nArmyAdd[arm][i] - gCampaignCarryOver.nArmyAdd[arm][i]);
			}
		}
	}

	xSetFormattedLabelText(STRV_PTS_STRENGTH,"%d",spend[CR_STRENGTH]);
	xSetFormattedLabelText(STRV_PTS_MOVE,    "%d",spend[CR_MOVE]);
	xSetFormattedLabelText(STRV_PTS_HITS,    "%d",spend[CR_HITS]);
	xSetFormattedLabelText(STRV_PTS_VIEW,    "%d",spend[CR_VIEW]);
	xSetFormattedLabelText(STRV_PTS_TIME,    "%d",spend[CR_TIME]);

    return;
}

static void getArmyImprovementCell(xWORD p_nX, xWORD p_nY, xWORD *p_pnArmy, xWORD *p_pnStat)
{
	*p_pnArmy = p_nX / 60;
	*p_pnStat = 1 + p_nY / 33;
}


static xBOOL isLegalToSpend(xWORD p_nArmy, xWORD p_nStat, xWORD p_nAdd)
{
	xWORD stat,i,arm;
	xBOOL gotPoints=FALSE,legalAdd=TRUE;
	xWORD spend[CR_MAX];

	// Calculate points left to spend
	for (i=0;i<CR_MAX;i++) 
		spend[i] = 0;
	for (i=0;i<l_pcr->nCount;i++) 
		spend[l_pcr->nType[i]] = l_pcr->nData[i];
	for (arm=0;arm<MAX_AS_REGULAR;arm++) {
		if (l_pcco->szArmy[arm][0]) {
			for (i=1;i<CR_MAX;i++) {
				if (i==CR_TIME)
					//spend[i] += (l_pcco->nArmyAdd[arm][i] - gCampaignCarryOver.nArmyAdd[arm][i]);
					spend[i] -= (l_pcco->nArmyAdd[arm][i] - gCampaignCarryOver.nArmyAdd[arm][i]);
				else
					spend[i] -= (l_pcco->nArmyAdd[arm][i] - gCampaignCarryOver.nArmyAdd[arm][i]);
			}
		}
	}

	// Check we have an army in this spot
	if (!l_pcco->szArmy[p_nArmy][0]) return FALSE;

	// Check we have some of these stat-points to spend
	for (i=0;i<l_pcr->nCount;i++) {
		if (l_pcr->nType[i] == p_nStat) {
			gotPoints = TRUE;
			break;
		}
	}
	if (!gotPoints) return FALSE;


	// Check there are points left to add
	if (p_nAdd > 0 && spend[p_nStat] <= 0) return FALSE;


	// Check there is going to be SOMETHING left
	if (l_pcco->nArmyAdd[p_nArmy][p_nStat] + p_nAdd < gCampaignCarryOver.nArmyAdd[p_nArmy][p_nStat]) return FALSE;

	// Check we haven't given him some already
	if (gCampaignCarryOver.nArmyAdd[p_nArmy][p_nStat]) return FALSE;

	// Get the army data
	xcFile f;
	char szFile[80];
	ARMYTYPE at;
	sprintf(szFile,"%s.ARM",l_pcco->szArmy[p_nArmy]);
	if (!f.xOpen(szFile,xk_MODE_READ,kPathArmy)) 
		return FALSE;
	if (f.xRead(&at, sizeof(ARMYTYPE)) < sizeof(ARMYTYPE))
		return FALSE;
	f.xClose();


	// Calculate new stat & legality
	switch (p_nStat) {

	case CR_STRENGTH:
		stat = at.bStrength + l_pcco->nArmyAdd[p_nArmy][p_nStat] + p_nAdd;
		if (stat < MIN_STRENGTH || stat > MAX_STRENGTH) legalAdd = FALSE;
		break;


	case CR_MOVE:
		stat = at.bMoveMax + l_pcco->nArmyAdd[p_nArmy][p_nStat] + p_nAdd;
		if (stat < MIN_MOVE || stat > MAX_MOVE) legalAdd = FALSE;
		break;


	case CR_HITS:
		stat = at.bHits + l_pcco->nArmyAdd[p_nArmy][p_nStat] + p_nAdd;
		if (stat < MIN_HITS || stat > MAX_HITS) legalAdd = FALSE;
		break;


	case CR_VIEW:
		stat = at.bViewRange + l_pcco->nArmyAdd[p_nArmy][p_nStat] + p_nAdd;
		if (stat < MIN_VIEWRANGE || stat > MAX_VIEWRANGE) legalAdd = FALSE;
		break;


	case CR_TIME:
		stat = at.bTime - l_pcco->nArmyAdd[p_nArmy][p_nStat] - p_nAdd;
		if (stat < MIN_TIME || stat > MAX_TIME) legalAdd = FALSE;
		break;

	}

	return legalAdd;
}




// End of ARMYIMP.CPP
