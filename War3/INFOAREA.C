// infoarea.c

#include <time.h>

#include <sage3.h>
#include <stdarg.h>
#include "res.h"
#include "vkeys.h"
#include "war3.h"
#include "extern.h"
#include "mainscr.h"
#include "main.h"
#include "stddlg.h"
#include "comms.h"
#include "maindata.h"
#include "misc.h"
#include "ds.h"
#include "view.h"
#include "strat.h"
#include "select.h"
#include "action.h"
#include "turn.h"
#include "infoarea.h"
#include "vbox.h"

INFO_AREA l_oldInfo;
INFO_AREA l_newInfo;

static void clearInfoArea(void);
static void blank_area(short x, short y, short w, short h);
static void draw_string(short x, short y, char *format, ...);
static void draw_tinystring(short x, short y, char *format, ...);

void initInfoArea(void)
{
	l_oldInfo.Mode = MODE_BLANK;
	l_newInfo.Mode = MODE_BLANK;
	clearInfoArea();

	return;
}

short getInfoAreaMode(void)
{
	return l_oldInfo.Mode;
}

static void clearInfoArea(void)
{
	int w,h;

	xSetColor(0);
	xGetPortSize(PO_INFO, &w, &h);
	xPortFocus(PO_INFO);
	xFillRect(0,0,w-1,h-1);
        xPortUnfocus();

	return;
}

void setInfoAreaBlank(void)
{
	l_newInfo.Mode = MODE_BLANK;
	xMarkPort(PO_INFO);
	xRefresh();
	return;
}

void setInfoAreaInfo(void)
{
	short i;


	l_newInfo.Mode = MODE_INFO;

	recalcNumCities();
	recalcIncome();
	recalcUpkeep();
	recalcMana();

	l_newInfo.Data.Info.NumCities = gNumCities[g.Turn.Player];
	l_newInfo.Data.Info.Gold      = g.Player[g.Turn.Player].Gold;
	l_newInfo.Data.Info.Income    = gIncome[g.Turn.Player];
	l_newInfo.Data.Info.Upkeep    = gUpkeep[g.Turn.Player];
	for (i=0;i<MAX_MANATYPE;i++)
		l_newInfo.Data.Info.Mana[i] = (g.Options.Spells) ? g.Player[g.Turn.Player].Mana[i] : 0;
	getWarlordsTime(l_newInfo.Data.Info.Time);
	xMarkPort(PO_INFO);
	xRefresh();

	disableGroupButtons();
	drawInfoArea();
}

void setInfoAreaStack(void)
{

	short i,grouped=1,boat=0;

	if (!gCurrent[gNetThisPlayer].Army) {
		setInfoAreaInfo();
		return;
	}

	l_newInfo.Mode = MODE_STACK;

	l_newInfo.Data.Stack.NumArmies = gStackInfo.Number;

	for (i=0;i<MAXGROUP;i++) {

		l_newInfo.Data.Stack.Army[i]    = gStackInfo.Army[i];
		l_newInfo.Data.Stack.Selected[i]= gStackInfo.Selected[i];
		l_newInfo.Data.Stack.GroupOn[i] = gStackInfo.GroupOn[i];

		if (gStackInfo.Army[i]) {
			l_newInfo.Data.Stack.Group[i]   = gStackInfo.Group[i];
			l_newInfo.Data.Stack.Move[i] = g.Army[gStackInfo.Army[i]].MoveLeft;
			l_newInfo.Data.Stack.Boat[i] = g.Army[gStackInfo.Army[i]].Boat;
			if (i > 0 && gStackInfo.Group[i] != gStackInfo.Group[i-1]) {
				grouped = 0;
			}
		} else {
			l_newInfo.Data.Stack.Move[i] = -1;
			l_newInfo.Data.Stack.Group[i]   = MAX_PLAYERS;
		}

		if (g.Army[gStackInfo.Army[i]].Boat) {
			boat = 1;
		}

	}

	l_newInfo.Data.Stack.Grouped   = grouped;
	l_newInfo.Data.Stack.GroupMove = gCurrent[g.Turn.Player].Move;
	l_newInfo.Data.Stack.MoveBonus = gCurrent[g.Turn.Player].MoveBonus;
	l_newInfo.Data.Stack.Status    = boat ? GROUP_SEA : gCurrent[g.Turn.Player].Status;



	xMarkPort(PO_INFO);
	xRefresh();
}

void drawInfoArea(void)
{
	xBOOL drawEverything = xk_FALSE;
	IASTACK *os,*ns;
	short i,side,type;


	if (g_dialogLevel > 0) return;
	if (xCurrentView() != V_MAINSCR) return;

	if (l_newInfo.Mode != l_oldInfo.Mode)
		drawEverything = xk_TRUE;


	if (drawEverything)
		clearInfoArea();

	xPortFocus(PO_INFO);

	switch (l_newInfo.Mode) {

		case MODE_BLANK:
			// Nothing to do
			break;

		case MODE_INFO:
			if (drawEverything) {
				// Draw Icons
				xDrawImageData(IMD_ICON_CITIES, 5,  5);
				xDrawImageData(IMD_ICON_GOLD,   90, 5);
				xDrawImageData(IMD_ICON_INCOME, 175,5);
				xDrawImageData(IMD_ICON_UPKEEP, 260,5);
				xDrawImageData(IMD_ICON_MANA0,  5,  35);
				xDrawImageData(IMD_ICON_MANA1,  90, 35);
				xDrawImageData(IMD_ICON_MANA2,  175,35);
				xDrawImageData(IMD_ICON_TIME,   260,35);

			}
			if (l_newInfo.Data.Info.NumCities != l_oldInfo.Data.Info.NumCities || drawEverything) {
				if (!drawEverything)
					blank_area(35,10,75,20);
				draw_string(35,10,"%d",l_newInfo.Data.Info.NumCities);
			}

			if (l_newInfo.Data.Info.Gold != l_oldInfo.Data.Info.Gold || drawEverything) {
				if (!drawEverything)
					blank_area(120,10,75,20);
				draw_string(120,10,goldString(l_newInfo.Data.Info.Gold));
			}

			if (l_newInfo.Data.Info.Income != l_oldInfo.Data.Info.Income || drawEverything) {
				if (!drawEverything)
					blank_area(205,10,75,20);
				draw_string(205,10,goldString(l_newInfo.Data.Info.Income));
			}

			if (l_newInfo.Data.Info.Upkeep != l_oldInfo.Data.Info.Upkeep || drawEverything) {
				if (!drawEverything)
					blank_area(290,10,64,20);
				draw_string(290,10,goldString(l_newInfo.Data.Info.Upkeep));
			}

			if (l_newInfo.Data.Info.Mana[0] != l_oldInfo.Data.Info.Mana[0] || drawEverything) {
				if (!drawEverything)
					blank_area(35,40,75,20);
				if (!g.Options.Spells)
					draw_string(35,40,"-");
				else
					draw_string(35,40,"%d",l_newInfo.Data.Info.Mana[0]);
			}

			if (l_newInfo.Data.Info.Mana[1] != l_oldInfo.Data.Info.Mana[1] || drawEverything) {
				if (!drawEverything)
					blank_area(120,40,75,20);
				if (!g.Options.Spells)
					draw_string(120,40,"-");
				else
					draw_string(120,40,"%d",l_newInfo.Data.Info.Mana[1]);
			}

			if (l_newInfo.Data.Info.Mana[2] != l_oldInfo.Data.Info.Mana[2] || drawEverything) {
				if (!drawEverything)
					blank_area(205,40,75,20);
				if (!g.Options.Spells)
					draw_string(205,40,"-");
				else
					draw_string(205,40,"%d",l_newInfo.Data.Info.Mana[2]);
			}

			getWarlordsTime(l_newInfo.Data.Info.Time);
			updateWarlordsTime(l_newInfo.Data.Info.Time);

			break;

		case MODE_PBAR:
			break;

		case MODE_STACK:
			os = &(l_oldInfo.Data.Stack);
			ns = &(l_newInfo.Data.Stack);
			side = g.Turn.Player;

			if (drawEverything) {
				xDrawImageData(IMD_GROUPMOVE, 264,22);
			}

			for (i=0;i<MAXGROUP;i++) {

				if (drawEverything ||
				    os->Army[i] != ns->Army[i] ||
				    os->Boat[i] != ns->Boat[i] ||
				    os->Group[i] != ns->Group[i] ||
				    os->Selected[i] != ns->Selected[i]) {

					if (!drawEverything)
						blank_area(5+32*i,5,32,30);

					if (ns->Selected[i]) {
						xDrawImageData(IMD_SELBOX0+side, 5+32*i,  5);
					} else {
						xDrawImageData(IMD_UNSELBOX0+ns->Group[i], 5+32*i,  5);
					}

					if (ns->Boat[i]) {
						xDrawImageData(IMD_MB_SEAFLAG, 5+32*i,  5);
					}

					if (ns->Army[i]) {
						type = g.Army[ns->Army[i]].Type;
						if (type == AT_HERO) {
							type = AT_HERO +
							       g.Hero[g.Army[ns->Army[i]].HeroId].Class * 2 +
							       g.Hero[g.Army[ns->Army[i]].HeroId].Sex;
						}

						DrawThisArmy(BM_NULL, side,
							type,
							1,
							5+32*i,  5, xk_FALSE);
					}

				}

				if (drawEverything ||
				    os->Move[i] != ns->Move[i]) {

						if (!drawEverything)
							blank_area(5+32*i,35,32,14);

						if (ns->Move[i] >= 0) {
							draw_tinystring(5+32*i+16,36,"%d",ns->Move[i]);
						}

				}

				if (drawEverything ||
				    os->GroupOn[i] != ns->GroupOn[i]) {

					if (!drawEverything)
						blank_area(5+32*i,50,32,15);

					if (ns->GroupOn[i] == GROUP_OFF) {
						xDrawImageData(IMD_TINYCROSS, 5+32*i+2,  50);
					} else if (ns->GroupOn[i] == GROUP_ON) {
						xDrawImageData(IMD_TINYTICK, 5+32*i+2,  50);
					}
				}

			}

			// Move Bonus
			if (drawEverything ||
			    os->MoveBonus != ns->MoveBonus ||
			    os->Status != ns->Status) {

				short type1,type2,fly,boat;

				if (!drawEverything)
					blank_area(265,6,32,10);

				fly = (ns->Status == GROUP_FLY);
				boat= (ns->Status == GROUP_SEA);
				type1 = (ns->MoveBonus & BONUS_TYPE1);
				type2 = (ns->MoveBonus & BONUS_TYPE2);

				if (boat) {
					xDrawImageData(IMD_MB_BOAT,265,6);
				} else if (fly) {
					xDrawImageData(IMD_MB_FLIER,265,6);
				} else if (type1 && type2) {
					xDrawImageData(IMD_MB_BONUS12,265,6);
				} else if (type1) {
					xDrawImageData(IMD_MB_BONUS1,265,6);
				} else if (type2) {
					xDrawImageData(IMD_MB_BONUS2,265,6);
				}
			}

			// Group Move
			if (drawEverything ||
			    os->GroupMove != ns->GroupMove) {

				if (!drawEverything)
					blank_area(264,47,32,16);

				draw_tinystring(280,48,"%d",ns->GroupMove);

			}

			break;

	}

	xPortUnfocus();

	l_oldInfo = l_newInfo;

	if (drawEverything && l_newInfo.Mode == MODE_STACK) {
		xLegalButtons();
	}

	return;
}


static void blank_area(short x, short y, short w, short h)
{
	xSetColor(0);
	xFillRect(x,y,x+w-1,y+h-1);
	return;
}

static void draw_string(short x, short y, char *format, ...)
{
	char str[80];
	va_list argptr;

	va_start(argptr,format);
	vsprintf(str,format, argptr);
	va_end(argptr);

	if (str[0] == 0) return;

	xSetFont(FO_CHANCE16, kTextCol,0,0, 0x00);
	xStringL(x,y,str);

	return;
}

static void draw_tinystring(short x, short y, char *format, ...)
{
	char str[80];
	va_list argptr;

	va_start(argptr,format);
	vsprintf(str,format, argptr);
	va_end(argptr);

	if (str[0] == 0) return;

	xSetFont(FO_CHANCE14, kTextCol,0,0, 0x00);
	xStringC(x,y,str);

	return;
}


xBOOL getWarlordsTime(char *str)
{
	xBOOL done=xk_FALSE;
	char tm[80];
	long t,rtl;
	short rt;

	if (!g.Options.TimeLimit) {
		//display a clock

		if (str)
			strcpy(str,_strtime(tm));

	} else {
		//display a counter
		t = xGetTimer();
		gRemainingTime = gFinishedTime - t;

		// Midnight reset!
		if (gRemainingTime > (long) g.Options.TimeLimit * 60L * 18L) {
			gRemainingTime = (long) g.Options.TimeLimit * 60L * 18L;
			gFinishedTime = t + gRemainingTime;
		}

		rtl = (gRemainingTime/18L);
		rt = (short) (rtl);
		if (rt < 0) rt = 0;
		if (str) {
			sprintf(str,"%d:%02d",rt/60,rt%60);
		}
		if (gRemainingTime <= 0L)
			done = xk_TRUE;


	}

	return done;
}

void  updateWarlordsTime(char *str)
{
	if (l_newInfo.Mode != MODE_INFO) return;

	blank_area(290,40,64,20);
	draw_string(290,40,str);

	return;
}


