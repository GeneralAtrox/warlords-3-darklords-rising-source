// STACK.CPP
//
// Code file for the view: V_STACK
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/ui/view_ids/stack_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/rules/army_powers.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/map_display.h"


// Static function declarations
static xWORD stackEvent(xcEvent *p_e);
static void updateStackControls(void);
static void stackCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleStackLifecycle(xWORD p_nFlag);
static void stackDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_stack(BOOL p_fDrawAll);

static void stackGroupAll(void);
static void selectStackEditorGroup(short p_id);
static void toggleStackEditorArmyMembership(short p_id);

static void stackSortGroup(void);
static void refreshStackEditorGroupSelection(void);


static STACKINFO *l_si;

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;

/////////////////////////////////////////////////////////
//
// openStack()
//
void openStack(void)
{
	short i;

	if (gCurrent[g.nThisPlayer].nNumber <= 0) return;

	l_si = (STACKINFO *) xAllocMem(sizeof(STACKINFO));
	if (!l_si) return;
	*l_si = gStackInfo;
	for (i=0;i<l_si->nNumber;i++) {
		l_si->nGroup[i] = g.Army[ l_si->nArmy[i] ].bGroupId;
	}

	l_fMissedNotify = FALSE;

	stackSortGroup();
	refreshStackEditorGroupSelection();

    gDisplay.xOpenDialog(DLG_STACK, stackEvent, updateStackControls, stackCursor, handleStackLifecycle, stackDraw,
		-1,-1,-1,TRUE);

    draw_stack(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// stackEvent()
//
static xWORD stackEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					{
 					STACKINFO si = *l_si;
                    gDisplay.xCloseDialog();
					ccApplyStackInfo(&si);
					}
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
 				case BUTT_GROUP:
					stackGroupAll();
					break;

				case BUTT_ARMY0:
				case BUTT_ARMY1:
				case BUTT_ARMY2:
				case BUTT_ARMY3:
				case BUTT_ARMY4:
				case BUTT_ARMY5:
				case BUTT_ARMY6:
				case BUTT_ARMY7:
					toggleStackEditorArmyMembership(p_e->xGetMessage() - BUTT_ARMY0);
					break;

				case BUTT_GROUP0:
				case BUTT_GROUP1:
				case BUTT_GROUP2:
				case BUTT_GROUP3:
				case BUTT_GROUP4:
				case BUTT_GROUP5:
				case BUTT_GROUP6:
				case BUTT_GROUP7:
					selectStackEditorGroup(p_e->xGetMessage() - BUTT_GROUP0);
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
            break;
		case xk_ET_TIMER:
			checkCountdown();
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
// updateStackControls()
//
static void updateStackControls(void)
{
	xWORD i;

	for (i=0;i<MAXGROUP;i++) {
		if (i >= l_si->nNumber) {
			xSetButtonState(BUTT_GROUP0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_ARMY0+i,xk_NOTACTIVE);
		} else {
			xSetButtonState(BUTT_GROUP0+i,xk_UP);
			xSetButtonState(BUTT_ARMY0+i,xk_UP);
		}
	}

	if (l_si->nNumber <= 1)
    	xSetButtonState(BUTT_GROUP,xk_NOTACTIVE);
	else
    	xSetButtonState(BUTT_GROUP,xk_UP);
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// stackCursor()
//
static void stackCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleStackLifecycle()
//
static void handleStackLifecycle(xWORD p_nFlag)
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
			xRequestButtonRedraw(BUTT_GROUP);
			xRequestButtonRedraw(BUTT_OKAY);
			xRequestButtonRedraw(BUTT_CANCEL);
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			xFreeMem(l_si);
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			if (l_fMissedNotify) {
				msgNotifyStack(l_nMissedNotifyX,l_nMissedNotifyY);
			}
 			closeStaleStackDialog();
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
// stackDraw()
//
static void stackDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	short id/*,type*/;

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
			if (id >= l_si->nNumber) {
				// Box Only
				xDrawImageData(IMD_FRAME8,p_iX,p_iY);
			} else {
				/*
				// Draw box first
				if (l_si->fSelected[id]) {
					xDrawImageData(IMD_SELFRAME0+g.nThisPlayer,p_iX,p_iY);
				} else {
					xDrawImageData(IMD_FRAME0+l_si->nGroup[id],p_iX,p_iY);
				}

				// Boat symbol
				if (g.Army[l_si->nArmy[id]].fBoat) {
					xDrawImageData(IMD_WATER, p_iX, p_iY+12);
				}

				// Army pic
				if (l_si->nArmy[id]) {
					type = g.Army[l_si->nArmy[id]].bType;
					if (type == AT_HERO) {
						type = AT_HERO +
						       g.Hero[g.Army[l_si->nArmy[id]].bHeroId].bClass * 2 +
						       g.Hero[g.Army[l_si->nArmy[id]].bHeroId].bSex;
					}

					xTransScr(BM_ARMY0+g.nThisPlayer, (type%12)*ARMY_WIDTH, (type/12)*ARMY_HEIGHT,
								ARMY_WIDTH,ARMY_HEIGHT, p_iX,p_iY);
				}
				*/
				xID idFrame = (l_si->fSelected[id]) ? IMD_SELFRAME0+g.nThisPlayer : IMD_FRAME0+l_si->nGroup[id];
				drawArmy(p_iX, p_iY, l_si->nArmy[id],
					  ARMY_INDEX, idFrame);
			}
			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_stack()
//
static void draw_stack(BOOL p_fDrawAll)
{
	xWORD i,a,own,typ,hid,cla=0/*,terr*/,bonus;
	ARMYSTATS stats;
	POWER power;
	char name[40],szCombat[80];


	for (i=0;i<MAXGROUP;i++) {

		xRequestIconRedraw(IM_ARMY0+i);

		// Is this spot even taken??
		if (i >= l_si->nNumber) {
			xSetIconImage(IM_MB0+i,IMD_NULL);
			xSetLabelText(STRV_NAME0+i,"");
			xSetLabelText(STRV_STR0+i,"");
			xSetLabelText(STRV_HITS0+i,"");
			xSetLabelText(STRV_MOVE0+i,"");
			xSetLabelText(STRV_POWER00+i*2,"");
			xSetLabelText(STRV_POWER01+i*2,"");
			continue;
		}

		// Misc Info
		a = l_si->nArmy[i];
		typ = g.Army[a].bType;
		hid = g.Army[a].bHeroId;
		own = g.nThisPlayer;
		findArmyStats(a, FALSE, &stats);

		// Name
		if (g.Army[a].bType == AT_HERO) {
			xSetLabelText(STRV_NAME0+i,g.Hero[hid].szName);
			cla = g.Hero[hid].bClass;
		} else {
			xSetLabelText(STRV_NAME0+i,g.ArmyData.Army[own][typ].szName);
		}

		// Strength
		if (g.Army[a].bStrength == stats.bStrength || !l_si->fSelected[i]) {
			xSetFormattedLabelText(STRV_STR0+i,"%d",g.Army[a].bStrength);
		} else {
			xSetFormattedLabelText(STRV_STR0+i,"%d (%d)",g.Army[a].bStrength,stats.bStrength);
		}

		// Hits
		if (g.Army[a].bHits == stats.bHits || !l_si->fSelected[i]) {
			xSetFormattedLabelText(STRV_HITS0+i,"%d",g.Army[a].bHits);
		} else {
			xSetFormattedLabelText(STRV_HITS0+i,"%d (%d)",g.Army[a].bHits,stats.bHits);
		}

		// Move
		xSetFormattedLabelText(STRV_MOVE0+i,"%d",g.Army[a].bMoveLeft);

		// Bonus Icon
		if (typ == AT_HERO) {
			if (g.Hero[hid].fFly)
				bonus = TB_FLIER;
			else
				bonus = g.ArmyData.Hero[own][cla].bMoveBonus;
		} else {
			bonus = g.ArmyData.Army[own][typ].bMoveBonus;
		}
		switch (bonus) {
			case TB_NONE:
				xSetIconImage(IM_MB0+i,IMD_NULL);
				break;
			case TB_BONUS1:
				xSetIconImage(IM_MB0+i,IMD_MOVEBONUS1);
				break;
			case TB_BONUS2:
				xSetIconImage(IM_MB0+i,IMD_MOVEBONUS2);
				break;
			case TB_BONUS12:
				xSetIconImage(IM_MB0+i,IMD_MOVEBONUS12);
				break;
			case TB_FLIER:
				xSetIconImage(IM_MB0+i,IMD_FLYING);
				break;
		}

		// Powers
		if (typ == AT_HERO) {
			getCombatBonus(g.ArmyData.Hero[own][cla].szCombatTerrainCode,
							g.ArmyData.Hero[own][cla].bCombatTerrainBonus,
							szCombat);
			bonus = g.ArmyData.Hero[own][cla].bCombatTerrainBonus;
			power = g.Hero[hid].HeroPower[0];
		} else {
			getCombatBonus(g.ArmyData.Army[own][typ].szCombatTerrainCode,
							g.ArmyData.Army[own][typ].bCombatTerrainBonus,
							szCombat);
			bonus = g.ArmyData.Army[own][typ].bCombatTerrainBonus;
			power = g.ArmyData.Army[own][typ].Power;
		} 
		
		xSetLabelText(STRV_POWER00+2*i,szCombat);

		if (power.nType == POWER_NULL)
			strcpy(name,wtText(k_TXT_NOSPECIALABILITIES));
		else
			getPowerName(&power,TRUE,name);
		xSetLabelText(STRV_POWER01+2*i,name);

	}

	xRefresh();

    return;
}


static void stackSortGroup(void)
{
	xWORD i, j, n, *grp, *grpid;
	xBOOL *sel;
	xWORD temp;
	xBOOL *cg;
	xWORD *dispPri = getArmyDisplayPriorities(g.nThisPlayer);

	n = l_si->nNumber;
	grp = l_si->nArmy;
	grpid = l_si->nGroup;
	sel = l_si->fSelected;

	cg = l_si->fSelected;



	/* And sort those armies by army type (good ol' bubble sort!)*/
	for (i=1; i<n; i++) {

		if ((grpid[i] <  grpid[i-1] && cg[i]) ||
		    (grpid[i] >  grpid[i-1]) ||
		    (grpid[i] == grpid[i-1] &&
		     dispPri[armyOrderSlot(g.Army[grp[i]].bType)] > dispPri[armyOrderSlot(g.Army[grp[i-1]].bType)])) {

			j = i;
			while(j>0 &&
			      ((grpid[j]  <  grpid[j-1] && cg[j]) ||
			       (grpid[j]  > grpid[j-1]) ||
			       (grpid[j] == grpid[j-1] &&
				dispPri[armyOrderSlot(g.Army[grp[j]].bType)] > dispPri[armyOrderSlot(g.Army[grp[j-1]].bType)]))) {

					temp = grp[j];
					grp[j] = grp[j-1];
					grp[j-1] = temp;

					temp = grpid[j];
					grpid[j] = grpid[j-1];
					grpid[j-1] = temp;

					temp = sel[j];
					sel[j] = sel[j-1];
					sel[j-1] = (xBOOL) temp;

					j -= 1;
			}
		}
	}

	return;
}

static short stackFindUnusedGroup(xWORD p)
{
	xBOOL fl[255];
	short i,a;
	xWORD nCurr = p /*gTurn.GetCurrentPlayer()*/;

	for (i=GROUPID_REAL;i<255;i++) {
		fl[i] = 0;
	}
	for (a=g.nMaxArmies;a--;) {
		if (g.Army[a].bOwner == nCurr &&
		    g.Army[a].nX >= 0)
			fl[g.Army[a].bGroupId] = 1;
	}
	for (i=0;i<l_si->nNumber;i++) {
		fl[l_si->nGroup[i]] = 1;
	}
	for (i=GROUPID_REAL;i<255;i++) {
		if (!fl[i])
			return i;
	}

	return GROUPID_ALONE;

}

static void refreshStackEditorGroupSelection(void)
{
	short i,n,grp,igrp=-1;
	short lastgrp=-1;

	l_si->nCurrentGroup = -1;

	n = l_si->nNumber;

	for (i=0;i<n;i++) {

		if (l_si->fSelected[i] && l_si->nCurrentGroup < 0) {
			l_si->nCurrentGroup = i;
		}

		grp = l_si->nGroup[i];
		if (lastgrp != grp || grp == GROUPID_ALONE || igrp < 0) {
			l_si->nGroupOn[i] = GROUP_OFF;
			++igrp;
		} else {
			l_si->nGroupOn[i] = GROUP_NULL;
		}

		lastgrp = grp;
	}


	if (l_si->nCurrentGroup >= 0) {
		l_si->nGroupOn[l_si->nCurrentGroup] = GROUP_ON;
	}

	return;

}




static void stackGroupAll(void)
{
	short i,oneGroup = TRUE,grp;

	// Am I all in 1 group
	for (i=0;i<l_si->nNumber;i++) {
		if (!l_si->fSelected[i]) {
			oneGroup = FALSE;
			break;
		}
	}

	if (oneGroup) {
		for (i=0;i<l_si->nNumber;i++) {
			 l_si->nGroup[i] = GROUPID_ALONE;
			 l_si->fSelected[i] = (i==0);
		}

	} else {
		grp = l_si->nGroup[l_si->nCurrentGroup];
		if (grp < GROUPID_REAL) {
			grp = stackFindUnusedGroup(g.nThisPlayer);
		}
		for (i=0;i<l_si->nNumber;i++) {
			 l_si->nGroup[i] = grp;
			 l_si->fSelected[i] = 1;
		}
	}

	stackSortGroup();

	refreshStackEditorGroupSelection();

	draw_stack(FALSE);

	xUpdateActiveControlStates();
	xRefresh();

	return;
}

static void selectStackEditorGroup(xWORD p_id)
{
	xWORD i,grp;

	grp = l_si->nGroup[p_id];

	// Already current?
	if (l_si->nGroup[l_si->nCurrentGroup] != GROUPID_ALONE &&
	    l_si->nGroup[l_si->nCurrentGroup] == grp) return;

	if (grp == GROUPID_ALONE) {
		for (i=0;i<l_si->nNumber;i++) {
			l_si->fSelected[i] = 0;
		}
		l_si->fSelected[p_id] = 1;
	} else {
		for (i=0;i<l_si->nNumber;i++) {
			if (l_si->nGroup[i] == grp)
				l_si->fSelected[i] = 1;
			else
				l_si->fSelected[i] = 0;
		}
	}

	refreshStackEditorGroupSelection();

	draw_stack(FALSE);

	xUpdateActiveControlStates();
	xRefresh();

	return;
}

static void toggleStackEditorArmyMembership(xWORD p_id)
{
	xWORD grp,i,numsel=0;

	if (!l_si->fSelected[p_id]) {
		// Put it in
		grp = l_si->nGroup[l_si->nCurrentGroup];
		if (grp < GROUPID_REAL) {
			grp = stackFindUnusedGroup(g.nThisPlayer);
		}
		for (i=0;i<l_si->nNumber;i++) {
			if (l_si->fSelected[i])
				l_si->nGroup[i] = grp;
		}
		l_si->fSelected[p_id] = 1;
		l_si->nGroup[p_id] = grp;
	} else {
		// Take it out (if not the last one)
		for (i=0;i<l_si->nNumber;i++)
			if (l_si->fSelected[i])
				numsel++;
		if (numsel <= 1) return;

		l_si->fSelected[p_id] = 0;
		l_si->nGroup[p_id] = GROUPID_ALONE;
	}

	stackSortGroup();

	refreshStackEditorGroupSelection();

	draw_stack(FALSE);

	xUpdateActiveControlStates();
	xRefresh();

	return;
}

void applyStackEditorGroupAssignments(STACKINFO *p_si)
{
	short i,a,ca=0;

	for (i=0;i<p_si->nNumber;i++) {

		a = p_si->nArmy[i];
		if (!g.Army[a].fUsed) continue;

		if (p_si->fSelected[i] && !ca)
			ca = a;

		g.Army[a].bGroupId = (xBYTE) p_si->nGroup[i];

	}

	msgSelectForce(g.Army[a].bOwner,ca,TRUE, FALSE);

	return;
}


void closeStaleStackDialog(void)
{
	if (gDisplay.xGetCurrentView() != V_STACK) return;
	if (l_si->nNumber != gStackInfo.nNumber) {
		gDisplay.xCloseDialog();
	}
	return;
}

void msgNotifyStack(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_STACK) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_si->nArmy[0]].nX == p_nX && g.Army[l_si->nArmy[0]].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		}
	}
}


// End of STACK.CPP
