// VIEWSPL.CPP
//
// Code file for the view: V_VIEWSPL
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
#include "game/ui/armies/view_spell_dialog.h"
#include "game/ui/view_ids/view_spell_dialog_ids.h"

#include "game/ui/popups/report_popup.h"
#include "game/ui/armies/army_info_dialog.h"
#include "game/ui/messages/text_info_dialog.h"
#include "game/rules/army_powers.h"


// Static function declarations
static xWORD handleViewSpellEvent(xcEvent *p_e);
static void updateViewSpellControls(void);
static void updateViewSpellCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleViewSpellLifecycle(xWORD p_nFlag);
static void drawViewSpellElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_viewspl(BOOL p_fDrawAll);

static void initViewspl(void);
static void getViewsplString(xWORD id, char *str);

VIEWSPELLDATA gViewSpellData;

#define MAXSCREEN 5

#define MAX_SPELLON MAXVIEWSPELL
static xBOOL l_fSpellOn[MAX_SPELLON]; 
 
static xWORD l_nOffset;

/////////////////////////////////////////////////////////
//
// openViewspl()
//
void openViewspl(void)
{
	xWORD i;

	l_nOffset = 0;
	for (i=0;i<MAX_SPELLON;i++)
		l_fSpellOn[i] = TRUE;

	initViewspl();

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_VIEWSPELLS);

    gDisplay.xOpenDialog(DLG_VIEWSPL, handleViewSpellEvent, updateViewSpellControls, updateViewSpellCursor, handleViewSpellLifecycle, drawViewSpellElement,
		-1,-1,-1,TRUE);

	if (gViewSpellData.nCount > MAXSCREEN) {
		xSetScrollbarRange(SBAR_LIST,0,gViewSpellData.nCount-MAXSCREEN);
	}

    draw_viewspl(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleViewSpellEvent()
//
static xWORD handleViewSpellEvent(xcEvent *p_e)
{
	xWORD id,x,y,lx,ly;
	xWORD i,bestd,d;
	xWORD cnt,arr[MAX_SPELLON];

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                //case BUTT_REPORT:
                    //openPoprpt(p_e->xGetX(),p_e->xGetY(),FALSE);
                    //break;
                case BUTT_ARMY0:
                case BUTT_ARMY1:
                case BUTT_ARMY2:
                case BUTT_ARMY3:
                case BUTT_ARMY4:
					id = p_e->xGetMessage() - BUTT_ARMY0 + l_nOffset;
					if (gViewSpellData.nCurrent == id) break;
					if (gViewSpellData.nCurrent >= 0)
						xMarkIcon(IM_ARMY0+gViewSpellData.nCurrent);
					gViewSpellData.nCurrent = id;
					xMarkIcon(IM_ARMY0+id-l_nOffset);
					gBigStratDisplay.SetMode(STRATMODE_VIEWSPELLS,id);
					xMarkIcon(IM_STRAT);
					xLegalButtons();
					xRefresh();
					break;
                case BUTT_CANCEL0:
                case BUTT_CANCEL1:
                case BUTT_CANCEL2:
                case BUTT_CANCEL3:
                case BUTT_CANCEL4:
					id = p_e->xGetMessage() - BUTT_CANCEL0 + l_nOffset;
					//ccCloseSpell(gViewSpellData.ViewSpell[id].nSpell);
					//initViewspl();
					l_fSpellOn[id] = !l_fSpellOn[id];
					draw_viewspl(TRUE);
					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_DONE:
					for (i=0,cnt=0;i<gViewSpellData.nCount;i++) {
						if (!l_fSpellOn[i]) {
							arr[cnt++] = gViewSpellData.ViewSpell[i].nSpell;
						}
					}
					for (i=0;i<cnt;i++) {
						ccCloseSpell(arr[i]);
					}
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
            switch (p_e->xGetMessage()) {
                case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.ConvertLocalXY(lx, ly, &x, &y);
					// Find nearest
					bestd = 10000;
					id = -1;
					for (i=0;i<gViewSpellData.nCount;i++) {
						d = APPROX_DIST(x,y,gViewSpellData.ViewSpell[i].nX,gViewSpellData.ViewSpell[i].nY);	
						if (d < bestd) {
							bestd = d;
							id = i;
						}
					}
					if (gViewSpellData.nCurrent == id || id < 0) break;
					if (gViewSpellData.nCurrent >= 0)
						xMarkIcon(IM_ARMY0+gViewSpellData.nCurrent);
					gViewSpellData.nCurrent = id;

					if (gViewSpellData.nCurrent >= 0) {
						if (gViewSpellData.nCurrent < l_nOffset) {
							l_nOffset = gViewSpellData.nCurrent;
						} else if (gViewSpellData.nCurrent >= l_nOffset+MAXSCREEN) {
							l_nOffset = gViewSpellData.nCurrent - MAXSCREEN + 1;
						}
					}

					draw_viewspl(TRUE);
					gBigStratDisplay.SetMode(STRATMODE_VIEWSPELLS,id);
					xMarkIcon(IM_STRAT);
					xLegalButtons();
					xRefresh();
					break;
			}
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            switch (p_e->xGetMessage()) {
                case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.ConvertLocalXY(lx, ly, &x, &y);
					// Find nearest
					bestd = 10000;
					id = -1;
					for (i=0;i<gViewSpellData.nCount;i++) {
						d = APPROX_DIST(x,y,gViewSpellData.ViewSpell[i].nX,gViewSpellData.ViewSpell[i].nY);	
						if (d < bestd) {
							bestd = d;
							id = i;
						}
					}
					if (gViewSpellData.nCurrent == id || id < 0) break;
					if (gViewSpellData.nCurrent >= 0)
						xMarkIcon(IM_ARMY0+gViewSpellData.nCurrent);
					gViewSpellData.nCurrent = id;

					if (gViewSpellData.nCurrent >= 0) {
						if (gViewSpellData.nCurrent < l_nOffset) {
							l_nOffset = gViewSpellData.nCurrent;
						} else if (gViewSpellData.nCurrent >= l_nOffset+MAXSCREEN) {
							l_nOffset = gViewSpellData.nCurrent - MAXSCREEN + 1;
						}
					}

					draw_viewspl(TRUE);
					gBigStratDisplay.SetMode(STRATMODE_VIEWSPELLS,id);
					xMarkIcon(IM_STRAT);
					xLegalButtons();
					xRefresh();
					break;
			}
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
            switch (p_e->xGetMessage()) {
                case SBAR_LIST:
                    l_nOffset = (xWORD) p_e->xGetData();
					draw_viewspl(TRUE);
					xLegalButtons();
					xRefresh();
					break;
            }
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
			if (pbutt->xGetID() >= BUTT_ARMY0 && pbutt->xGetID() <= BUTT_ARMY4) {
				id = pbutt->xGetID() - BUTT_ARMY0 + l_nOffset;
				if (id < gViewSpellData.nCount)
					popupArmy(p_e->xGetX(),p_e->xGetY(),gViewSpellData.ViewSpell[id].nArmy);
				break;
			} else if (pbutt->xGetID() >= BUTT_SPELL0 && pbutt->xGetID() <= BUTT_SPELL4) {
				id = pbutt->xGetID() - BUTT_SPELL0 + l_nOffset;
				if (id < gViewSpellData.nCount) {
					char str[256];
					getViewsplString(id,str);
					openTextinf(gViewSpellData.ViewSpell[id].szSpellName,str,p_e->xGetX(),p_e->xGetY());
				}
				break;
			}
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
// updateViewSpellControls()
//
static void updateViewSpellControls(void)
{
	xWORD i;

	for (i=0;i<MAXSCREEN;i++) {
		if (i+l_nOffset<gViewSpellData.nCount) {
			xSetButton(BUTT_CANCEL0+i,xk_UP);
			xSetButton(BUTT_ARMY0+i,xk_UP);
			xSetButton(BUTT_SPELL0+i,xk_UP);
		} else {
			xSetButton(BUTT_CANCEL0+i,xk_NOTACTIVE);
			xSetButton(BUTT_ARMY0+i,xk_NOTACTIVE);
			xSetButton(BUTT_SPELL0+i,xk_NOTACTIVE);
		}
	}

	if (gViewSpellData.nCount > MAXSCREEN)
		xEnableScrollbar(SBAR_LIST);
	else
		xDisableScrollbar(SBAR_LIST);

    //xSetButton(BUTT_REPORT,xk_UP);
    xSetButton(PAD_STRAT,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateViewSpellCursor()
//
static void updateViewSpellCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleViewSpellLifecycle()
//
static void handleViewSpellLifecycle(xWORD p_nFlag)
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
            gDisplay.xLightenBehind();
            //gDisplay.xDropShadow();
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
// drawViewSpellElement()
//
static void drawViewSpellElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,nCurr = gTurn.GetCurrentPlayer();

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_MANA:
			drawNumberBox(p_iX,p_iY,g.Player[nCurr].nMana);
            break;
        case IM_MANAINCOME:
			drawNumberBox(p_iX,p_iY,gManaIncome[nCurr]);
            break;
        case IM_MANAUPKEEP:
			drawNumberBox(p_iX,p_iY,gManaUpkeep[nCurr]);
            break;
		case IM_ARMY0:
		case IM_ARMY1:
		case IM_ARMY2:
		case IM_ARMY3:
		case IM_ARMY4:
			id = p_id - IM_ARMY0 + l_nOffset;
			if (id < gViewSpellData.nCount) {
				if (gViewSpellData.nCurrent == id)
					drawArmy(p_iX,p_iY,gViewSpellData.ViewSpell[id].nArmy,ARMY_INDEX,IMD_SELFRAME0+gViewSpellData.nSide);
				else
					drawArmy(p_iX,p_iY,gViewSpellData.ViewSpell[id].nArmy,ARMY_INDEX,IMD_FRAME0+gViewSpellData.nSide);
			} else {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,50,50);
			}
			break;
		case IM_COST0:
		case IM_COST1:
		case IM_COST2:
		case IM_COST3:
		case IM_COST4:
			id = p_id - IM_COST0 + l_nOffset;
			if (id < gViewSpellData.nCount) {
				if (l_fSpellOn[id]) {
					drawNumberBox(p_iX,p_iY,gViewSpellData.ViewSpell[id].nMana);
				} else {
					drawNumberBox(p_iX,p_iY,gViewSpellData.ViewSpell[id].nMana,TRUE);
				}
			} else {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,40,20);
			}
			break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_viewspl()
//
static void draw_viewspl(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {

		// Make sure the current spell is shown
		if (xGetScrollbar(SBAR_LIST) != l_nOffset)
			xSetScrollbar(SBAR_LIST,l_nOffset);

		xMarkIcon(IM_MANA);
		xMarkIcon(IM_MANAINCOME);
		xMarkIcon(IM_MANAUPKEEP);
		xMarkIcon(IM_STRAT);
		if (gViewSpellData.nCount==1)
			xSetStrvf(STRV_SPELLS,wtTextId(k_TXT_SPELLSINPLAY,0),gViewSpellData.nCount);
		else
			xSetStrvf(STRV_SPELLS,wtTextId(k_TXT_SPELLSINPLAY,1),gViewSpellData.nCount);

		xWORD theCount = min(MAXSCREEN,gViewSpellData.nCount);
		for (i=0;i<theCount;i++) {
			if (l_fSpellOn[i+l_nOffset]) {
				xSetStrvColor(STRV_NAME0+i,kTextColor,kBlack,kBlack);
				xSetStrvColor(STRV_SPELL0+i,kTextColor,kBlack,kBlack);
			} else {
				xSetStrvColor(STRV_NAME0+i,kRed,kBlack,kBlack);
				xSetStrvColor(STRV_SPELL0+i,kRed,kBlack,kBlack);
			}
			xSetStrv(STRV_NAME0+i,gViewSpellData.ViewSpell[i+l_nOffset].szName);
			xSetStrv(STRV_SPELL0+i,gViewSpellData.ViewSpell[i+l_nOffset].szSpellName);
			xMarkIcon(IM_ARMY0+i);
			xMarkIcon(IM_COST0+i);
		}
		for (i=theCount;i<MAXSCREEN;i++) {
			xSetStrv(STRV_NAME0+i,"");
			xSetStrv(STRV_SPELL0+i,"");
			xMarkIcon(IM_ARMY0+i);
			xMarkIcon(IM_COST0+i);
		}

		gBigStratDisplay.SetMode(STRATMODE_VIEWSPELLS,-1);
	}

	xRefresh();

    return;
}

static void initViewspl(void)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD i,id,j;

	recalcMana();

	gViewSpellData.nSide = nCurr;
	gViewSpellData.nCount = 0;
	gViewSpellData.nCurrent = -1;

	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed &&
			g.Army[g.CurrentSpell[i].nArmy].bOwner == nCurr) {

			id = gViewSpellData.nCount++;
			gViewSpellData.ViewSpell[id].nArmy = g.CurrentSpell[i].nArmy;
			gViewSpellData.ViewSpell[id].nSpell = i;
			gViewSpellData.ViewSpell[id].nX = g.Army[g.CurrentSpell[i].nArmy].nX;
			gViewSpellData.ViewSpell[id].nY = g.Army[g.CurrentSpell[i].nArmy].nY;
			strcpy(gViewSpellData.ViewSpell[id].szName,g.Hero[g.Army[g.CurrentSpell[i].nArmy].bHeroId].szName);
			strcpy(gViewSpellData.ViewSpell[id].szSpellName,g.CurrentSpell[i].szName);
			gViewSpellData.ViewSpell[id].nMana = g.CurrentSpell[i].nMana;
			for (j=0;j<MAX_SPELLPOWERS;j++)
				gViewSpellData.ViewSpell[id].Power[j] = g.CurrentSpell[i].Power[j];

		}

		if (gViewSpellData.nCount >= MAXVIEWSPELL) break;
	}
}

static void getViewsplString(xWORD id, char *str)
{
	xWORD i,cnt=0;
	char pwrstr[80];

	str[0] = 0;
	if (id >= gViewSpellData.nCount) return;

	for (i=0;i<MAX_SPELLPOWERS;i++) {

		POWER pwr = gViewSpellData.ViewSpell[id].Power[i];
		if (!pwr.nType) continue;

		getPowerName(&pwr,TRUE,pwrstr);
		if (cnt++ > 0) strcat(str,",  ");
		else strcat(str,wtText(k_TXT_POWERSFROMSPELL));
		strcat(str,pwrstr);
	}

	if (cnt == 0) {
		strcpy(str,wtText(k_TXT_NOSPECIALABILITIES));
	}
}





// End of VIEWSPL.CPP
