// HERORNK.CPP
//
// Code file for the view: V_HERORNK
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/hero_rank_dialog.h"
#include "game/ui/view_ids/hero_rank_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/army_powers.h"
#include "game/rules/city_production.h"
#include "game/ui/armies/army_info_dialog.h"

#define MAX_HERODISP 6
#define MAX_HERORNK  48

typedef struct {
	xWORD nSide;
	xWORD nArmy;
	xWORD nHeroId;
	char  szName[MAX_SHORTNAME];
	xWORD nLevel;
	xWORD nXP;
	xWORD nNeeds;
	xWORD nSex;
} HERORNK;


// Static function declarations
static xWORD handleHeroRankEvent(xcEvent *p_e);
static void updateHeroRankControls(void);
static void updateHeroRankCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleHeroRankLifecycle(xWORD p_nFlag);
static void drawHeroRankElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawHeroRankDialogContents(BOOL p_fDrawAll);

static void collectHeroRankingRecords(void);

static xWORD l_nOffset=0;
static xBOOL l_fMyHeroes = TRUE;
static HERORNK *l_hr=NULL;


/////////////////////////////////////////////////////////
//
// openHeroRankDialog()
//
void openHeroRankDialog(void)
{
	l_hr = (HERORNK *) xAllocMem(sizeof(HERORNK)*MAX_HERORNK);
	if (!l_hr) return;

	l_fMyHeroes = TRUE;
	collectHeroRankingRecords();
	l_nOffset=0;

    gDisplay.xOpenDialog(DLG_HERORNK, handleHeroRankEvent, updateHeroRankControls, updateHeroRankCursor, handleHeroRankLifecycle, drawHeroRankElement,
		-1,-1,-1,TRUE);

    drawHeroRankDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleHeroRankEvent()
//
static xWORD handleHeroRankEvent(xcEvent *p_e)
{
	xWORD id;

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
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_TYPE0:
                    l_fMyHeroes = TRUE;
					l_nOffset=0;
					collectHeroRankingRecords();
				    drawHeroRankDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
                case BUTT_TYPE1:
                    l_fMyHeroes = FALSE;
					l_nOffset=0;
					collectHeroRankingRecords();
				    drawHeroRankDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
				case BUTT_HERO0:
				case BUTT_HERO1:
				case BUTT_HERO2:
				case BUTT_HERO3:
				case BUTT_HERO4:
				case BUTT_HERO5:
					id = l_nOffset + p_e->xGetMessage() - BUTT_HERO0;
					popupArmy(p_e->xGetX(),p_e->xGetY(),l_hr[id].nArmy);
					break;
            }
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
            switch (p_e->xGetMessage()) {
                case SBAR_LIST:
					l_nOffset = (xWORD) p_e->xGetData();
 					drawHeroRankDialogContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
            }
            break;
		case xk_ET_TIMER:
			checkCountdown();
			break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
			if (INRANGE(pbutt->xGetID(),BUTT_HERO0,BUTT_HERO5)) {
				id = l_nOffset + p_e->xGetMessage() - BUTT_HERO0;
				if (l_hr[id].nArmy)
					popupArmy(p_e->xGetX(),p_e->xGetY(),l_hr[id].nArmy);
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
// updateHeroRankControls()
//
static void updateHeroRankControls(void)
{
	xWORD i,n=0;
	for (i=0;i<MAX_HERORNK;i++) 
		if (l_hr[i].nArmy) n++;

	for (i=0;i<MAX_HERODISP;i++) {
		if (i+l_nOffset < n)
			xSetButtonState(BUTT_HERO0+i,xk_UP);
		else
			xSetButtonState(BUTT_HERO0+i,xk_NOTACTIVE);
	}

	if (l_fMyHeroes)
		xDisableScrollbar(SBAR_LIST);
	else if (n <= MAX_HERODISP) 
		xDisableScrollbar(SBAR_LIST);
	else
		xEnableScrollbar(SBAR_LIST);

    xSetButtonState(BUTT_TYPE0,xk_UP);
    xSetButtonState(BUTT_TYPE1,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();

    return;
}


/////////////////////////////////////////////////////////
//
// updateHeroRankCursor()
//
static void updateHeroRankCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleHeroRankLifecycle()
//
static void handleHeroRankLifecycle(xWORD p_nFlag)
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
            gDisplay.xLightenBehind();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			if (l_hr) xFreeMem(l_hr);
			l_hr = NULL;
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
// drawHeroRankElement()
//
static void drawHeroRankElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,t;

    switch (p_id) {
        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:
        case IM_ARMY5:
			id = p_id - IM_ARMY0 + l_nOffset;
			if (l_hr[id].nArmy) {
				xDrawImageData(IMD_SELFRAME0+l_hr[id].nSide, p_iX,p_iY);
				t = AT_HERO + g.Hero[l_hr[id].nHeroId].bClass*2 + g.Hero[l_hr[id].nHeroId].bSex;;
				xBlitTransparentToScreen(BM_ARMY0+l_hr[id].nSide, (t%12)*ARMY_WIDTH, (t/12)*ARMY_HEIGHT,
								ARMY_WIDTH,ARMY_HEIGHT, p_iX,p_iY);
			} else {
				xDrawImageData(IMD_FRAME8, p_iX,p_iY);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawHeroRankDialogContents()
//
static void drawHeroRankDialogContents(BOOL p_fDrawAll)
{
	xWORD mycount=0,totcount=0;
	xWORD i,cla;
	xWORD n=0;
	for (i=0;i<MAX_HERORNK;i++) 
		if (l_hr[i].nArmy) n++;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bType == AT_HERO) {
			if (g.Army[i].bOwner == g.nThisPlayer) {
				mycount++;
				totcount++;
			} else {
				totcount++;
			}
		}
	}


	if (mycount == 1) {
		xSetFormattedLabelText(STRV_COUNT0,wtTextId(k_TXT_HEROCOUNT,0),mycount);
	} else {
		xSetFormattedLabelText(STRV_COUNT0,wtTextId(k_TXT_HEROCOUNT,1),mycount);
	}
	if (totcount == 1) {
		xSetFormattedLabelText(STRV_COUNT1,wtTextId(k_TXT_HEROCOUNT,2),totcount);
	} else {
		xSetFormattedLabelText(STRV_COUNT1,wtTextId(k_TXT_HEROCOUNT,3),totcount);
	}


	xSetRadioGroup(BUTT_TYPE0 + (l_fMyHeroes?0:1));

	if (p_fDrawAll) {
		// Reset the scrollbars
		if (!l_fMyHeroes) {
			if (n > MAX_HERODISP) {
				xSetScrollbarRange(SBAR_LIST,0,n-MAX_HERODISP);
				xSetScrollbar(SBAR_LIST,0);
			}
		}
	}

	for (i=0;i<MAX_HERODISP;i++) {
		xRequestIconRedraw(IM_ARMY0+i);
		if (l_hr[i+l_nOffset].nArmy) {
			cla = g.Hero[l_hr[i+l_nOffset].nHeroId].bClass;
			xSetLabelText(STRV_NAME0+i,l_hr[i+l_nOffset].szName);
			xSetFormattedLabelText(STRV_LEVEL0+i,"%s (%d)",g.ArmyData.Hero[l_hr[i+l_nOffset].nSide][cla].szLevelNames[l_hr[i+l_nOffset].nSex][l_hr[i+l_nOffset].nLevel],l_hr[i+l_nOffset].nLevel+1);
			xSetFormattedLabelText(STRV_XP0+i,"%d",l_hr[i+l_nOffset].nXP);
			if (l_hr[i+l_nOffset].nNeeds < 0)
				xSetLabelText(STRV_NEEDS0+i,"-");
			else
				xSetFormattedLabelText(STRV_NEEDS0+i,"%d",l_hr[i+l_nOffset].nNeeds);
		} else {
			xSetLabelText(STRV_NAME0+i,"");
			xSetLabelText(STRV_LEVEL0+i,"");
			xSetLabelText(STRV_XP0+i,"");
			xSetLabelText(STRV_NEEDS0+i,"");
		}
	}

    return;
}

static void collectHeroRankingRecords(void)
{
	xWORD i,cnt,j;

	// Initialize
	for (i=0;i<MAX_HERORNK;i++) l_hr[i].nArmy = 0;

	if (l_fMyHeroes) {

		for (i=1,cnt=0;i<g.nMaxArmies;i++) {
			if (cnt < MAX_HERODISP && g.Army[i].fUsed && g.Army[i].bType == AT_HERO && 
			    g.Army[i].bOwner == g.nThisPlayer) {
					l_hr[cnt].nArmy = i;
					l_hr[cnt].nSide = g.nThisPlayer;
					l_hr[cnt].nHeroId = g.Army[i].bHeroId;
					l_hr[cnt].nXP = g.Hero[l_hr[cnt].nHeroId].nXP;
					l_hr[cnt].nLevel = g.Hero[l_hr[cnt].nHeroId].bLevel;
					l_hr[cnt].nSex = g.Hero[l_hr[cnt].nHeroId].bSex;
					if (l_hr[cnt].nLevel >= MAX_HEROLEVEL-2)
						l_hr[cnt].nNeeds = -1;
					else
						l_hr[cnt].nNeeds = g.ArmyData.Hero[l_hr[cnt].nSide][g.Hero[l_hr[cnt].nHeroId].bClass].nLevelXP[l_hr[cnt].nLevel+1];
					strcpy(l_hr[cnt].szName,g.Hero[l_hr[cnt].nHeroId].szName);

					cnt++;	
			}
		}

	} else {
		xWORD /*nLevel,nXP,*/nPosn,hid;
		MAP *pmap;
		xWORD x,y;

		for (i=1,cnt=0;i<g.nMaxArmies;i++) {
			if (cnt < MAX_HERORNK && g.Army[i].fUsed && g.Army[i].bType == AT_HERO) {

				x = g.Army[i].nX;
				y = g.Army[i].nY;
				if (x < 0) {
					x = g.City[g.Army[i].bOrderTo].nX;
					y = g.City[g.Army[i].bOrderTo].nY;
				}

				// Check if we can "see" this hero
				if (g.Options.fHiddenMap) {
					pmap = PMAPXY(x,y);
					if (!(pmap->bSideSeen & (0x01 << g.nViewingPlayer))) {
						continue;
					}
				}
				if (g.Options.fFogOfWar) {
					pmap = PMAPXY(x,y);
					if (pmap->fFoggy) {
						continue;
					}
				}

				hid = g.Army[i].bHeroId;

				nPosn = cnt++;

				l_hr[nPosn].nArmy = i;
				l_hr[nPosn].nSide = g.Army[i].bOwner;
				l_hr[nPosn].nHeroId = g.Army[i].bHeroId;
				l_hr[nPosn].nXP = g.Hero[hid].nXP;
				l_hr[nPosn].nLevel = g.Hero[hid].bLevel;
				l_hr[nPosn].nSex = g.Hero[hid].bSex;
				if (l_hr[nPosn].nLevel >= MAX_HEROLEVEL-2)
					l_hr[nPosn].nNeeds = -1;
				else
					l_hr[nPosn].nNeeds = g.ArmyData.Hero[l_hr[nPosn].nSide][g.Hero[hid].bClass].nLevelXP[l_hr[nPosn].nLevel+1];
				strcpy(l_hr[nPosn].szName,g.Hero[hid].szName);

			}
		}
	}


	// Sort them
	for (i=1;i<MAX_HERORNK;i++) {
		if (!l_hr[i].nArmy) break;

		j=i;
		while (j>0 && 
		       ((l_hr[j].nLevel > l_hr[j-1].nLevel)	|| (l_hr[j].nLevel == l_hr[j-1].nLevel && l_hr[j].nXP > l_hr[j-1].nXP))
			  ) {

			HERORNK tmp;

			tmp = l_hr[j];
			l_hr[j] = l_hr[j-1];
			l_hr[j-1] = tmp;

		 	j -= 1;

		}
	}
}


// End of HERORNK.CPP
