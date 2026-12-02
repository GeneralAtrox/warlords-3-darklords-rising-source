// NEWMERC.CPP
//
// Code file for the view: V_NEWMERC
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
#include "game/ui/armies/new_mercenary_dialog.h"
#include "game/ui/view_ids/new_mercenary_dialog_ids.h"

#include "game/ui/game_frame.h"
#include "game/ui/armies/army_info_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD handleNewMercenaryEvent(xcEvent *p_e);
static void updateNewMercenaryControls(void);
static void updateNewMercenaryCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleNewMercenaryLifecycle(xWORD p_nFlag);
static void drawNewMercenaryElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_newmerc(BOOL p_fDrawAll);

static NEWMERC *l_nm=NULL;

static xWORD l_mercCost[] = {1,10,15,20,50,100,150,200,250,500};

#define CHANCE_MERC (xDice(1,100,0)<=8)
//#define CHANCE_MERC (1)
#define NUM_MERC    (xDice(2,8,0)/2)
#define TYPE_MERC(s)    (MAX_AS_REGULAR+MAX_AS_ALLY+xDice(1,g.ArmyData.nMercs[s],-1))
#define FREE_MERC        (xDice(1,100,0)<=5)
#define COST_MERC(s,n,t) (l_mercCost[g.ArmyData.Army[s][t].bStrength] * (n))



/////////////////////////////////////////////////////////
//
// openNewmerc()
//
void openNewmerc(NEWMERC *p_nm)
{
	// Computer player
	if (!p_nm) return;
	if (g.Player[p_nm->nSide].nLevel != HUMAN) {
		if (p_nm) {
			ccProdArmy(p_nm->nCity, p_nm->nType,p_nm->nNumber,FALSE);
			if (p_nm->nCost > 0)
				ccAdjustGold(p_nm->nSide,-p_nm->nCost);
		}
		return;
	}


	// Human player
	l_nm = (NEWMERC *) xAllocMem(sizeof(NEWMERC));
	if (!l_nm) {
		if (g.Player[p_nm->nSide].nLevel == HUMAN)
			continuePlayerSetup(CPS_MERC);
		return;
	}
	*l_nm = *p_nm;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_NEWMERC,l_nm->nCity);
	xSetBmapName(BM_ARMYTEMP,g.ArmyData.Army[g.nThisPlayer][l_nm->nType].szCode,kPathArmy);

    gDisplay.xOpenDialog(DLG_NEWMERC, handleNewMercenaryEvent, updateNewMercenaryControls, updateNewMercenaryCursor, handleNewMercenaryLifecycle, drawNewMercenaryElement,
		-1,-1,-1,TRUE);

    draw_newmerc(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewMercenaryEvent()
//
static xWORD handleNewMercenaryEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					//debugMsg((DL+0,"handleNewMercenaryEvent() Okay has been pressed\n"));
					ccProdArmy(l_nm->nCity, l_nm->nType,l_nm->nNumber,FALSE);
					//debugMsg((DL+1,"handleNewMercenaryEvent() Sent armies %d\n",l_nm->nNumber));
					if (l_nm->nCost > 0)
						ccAdjustGold(l_nm->nSide,-l_nm->nCost);
					//debugMsg((DL+0,"handleNewMercenaryEvent() Deducted cost %d\n",l_nm->nCost));
                    gDisplay.xCloseDialog();
					//debugMsg((DL+0,"handleNewMercenaryEvent() Dialog closed\n"));
					continuePlayerSetup(CPS_MERC);
					//debugMsg((DL+0,"handleNewMercenaryEvent() Continued player setup (CPS_MERC)\n"));
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_MERC);
                    break;
				case BUTT_MERC:
					popupArmy(p_e->xGetX(),p_e->xGetY(),g.nThisPlayer,l_nm->nType);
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
			if (pbutt->xGetID() == BUTT_MERC) {
				popupArmy(p_e->xGetX(),p_e->xGetY(),g.nThisPlayer,l_nm->nType);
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
// updateNewMercenaryControls()
//
static void updateNewMercenaryControls(void)
{
    xSetButtonState(BUTT_MERC,xk_UP);
    xSetButtonState(BUTT_OKAY,xk_UP);
	xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateNewMercenaryCursor()
//
static void updateNewMercenaryCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewMercenaryLifecycle()
//
static void handleNewMercenaryLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
			//debugMsg((DL+0,"handleNewMercenaryLifecycle() PRE-OFF\n"));
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			//debugMsg((DL+0,"handleNewMercenaryLifecycle() POST-OFF\n"));
			if (l_nm) {
				xFreeMem(l_nm);
				l_nm = NULL;
			}
			//debugMsg((DL+0,"handleNewMercenaryLifecycle() Freed memory\n"));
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
// drawNewMercenaryElement()
//
static void drawNewMercenaryElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;

        case IM_ARMY:
			drawFrame128(IMD_ARMYBIGPIC,p_iX,p_iY);
            break;

        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:
        case IM_ARMY5:
        case IM_ARMY6:
        case IM_ARMY7:
			id = p_id - IM_ARMY0;
			if (id >= l_nm->nNumber) {
				drawArmy(p_iX,p_iY,-1,-1,IMD_FRAME0+l_nm->nSide);
			} else {
				drawArmy(p_iX,p_iY,l_nm->nType,l_nm->nSide,IMD_FRAME0+l_nm->nSide);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_newmerc()
//
static void draw_newmerc(BOOL p_fDrawAll)
{
	ARMYTYPE *at;

	at = &(g.ArmyData.Army[l_nm->nSide][l_nm->nType]);

	if (l_nm->nCost <= 0) {
		xSetLabelText (STRV_TEXT0,wtTextId(k_TXT_NEWMERC_FREE,0));
		if (ISVOWEL(at->szName[0]))
			xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_NEWMERC_FREE,4),l_nm->nNumber,at->szName);
		else
			xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_NEWMERC_FREE,1),l_nm->nNumber,at->szName);
		xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_NEWMERC_FREE,2),g.City[l_nm->nCity].szName);
		xSetLabelText (STRV_TEXT3,wtTextId(k_TXT_NEWMERC_FREE,3));
	} else {
		if (ISVOWEL(at->szName[0])) 
			xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_NEWMERC_COST,3),l_nm->nNumber,at->szName);
		else
			xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_NEWMERC_COST,0),l_nm->nNumber,at->szName);
		xSetLabelText(STRV_TEXT1, g.City[l_nm->nCity].szName);
		xSetLabelText(STRV_TEXT2, wtTextId(k_TXT_NEWMERC_COST,1));
		xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_NEWMERC_COST,2),goldString(l_nm->nCost));
		xSetFormattedLabelText(STRV_TEXT4,wtText(k_TXT_NEWMERC_GOLD),goldString(g.Player[l_nm->nSide].lGold));
	}

	xRefresh();

    return;
}

xBOOL prepareMercenaryOffer(NEWMERC *p_nm)
{
	xWORD s,t,cost,n;
	xWORD mercCity=-1,roll,counter,j;

	if (!g.Options.fMercenaries) return FALSE;

	if (gTurn.GetCurrentTurn() <= 1) return FALSE;
	if (gTurn.GetCurrentTurn() <= 2 && g.fTutorial) return FALSE;

	s = gTurn.GetCurrentPlayer();
	if (!g.Player[s].fAlive) return FALSE;
	if (!g.Player[s].fUsed) return FALSE;
	if (!g.Player[s].fMercenaries) return FALSE;
	p_nm->nSide = s;

	// How many, what type, etc...
	if (g.ArmyData.nMercs[s] <= 0) return FALSE;
#ifdef WARLORDS_3_DELUXE
	int cityChoices[MAX_HEROES], ranks[MAX_HEROES], choices = 0;
	for (int army = 1; army < g.nMaxArmies && choices < MAX_HEROES; ++army) {
		POWER renown;
		if (g.Army[army].bOwner != s || g.Army[army].nX < 0 || g.Army[army].nY < 0 ||
		    !getHeroPower(army, POWER_RENOWN, &renown)) continue;
		int city = getCityAt(g.Army[army].nX, g.Army[army].nY);
		if (city >= 0 && g.City[city].bLevel) {
			cityChoices[choices] = city;
			ranks[choices++] = min(5, max(1, renown.nData[0]));
		}
	}
	if (choices) {
		int choice = xDice(1, choices, -1);
		int rank = ranks[choice];
		if (xDice(1, 100, 0) > max(8, rank * 8)) return FALSE;
		static const int quality[] = {0,0,0,1,1,1,1,2,2,2,2,2,2,2,2};
		static const int prices[] = {1,5,10,15,20,50,100,150,200,250,500,1,1};
		static const int discount[] = {0,1,1,2,2,3};
		int offer = quality[xDice(1,10,-1) + rank];
		int slot = min(g.ArmyData.nMercs[s]-1, offer);
		p_nm->nType = MAX_AS_REGULAR + MAX_AS_ALLY + slot;
		p_nm->nNumber = xDice(2,4,0);
		int strength = g.ArmyData.Army[s][p_nm->nType].bStrength;
		int price = max(0, min(12, strength + 1 - discount[rank]));
		p_nm->nCost = xDice(1,100,0) <= 5 + 2*rank ? 0 : prices[price] * p_nm->nNumber;
		p_nm->nCity = cityChoices[choice];
		return p_nm->nCost <= g.Player[s].lGold;
	}
#endif
	if (!CHANCE_MERC) return FALSE;
	p_nm->nType = t = TYPE_MERC(s);
	p_nm->nNumber = n = NUM_MERC;
	if (FREE_MERC)
		p_nm->nCost = cost = 0;
	else
		p_nm->nCost = cost = COST_MERC(s,n,t);

	if (cost > g.Player[s].lGold) return FALSE;


	// We've got a merc !!!!   Where???
	recalcNumCities();
	roll = xDice(1,gNumCities[s],0);
	counter = 1;
	for (j=0; j<g.nMaxCities; j++) {
		if (g.City[j].bOwner == s) {
			mercCity = j;
			if ((counter++) == roll)
				break;
		}
	}
	if (mercCity < 0) return FALSE;
	p_nm->nCity = mercCity;


	return TRUE;
}




// End of NEWMERC.CPP
