// stack.c

#include <sage3.h>
#include "res.h"
#include "vkeys.h"
#include "war3.h"
#include "extern.h"
#include "stack.h"
#include "main.h"
#include "comms.h"
#include "misc.h"
#include "fight.h"
#include "ds.h"
#include "power.h"
#include "army.h"
#include "view.h"
#include "ainfo.h"
#include "select.h"
#include "vstack.h"

static int  stackEvent(xEVENT *e);
static void stackLegal(void);
static void stackCursor(int x, int y);
static void stackPrePost(int flags);
static void stackDraw(int id);

static void draw_stack(void);

static void stackGroupAll(void);
static void stackGroup(short p_id);
static void stackArmy(short p_id);

static void stackSortGroup(void);
static void stackFindStackInfo(void);


static STACKINFO *l_si;

//
//
//      void openStackDialog(void)
//
//              Initialize the screen
//
void openStackDialog(void)
{
	short i;

	if (gCurrent[gNetThisPlayer].Number <= 0) return;

	l_si = xAllocMem(sizeof(STACKINFO));
	if (!l_si) return;
	*l_si = gStackInfo;
	for (i=0;i<l_si->Number;i++) {
		l_si->Group[i] = g.Army[ l_si->Army[i] ].GroupId;
	}

	stackSortGroup();
	stackFindStackInfo();

	xOpenDialog(DLG_STACK, stackPrePost, stackDraw, stackEvent,
			stackLegal, stackCursor);

	draw_stack();

	xLegalButtons();
	xRefresh();

	return;
}



//
//
//      stackLegal(void)
//
//              Show legal buttons
//
static void __FUNCPTR__ stackLegal(void)
{
	short i;

	for (i=0;i<MAXGROUP;i++) {
		if (i >= l_si->Number) {
			xSetButton(BUTT_GROUP0+i,xk_NOTACTIVE);
			xSetButton(BUTT_ARMY0+i,xk_NOTACTIVE);
		} else {
			xSetButton(BUTT_GROUP0+i,xk_UP);
			xSetButton(BUTT_ARMY0+i,xk_UP);
		}
	}

	xSetButton(BUTT_OKAY,xk_UP);
	xSetButton(BUTT_CANCEL,xk_UP);

	if (l_si->Number <= 1)
		xSetButton(BUTT_GROUP,xk_NOTACTIVE);
	else
		xSetButton(BUTT_GROUP,xk_UP);
	xRefresh();
	return;
}

//
//
//      stackEvent(xEVENT *p_e)
//
//              Event processor
//
static int __FUNCPTR__ stackEvent(xEVENT *p_e)
{
	switch(p_e->what) {

		case xk_eButtonEvt:
			switch (p_e->message) {

				case BUTT_OKAY:
					ccApplyStackInfo(l_si);
					xCloseDialog();
					break;

				case BUTT_CANCEL:
					xCloseDialog();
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
					stackArmy(p_e->message - BUTT_ARMY0);
					break;

				case BUTT_GROUP0:
				case BUTT_GROUP1:
				case BUTT_GROUP2:
				case BUTT_GROUP3:
				case BUTT_GROUP4:
				case BUTT_GROUP5:
				case BUTT_GROUP6:
				case BUTT_GROUP7:
					stackGroup(p_e->message - BUTT_GROUP0);
					break;

			}
			break;

		case xk_eHelpButtonOnEvt:
			switch (p_e->message) {

				case BUTT_ARMY0:
				case BUTT_ARMY1:
				case BUTT_ARMY2:
				case BUTT_ARMY3:
				case BUTT_ARMY4:
				case BUTT_ARMY5:
				case BUTT_ARMY6:
				case BUTT_ARMY7:
					openArmyInfo(p_e->where.x, p_e->where.y,
						AINFO_ARMY, l_si->Army[p_e->message - BUTT_ARMY0],-1);
					break;

			}
			break;

		case xk_eKeyDownEvt:
			switch (p_e->message) {
				case ALT_F10:
					screenDump();
					break;
				default:
					break;
			}
			break;

		default:
			break;
	}
	return xk_NO_ERROR;
}


//
//
//      stackCursor(int p_x, int p_y)
//
//              Handle the cursor shape
//
static void __FUNCPTR__ stackCursor(int p_x, int p_y)
{
	short butt;

	butt = xPointOverButton(p_x, p_y);
	if (butt)
		xSetMouseCursor(CU_POINTER);
	else
		xSetMouseCursor(CU_ARROW);

	return;
}



//
//
//      stackPrePost(int p_flags)
//
//              Pre & post processing on screen
//
static void __FUNCPTR__ stackPrePost(int p_flags)
{
	switch(p_flags) {
		case xk_PRE_ON:
			break;

		case xk_POST_ON:
			break;

		case xk_PRE_OFF:
			break;

		case xk_POST_OFF:
			xFreeMem(l_si);
			break;

		case xk_REACT:
			// Check if sumpfin has gorn wrong
			checkStackDialog();
			break;
	}
	return;
}



//
//
//      stackDraw(int p_id)
//
//              Draw various parts of the screen
//
static void __FUNCPTR__ stackDraw(int p_id)
{
	short id,type;
	int ix,iy;

	xWhereIsImage(p_id,&ix,&iy);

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
			if (id >= l_si->Number) {
				// Box Only
				xDrawImageData(IMD_UNSELBOX8,ix,iy);
			} else {
				// Draw box first
				if (l_si->Selected[id]) {
					xDrawImageData(IMD_SELBOX0+gNetThisPlayer,ix,iy);
				} else {
					xDrawImageData(IMD_UNSELBOX0+l_si->Group[id],ix,iy);
				}

				// Boat symbol
				if (g.Army[l_si->Army[id]].Boat) {
					xDrawImageData(IMD_MB_SEAFLAG, ix, iy);
				}

				// Army pic
				if (l_si->Army[id]) {
					type = g.Army[l_si->Army[id]].Type;
					if (type == AT_HERO) {
						type = AT_HERO +
						       g.Hero[g.Army[l_si->Army[id]].HeroId].Class * 2 +
						       g.Hero[g.Army[l_si->Army[id]].HeroId].Sex;
					}

					DrawThisArmy(BM_NULL, gNetThisPlayer,
						type,1,ix,iy, xk_FALSE);
				}
			}
			break;

		default:
			break;
	}
	return;
}

//
//
//      draw_stack(void)
//
//              Update the screen
//
static void draw_stack(void)
{
	short i,a,own,typ,hid,cla,terr,bonus;
	ARMYSTATS stats;
	POWER power;
	char name[40];


	for (i=0;i<MAXGROUP;i++) {

		xMarkImage(IM_ARMY0+i);

		// Is this spot even taken??
		if (i >= l_si->Number) {
			xSetImage(IM_GROUP0+i,IMD_NULL);
			xSetImage(IM_MOVE0+i,IMD_NULL);
			xSetStrv(STRV_ARMY0+i,"");
			xSetStrv(STRV_STR0+i,"");
			xSetStrv(STRV_HITS0+i,"");
			xSetStrv(STRV_MOVE0+i,"");
			xSetStrv(STRV_BONUS00+i*2,"");
			xSetStrv(STRV_BONUS01+i*2,"");
			continue;
		}

		// Misc Info
		a = l_si->Army[i];
		typ = g.Army[a].Type;
		hid = g.Army[a].HeroId;
		own = gNetThisPlayer;
		findArmyStats(a, xk_FALSE, &stats);

                // Tick
		if (l_si->GroupOn[i] == GROUP_OFF) {
			xSetImage(IM_GROUP0+i,IMD_CROSS);
		} else if (l_si->GroupOn[i] == GROUP_ON) {
			xSetImage(IM_GROUP0+i,IMD_TICK);
		} else {
			xSetImage(IM_GROUP0+i,IMD_NULL);
		}

		// Name
		if (g.Army[a].Type == AT_HERO) {
			xSetStrv(STRV_ARMY0+i,g.Hero[hid].Name);
			cla = g.Hero[hid].Class;
		} else {
			xSetStrv(STRV_ARMY0+i,g.ArmyData.Type[own][typ].Name);
		}

		// Strength
		if (g.Army[a].Strength == stats.Strength || !l_si->Selected[i]) {
			xSetStrvf(STRV_STR0+i,"%d",g.Army[a].Strength);
		} else {
			xSetStrvf(STRV_STR0+i,"%d (%d)",g.Army[a].Strength,stats.Strength);
		}

		// Hits
		if (g.Army[a].Hits == stats.Hits || !l_si->Selected[i]) {
			xSetStrvf(STRV_HITS0+i,"%d",g.Army[a].Hits);
		} else {
			xSetStrvf(STRV_HITS0+i,"%d (%d)",g.Army[a].Hits,stats.Hits);
		}

		// Move
		xSetStrvf(STRV_MOVE0+i,"%d",g.Army[a].MoveLeft);

		// Bonus Icon
		if (typ == AT_HERO) {
			if (g.Hero[hid].fFly)
				bonus = TB_FLIER;
			else
				bonus = g.ArmyData.Hero[own][cla].MoveBonus;
		} else {
			bonus = g.ArmyData.Type[own][typ].MoveBonus;
		}
		switch (bonus) {
			case TB_NONE:
				xSetImage(IM_MOVE0+i,IMD_NULL);
				break;
			case TB_BONUS1:
				xSetImage(IM_MOVE0+i,IMD_MB_BONUS1);
				break;
			case TB_BONUS2:
				xSetImage(IM_MOVE0+i,IMD_MB_BONUS2);
				break;
			case TB_BONUS12:
				xSetImage(IM_MOVE0+i,IMD_MB_BONUS12);
				break;
			case TB_FLIER:
				xSetImage(IM_MOVE0+i,IMD_MB_FLIER);
				break;
		}

		// Powers
		if (typ == AT_HERO) {
			terr  = g.ArmyData.Hero[own][cla].CombatTerrain;
			bonus = g.ArmyData.Hero[own][cla].CombatTerrainBonus;
			power = g.Hero[hid].HeroPower[0];
		} else {
			terr  = g.ArmyData.Type[own][typ].CombatTerrain;
			bonus = g.ArmyData.Type[own][typ].CombatTerrainBonus;
			power = g.ArmyData.Type[own][typ].Power;
		}
		switch (terr) {
			case TB_NONE:
				xSetStrv(STRV_BONUS00+2*i,"No Terrain Bonus");
				break;
			case TB_OPEN:
				xSetStrvf(STRV_BONUS00+2*i,"+%d in open",bonus);
				break;
			case TB_CITY:
				xSetStrvf(STRV_BONUS00+2*i,"+%d in city",bonus);
				break;
			case TB_BONUS1:
				xSetStrvf(STRV_BONUS00+2*i,"+%d in %s",bonus,"Woods");
				break;
			case TB_BONUS2:
				xSetStrvf(STRV_BONUS00+2*i,"+%d in %s",bonus,"Hills");
				break;
			case TB_BONUS12:
				xSetStrvf(STRV_BONUS00+2*i,"+%d in %s",bonus,"Hills/Woods");
				break;
		}
		if (power.Type == POWER_NULL)
			strcpy(name,"No spec abilities");
		else
			getPowerName(&power,xk_TRUE,name);
		xSetStrv(STRV_BONUS01+2*i,name);

	}

	xRefresh();

	return;
}


static void stackSortGroup(void)
{
	short i, j, n, *grp, *grpid;
	xBOOL *sel;
	short temp;
	xBOOL *cg;
	short *dispPri = g.ArmyPriority[gNetThisPlayer];

	n = l_si->Number;
	grp = l_si->Army;
	grpid = l_si->Group;
	sel = l_si->Selected;

	cg = l_si->Selected;



	/* And sort those armies by army type (good ol' bubble sort!)*/
	for (i=1; i<n; i++) {

		if ((grpid[i] <  grpid[i-1] && cg[i]) ||
		    (grpid[i] >  grpid[i-1]) ||
		    (grpid[i] == grpid[i-1] &&
		     dispPri[g.Army[grp[i]].Type] > dispPri[g.Army[grp[i-1]].Type])) {

			j = i;
			while(j>0 &&
			      ((grpid[j]  <  grpid[j-1] && cg[j]) ||
			       (grpid[j]  > grpid[j-1]) ||
			       (grpid[j] == grpid[j-1] &&
				dispPri[g.Army[grp[j]].Type] > dispPri[g.Army[grp[j-1]].Type]))) {

					temp = grp[j];
					grp[j] = grp[j-1];
					grp[j-1] = temp;

					temp = grpid[j];
					grpid[j] = grpid[j-1];
					grpid[j-1] = temp;

					temp = sel[j];
					sel[j] = sel[j-1];
					sel[j-1] = temp;

					j -= 1;
			}
		}
	}

	return;
}

static short stackFindUnusedGroup(void)
{
	xBOOL fl[255];
	short i,a;

	for (i=GROUPID_REAL;i<255;i++) {
		fl[i] = 0;
	}
	for (a=g.MaxArmies;a--;) {
		if (g.Army[a].Owner == g.Turn.Player &&
		    g.Army[a].X >= 0)
			fl[g.Army[a].GroupId] = 1;
	}
	for (i=0;i<l_si->Number;i++) {
		fl[l_si->Group[i]] = 1;
	}
	for (i=GROUPID_REAL;i<255;i++) {
		if (!fl[i])
			return i;
	}

	return GROUPID_ALONE;

}

static void stackFindStackInfo(void)
{
	short i,n,grp,igrp=-1;
	short lastgrp=-1;

	l_si->CurrentGroup = -1;

	n = l_si->Number;

	for (i=0;i<n;i++) {

		if (l_si->Selected[i] && l_si->CurrentGroup < 0) {
			l_si->CurrentGroup = i;
		}

		grp = l_si->Group[i];
		if (lastgrp != grp || grp == GROUPID_ALONE || igrp < 0) {
			l_si->GroupOn[i] = GROUP_OFF;
			++igrp;
		} else {
			l_si->GroupOn[i] = GROUP_NULL;
		}

		lastgrp = grp;
	}


	if (l_si->CurrentGroup >= 0) {
		l_si->GroupOn[l_si->CurrentGroup] = GROUP_ON;
	}

	return;

}




static void stackGroupAll(void)
{
	short i,oneGroup = xk_TRUE,grp;

	// Am I all in 1 group
	for (i=0;i<l_si->Number;i++) {
		if (!l_si->Selected[i]) {
			oneGroup = xk_FALSE;
			break;
		}
	}

	if (oneGroup) {
		for (i=0;i<l_si->Number;i++) {
			 l_si->Group[i] = GROUPID_ALONE;
			 l_si->Selected[i] = (i==0);
		}

	} else {
		grp = l_si->Group[l_si->CurrentGroup];
		if (grp < GROUPID_REAL) {
			grp = stackFindUnusedGroup();
		}
		for (i=0;i<l_si->Number;i++) {
			 l_si->Group[i] = grp;
			 l_si->Selected[i] = 1;
		}
	}

	stackSortGroup();

	stackFindStackInfo();

	draw_stack();

	xLegalButtons();
	xRefresh();

	return;
}

static void stackGroup(short p_id)
{
	short i,grp;

	grp = l_si->Group[p_id];

	// Already current?
	if (l_si->Group[l_si->CurrentGroup] != GROUPID_ALONE &&
	    l_si->Group[l_si->CurrentGroup] == grp) return;

	if (grp == GROUPID_ALONE) {
		for (i=0;i<l_si->Number;i++) {
			l_si->Selected[i] = 0;
		}
		l_si->Selected[p_id] = 1;
	} else {
		for (i=0;i<l_si->Number;i++) {
			if (l_si->Group[i] == grp)
				l_si->Selected[i] = 1;
			else
				l_si->Selected[i] = 0;
		}
	}

	stackFindStackInfo();

	draw_stack();

	xLegalButtons();
	xRefresh();

	return;
}

static void stackArmy(short p_id)
{
	short grp,i,numsel=0;

	if (!l_si->Selected[p_id]) {
		// Put it in
		grp = l_si->Group[l_si->CurrentGroup];
		if (grp < GROUPID_REAL) {
			grp = stackFindUnusedGroup();
		}
		for (i=0;i<l_si->Number;i++) {
			if (l_si->Selected[i])
				l_si->Group[i] = grp;
		}
		l_si->Selected[p_id] = 1;
		l_si->Group[p_id] = grp;
	} else {
		// Take it out (if not the last one)
		for (i=0;i<l_si->Number;i++)
			if (l_si->Selected[i])
				numsel++;
		if (numsel <= 1) return;

		l_si->Selected[p_id] = 0;
		l_si->Group[p_id] = GROUPID_ALONE;
	}

	stackSortGroup();

	stackFindStackInfo();

	draw_stack();

	xLegalButtons();
	xRefresh();

	return;
}

void msgApplyStackInfo(STACKINFO *p_si)
{
	short i,a,ca=0;

	for (i=0;i<p_si->Number;i++) {

		a = p_si->Army[i];
		if (!g.Army[a].Used) continue;

		if (p_si->Selected[i] && !ca)
			ca = a;

		g.Army[a].GroupId = p_si->Group[i];

	}

	msgSelectForce(g.Army[a].Owner,ca,xk_TRUE, FALSE);

	return;
}


void checkStackDialog(void)
{
	if (xCurrentView() != V_STACK) return;
	if (l_si->Number != gStackInfo.Number) {
		xCloseDialog();
	}
	return;
}

