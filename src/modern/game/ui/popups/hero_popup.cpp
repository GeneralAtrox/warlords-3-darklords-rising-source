// POPHERO.CPP
//
// Code file for the view: V_POPHERO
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
#include "game/ui/popups/hero_popup.h"
#include "game/ui/view_ids/hero_popup_ids.h"

#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_movement.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/armies/hero_rank_dialog.h"
#include "game/ui/campaign/get_quest_dialog.h"
#include "game/ui/campaign/show_quest_dialog.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/ui/armies/view_spell_dialog.h"
#include "game/ui/reports/deed_report.h"
#include "game/ui/armies/sell_item_dialog.h"
#include "game/ui/armies/ability_points_dialog.h"


// Static function declarations
static xWORD popheroEvent(xcEvent *p_e);
static void popheroLegal(void);
static void popheroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void popheroPrePost(xWORD p_nFlag);
static void popheroDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_pophero(BOOL p_fDrawAll, xWORD nX, xWORD nY);


static void doAction(xID id);

static xBOOL l_fReadyToClose;

#define TOL 2
static  xWORD l_nTol;



/////////////////////////////////////////////////////////
//
// openPophero()
//
void openPophero(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_nTol = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPARMY,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPHERO, popheroEvent, popheroLegal, popheroCursor, popheroPrePost, NULL, iX, iY);

	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xLegalButtons();
    draw_pophero(TRUE,iX,iY);
    xRefresh();

    return;
}


/////////////////////////////////////////////////////////
//
// popheroEvent()
//
static xWORD popheroEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
			draw_pophero(FALSE,p_e->xGetX(),p_e->xGetY());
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
 			doAction(p_e->xGetMessage());
            break;
        case xk_ET_PADMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			if (checkCountdown()) break;
			if (l_nTol < TOL) l_nTol++;
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
				default:
					gDisplay.xCloseDialog();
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
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			iX = p_e->xGetX();
			iY = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&iX,&iY);
			id = xGetButtonAt(iX,iY,xk_GB_UPDOWN);
			if (!p_e->xGetMessage())	{
				if (l_fReadyToClose) {
					xcPad *ppad = GETPAD(id);
					if (!ppad) {
						gDisplay.xCloseDialog();
						break;
					}
					if (ppad->xGetState() == xk_NOTACTIVE) {
						gDisplay.xCloseDialog();
						break;
					}
					doAction(id);
				} else {
					l_fReadyToClose = TRUE;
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
// popheroLegal()
//
static void popheroLegal(void)
{
 	HERO_COMMANDS hc;

	getPossibleHeroCommands(&hc);
	
	xSetButton(PAD_SEARCH,    (hc.fSearch)     ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_GETQUEST,  (hc.fGetQuest)   ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_SPELL,     (hc.fCastSpell)  ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_ITEMS,     (hc.fGetItems)   ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_DEEDS,     (hc.fDeeds)      ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_LEVELS,    (hc.fLevels)     ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_SHOWQUEST, (hc.fShowQuest)  ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_HEROREPORT,(hc.fHeroReport) ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_VIEWSPELLS,(hc.fViewSpells) ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_SELLITEMS, (hc.fSellItems)  ? xk_UP : xk_NOTACTIVE);
	xSetButton(PAD_ABILITYPOINTS, (hc.fAbilityPoints)  ? xk_UP : xk_NOTACTIVE);


    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popheroCursor()
//
static void popheroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// popheroPrePost()
//
static void popheroPrePost(xWORD p_nFlag)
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
            xLegalButtons();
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
// draw_pophero()
//
static void draw_pophero(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{

	HERO_COMMANDS hc;

	getPossibleHeroCommands(&hc);
	
	if (p_fDrawAll) {
		xSetStrv(STRV_TEXT0,wtTextId(k_TXT_POPHERO,0));
		xSetStrv(STRV_TEXT1,wtTextId(k_TXT_POPHERO,1));
		xSetStrv(STRV_TEXT2,wtTextId(k_TXT_POPHERO,2));
		xSetStrv(STRV_TEXT3,wtTextId(k_TXT_POPHERO,3));
		xSetStrv(STRV_TEXT4,wtTextId(k_TXT_POPHERO,4));
		xSetStrv(STRV_TEXT5,wtTextId(k_TXT_POPHERO,5));
		xSetStrv(STRV_TEXT6,wtTextId(k_TXT_POPHERO,6));
		xSetStrv(STRV_TEXT7,wtTextId(k_TXT_POPHERO,7));
		xSetStrv(STRV_TEXT8,wtTextId(k_TXT_POPHERO,8));
		xSetStrv(STRV_TEXT9,wtTextId(k_TXT_POPHERO,9));
		xSetStrv(STRV_TEXT10,wtTextId(k_TXT_POPHERO,10));
	}

    xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);

	// Search
	if (idButt == PAD_SEARCH)
		xSetStrvColor(STRV_TEXT0,kBrownTextHi,0,0);
	else if (hc.fSearch)
		xSetStrvColor(STRV_TEXT0,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT0,kBrownTextOff,0,0);

	// Get Quest
	if (idButt == PAD_GETQUEST)
		xSetStrvColor(STRV_TEXT1,kBrownTextHi,0,0);
	else if (hc.fGetQuest)
		xSetStrvColor(STRV_TEXT1,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT1,kBrownTextOff,0,0);

	// Cast Spell
	if (idButt == PAD_SPELL)
		xSetStrvColor(STRV_TEXT2,kBrownTextHi,0,0);
	else if (hc.fCastSpell)
		xSetStrvColor(STRV_TEXT2,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT2,kBrownTextOff,0,0);

	// Get Items
	if (idButt == PAD_ITEMS)
		xSetStrvColor(STRV_TEXT3,kBrownTextHi,0,0);
	else if (hc.fGetItems)
		xSetStrvColor(STRV_TEXT3,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT3,kBrownTextOff,0,0);

	// Hero Deeds
	if (idButt == PAD_DEEDS)
		xSetStrvColor(STRV_TEXT4,kBrownTextHi,0,0);
	else if (hc.fDeeds)
		xSetStrvColor(STRV_TEXT4,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT4,kBrownTextOff,0,0);

	// Hero Levels
	if (idButt == PAD_LEVELS)
		xSetStrvColor(STRV_TEXT5,kBrownTextHi,0,0);
	else if (hc.fLevels)
		xSetStrvColor(STRV_TEXT5,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT5,kBrownTextOff,0,0);


	// Quest Report
	if (idButt == PAD_SHOWQUEST)
		xSetStrvColor(STRV_TEXT6,kBrownTextHi,0,0);
	else if (hc.fShowQuest)
		xSetStrvColor(STRV_TEXT6,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT6,kBrownTextOff,0,0);

	// Hero Report
	if (idButt == PAD_HEROREPORT)
		xSetStrvColor(STRV_TEXT7,kBrownTextHi,0,0);
	else if (hc.fHeroReport)
		xSetStrvColor(STRV_TEXT7,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT7,kBrownTextOff,0,0);

	// Hero Report
	if (idButt == PAD_VIEWSPELLS)
		xSetStrvColor(STRV_TEXT8,kBrownTextHi,0,0);
	else if (hc.fViewSpells)
		xSetStrvColor(STRV_TEXT8,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT8,kBrownTextOff,0,0);

	// Sell Items
	if (idButt == PAD_SELLITEMS)
		xSetStrvColor(STRV_TEXT9,kBrownTextHi,0,0);
	else if (hc.fSellItems)
		xSetStrvColor(STRV_TEXT9,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT9,kBrownTextOff,0,0);

	// Ability Points
	if (idButt == PAD_ABILITYPOINTS)
		xSetStrvColor(STRV_TEXT10,kBrownTextHi,0,0);
	else if (hc.fAbilityPoints)
		xSetStrvColor(STRV_TEXT10,kBrownTextOn,0,0);
	else
		xSetStrvColor(STRV_TEXT10,kBrownTextOff,0,0);


	xRefresh();

    return;
}

static void doAction(xID id)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD h = gCurrent[nCurr].nHero;

	switch (id) {
	case PAD_SEARCH:
		gDisplay.xCloseDialog();
		openSearch();
		break;
	case PAD_GETQUEST:
		gDisplay.xCloseDialog();
		openGetqst(h);
		break;
	case PAD_SPELL:
		gDisplay.xCloseDialog();
		openCastspl(h);
		break;
	case PAD_ITEMS:
		gDisplay.xCloseDialog();
		openHerolst();
		break;
	case PAD_DEEDS:
		gDisplay.xCloseDialog();
		openRptdeed();
		break;
	case PAD_LEVELS:
		gDisplay.xCloseDialog();
		openHerornk();
		break;
	case PAD_SHOWQUEST:
		gDisplay.xCloseDialog();
		openShowqst();
		break;
	case PAD_HEROREPORT:
		gDisplay.xCloseDialog();
		openHerolst();
		break;
	case PAD_VIEWSPELLS:
		gDisplay.xCloseDialog();
		openViewspl();
		break;
	case PAD_SELLITEMS:
		gDisplay.xCloseDialog();
		openSellitm();
		break;
	case PAD_ABILITYPOINTS:
		gDisplay.xCloseDialog();
		openAbilpts(h,FALSE);
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}


void getPossibleHeroCommands(HERO_COMMANDS *p_hc)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD a = gCurrent[nCurr].nArmy;
	xWORD h = gCurrent[nCurr].nHero;
 	xWORD i,numhero=0,numheroonmap=0;
	xWORD cit=0,rui=0,x=0,y=0,citidx=-1,ruiidx=-1,hid;
	MAP *pmap;
	xWORD nSpells=0;
	xWORD nFlag = (0x01 << g.nThisPlayer);
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	if (!g.Army[a].fUsed) a = 0;
	if (!g.Army[h].fUsed) h = 0;

	// Count heroes
	for (i=0;i<g.nMaxArmies;i++) {
		if (g.Army[i].bType == AT_HERO &&
			g.Army[i].fUsed &&
			g.Army[i].bOwner == nCurr) {

			numhero++;

			if (g.Army[i].nX >= 0)
				numheroonmap++;
		}
	}

	if (a) {
		// Map Position
		x = g.Army[a].nX;
		y = g.Army[a].nY;
		pmap = PMAPXY(x,y);
		cit = (pmap->bOvrType == OVR_CITY);
		rui = (pmap->bOvrType == OVR_RUIN);
		if (cit)  {
			citidx = getCityAt(x,y);
		}
		if (rui)  {
			ruiidx = getRuinAt(x,y);
			if (ruiidx >= 0 && !(g.Ruin[ruiidx].bSeen & nFlag)) {
				rui = 0;
				ruiidx = -1;
			}
		}
	}

	hid = g.Army[h].bHeroId;

	p_hc->fSearch = (!fLock && a && h && rui && !g.Ruin[ruiidx].fExplored) ? TRUE : FALSE;
	p_hc->fLevels = (!fLock || fOverride) ? TRUE : FALSE;
	p_hc->fHeroReport = ((!fLock || fOverride) && numhero > 0) ? TRUE : FALSE;

	p_hc->fGetQuest = (!fLock && g.Options.fQuests && !g.Quest[g.nThisPlayer].fUsed &&  h && cit && g.City[citidx].bLevel > 0) ? TRUE : FALSE;
#ifdef WARLORDS_3_DELUXE
	if (p_hc->fGetQuest && g.nQuestPenalty[g.nThisPlayer] > 0)
		p_hc->fGetQuest = FALSE;
#endif
	p_hc->fCastSpell = FALSE;
	p_hc->fGetItems = (!fLock && a && h) ? TRUE : FALSE;
	p_hc->fDeeds = (!fLock || fOverride) ? TRUE : FALSE;
	p_hc->fShowQuest = ((!fLock || fOverride) && g.Quest[g.nThisPlayer].fUsed) ? TRUE : FALSE;
	p_hc->fAbilityPoints = (!fLock && a && h /*&& g.Hero[hid].nAbilityPoints > 0*/) ? TRUE : FALSE;

	// Spell casting
	if (g.Options.fSpells && h) {
		for (i=0;i<MAX_HEROABILITY;i++) {
			if (g.Hero[hid].HeroPower[i].nType == POWER_SPELL)
				nSpells++;
		}
		if (nSpells > 0) 
			p_hc->fCastSpell = (!fLock) ? TRUE : FALSE;
	}
	p_hc->fViewSpells = (!fLock || fOverride) ? g.Options.fSpells : FALSE;

	// Item Selling
	p_hc->fSellItems = (!fLock && numheroonmap > 0) ? TRUE : FALSE;
	if (!g.Player[g.nThisPlayer].fSellItems)
		p_hc->fSellItems = FALSE;

}



// End of POPHERO.CPP
