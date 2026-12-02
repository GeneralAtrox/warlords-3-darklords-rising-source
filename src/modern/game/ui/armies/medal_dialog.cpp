// MEDAL.CPP
//
// Code file for the view: V_MEDAL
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
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/conditions.h"
#endif
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/view_ids/medal_dialog_ids.h"

#include "game/ui/game_frame.h"
#include "game/ui/armies/hero_list_dialog.h"


// Static function declarations
static xWORD medalEvent(xcEvent *p_e);
static void updateMedalControls(void);
static void medalCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleMedalLifecycle(xWORD p_nFlag);
static void medalDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_medal(BOOL p_fDrawAll);


static xWORD l_nArmy;

/////////////////////////////////////////////////////////
//
// openMedal()
//
void openMedal(xWORD p_nArmy)
{
	l_nArmy = p_nArmy;
	g.fMedalMessage[g.Army[l_nArmy].bOwner] = FALSE;
	g.nMedalArmy[g.Army[l_nArmy].bOwner] = 0;

	xSetBmapName(BM_ARMYTEMP,g.ArmyData.Army[g.Army[l_nArmy].bOwner][g.Army[l_nArmy].bType].szCode,kPathArmy);

    gDisplay.xOpenDialog(DLG_MEDAL, medalEvent, updateMedalControls, medalCursor, handleMedalLifecycle, medalDraw);

    draw_medal(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// medalEvent()
//
static xWORD medalEvent(xcEvent *p_e)
{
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
// updateMedalControls()
//
static void updateMedalControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// medalCursor()
//
static void medalCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleMedalLifecycle()
//
static void handleMedalLifecycle(xWORD p_nFlag)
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
// medalDraw()
//
static void medalDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_ARMY:
			drawFrame128(IMD_ARMYBIGPIC,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_medal()
//
static void draw_medal(BOOL p_fDrawAll)
{
	xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_MEDAL0,xk_TEXT_RANDOM));
	if (ISVOWEL(g.ArmyData.Army[g.Army[l_nArmy].bOwner][g.Army[l_nArmy].bType].szName[0])) {
		xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_MEDAL1,1),g.ArmyData.Army[g.Army[l_nArmy].bOwner][g.Army[l_nArmy].bType].szName);
	} else {
		xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_MEDAL1,0),g.ArmyData.Army[g.Army[l_nArmy].bOwner][g.Army[l_nArmy].bType].szName);
	}
	xSetLabelText(STRV_TEXT2,wtText(k_TXT_MEDAL2));
    return;
}

#ifdef WARLORDS_3_DELUXE
#define NUMDEFENDERS 3
#define CHANCE (xDice(1,100,0) < 20)
#define MAX_MEDALS 4
#else
#define NUMDEFENDERS 3
#define CHANCE (xDice(1,100,0) < 12)
#define MAX_MEDALS 1
#endif

//#undef NUMDEFENDERS
//#undef CHANCE
//#define NUMDEFENDERS 1
//#define CHANCE (xDice(1,100,0) < 100)

xBOOL checkMedals(FIGHTDATA *p_fd, FIGHTRESULT *p_fr)
{
	if (xCommLocalPlayerSlot() != 0) return FALSE;
	if (p_fr->nWinner != ATTACKER) return FALSE;

#ifndef WARLORDS_3_DELUXE
	if (p_fd->bDefNumber < NUMDEFENDERS || !CHANCE) return FALSE;
#endif

	// Find a regular army in the group
	xWORD arr[MAX_ATTACKERS],num,i,nRoll;
	for (i=0,num=0; i<p_fd->bAttNumber; i++) {
		if (p_fd->Att[i].fAlive &&
			p_fd->Att[i].bMedals < MAX_MEDALS &&
			p_fd->Att[i].bType < MAX_AS_REGULAR) {

			arr[num++] = p_fd->Att[i].nArmy;
		}
	}
	if (num <= 0) return FALSE;

	// Get one of the regulars
	nRoll = xDice(1,num,-1);
#ifdef WARLORDS_3_DELUXE
	const ARMY& army = g.Army[arr[nRoll]];
	const char* code = g.ArmyData.Army[army.bOwner][army.bType].szCode;
	int chance = GetPrivateProfileIntA("Army",code,20,".\\DATA\\medals101.ini");
	int enemies = p_fd->bDefNumber;
	chance += enemies == 1 ? -3 : (enemies > 2 ? 3 : 0);
	chance += max(-3,min(3,enemies - p_fd->bAttNumber));
	for (int j = 0; j < p_fd->bAttNumber; ++j) {
		if (!p_fd->Att[j].fAlive || p_fd->Att[j].bType != AT_HERO) continue;
		const ARMY& hero = g.Army[p_fd->Att[j].nArmy];
		const char* heroCode = g.ArmyData.Hero[hero.bOwner][g.Hero[hero.bHeroId].bClass].szCode;
		chance += (int)GetPrivateProfileIntA("Hero",heroCode,50,".\\DATA\\medals101.ini") - 50;
	}
	if (xDice(1,100,0) >= chance) return FALSE;
#endif
	ccMedal(arr[nRoll]);

	return TRUE;
}

void  msgMedal(xWORD p_nArmy)
{
	xWORD nSide;

	// Sanity Check!
	if (!g.Army[p_nArmy].fUsed) return;
	if (g.Army[p_nArmy].bType >= MAX_AS_REGULAR) return;
	if (g.Army[p_nArmy].bMedals >= MAX_MEDALS) return;
	nSide = g.Army[p_nArmy].bOwner;
	if (nSide >= MAX_PLAYERS) return;

	g.Army[p_nArmy].bMedals += 1;

	if (nSide == g.nThisPlayer && g.Player[nSide].nLevel == HUMAN) {
		g.fMedalMessage[nSide] = TRUE;
		g.nMedalArmy[nSide] = p_nArmy;
	}

}

xBOOL  checkMedalMessage(void)
{
	xWORD nSide = g.nThisPlayer;
	xWORD nArmy;

	if (g.fMedalMessage[nSide] && g.Player[nSide].nLevel == HUMAN) {
		nArmy = g.nMedalArmy[nSide];

		if (g.Army[nArmy].fUsed &&
			g.Army[nArmy].bOwner == nSide &&
			g.Army[nArmy].bType < MAX_AS_REGULAR) {

			openMedal(nArmy);
			return TRUE;
		}
	}

	return FALSE;
}

void  initMedalMessage(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		g.fMedalMessage[i] = FALSE;
		g.nMedalArmy[i] = 0;
	}

}


void msgBless(xWORD p_nArmy)
{
#ifdef WARLORDS_3_DELUXE
	darklords101::blessArmy(g.Army[p_nArmy]);
#else
	g.Army[ p_nArmy ].fBless = TRUE;
	g.Army[ p_nArmy ].bStrength += 1;

	if (g.Army[ p_nArmy ].fPoison) {
		g.Army[ p_nArmy ].fPoison = FALSE;
		g.Army[ p_nArmy ].bStrength += 1;
	}

	if (g.Army[ p_nArmy ].fDisease) {
		g.Army[ p_nArmy ].fDisease = FALSE;
		g.Army[ p_nArmy ].bHits += 1;
	}

	if (g.Army[ p_nArmy ].fParalyzed) {
		g.Army[ p_nArmy ].fParalyzed = FALSE;
		g.Army[ p_nArmy ].bMoveMax += 3;
	}
#endif

	if (g.Army[ p_nArmy ].bType == AT_HERO) {
		msgAddHeroXP(p_nArmy,1);
	}

	FORCERANGE(g.Army[ p_nArmy ].bStrength,MIN_STRENGTH,MAX_STRENGTH);
	FORCERANGE(g.Army[ p_nArmy ].bHits,MIN_HITS,MAX_HITS);
}


void initTurnInvisibility(void)
{
	xWORD a,i,okay,j,hid,aid,x,y,arr[MAX_ARMIESPERSQUARE],cnt,k;

	// Turn them all off
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed)
			g.Army[a].fInvisible = FALSE;
	}

	// Fix for items
	for (i=0;i<g.nMaxItems;i++) {
		if (g.Item[i].bLocationType == LT_HERO) {
			okay = FALSE;
			for (j=0;j<MAX_ITEMPOWERS;j++) {
				if (g.Item[i].Power[j].nType == POWER_INVISIBLE) {
					okay = TRUE;
					break;
				}
			}
			if (!okay) continue;

			// Where is the hero
			hid = g.Item[i].nPlaceId;
			aid = -1;
			for (a=1;a<g.nMaxArmies;a++) {
				if (g.Army[a].fUsed && g.Army[a].bType == AT_HERO &&
					g.Army[a].nX >= 0 && g.Army[a].nY >= 0 &&
					g.Army[a].bHeroId == hid) {
						aid = a;
						x = g.Army[a].nX;
						y = g.Army[a].nY;
						break;
				}
			}

			// Set the group invisible
			cnt = countArmy(x,y,arr);
			for (j=0;j<cnt;j++) {
				g.Army[arr[j]].fInvisible = TRUE;
			}

		}
	}

	// Fix for spells
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bType == AT_HERO) {
			for (i=0;i<MAX_CURRENTSPELL;i++) {
				if (g.CurrentSpell[i].fUsed &&
					g.CurrentSpell[i].nArmy == a) {
					for (j=0;j<MAX_SPELLPOWERS;j++) {
						if (g.CurrentSpell[i].Power[j].nType == POWER_INVISIBLE) {
							x = g.Army[a].nX;
							y = g.Army[a].nY;
							cnt = countArmy(x,y,arr);
							for (k=0;k<cnt;k++) {
								g.Army[arr[k]].fInvisible = TRUE;
							}
							break;
						}
					}
				}
			}
		}
	}


	// Fix for heroes
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bType == AT_HERO) {
			if (getHeroPower(a,POWER_INVISIBLE,NULL)) {
				// Set the group invisible
				x = g.Army[a].nX;
				y = g.Army[a].nY;
				cnt = countArmy(x,y,arr);
				for (j=0;j<cnt;j++) {
					g.Army[arr[j]].fInvisible = TRUE;
				}
			}
		}
	}

	// Fix for armies
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bType != AT_HERO &&
			g.ArmyData.Army[g.Army[a].bOwner][g.Army[a].bType].Power.nType == POWER_INVISIBLE)
				g.Army[a].fInvisible = TRUE;
	}

	return;
}


// End of MEDAL.CPP
