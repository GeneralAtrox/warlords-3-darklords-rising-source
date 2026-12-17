// COMBAT.CPP
//
// Code file for the view: V_COMBAT
//

// LOCALIZATION-FRIENDLY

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
// End of user include file
#include "game/ui/armies/combat_dialog.h"
#include "game/ui/view_ids/combat_dialog_ids.h"
#include "game/ui/armies/combat_options_dialog.h"
#include "game/ui/campaign/victory_dialog.h"
#include "game/media/game_audio.h"

#include "game/ui/message_area.h"
#include "game/ai/computer_turn.h"
#include "game/rules/army_powers.h"
#include "game/ui/messages/text_info_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

#define ANIM_HIT 0
#define ANIM_KILLED 1
#define ANIM_ARROW  2
#define ANIM_ASSASSIN 3
#define ANIM_UNDEAD   4
#define ANIM_LIGHTNING 5
#define ANIM_BOULDER   6
#define ANIM_FIREBALL 7
#define ANIM_ACID     8
#define ANIM_UNDEAD_HIT   9
#define ANIM_LIGHTNING_HIT 10
#define ANIM_FIREBALL_HIT 11
#define ANIM_ACID_HIT 12

// Static function declarations
static xWORD combatEvent(xcEvent *p_e);
static void updateCombatControls(void);
static void combatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCombatLifecycle(xWORD p_nFlag);
static void combatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_combat(BOOL p_fDrawAll);

static void executeCombatAnimationCommand(xWORD p_nCmd);

static void start_of_combat(void);
static void end_of_combat(void);

static void drawAnimation(xWORD typ, xWORD x, xWORD y);

static xWORD l_nSide;
static FIGHTDATA *l_pfd;
static FIGHTRESULT *l_pfr;
static FIGHTBONUS *l_pfba;
static FIGHTBONUS *l_pfbd;
static FIGHTBONUSMERGE *l_pfbmerge;

#define COMBATAREA_COLOR	99
#define VERTICAL_GAP		54
#define HORIZONTAL_GAP		49
#define VERTICAL_NUM		4
#define HORIZONTAL_NUM		2
#define TOTAL_NUM			(VERTICAL_NUM*HORIZONTAL_NUM)
#define DIGIT_WIDTH			6
#define DIGIT_HEIGHT		6
#define DIGIT_BORDER		8

static xWORD l_nAtt,l_nDef,l_nIndex, l_nCount,l_nSpeed;
static xWORD l_nAttHits,l_nDefHits,l_nAttStr=0,l_nDefStr=0;

static xBOOL l_fOpened,l_fClosed;

#define WAIT(ti)  gTimer.xWaitOrEvent(ti)

#define BONUSX0 20
#define BONUSX1 500
#define BONUSW  100
#define BONUSY  190
#define BONUSH  240
#define BONUSDIV 40
#define BONUSNUM  6

/////////////////////////////////////////////////////////
//
// openCombat()
//
void openCombat(xWORD p_nSide,
				FIGHTDATA *p_pfd, FIGHTRESULT *p_pfr,
				FIGHTBONUS *p_pfba, FIGHTBONUS *p_pfbd,
				FIGHTBONUSMERGE *p_pfbmerge)
{
	//debugMsg((DL+0,"openCombat: (%d, ...)\n",p_nSide));


	l_nSide = p_nSide;
	l_pfd = p_pfd;
	l_pfr = p_pfr;
	l_pfba = p_pfba;
	l_pfbd = p_pfbd;
	l_pfbmerge = p_pfbmerge;

	l_nAtt = l_nDef = l_nIndex = 0;

	l_nCount = 0;
	l_nSpeed = gCombatOptions.GetSpeed();
	l_fClosed = FALSE;

	start_of_combat();

	if (gWar3Script.fHeadless || !gCombatOptions.Display(l_pfd->bAttSide,l_pfd->bDefSide)) {
		end_of_combat();
		return;
	}

	// Check if the viewing player can see this square
	xWORD nSeen = PMAPXY(l_pfd->nX,l_pfd->nY)->bSideSeen;
	if (g.Options.fHiddenMap && !(nSeen & (0x01 << g.nViewingPlayer))) {
		end_of_combat();
		return;
	}
	xWORD nFog = PMAPXY(l_pfd->nX,l_pfd->nY)->fFoggy;
	if (g.Options.fFogOfWar && nFog) {
		end_of_combat();
		return;
	}

	// Force stratmap & tacmap zoom in unobserved turns
	gMapDisplay.Centre(l_pfd->nX,l_pfd->nY);
	if (gDisplay.xGetCurrentView() == V_MAINSCR) {
		gStratDisplay.Redraw();
	}


	playFX(FX_COMBAT);

	//debugMsg((DL+0,"openCombat: about to open dialog\n"));
    gDisplay.xOpenDialog(DLG_COMBAT, combatEvent, updateCombatControls, combatCursor, handleCombatLifecycle, combatDraw);
	//debugMsg((DL+0,"openCombat: opened dialog\n"));

    draw_combat(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	//debugMsg((DL+0,"openCombat: drawn dialog bits\n"));
	//debugMsg((DL+0,"openCombat: attpoison=%d\n",p_pfd->bAttPoison));

	// Opening??
	switch (gCombatOptions.GetOpening()) {
	case CO_WAITFORCLICK:
		if (xCommPlayerCount() > 1 || g.Player[g.nThisPlayer].nLevel != HUMAN) {
			if (xCommPlayerCount() == 1) WAIT(10);
			l_fOpened = TRUE;
		} else {
			l_fOpened = FALSE;
		}
		break;
	case CO_LONGPAUSE:
		if (xCommPlayerCount() > 1 || g.Player[g.nThisPlayer].nLevel != HUMAN) {
			if (xCommPlayerCount() == 1) WAIT(10);
		} else {
			WAIT(30);
		}
		l_fOpened = TRUE;
		break;
	case CO_SHORTPAUSE:
		if (xCommPlayerCount() > 1 || g.Player[g.nThisPlayer].nLevel != HUMAN) {
			if (xCommPlayerCount() == 1) WAIT(5);
		} else {
			WAIT(15);
		}
		l_fOpened = TRUE;
		break;
	case CO_NOPAUSE:
		l_fOpened = TRUE;
		break;
	}

	//debugMsg((DL+0,"openCombat: finished waiting\n"));

    return;
}


/////////////////////////////////////////////////////////
//
// combatEvent()
//
static xWORD combatEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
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
			if (p_e->xGetMessage() == PAD_COMBAT) {

				if (INRANGE(p_e->xGetX(),BONUSX0,BONUSX0+BONUSW-1) ||
					INRANGE(p_e->xGetX(),BONUSX1,BONUSX1+BONUSW-1)) {

					if (INRANGE(p_e->xGetY(),BONUSY,BONUSY+BONUSH-1)) {
						id = (p_e->xGetY()-BONUSY) / BONUSDIV;
						FORCERANGE(id,0,BONUSNUM-1);

						POWER pwr;
						char head[40],str[256];

						switch (id) {
						case 0: // Leadership
							pwr.nType = POWER_LEADERSHIP;
							getPowerDescription(&pwr, head, str);
							break;
						case 1: // Chaos
							pwr.nType = POWER_CHAOS;
							getPowerDescription(&pwr, head, str);
							break;
						case 2: // Morale
							pwr.nType = POWER_MORALE;
							getPowerDescription(&pwr, head, str);
							break;
						case 3: // Fear
							pwr.nType = POWER_FEAR;
							getPowerDescription(&pwr, head, str);
							break;
						case 4: // Fortify
							pwr.nType = POWER_FORTIFY;
							getPowerDescription(&pwr, head, str);
							break;
						case 5: // Siege
							pwr.nType = POWER_SIEGE;
							getPowerDescription(&pwr, head, str);
							break;
						default:
							head[0] = str[0] = 0;
							break;
						}

						if (head[0]) {
							openTextInformationDialog(head,str,p_e->xGetX(),p_e->xGetY());
						}
					}
				}
			}
            break;
        case xk_ET_PADUP:
			if (p_e->xGetMessage() == PAD_COMBAT) {

				if (p_e->xGetData() == xk_LEFTMOUSE) {
					if (!l_fOpened) {
						l_fOpened = TRUE;
					} else {
						gDisplay.xCloseDialog();
						end_of_combat();
					}
				} else {
					openCombatOptionsDialog();
				}
			}
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			if (!l_fOpened || l_fClosed) break;
			if (l_nCount++ >= l_nSpeed) {
				l_nCount = 0;

				// Filter out "double-kill" info
				// If someone is knocked to 0 hits, we'll just take the
				// KILL message
				xBOOL done = FALSE;
				while (!done) {

#ifndef WARLORDS_3_DELUXE
					// Catch any tramples (HIT,HIT,...,TRAMPLE,DIE)
					xWORD tidx = l_nIndex;
					if (l_pfr->bResult[tidx] == ATT_HIT) {
						while (l_pfr->bResult[tidx] == ATT_HIT) tidx++;
						if (l_pfr->bResult[tidx] == ATT_TRAMPLE) {
							tidx++;
							if (l_pfr->bResult[tidx] == DEF_DIE) {
								l_pfr->bResult[tidx] = ATT_TRAMPLE;
								l_nIndex = tidx;
								break;
							}
						}
					}
					if (l_pfr->bResult[tidx] == DEF_HIT) {
						while (l_pfr->bResult[tidx] == DEF_HIT) tidx++;
						if (l_pfr->bResult[tidx] == DEF_TRAMPLE) {
							tidx++;
							if (l_pfr->bResult[tidx] == ATT_DIE) {
								l_pfr->bResult[tidx] = DEF_TRAMPLE;
								l_nIndex = tidx;
								break;
							}
						}
					}

					// Ignore stray trample messages
					if (l_pfr->bResult[l_nIndex] == ATT_TRAMPLE || 
						l_pfr->bResult[l_nIndex] == DEF_TRAMPLE) {
						l_nIndex++;
						continue;
					}


#endif
					if (l_pfr->bResult[l_nIndex] == ATT_HIT && l_nDefHits <= 1) {
						l_nIndex++;
						continue;
					}
					if (l_pfr->bResult[l_nIndex] == DEF_HIT && l_nAttHits <= 1) {
						l_nIndex++;
						continue;
					}

					if (l_pfr->bResult[l_nIndex] == ATT_LIGHTNING && l_nDefHits <= 1) {
						l_nIndex++;
						l_pfr->bResult[l_nIndex] = ATT_LIGHTNING;
					} else if (l_pfr->bResult[l_nIndex] == DEF_LIGHTNING && l_nAttHits <= 1) {
						l_nIndex++;
						l_pfr->bResult[l_nIndex] = DEF_LIGHTNING;
					}
					done = TRUE;
				}

				executeCombatAnimationCommand(l_pfr->bResult[l_nIndex]);
				l_nIndex ++ ;
			}
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
                case xk_K_ESCAPE:
					gDisplay.xCloseDialog();
					end_of_combat();
                    break;
                case xk_K_SPACE:
					l_nSpeed = 0;
					if (l_fClosed) {
						gDisplay.xCloseDialog();
						end_of_combat();
					}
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
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateCombatControls()
//
static void updateCombatControls(void)
{
	//debugMsg((DL+0,"combatLegal: entry\n"));
	xEnableButton(PAD_COMBAT);
	xSetButtonState(PAD_COMBAT,xk_UP);
    xRefresh();
	//debugMsg((DL+0,"combatLegal: exit\n"));
    return;
}


/////////////////////////////////////////////////////////
//
// combatCursor()
//
static void combatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
 	//debugMsg((DL+0,"combatCursor: entry\n"));
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
 	//debugMsg((DL+0,"combatCursor: exit\n"));
    return;
}


/////////////////////////////////////////////////////////
//
// handleCombatLifecycle()
//
static void handleCombatLifecycle(xWORD p_nFlag)
{
 	//debugMsg((DL+0,"combatPrePost: entry - flag=%d\n",p_nFlag));
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
			stopFX(FX_COMBAT);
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
			l_nSpeed = gCombatOptions.GetSpeed();
            xUpdateActiveControlStates();
            xRefresh();
            break;
        case xk_REDRAW:
            // Emergency Redraw (after minimize etc...)! Redraw any weird stuff
            break;
        default:
            break;
    }
 	//debugMsg((DL+0,"combatPrePost: exit\n"));
    return;
}


/////////////////////////////////////////////////////////
//
// combatDraw()
//
static void combatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD i,vposn,cnt,x,y,tens,units,typ,str;

	// These 2 combat areas should only be drawn here ONCE
	// when the screen is opened

 	//debugMsg((DL+0,"combatDraw: entry - id=%d x=%d y=%d\n",p_id,p_iX,p_iY));

    switch (p_id) {

        case IM_ATT:
			vposn = l_nAtt % VERTICAL_NUM;
			cnt   = (l_nAtt / VERTICAL_NUM) * VERTICAL_NUM;
			for (i=0;i<TOTAL_NUM;i++,cnt++) {

				if (cnt >= l_pfd->bAttNumber) break;

				x = p_iX + ((HORIZONTAL_NUM-1)*HORIZONTAL_GAP) - (i/VERTICAL_NUM) * HORIZONTAL_GAP;
				y = p_iY + (i%VERTICAL_NUM)   * VERTICAL_GAP;
				if (cnt >= l_nAtt) {
					// Alive

					// Army
					typ = l_pfd->Att[cnt].bType;
					if (typ == AT_HERO) {
						typ += l_pfd->Att[cnt].bHeroType;
					}
					if (cnt == l_nAtt) {
						drawArmy(x,y,typ,l_pfd->bAttSide,
								IMD_COMBATFRAME,
								BM_NULL,NO_SHADE,
								l_pfd->Att[cnt].bMedals,
								l_pfd->Att[cnt].fBlessed,
								l_pfd->Att[cnt].fDiseased,
								l_pfd->Att[cnt].fPoisoned,
								FALSE,l_pfd->Att[cnt].fParalyzed);
						str = l_pfd->Att[cnt].bOriginalStrength;
					} else {
						drawArmy(x,y,typ,l_pfd->bAttSide,IMD_NULL,
								BM_NULL,NO_SHADE,
								l_pfd->Att[cnt].bMedals,
								l_pfd->Att[cnt].fBlessed,
								l_pfd->Att[cnt].fDiseased,
								l_pfd->Att[cnt].fPoisoned,
								FALSE,l_pfd->Att[cnt].fParalyzed);
						str = l_pfd->Att[cnt].bOriginalStrength;
					}

					// Str & Hits
					x += DIGIT_BORDER;
					y += ARMY_HEIGHT + 1;
					tens = str / 10;
					units = str % 10;
					xDrawImageData(IMD_COMBATDIGIT0+tens,x,y);
					xDrawImageData(IMD_COMBATDIGIT0+units,x+DIGIT_WIDTH,y);

					x += ARMY_WIDTH - DIGIT_WIDTH - 2*DIGIT_BORDER;
					units = l_pfd->Att[cnt].bOriginalHits % 10;
					xDrawImageData(IMD_COMBATDIGIT0+units,x,y);
					

				} else {
					// Been killed!
				}
			}
            break;

        case IM_DEF:
			vposn = l_nDef % VERTICAL_NUM;
			cnt   = (l_nDef / VERTICAL_NUM) * VERTICAL_NUM;
			for (i=0;i<TOTAL_NUM;i++,cnt++) {

				if (cnt >= l_pfd->bDefNumber) break;

				x = p_iX + ((i/VERTICAL_NUM) * HORIZONTAL_GAP);
				y = p_iY + (i%VERTICAL_NUM)   * VERTICAL_GAP;
				if (cnt >= l_nDef) {
					// Alive

					// Army
					typ = l_pfd->Def[cnt].bType;
					if (typ == AT_HERO) {
						typ += l_pfd->Def[cnt].bHeroType;
					}
					if (cnt == l_nDef) {
						drawArmy(x,y,typ,l_pfd->bDefSide,
								IMD_COMBATFRAME,
								BM_NULL,NO_SHADE,
								l_pfd->Def[cnt].bMedals,
								l_pfd->Def[cnt].fBlessed,
								l_pfd->Def[cnt].fDiseased,
								l_pfd->Def[cnt].fPoisoned,
								FALSE,l_pfd->Def[cnt].fParalyzed);
						str = l_pfd->Def[cnt].bOriginalStrength;
					} else {
						drawArmy(x,y,typ,l_pfd->bDefSide,
								IMD_NULL,
								BM_NULL,NO_SHADE,
								l_pfd->Def[cnt].bMedals,
								l_pfd->Def[cnt].fBlessed,
								l_pfd->Def[cnt].fDiseased,
								l_pfd->Def[cnt].fPoisoned,
								FALSE,l_pfd->Def[cnt].fParalyzed);
						str = l_pfd->Def[cnt].bOriginalStrength;
					}

					// Str & Hits
					x += DIGIT_BORDER;
					y += ARMY_HEIGHT + 1;
					tens = str / 10;
					units = str % 10;
					xDrawImageData(IMD_COMBATDIGIT0+tens,x,y);
					xDrawImageData(IMD_COMBATDIGIT0+units,x+DIGIT_WIDTH,y);

					x += ARMY_WIDTH - DIGIT_WIDTH - 2*DIGIT_BORDER;
					units = l_pfd->Def[cnt].bOriginalHits % 10;
					xDrawImageData(IMD_COMBATDIGIT0+units,x,y);
					

				} else {
					// Been killed!
				}
			}
            break;

        default:
            break;
    }
 	//debugMsg((DL+0,"combatDraw: exit\n"));
    return;
}


/////////////////////////////////////////////////////////
//
// draw_combat()
//
static void draw_combat(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetLabelText(STRV_SIDE0,g.Player[l_pfd->bAttSide].szName);
		xSetLabelText(STRV_SIDE1,g.Player[l_pfd->bDefSide].szName);
		xSetIconImage(IM_SHIELD0,IMD_BSHIELD0+l_pfd->bAttSide);
		xSetIconImage(IM_SHIELD1,IMD_BSHIELD0+l_pfd->bDefSide);

		xSetLabelText(STRV_ATTLDR0,"");
		xSetLabelText(STRV_ATTMRL0,"");
		xSetLabelText(STRV_ATTFORT0,"");
		xSetLabelText(STRV_ATTFEAR0,"");
		xSetLabelText(STRV_ATTCHAOS0,"");
		xSetLabelText(STRV_ATTSIEGE0,"");

		xSetLabelText(STRV_DEFLDR0,"");
		xSetLabelText(STRV_DEFMRL0,"");
		xSetLabelText(STRV_DEFFORT0,"");
		xSetLabelText(STRV_DEFFEAR0,"");
		xSetLabelText(STRV_DEFCHAOS0,"");
		xSetLabelText(STRV_DEFSIEGE0,"");

		// Overall bonuses
		if (l_pfbmerge->bAttStrength > 0)
			xSetFormattedLabelText(STRV_ATTBONUS,"+%d",l_pfbmerge->bAttStrength);
		else if (l_pfbmerge->bAttStrength < 0)
			xSetFormattedLabelText(STRV_ATTBONUS,"%d",l_pfbmerge->bAttStrength);
		else
			xSetLabelText(STRV_ATTBONUS,"");

		if (l_pfbmerge->bDefStrength > 0)
			xSetFormattedLabelText(STRV_DEFBONUS,"+%d",l_pfbmerge->bDefStrength);
		else if (l_pfbmerge->bDefStrength < 0)
			xSetFormattedLabelText(STRV_DEFBONUS,"%d",l_pfbmerge->bDefStrength);
		else
			xSetLabelText(STRV_DEFBONUS,"");

		// Individual bonuses (att)
		if (l_pfba->bLeadership > 0) 
			xSetFormattedLabelText(STRV_ATTLDR,"+%d",l_pfba->bLeadership);
		else
			xSetLabelText(STRV_ATTLDR,"-");

		if (l_pfba->bMorale > 0) 
			xSetFormattedLabelText(STRV_ATTMRL,"+%d",l_pfba->bMorale);
		else
			xSetLabelText(STRV_ATTMRL,"-");

		if (l_pfba->bFortify > 0) 
			xSetFormattedLabelText(STRV_ATTFORT,"+%d",l_pfba->bFortify);
		else
			xSetLabelText(STRV_ATTFORT,"-");

		if (l_pfbd->bChaos > 1) {
			if (l_pfbd->bChaos - l_pfba->bLeadership > 1) {
				xSetFormattedLabelText(STRV_ATTCHAOS,"-%d",l_pfba->bLeadership+1);
				xSetFormattedLabelText(STRV_ATTCHAOS0,"(-%d)",l_pfbd->bChaos);
			} else {
				xSetFormattedLabelText(STRV_ATTCHAOS,"-%d",l_pfbd->bChaos);
			}
		} else if (l_pfbd->bChaos == 1) {
			xSetFormattedLabelText(STRV_ATTCHAOS,"-%d",l_pfbd->bChaos);
		} else {
			xSetLabelText(STRV_ATTCHAOS,"-");
		}

		if (l_pfbd->bFear > 1) {
			if (l_pfbd->bFear - l_pfba->bMorale > 1) {
				xSetFormattedLabelText(STRV_ATTFEAR,"-%d",l_pfba->bMorale+1);
				xSetFormattedLabelText(STRV_ATTFEAR0,"(-%d)",l_pfbd->bFear);
			} else {
				xSetFormattedLabelText(STRV_ATTFEAR,"-%d",l_pfbd->bFear);
			}
		} else if (l_pfbd->bFear == 1) {
			xSetFormattedLabelText(STRV_ATTFEAR,"-%d",l_pfbd->bFear);
		} else {
			xSetLabelText(STRV_ATTFEAR,"-");
		}

		if (l_pfbd->bSiege > 1) {
			if (l_pfbd->bSiege - l_pfba->bFortify > 1) {
				xSetFormattedLabelText(STRV_ATTSIEGE,"-%d",l_pfba->bFortify+1);
				xSetFormattedLabelText(STRV_ATTSIEGE0,"(-%d)",l_pfbd->bSiege);
			} else {
				xSetFormattedLabelText(STRV_ATTSIEGE,"-%d",l_pfbd->bSiege);
			}
		} else if (l_pfbd->bSiege == 1) {
			xSetFormattedLabelText(STRV_ATTSIEGE,"-%d",l_pfbd->bSiege);
		} else {
			xSetLabelText(STRV_ATTSIEGE,"-");
		}

		// Individual bonuses (def)
		if (l_pfbd->bLeadership > 0) 
			xSetFormattedLabelText(STRV_DEFLDR,"+%d",l_pfbd->bLeadership);
		else
			xSetLabelText(STRV_DEFLDR,"-");

		if (l_pfbd->bMorale > 0) 
			xSetFormattedLabelText(STRV_DEFMRL,"+%d",l_pfbd->bMorale);
		else
			xSetLabelText(STRV_DEFMRL,"-");

		if (l_pfbd->bFortify > 0) 
			xSetFormattedLabelText(STRV_DEFFORT,"+%d",l_pfbd->bFortify);
		else
			xSetLabelText(STRV_DEFFORT,"-");

		if (l_pfba->bChaos > 1) {
			if (l_pfba->bChaos - l_pfbd->bLeadership > 1) {
				xSetLabelText(STRV_DEFCHAOS,"-1");
				xSetFormattedLabelText(STRV_DEFCHAOS0,"(-%d)",l_pfba->bChaos);
			} else {
				xSetFormattedLabelText(STRV_DEFCHAOS,"-%d",l_pfba->bChaos);
			}
		} else if (l_pfba->bChaos == 1) {
			xSetFormattedLabelText(STRV_DEFCHAOS,"-%d",l_pfba->bChaos);
		} else {
			xSetLabelText(STRV_DEFCHAOS,"-");
		}

		if (l_pfba->bFear > 1) {
			if (l_pfba->bFear - l_pfbd->bMorale > 1) {
				xSetLabelText(STRV_DEFFEAR,"-1");
				xSetFormattedLabelText(STRV_DEFFEAR0,"(-%d)",l_pfba->bFear);
			} else {
				xSetFormattedLabelText(STRV_DEFFEAR,"-%d",l_pfba->bFear);
			}
		} else if (l_pfba->bFear == 1) {
			xSetFormattedLabelText(STRV_DEFFEAR,"-%d",l_pfba->bFear);
		} else {
			xSetLabelText(STRV_DEFFEAR,"-");
		}

		if (l_pfba->bSiege > 1) {
			if (l_pfba->bSiege - l_pfbd->bFortify > 1) {
				xSetLabelText(STRV_DEFSIEGE,"-1");
				xSetFormattedLabelText(STRV_DEFSIEGE0,"(-%d)",l_pfba->bSiege);
			} else {
				xSetFormattedLabelText(STRV_DEFSIEGE,"-%d",l_pfba->bSiege);
			}
		} else if (l_pfba->bSiege == 1) {
			xSetFormattedLabelText(STRV_DEFSIEGE,"-%d",l_pfba->bSiege);
		} else {
			xSetLabelText(STRV_DEFSIEGE,"-");
		}
	}
    return;
}

static xBOOL l_syncStart[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};
static xBOOL l_syncEnd[MAX_PLAYERS]   = {0,0,0,0,0,0,0,0};
static xBOOL l_syncStartFlag = TRUE;
static xBOOL l_syncEndFlag = TRUE;

static void start_of_combat(void)
{
	g_fDrawMapDisplay = FALSE;

	// Synchronize Multi-Player Computer players
	if (xCommPlayerCount() > 1 && g.Player[g.nThisPlayer].nLevel != HUMAN) {
		ccSyncStartCombat();
		while(l_syncStartFlag) {
			gSage.xOneLoop(FALSE);
		}
		l_syncStartFlag = TRUE;
	}

	g_fDrawMapDisplay = TRUE;
}


static void end_of_combat(void)
{
	// Synchronize Multi-Player Computer players
	if (xCommPlayerCount() > 1 && g.Player[g.nThisPlayer].nLevel != HUMAN) {
		ccSyncEndCombat();
		while(l_syncEndFlag) {
			gSage.xOneLoop(FALSE);
		}
		l_syncEndFlag = TRUE;
	}


	xBOOL fRemoteComputer = FALSE;
	if (g.Player[g.nThisPlayer].nLevel != HUMAN && xCommLocalPlayerSlot() != 0)
		fRemoteComputer = TRUE;

	gAllowRemoteMessages = FALSE;
	gMessageArea.Refresh();

	if (l_pfr->nWinner == ATTACKER && l_pfr->nWonCity >= 0 && g.Player[g.nThisPlayer].nLevel == HUMAN) {
		openVictory(l_pfd,l_pfr);
	} else {
		if (!fRemoteComputer) ccFightDone(l_nSide);
	}
	return;
}

static void drawCombatRosterRows(xBOOL p_fAtt, xWORD x, xWORD y, xWORD ind)
{
	xWORD total,i,side,units,tens,typ,tx;
	FIGHTSTATS *fs;

	total = (p_fAtt) ? l_pfd->bAttNumber : l_pfd->bDefNumber;
	fs    = (p_fAtt) ? l_pfd->Att : l_pfd->Def;
	side  = (p_fAtt) ? l_pfd->bAttSide : l_pfd->bDefSide;


	if (ind >= total) return;

	for (i=0;i<VERTICAL_NUM;i++) {
		if (ind+i >= total) break;

		tx = x;

		// Draw an army
		typ = fs[ind+i].bType;
		if (typ == AT_HERO) {
			typ += fs[ind+i].bHeroType;
		}
		drawArmy(tx,y,typ,side,IMD_NULL,
								BM_NULL,NO_SHADE,
								fs[ind+i].bMedals,
								fs[ind+i].fBlessed,
								fs[ind+i].fDiseased,
								fs[ind+i].fPoisoned,
								FALSE,fs[ind+i].fParalyzed);

		// Stats
		tx += DIGIT_BORDER;
		tens  = fs[ind+i].bOriginalStrength / 10;
		units = fs[ind+i].bOriginalStrength % 10;
		xDrawImageData(IMD_COMBATDIGIT0+tens,tx,y+ARMY_HEIGHT+1);
		xDrawImageData(IMD_COMBATDIGIT0+units,tx+DIGIT_WIDTH,y+ARMY_HEIGHT+1);
		units = fs[ind+i].bOriginalHits % 10;
		tx += ARMY_WIDTH-DIGIT_WIDTH-2*DIGIT_BORDER;
		xDrawImageData(IMD_COMBATDIGIT0+units,tx,y+ARMY_HEIGHT+1);

		y += VERTICAL_GAP;

	}

	return;
}

void msgSyncCombatDropout(xWORD p_nFrom)
{
	xWORD i;

	for (i=p_nFrom;i<xCommPlayerCount();i++) {
		l_syncStart[i] = l_syncStart[i+1];
	}
	msgSyncStartCombat(-1);

	for (i=p_nFrom;i<xCommPlayerCount();i++) {
		l_syncEnd[i] = l_syncEnd[i+1];
	}
	msgSyncEndCombat(-1);
}

void msgSyncStartCombat(xWORD p_nFrom)
{
	xWORD i;

	if (p_nFrom >= 0) {
		l_syncStart[p_nFrom] = TRUE;
	}

	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_syncStart[i]) return;
	}

	l_syncStartFlag = FALSE;
	for (i=0;i<xCommPlayerCount();i++) {
		l_syncStart[i] = FALSE;
	}
}

void msgSyncEndCombat(xWORD p_nFrom)
{
	xWORD i;

	if (p_nFrom >= 0) {
		l_syncEnd[p_nFrom] = TRUE;
	}

	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_syncEnd[i]) return;
	}

	l_syncEndFlag = FALSE;
	for (i=0;i<xCommPlayerCount();i++) {
		l_syncEnd[i] = FALSE;
	}
}

static void executeCombatAnimationCommand(xWORD p_nCmd)
{
	xWORD x,y,vposn,steps,sx,sy,i,osx,dist,typ,ox,oy;
	xcIcon *patticon,*pdeficon;
	xWORD tens,units;

	patticon = GETICON(IM_ATT);
	pdeficon = GETICON(IM_DEF);
	if (!patticon || !pdeficon) return;


	if (p_nCmd == ATT_LIGHTNING && l_nDefHits > 1) {
		p_nCmd = ATT_LIGHTNING_HIT;
	}
	if (p_nCmd == DEF_LIGHTNING && l_nAttHits > 1) {
		p_nCmd = DEF_LIGHTNING_HIT;
	}

	int damage = 1;
	if (p_nCmd >= ATT_TRAMPLE_HIT2 && p_nCmd < DEF_TRAMPLE_HIT2) {
		damage = 2 + p_nCmd - ATT_TRAMPLE_HIT2;
		p_nCmd = ATT_HIT;
	} else if (p_nCmd >= DEF_TRAMPLE_HIT2 && p_nCmd < DEF_TRAMPLE_HIT2 + 4) {
		damage = 2 + p_nCmd - DEF_TRAMPLE_HIT2;
		p_nCmd = DEF_HIT;
	}
	switch (p_nCmd) {

	case ATT_ACID: // Attacker "ACID's" the defender

		// Decrement the HIT count
		l_nDefStr /= 2;

		x = pdeficon->xLeft();
		y = pdeficon->xTop();
		vposn = l_nDef%VERTICAL_NUM;
		y += vposn * VERTICAL_GAP;

		ox = x, oy=y;

		// Make a noise
		if (l_nSpeed > 0) {
			playFX(FX_DEFACID);
		}
		drawAnimation(ANIM_ACID,ox,oy);	
		
		// Redraw the digits
		y += ARMY_HEIGHT + 1; // Str
		x += DIGIT_BORDER;
		tens = l_nDefStr / 10;
		units = l_nDefStr % 10;
 		gDisplay.xRedrawBackdrop(x,y,2*DIGIT_WIDTH,DIGIT_HEIGHT);
		xDrawImageData(IMD_COMBATDIGIT0+tens,x,y);
		xDrawImageData(IMD_COMBATDIGIT0+units,x+DIGIT_WIDTH,y);

		x += ARMY_WIDTH - DIGIT_WIDTH - 2*DIGIT_BORDER; // Hits
		units = l_nDefHits % 10;
 		gDisplay.xRedrawBackdrop(x,y,DIGIT_WIDTH,DIGIT_HEIGHT);
		xDrawImageData(IMD_COMBATDIGIT0+units,x,y);

		break;

	case DEF_ACID: // Defender "ACID's" the attacker

		// Decrement the HIT count
		l_nAttStr /= 2;

		x = patticon->xLeft();
		y = patticon->xTop();
		vposn = l_nAtt%VERTICAL_NUM;
		y += vposn * VERTICAL_GAP;

		ox = x, oy=y;

		// Make a noise
		if (l_nSpeed > 0) {
			playFX(FX_ATTACID);
		}
		drawAnimation(ANIM_ACID,ox,oy);	
		
		// Redraw the digits
		y += ARMY_HEIGHT + 1; // Str
		x += DIGIT_BORDER;
		tens = l_nAttStr / 10;
		units = l_nAttStr % 10;
 		gDisplay.xRedrawBackdrop(x,y,2*DIGIT_WIDTH,DIGIT_HEIGHT);
		xDrawImageData(IMD_COMBATDIGIT0+tens,x,y);
		xDrawImageData(IMD_COMBATDIGIT0+units,x+DIGIT_WIDTH,y);

		x += ARMY_WIDTH - DIGIT_WIDTH - 2*DIGIT_BORDER; // Hits
		units = l_nAttHits % 10;
 		gDisplay.xRedrawBackdrop(x,y,DIGIT_WIDTH,DIGIT_HEIGHT);
		xDrawImageData(IMD_COMBATDIGIT0+units,x,y);

		break;

	case DEF_HIT: // Attacker has BEEN hit
	case DEF_LIGHTNING_HIT: // Attacker has BEEN hit

		// Decrement the HIT count
		x = patticon->xLeft();
		y = patticon->xTop();
		vposn = l_nAtt%VERTICAL_NUM;
		x += (HORIZONTAL_NUM-1) * HORIZONTAL_GAP;
		y += vposn * VERTICAL_GAP;

		ox = x, oy=y;

		y += ARMY_HEIGHT + 1;
		x += ARMY_WIDTH - DIGIT_WIDTH - DIGIT_BORDER;

		//xFillRect(x,y,DIGIT_WIDTH,DIGIT_HEIGHT,COMBATAREA_COLOR);
		gDisplay.xRedrawBackdrop(x,y,DIGIT_WIDTH,DIGIT_HEIGHT);

		if (p_nCmd == DEF_LIGHTNING_HIT)
			l_nAttHits /= 2;
		else
			l_nAttHits -= damage;
		xDrawImageData(IMD_COMBATDIGIT0+l_nAttHits,x,y);

		// Make a noise
		if (p_nCmd == DEF_LIGHTNING_HIT) {
			if (l_nSpeed > 0) {
					playFX(FX_ATTLIGHTNING_HIT);
			}
			drawAnimation(ANIM_LIGHTNING_HIT,ox,oy);	
		} else {
			if (l_pfd->Att[l_nAtt].bType != AT_HERO &&
				(stricmp(g.ArmyData.Army[l_pfd->bAttSide][l_pfd->Att[l_nAtt].bType].szSubType[0],"UNDEAD")==0 ||
				 stricmp(g.ArmyData.Army[l_pfd->bAttSide][l_pfd->Att[l_nAtt].bType].szSubType[1],"UNDEAD")==0)) {
#ifdef WARLORDS_3_DELUXE
				if (l_nSpeed > 0) {
						playFX(FX_ATTUNDEAD_HIT);
				}
				drawAnimation(ANIM_UNDEAD_HIT,ox,oy);	
#else
				if (l_nSpeed > 0) {
						playFX(FX_DEFHITS);
				}
				drawAnimation(ANIM_HIT,ox,oy);	
#endif
			} else {
				if (l_nSpeed > 0) {
						playFX(FX_DEFHITS);
				}
				drawAnimation(ANIM_HIT,ox,oy);	
			}
		}
		break;

	case ATT_HIT:  // Defender has BEEN hit
	case ATT_LIGHTNING_HIT:  // Defender has BEEN hit

		// Decrement the HIT count
		x = pdeficon->xLeft();
		y = pdeficon->xTop();
		vposn = l_nDef%VERTICAL_NUM;
		y += vposn * VERTICAL_GAP;

		ox = x, oy=y;

		y += ARMY_HEIGHT + 1;
		x += ARMY_WIDTH - DIGIT_WIDTH - DIGIT_BORDER;

		//xFillRect(x,y,DIGIT_WIDTH,DIGIT_HEIGHT,COMBATAREA_COLOR);
 		gDisplay.xRedrawBackdrop(x,y,DIGIT_WIDTH,DIGIT_HEIGHT);

		if (p_nCmd == ATT_LIGHTNING_HIT)
			l_nDefHits /= 2;
		else
			l_nDefHits -= damage;
		xDrawImageData(IMD_COMBATDIGIT0+l_nDefHits,x,y);

		// Make a noise
		if (l_nSpeed > 0) {
			if (p_nCmd == ATT_LIGHTNING_HIT)
				playFX(FX_ATTHITS);
			else
				playFX(FX_ATTHITS);
		}
		if (p_nCmd == ATT_LIGHTNING_HIT) {
				if (l_nSpeed > 0) {
						playFX(FX_DEFLIGHTNING_HIT);
				}
			drawAnimation(ANIM_LIGHTNING_HIT,ox,oy);
		} else {
			if (l_pfd->Def[l_nDef].bType != AT_HERO &&
				(stricmp(g.ArmyData.Army[l_pfd->bDefSide][l_pfd->Def[l_nDef].bType].szSubType[0],"UNDEAD")==0 ||
				 stricmp(g.ArmyData.Army[l_pfd->bDefSide][l_pfd->Def[l_nDef].bType].szSubType[1],"UNDEAD")==0)) {
#ifdef WARLORDS_3_DELUXE
				if (l_nSpeed > 0) {
						playFX(FX_DEFUNDEAD_HIT);
				}
				drawAnimation(ANIM_UNDEAD_HIT,ox,oy);	
#else
				if (l_nSpeed > 0) {
						playFX(FX_ATTHITS);
				}
				drawAnimation(ANIM_HIT,ox,oy);	
#endif
			} else {
				if (l_nSpeed > 0) {
						playFX(FX_ATTHITS);
				}
				drawAnimation(ANIM_HIT,ox,oy);	
			}
		}
				
		break;

	case ATT_OPENMELEE:
		// Record the hits
		l_nAttHits = l_pfd->Att[l_nAtt].bOriginalHits;
		l_nAttStr = l_pfd->Att[l_nAtt].bOriginalStrength;
		// Reposition the COMBATFRAME
		x = patticon->xLeft();
		y = patticon->xTop();
		vposn = l_nAtt%VERTICAL_NUM;
		x += (HORIZONTAL_NUM-1) * HORIZONTAL_GAP;
		y += vposn * VERTICAL_GAP;

		typ = l_pfd->Att[l_nAtt].bType;
		if (typ == AT_HERO) {
			typ += l_pfd->Att[l_nAtt].bHeroType;
		}
		drawArmy(x,y,typ,l_pfd->bAttSide, IMD_COMBATFRAME,
								BM_NULL,NO_SHADE,
								l_pfd->Att[l_nAtt].bMedals,
								l_pfd->Att[l_nAtt].fBlessed,
								l_pfd->Att[l_nAtt].fDiseased,
								l_pfd->Att[l_nAtt].fPoisoned,
								FALSE,l_pfd->Att[l_nAtt].fParalyzed);


		break;

	case DEF_OPENMELEE:
		// Record the hits
		l_nDefHits = l_pfd->Def[l_nDef].bOriginalHits;
		l_nDefStr = l_pfd->Def[l_nDef].bOriginalStrength;
		// Reposition the COMBATFRAME
		x = pdeficon->xLeft();
		y = pdeficon->xTop();
		vposn = l_nDef%VERTICAL_NUM;
		y += vposn * VERTICAL_GAP;

		typ = l_pfd->Def[l_nDef].bType;
		if (typ == AT_HERO) {
			typ += l_pfd->Def[l_nDef].bHeroType;
		}
		drawArmy(x,y,typ,l_pfd->bDefSide, IMD_COMBATFRAME,
								BM_NULL,NO_SHADE,
								l_pfd->Def[l_nDef].bMedals,
								l_pfd->Def[l_nDef].fBlessed,
								l_pfd->Def[l_nDef].fDiseased,
								l_pfd->Def[l_nDef].fPoisoned,
								FALSE,l_pfd->Def[l_nDef].fParalyzed);
		break;

	case DEF_LIGHTNING:
	case DEF_SLAYER:
	case DEF_ASSASSIN:
	case DEF_FIRSTSTRIKE:
	case DEF_TRAMPLE:
	case ATT_DIE:
		osx = sx = x = patticon->xLeft();
		sy = y = patticon->xTop();
		vposn = l_nAtt%VERTICAL_NUM;
		x += (HORIZONTAL_NUM-1) * HORIZONTAL_GAP;
		y += vposn * VERTICAL_GAP;

		// Make a noise &
		// Explode
		if (p_nCmd == ATT_DIE) {
				if (l_pfd->Att[l_nAtt].bType != AT_HERO &&
					(stricmp(g.ArmyData.Army[l_pfd->bAttSide][l_pfd->Att[l_nAtt].bType].szSubType[0],"UNDEAD")==0 ||
					 stricmp(g.ArmyData.Army[l_pfd->bAttSide][l_pfd->Att[l_nAtt].bType].szSubType[1],"UNDEAD")==0)) {
#ifdef WARLORDS_3_DELUXE
					if (l_nSpeed > 0) {
						playFX(FX_ATTUNDEAD);
					}
					drawAnimation(ANIM_UNDEAD,x,y);	
#else
					if (l_nSpeed > 0) {
						playFX(FX_ATTDEAD);
					}
					drawAnimation(ANIM_KILLED,x,y);	
#endif
				} else {
					if (l_nSpeed > 0) {
						playFX(FX_ATTDEAD);
					}
					drawAnimation(ANIM_KILLED,x,y);	
				}
		} else if (p_nCmd == DEF_ASSASSIN || p_nCmd == DEF_SLAYER) {
				if (l_nSpeed > 0) {
					playFX(FX_ATTAAGH);
				}
				drawAnimation(ANIM_ASSASSIN,x,y);		
		} else if (p_nCmd == DEF_TRAMPLE) {
				if (l_nSpeed > 0) {
					playFX(FX_ATTTRAMPLE);
				}
				drawAnimation(ANIM_BOULDER,x,y);		
		} else if (p_nCmd == DEF_FIRSTSTRIKE) {
				if (l_nSpeed > 0) {
					playFX(FX_ATTARROWS);
				}
				drawAnimation(ANIM_ARROW,x,y);		
		} else if (p_nCmd == DEF_LIGHTNING) {
				if (l_nSpeed > 0) {
					playFX(FX_ATTLIGHTNING);
				}
				drawAnimation(ANIM_LIGHTNING,x,y);		
		}

		// Blank it out
		//xFillRect(x,y,ARMY_WIDTH,ARMY_HEIGHT+1+DIGIT_HEIGHT,COMBATAREA_COLOR);
		//gDisplay.xRedrawBackdrop(x,y,ARMY_WIDTH,ARMY_HEIGHT+1+DIGIT_HEIGHT);
		// New attacker
		l_nAtt += 1;
		l_nAttHits = l_pfd->Att[l_nAtt].bOriginalHits;
		// Check for move-up
		if (l_nAtt % VERTICAL_NUM == 0 && l_nAtt < l_pfd->bAttNumber) {

			// Slide forward
			steps = l_nSpeed*4;
			dist = HORIZONTAL_GAP / (steps+1);

			for (i=0;i<steps;i++) {
				// Blank Row
 				//xFillRect(sx,sy,
				//		ARMY_WIDTH,
				//		(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1, 
				//		COMBATAREA_COLOR);

 				gDisplay.xRedrawBackdrop(sx,sy,
						ARMY_WIDTH,
						(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1);

				sx += dist;

				// Draw Row
				drawCombatRosterRows(TRUE,sx,sy,l_nAtt);
			}

			// Blank last row
			//xFillRect(sx,sy,
			//		ARMY_WIDTH,
			//		(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1, 
			//		COMBATAREA_COLOR);
			gDisplay.xRedrawBackdrop(sx,sy,
					ARMY_WIDTH,
					(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1);

			sx = osx + HORIZONTAL_GAP;

			// Draw last row
			drawCombatRosterRows(TRUE,sx,sy,l_nAtt);

			// Draw new row
			drawCombatRosterRows(TRUE,osx,sy,l_nAtt+VERTICAL_NUM);

		}


		break;

	case ATT_LIGHTNING:
	case ATT_SLAYER:
	case ATT_ASSASSIN:
	case ATT_FIRSTSTRIKE:
	case ATT_TRAMPLE:
	case DEF_DIE:
		osx = sx = x = pdeficon->xLeft();
		sy = y = pdeficon->xTop();
		vposn = l_nDef%VERTICAL_NUM;
		y += vposn * VERTICAL_GAP;

		sx += HORIZONTAL_GAP;
		osx = sx;

		// Make a noise &
		// Explode
		if (p_nCmd == DEF_DIE) {
			if (l_pfd->Def[l_nDef].bType != AT_HERO &&
				(stricmp(g.ArmyData.Army[l_pfd->bDefSide][l_pfd->Def[l_nDef].bType].szSubType[0],"UNDEAD")==0 ||
				 stricmp(g.ArmyData.Army[l_pfd->bDefSide][l_pfd->Def[l_nDef].bType].szSubType[1],"UNDEAD")==0)) {
#ifdef WARLORDS_3_DELUXE
				if (l_nSpeed > 0) {
					playFX(FX_DEFUNDEAD);
				}
				drawAnimation(ANIM_UNDEAD,x,y);	
#else
				if (l_nSpeed > 0) {
					playFX(FX_DEFDEAD);
				}
				drawAnimation(ANIM_KILLED,x,y);	
#endif
			} else {
				if (l_nSpeed > 0) {
					playFX(FX_DEFDEAD);
				}
				drawAnimation(ANIM_KILLED,x,y);	
			}

		} else if (p_nCmd == ATT_ASSASSIN || p_nCmd == ATT_SLAYER) {
			if (l_nSpeed > 0) {
				playFX(FX_DEFAAGH);
			}
			drawAnimation(ANIM_ASSASSIN,x,y);

		} else if (p_nCmd == ATT_TRAMPLE) {
			if (l_nSpeed > 0) {
				playFX(FX_DEFTRAMPLE);
			}
			drawAnimation(ANIM_BOULDER,x,y);

		} else if (p_nCmd == ATT_FIRSTSTRIKE) {
			if (l_nSpeed > 0) {
				playFX(FX_DEFARROWS);
			}
			drawAnimation(ANIM_ARROW,x,y);

		} else if (p_nCmd == ATT_LIGHTNING) {
			if (l_nSpeed > 0) {
				playFX(FX_DEFLIGHTNING);
			}
			drawAnimation(ANIM_LIGHTNING,x,y);

		}

		// Blank it out
		//xFillRect(x,y,ARMY_WIDTH,ARMY_HEIGHT+1+DIGIT_HEIGHT,COMBATAREA_COLOR);
		//gDisplay.xRedrawBackdrop(x,y,ARMY_WIDTH,ARMY_HEIGHT+1+DIGIT_HEIGHT);
		// New defender
		l_nDef += 1;
		l_nDefHits = l_pfd->Def[l_nDef].bOriginalHits;
		// Check for move-up
 		if (l_nDef % VERTICAL_NUM == 0 && l_nDef < l_pfd->bDefNumber) {

			// Slide forward
			steps = l_nSpeed*4;
			dist = HORIZONTAL_GAP / (steps+1);

			for (i=0;i<steps;i++) {
				// Blank Row
 				//xFillRect(sx,sy,
				//		ARMY_WIDTH,
				//		(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1, 
				//		COMBATAREA_COLOR);
 				gDisplay.xRedrawBackdrop(sx,sy,
						ARMY_WIDTH,
						(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1);

				sx -= dist;

				// Draw Row
				drawCombatRosterRows(FALSE,sx,sy,l_nDef);
			}

			// Blank last row
			//xFillRect(sx,sy,
			//		ARMY_WIDTH,
			//		(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1, 
			//		COMBATAREA_COLOR);
			gDisplay.xRedrawBackdrop(sx,sy,
					ARMY_WIDTH,
					(VERTICAL_NUM-1)*VERTICAL_GAP+ARMY_HEIGHT+DIGIT_HEIGHT+1);

			sx = osx - HORIZONTAL_GAP;

			// Draw last row
			drawCombatRosterRows(FALSE,sx,sy,l_nDef);

			// Draw new row
			drawCombatRosterRows(FALSE,osx,sy,l_nDef+VERTICAL_NUM);

		}

		break;

	case ATT_WON:
	case DEF_WON:
		// Message
		//xSetStrv(STRV_MSG0,g.Player[l_pfd->bAttSide].szName);
		if (p_nCmd == ATT_WON) {
			if (l_pfd->bDefNumber == 0)
				xSetLabelText(STRV_MSG1,wtText(k_TXT_COMBAT_FLEE));
			else
				xSetLabelText(STRV_MSG1,wtText(k_TXT_COMBAT_VICTORY));
			if (l_pfr->nLoot) {
				xSetFormattedLabelText(STRV_MSG2,wtText(k_TXT_COMBAT_LOOT),goldString(l_pfr->nLoot));
			}
		} else {
			xSetLabelText(STRV_MSG1,wtText(k_TXT_COMBAT_DEFEAT));
		}
		xRefresh();

		// End of screen!
		switch (gCombatOptions.GetClosing()) {
		case CO_WAITFORCLICK:
			if (xCommPlayerCount() > 1 || g.Player[g.nThisPlayer].nLevel != HUMAN) {
				if (xCommPlayerCount() == 1) WAIT(10);
				gDisplay.xCloseDialog();
				end_of_combat();
			} else {
				l_fClosed = TRUE;
			}
			break;
		case CO_LONGPAUSE:
			if (xCommPlayerCount() > 1 || g.Player[g.nThisPlayer].nLevel != HUMAN) {
				if (xCommPlayerCount() == 1) WAIT(10);
			} else {
				WAIT(30);
			}
			gDisplay.xCloseDialog();
			end_of_combat();
			break;
		case CO_SHORTPAUSE:
			if (xCommPlayerCount() > 1 || g.Player[g.nThisPlayer].nLevel != HUMAN) {
				if (xCommPlayerCount() == 1) WAIT(5);
			} else {
				WAIT(15);
			}
			gDisplay.xCloseDialog();
			end_of_combat();
			break;
		case CO_NOPAUSE:
			gDisplay.xCloseDialog();
			end_of_combat();
			break;
		}
		break;

	default:
		break;
	}
}

static void drawAnimation(xWORD typ, xWORD dx, xWORD dy)
{
	xWORD i,frames;
	xWORD sx,sy,w,h;
	xWORD delay;


	switch (typ) {
	case ANIM_HIT:
		if (l_nSpeed == 0) {
			frames = 0;
		} else {
			frames = 5;
		}
		w = h = 48;
		sx = 48;
		sy = 0;
		delay = 3;
		break;
	case ANIM_KILLED:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 8*49;
		} else {
			frames = 12;
			sx = 0;
		}
		sy = 48;
		w = 49;
		h = 54;
		delay = 4+l_nSpeed;
		break;
	case ANIM_ARROW:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 11*49;
		} else {
			frames = 12;
			sx = 0;
		}
		sy = 102;
		w = 49;
		h = 54;
		delay = 4+l_nSpeed;
		break;
	case ANIM_ASSASSIN:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 11*49;
		} else {
			frames = 12;
			sx = 0;
		}
		sy = 156;
		w = 49;
		h = 54;
		delay = 4+l_nSpeed;
		break;
	case ANIM_LIGHTNING:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 9*49;
		} else {
			frames = 12;
			sx = 0;
		}
		sy = 210;
		w = 49;
		h = 54;
		delay = 4+l_nSpeed;
		break;
	case ANIM_LIGHTNING_HIT:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 3*49;
		} else {
			frames = 5;
			sx = 0;
		}
		sy = 210;
		w = 49;
		h = 48;
		delay = 3;
		break;
	case ANIM_ACID:
	case ANIM_ACID_HIT:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 9*49;
		} else {
			frames = 12;
			sx = 0;
		}
		sy = 426;
		w = 49;
		h = 54;
		delay = 4+l_nSpeed;
		break;
	case ANIM_UNDEAD:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 9*49;
		} else {
			frames = 12;
			sx = 0;
		}
		sy = 264;
		w = 49;
		h = 54;
		delay = 4+l_nSpeed;
		break;
	case ANIM_UNDEAD_HIT:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 2*49;
		} else {
			frames = 3;
			sx = 0;
		}
		sy = 264;
		w = 49;
		h = 48;
		delay = 3;
		break;
	case ANIM_BOULDER:
		if (l_nSpeed == 0) {
			frames = 1;
			sx = 4*49;
		} else {
			frames = 12;
			sx = 0;
		}
		sy = 318;
		w = 49;
		h = 54;
		delay = 5+l_nSpeed;
		break;
	}


	// Save the background
	xcBmap bgBitmap;
	bgBitmap.xInit(w,h);
	bgBitmap.xBlitFromScr(dx,dy,w,h, 0, 0);
	bgBitmap.xLoad();

	// Create a temporary blitting area
	xcBmap tempBitmap;
	tempBitmap.xInit(w,h);
	tempBitmap.xLoad();

	// Find pointer to combat-pics
	xcBmap *pbm = GETBM(BM_COMBATPICS);
	if (!pbm) return;
	pbm->xLoad();

	for (i=0;i<frames;i++) {
		gTimer.xSetFutureWait(delay,TIMER_100THS);
		bgBitmap.xBlit(0,0,w,h, &tempBitmap,0,0);
		pbm->xBlitTransparent(sx+i*w,sy,w,h, &tempBitmap,0,0);
		tempBitmap.xBlitScr(0,0,w,h, dx,dy);
		gTimer.xFutureWait();
	}


	switch (typ) {
	case ANIM_HIT:
	case ANIM_UNDEAD_HIT:
		bgBitmap.xBlitScr(0,0,w,h, dx,dy);
		break;
	case ANIM_LIGHTNING_HIT:
	case ANIM_ACID_HIT:
	case ANIM_ACID:
		bgBitmap.xBlitScr(0,0,w,h, dx,dy);
		break;
	default:
		gDisplay.xRedrawBackdrop(dx,dy,w,h+1);
		break;
	}

}




// End of COMBAT.CPP
