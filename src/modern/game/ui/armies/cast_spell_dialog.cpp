// CASTSPL.CPP
//
// Code file for the view: V_CASTSPL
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
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/ui/view_ids/cast_spell_dialog_ids.h"

#include "game/rules/army_powers.h"
#include "game/media/game_audio.h"


// Static function declarations
static xWORD handleCastSpellEvent(xcEvent *p_e);
static void updateCastSpellControls(void);
static void updateCastSpellCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCastSpellLifecycle(xWORD p_nFlag);
static void drawCastSpellElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCastSpellDialogContents(BOOL p_fDrawAll);

#define MAXCASTSPL 8
static xWORD l_nArmy,l_nCurr,l_nCount;
static SPELL l_spell[MAXCASTSPL];
static xBOOL l_fCast[MAXCASTSPL];

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;

/////////////////////////////////////////////////////////
//
// openCastSpellDialog()
//
void openCastSpellDialog(xWORD p_nArmy)
{
	xWORD i;

	recalcMana();

	l_fMissedNotify = FALSE;

	for (i=0;i<MAXCASTSPL;i++)
		l_fCast[i] = FALSE;

	l_nArmy = p_nArmy;
	l_nCurr = -1;
	l_nCount = 0;

    gDisplay.xOpenDialog(DLG_CASTSPL, handleCastSpellEvent, updateCastSpellControls, updateCastSpellCursor, handleCastSpellLifecycle, drawCastSpellElement);

    drawCastSpellDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleCastSpellEvent()
//
static xWORD handleCastSpellEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_SPELL0:
                case BUTT_SPELL1:
                case BUTT_SPELL2:
                case BUTT_SPELL3:
                case BUTT_SPELL4:
                case BUTT_SPELL5:
                case BUTT_SPELL6:
                case BUTT_SPELL7:
					id = p_e->xGetMessage() - BUTT_SPELL0;
					l_nCurr = id;
					drawCastSpellDialogContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
#ifdef WARLORDS_3_DELUXE
				case BUTT_REGROUP: {
					xWORD armies[MAXGROUP], groups[MAXGROUP];
					const ARMY& caster = g.Army[l_nArmy];
					xWORD count = countArmy(caster.nX,caster.nY,armies);
					if (count <= 1) break;
					xWORD group = caster.bGroupId;
					if (group < GROUPID_REAL) group = findUnusedGroup(caster.bOwner);
					for (int i=0; i<count; ++i) groups[i] = group;
					ccAssignArmiesToGroups(caster.bOwner,count,armies,groups,l_nArmy);
					xUpdateActiveControlStates();
					break;
				}
#endif
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
					ccCastSpell(l_nArmy,&(l_spell[l_nCurr]));
					playFX(FX_SPELL);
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
// updateCastSpellControls()
//
static void updateCastSpellControls(void)
{
	xWORD i;

	for (i=0;i<MAXCASTSPL;i++) {
		if (i < l_nCount && 
			/*!l_fCast[i] &&*/
			l_spell[i].nMana <= g.Player[g.nThisPlayer].nMana)
			xSetButtonState(BUTT_SPELL0+i,xk_UP);
		else
			xSetButtonState(BUTT_SPELL0+i,xk_NOTACTIVE);
	}

	if (l_nCurr >= 0 && !l_fCast[l_nCurr])
		xSetButtonState(BUTT_OKAY,xk_UP);
	else
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
#ifdef WARLORDS_3_DELUXE
	const ARMY& caster = g.Army[l_nArmy];
	xSetButtonState(BUTT_REGROUP,countArmy(caster.nX,caster.nY,NULL)>1 ? xk_UP : xk_NOTACTIVE);
#endif
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCastSpellCursor()
//
static void updateCastSpellCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCastSpellLifecycle()
//
static void handleCastSpellLifecycle(xWORD p_nFlag)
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
			if (l_fMissedNotify) {
				handleCastSpellCombatNotification(l_nMissedNotifyX,l_nMissedNotifyY);
			}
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
// drawCastSpellElement()
//
static void drawCastSpellElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();

    switch (p_id) {
        case IM_MANA:
			drawNumberBox(p_iX,p_iY,g.Player[nCurr].nMana);
            break;
        case IM_MANAINCOME:
			drawNumberBox(p_iX,p_iY,gManaIncome[nCurr]);
            break;
        case IM_MANAUPKEEP:
			drawNumberBox(p_iX,p_iY,gManaUpkeep[nCurr]);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawCastSpellDialogContents()
//
static void drawCastSpellDialogContents(BOOL p_fDrawAll)
{
	xWORD i,j;
	xWORD h = l_nArmy;
	xWORD hid = g.Army[h].bHeroId;
	xWORD side = g.Army[h].bOwner;
	SPELL spl;

	if (p_fDrawAll) {

		// Count spells
		if (g.Options.fSpells && h) {
			for (i=0;i<MAX_HEROABILITY && l_nCount<MAXCASTSPL;i++) {
				if (g.Hero[hid].HeroPower[i].nType == POWER_SPELL &&
				    getSpell(g.Hero[hid].HeroPower[i].szString,&spl)) {
					xSetLabelText(STRV_SPELL0+l_nCount,spl.szName);
					xSetFormattedLabelText(STRV_MANA0+l_nCount,wtText(k_TXT_MANA),spl.nMana);
					l_spell[l_nCount] = spl;
					l_nCount++;
				}
			}
		}

		// Messages
		xRequestIconRedraw(IM_MANA);
		xRequestIconRedraw(IM_MANAINCOME);
		xRequestIconRedraw(IM_MANAUPKEEP);
		if (l_nCount == 1)
			xSetFormattedLabelText(STRV_HERO,wtTextId(k_TXT_KNOWSPELL,0),g.Hero[hid].szName,l_nCount);
		else
			xSetFormattedLabelText(STRV_HERO,wtTextId(k_TXT_KNOWSPELL,1),g.Hero[hid].szName,l_nCount);

		for (i=0;i<MAX_CURRENTSPELL;i++) {
			if (g.CurrentSpell[i].fUsed &&
				g.CurrentSpell[i].nArmy == h) {

				for (j=0;j<l_nCount;j++) {
					if (stricmp(g.CurrentSpell[i].szName,l_spell[j].szName)==0) {
						l_fCast[j] = TRUE;
						xSetIconImage(IM_MARK0+j,IMD_MARKER);
						break;
					}
				}

			}
		}


	}


	// Descriptions
	if (l_nCurr >= 0) {
		xSetLabelText(STRV_SPELL,l_spell[l_nCurr].szName);
		xSetDocString(DOC_SPELL,l_spell[l_nCurr].szDescription);
	}


	// Colors
	for (i=0;i<l_nCount;i++) {
		if (l_nCurr == i) {
			xSetLabelTextColors(STRV_SPELL0+i,kYellow,kBlack,0);
			xSetLabelTextColors(STRV_MANA0+i,kYellow,kBlack,0);
		} else if (l_fCast[i]) {
			xSetLabelTextColors(STRV_SPELL0+i,kLightGray,kBlack,0);
			xSetLabelTextColors(STRV_MANA0+i,kLightGray,kBlack,0);
		} else if (l_spell[i].nMana <= g.Player[side].nMana) {
			xSetLabelTextColors(STRV_SPELL0+i,kLightGray,kBlack,0);
			xSetLabelTextColors(STRV_MANA0+i,kLightGray,kBlack,0);
		} else {
			xSetLabelTextColors(STRV_SPELL0+i,kGray,kBlack,0);
			xSetLabelTextColors(STRV_MANA0+i,kGray,kBlack,0);
		}

	}


	xRefresh();

    return;
}


void msgCastSpell(xWORD p_nArmy, SPELLDATA *p_sd)
{
	if (!g.Army[p_nArmy].fUsed || g.Army[p_nArmy].bType != AT_HERO) return;

	msgAddMana(g.Army[p_nArmy].bOwner, -p_sd->nMana, FALSE);
	performSpellPower(p_nArmy,p_sd);

	recalcSpellFlags();

}

void msgForceSpellExpiry(xWORD p_army)
{
	xWORD i;

	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed && g.CurrentSpell[i].nArmy == p_army) {

			deactivateActiveSpell(i);

		}
	}

	return;
}

void deactivateActiveSpell(xWORD p_nSpell) 
{
	g.CurrentSpell[p_nSpell].fUsed = FALSE;
	recalcSpellFlags();
}


void deactivateSideSpellsForMana(xWORD p_nSide, xWORD p_nMana)
{
	xWORD i,nManaCount=0;

	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed &&
			g.Army[g.CurrentSpell[i].nArmy].bOwner == p_nSide) {

			nManaCount += g.CurrentSpell[i].nMana;
			deactivateActiveSpell(i);

			if (nManaCount >= p_nMana) {
				break;
			}
		}
	}
}

xWORD getSpellPower(xWORD p_nArmy, xWORD p_nPowerType)
{
	xWORD i,j,nRet = 0;

	if (g.Army[p_nArmy].bType != AT_HERO) return 0;

	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed &&
			g.CurrentSpell[i].nArmy == p_nArmy) {

			for (j=0;j<MAX_SPELLPOWERS;j++) {

				if (g.CurrentSpell[i].Power[j].nType == p_nPowerType) {
					nRet = max(nRet,g.CurrentSpell[i].Power[j].nData[0]);
				}

			}

		}
	}

	return nRet;
}

xBOOL isSpellActive(xWORD p_nArmy, xWORD p_nPowerType)
{
	xWORD i,j;

	if (g.Army[p_nArmy].bType != AT_HERO) return 0;

	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed &&
			g.CurrentSpell[i].nArmy == p_nArmy) {

			for (j=0;j<MAX_SPELLPOWERS;j++) {

				if (g.CurrentSpell[i].Power[j].nType == p_nPowerType) {
					return TRUE;
				}

			}

		}
	}

	return FALSE;
}


xWORD getBestSpellPower(xWORD p_nArmy, xWORD p_nX, xWORD p_nY, xWORD p_nPowerType)
{
	xBOOL fAffectsGroup=FALSE;
	xWORD i,nData=0,a,ax,ay,j;

	if (p_nPowerType == POWER_HITSGRP ||
		p_nPowerType == POWER_VIEWGRP)
			fAffectsGroup = TRUE;

	if (!fAffectsGroup) {
		for (i=0;i<MAX_CURRENTSPELL;i++) {
			if (g.CurrentSpell[i].fUsed &&
				g.CurrentSpell[i].nArmy == p_nArmy) {
				for (j=0;j<MAX_SPELLPOWERS;j++) {
					if (g.CurrentSpell[i].Power[j].nType == p_nPowerType) {
						nData = max(nData,g.CurrentSpell[i].Power[j].nData[0]);
					}
				}
			}
		}
	} else {
	
		for (i=0;i<MAX_CURRENTSPELL;i++) {
			if (g.CurrentSpell[i].fUsed) {

				// Check if army applies
				a = g.CurrentSpell[i].nArmy;
				ax = g.Army[a].nX;
				ay = g.Army[a].nY;
				if (g.Army[a].bOwner != g.Army[p_nArmy].bOwner)
					continue;

				if (a == p_nArmy || (ax == p_nX && ay == p_nY))  {
					for (j=0;j<MAX_SPELLPOWERS;j++) {
						if (g.CurrentSpell[i].Power[j].nType == p_nPowerType) {
							nData = max(nData,g.CurrentSpell[i].Power[j].nData[0]);
						}
					}
				}
			}
		}
	}

	return nData;
}


xWORD getBestItemPower(xWORD p_nArmy, xWORD p_nX, xWORD p_nY, xWORD p_nPowerType)
{
	xBOOL fAffectsGroup=FALSE;
	xWORD i,nData=0,a,ax,ay,j,nPower=-1;

	if (p_nPowerType == POWER_HITSGRP ||
		p_nPowerType == POWER_VIEWGRP)
			fAffectsGroup = TRUE;

	if (!fAffectsGroup) {
		for (i=0;i<g.nMaxItems;i++) {
			if (g.Item[i].bLocationType == LT_HERO &&
				g.Item[i].nPlaceId == g.Army[p_nArmy].bHeroId) {
				for (j=0;j<MAX_ITEMPOWERS;j++) {
					if (g.Item[i].Power[j].nType == p_nPowerType) {
						#ifdef WARLORDS_3_DELUXE
						if (p_nPowerType >= POWER_DRAGONSLAYER && p_nPowerType <= POWER_GNOLLSLAYER)
							return 2; // Slayer items encode presence with a zero argument.
#endif
						nData = max(nData,g.Item[i].Power[j].nData[0]);
					}
				}
			}
		}
	} else {
	
		for (i=0;i<g.nMaxItems;i++) {

			// Only interested in items with heroes
			if (g.Item[i].bLocationType != LT_HERO) continue;

			// DO we even have this bonus??
			nPower = -1;
			for (j=0;j<MAX_ITEMPOWERS;j++) {
				if (g.Item[i].Power[j].nType == p_nPowerType) {
					nPower = j;
					break;
				}
			}
			if (nPower < 0) continue;

			if (g.Item[i].bLocationType == LT_HERO) {

				// Check if army applies
				xWORD h = g.Item[i].nPlaceId;
				a = -1;
				for (j=1;j<g.nMaxArmies;j++) {
					if (g.Army[j].fUsed && g.Army[j].bType == AT_HERO &&
						g.Army[j].bHeroId == h) {
							a = j;
							break;
					}
				}
				if (a < 0) continue;

				//a = g.Item[i].nPlaceId;
				ax = g.Army[a].nX;
				ay = g.Army[a].nY;
				if (g.Army[a].bOwner != g.Army[p_nArmy].bOwner)
					continue;

				if (a == p_nArmy || (ax == p_nX && ay == p_nY))  {
					nData = max(nData,g.Item[i].Power[nPower].nData[0]);
				}
			}
		}
	}

	return nData;
}

xWORD getTotalItemPower(xWORD p_nArmy, xWORD p_nPowerType)
{
	xWORD i,nData=0,j;

	for (i=0;i<g.nMaxItems;i++) {
		if (g.Item[i].bLocationType == LT_HERO &&
			g.Item[i].nPlaceId == g.Army[p_nArmy].bHeroId) {
			for (j=0;j<MAX_ITEMPOWERS;j++) {
				if (g.Item[i].Power[j].nType == p_nPowerType) {
					nData += g.Item[i].Power[j].nData[0];
				}
			}
		}
	}

	return nData;
}

void handleCastSpellCombatNotification(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_CASTSPL) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_nArmy].nX == p_nX && g.Army[l_nArmy].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		}
	}
}






// End of CASTSPL.CPP
