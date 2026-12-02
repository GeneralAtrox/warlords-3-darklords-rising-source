// infodisp.cpp 

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/resources/sage_resource_ids.h"
#include "game/rules/game_state_access.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/info_display.h"
#include "game/rules/turn_processing.h"

#define CA_WIDTH 51
#define CA_HEIGHT 51

#define MAX_VERSIONS 2

static xPOINT l_ptGrpMv[MAX_VERSIONS] = {{12,228}, {64,122}};
static xPOINT l_ptMvBonus[MAX_VERSIONS] = {{65,227}, {117,121}};
static xPOINT l_ptGold[MAX_VERSIONS] = {{15,3}, {54,3}};
static xPOINT l_ptMana[MAX_VERSIONS] = {{90,3}, {154,3}};

static xPOINT l_ptArmy[MAX_VERSIONS][8] = {
	{{1,14}, {55,14}, {1,67}, {55,67}, {1,120}, {55,120}, {1,173}, {55,173}},
	{{1,14}, {53,14}, {105,14}, {157,14}, {1,67}, {53,67}, {105,67}, {157,67}},
	//{{1,14}, {55,14}, {55,67}, {1,67}, {1,120}, {55,120}, {55,173}, {1,173}},
	//{{1,14}, {1,67}, {53,67}, {53,14}, {105,14}, {105,67}, {157,67}, {157,14}},
};


cInfoDisplay gInfoDisplay;

cInfoDisplay::cInfoDisplay(void)
{
	m_info.nMode = ID_BLANK;
	m_oldInfo.nMode = ID_BLANK;
	m_nX = m_nY = m_nWidth = m_nHeight = 0;
	m_fForceRedraw = FALSE;
	m_nVersion = 0;
}

cInfoDisplay::~cInfoDisplay(void)
{
}

void  cInfoDisplay::Init(xWORD p_nX, xWORD p_nY, xWORD p_nWidth, xWORD p_nHeight)
{
	m_nX = p_nX;
	m_nY = p_nY;
	m_nWidth = p_nWidth;
	m_nHeight = p_nHeight;

	m_info.nMode = ID_BLANK;
	m_oldInfo.nMode = ID_BLANK;

	m_nVersion = (m_nWidth < 150) ? 0 : 1;

	//Clear();
}

void  cInfoDisplay::SetMode(xWORD p_nMode, char *p_szMessage)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD i;
	xWORD grouped=1,boat=0;

	if (p_nMode == ID_STACK && !gCurrent[nCurr].nArmy)
		p_nMode = ID_BLANK;

	if (p_nMode == ID_STACK && g.nThisPlayer != g.nViewingPlayer) {
		p_nMode = ID_BLANK;
	}

	m_info.nMode = p_nMode;

	m_info.nGold = (xWORD) g.Player[g.nViewingPlayer].lGold;
	m_info.nMana = (xWORD) g.Player[g.nViewingPlayer].nMana;

	switch (p_nMode) {

		case ID_BLANK:
			// Nothing to do
			for (i=0;i<MAXGROUP;i++) {

				if (i >= gStackInfo.nNumber) {
					m_info.Data.Stack.nArmy[i]    = 0;
					m_info.Data.Stack.fSelected[i]= 0;
					m_info.Data.Stack.nGroupOn[i] = 0;
					m_info.Data.Stack.nGroup[i]   = 0;
					m_info.Data.Stack.nMove[i]    = 0;
					m_info.Data.Stack.nStrength[i]    = 0;
					m_info.Data.Stack.fBoat[i]    = 0;
					continue;
				}
			}
			break;

		case ID_STACK:
			m_info.Data.Stack.nNumArmies = gStackInfo.nNumber;

			for (i=0;i<MAXGROUP;i++) {

				if (i >= gStackInfo.nNumber) {
					m_info.Data.Stack.nArmy[i]    = 0;
					m_info.Data.Stack.fSelected[i]= 0;
					m_info.Data.Stack.nGroupOn[i] = 0;
					m_info.Data.Stack.nGroup[i]   = 0;
					m_info.Data.Stack.nMove[i]    = 0;
					m_info.Data.Stack.nStrength[i]    = 0;
					m_info.Data.Stack.fBoat[i]    = 0;
					continue;
				}

				m_info.Data.Stack.nArmy[i]    = gStackInfo.nArmy[i];
				m_info.Data.Stack.fSelected[i]= gStackInfo.fSelected[i];
				m_info.Data.Stack.nGroupOn[i] = gStackInfo.nGroupOn[i];

				if (gStackInfo.nArmy[i]) {
					m_info.Data.Stack.nGroup[i]   = gStackInfo.nGroup[i];
					m_info.Data.Stack.nMove[i]    = g.Army[gStackInfo.nArmy[i]].bMoveLeft;
					m_info.Data.Stack.nStrength[i]= g.Army[gStackInfo.nArmy[i]].bStrength;
					m_info.Data.Stack.fBoat[i]    = (xBYTE) g.Army[gStackInfo.nArmy[i]].fBoat;
					if (i > 0 && gStackInfo.nGroup[i] != gStackInfo.nGroup[i-1]) {
						grouped = 0;
					}
				} else {
					m_info.Data.Stack.nMove[i] = -1;
					m_info.Data.Stack.nGroup[i]   = MAX_PLAYERS;
				}

				if (g.Army[gStackInfo.nArmy[i]].fBoat) {
					boat = 1;
				}

			}

			m_info.Data.Stack.fGrouped   = (xBOOL) grouped;
			m_info.Data.Stack.nGroupMove = gCurrent[nCurr].nMove;
			m_info.Data.Stack.bMoveBonus = (xBYTE) gCurrent[nCurr].nMoveBonus;
			m_info.Data.Stack.bStatus    = (xBYTE) (boat ? GROUP_SEA : gCurrent[nCurr].nStatus);

			break;

	}

	Redraw();
}

void cInfoDisplay::ForceRedraw(void)
{
	m_fForceRedraw = TRUE;
}


void  cInfoDisplay::Clear(void)
{
	blank_area(m_nX,m_nY,m_nWidth,m_nHeight);
}

void  cInfoDisplay::Redraw(void)
{
	xBOOL drawEverything = FALSE;
	IASTACK *os,*ns;
	xWORD i,side/*,type*/;
	xWORD dx,dy;
	xBOOL drawStats;


	if (gDisplay.xGetDialogLevel() > 0) return;
	if (gDisplay.xGetCurrentView() != V_MAINSCR) return;

	if (m_info.nMode != m_oldInfo.nMode)
		drawEverything = TRUE;

	if (m_fForceRedraw) {
		drawEverything = TRUE;
		m_fForceRedraw = FALSE;
	}

	if (drawEverything)
		Clear();

	// Always display these
	m_info.nGold = (xWORD) g.Player[g.nViewingPlayer].lGold;
	m_info.nMana = (xWORD) g.Player[g.nViewingPlayer].nMana;

	// Gold
	if (drawEverything || m_oldInfo.nGold != m_info.nGold) {
		if (!drawEverything) {
			blank_area(m_nX+l_ptGold[m_nVersion].x,m_nY+l_ptGold[m_nVersion].y,30,8);
		}
		draw_number(m_nX+l_ptGold[m_nVersion].x,m_nY+l_ptGold[m_nVersion].y,m_info.nGold,0);
	}

	// Mana
	if (drawEverything || m_oldInfo.nMana != m_info.nMana) {
		if (!drawEverything) {
			blank_area(m_nX+l_ptMana[m_nVersion].x-30,m_nY+l_ptMana[m_nVersion].y,30,8);
		}
		draw_number(m_nX+l_ptMana[m_nVersion].x,m_nY+l_ptMana[m_nVersion].y,m_info.nMana,2);
	}

	switch (m_info.nMode) {

		case ID_BLANK:
			// Nothing to do
			break;

		case ID_STACK:
			os = &(m_oldInfo.Data.Stack);
			ns = &(m_info.Data.Stack);
			side = gTurn.GetCurrentPlayer();

			if (drawEverything) {
				xDrawImageData(IMD_GROUPMOVE, 
					m_nX+l_ptGrpMv[m_nVersion].x,m_nY+l_ptGrpMv[m_nVersion].y);
			}

			for (i=0;i<MAXGROUP;i++) {

				dx = m_nX + l_ptArmy[m_nVersion][i].x;
				dy = m_nY + l_ptArmy[m_nVersion][i].y;
				drawStats = FALSE;

				if (drawEverything ||
				    os->nArmy[i] != ns->nArmy[i] ||
				    os->fBoat[i] != ns->fBoat[i] ||
				    os->nGroup[i] != ns->nGroup[i] ||
				    os->fSelected[i] != ns->fSelected[i]) {

					if (!drawEverything)
						blank_area(dx,dy,CA_WIDTH,CA_HEIGHT);

					if (ns->fSelected[i]) {
						xDrawImageData(IMD_SELFRAME0+side, dx,  dy);
					} else if (i >= g.Player[side].nStackingLimit) {
						xDrawImageData(IMD_NULLFRAME, dx,  dy);
					} else {
						xDrawImageData(IMD_FRAME0+ns->nGroup[i], dx,  dy);
					}

					if (ns->fBoat[i]) {
						xDrawImageData(IMD_WATER, dx,  dy+24);
					}

					if (ns->nArmy[i]) {

						//drawArmy(dx+1,dy+1,ns->nArmy[i],ARMY_INDEX);
						if (ns->fSelected[i]) {
							drawArmy(dx+1,dy+1,ns->nArmy[i],ARMY_INDEX);
						} else {
							drawArmy(dx+1,dy+1,ns->nArmy[i],ARMY_INDEX,NO_FRAME,BM_NULL,SHADE_DARKEN);
						}

					}

					drawStats = TRUE;

				}

				if (ns->nArmy[i] &&
					(drawEverything ||  
					 os->nMove[i] != ns->nMove[i] ||
					 drawStats)) {

						xDrawImageData(IMD_CA_MOVE, dx+31,  dy+40);
						draw_number(dx+31+10,dy+40+2,ns->nMove[i]);
				}

				if (ns->nArmy[i] &&
					(drawEverything ||  
					 os->nStrength[i] != ns->nStrength[i] ||
					 drawStats)) {

						xDrawImageData(IMD_CA_STRENGTH, dx-2,  dy+40);
						draw_number(dx-2+7,dy+40+2,ns->nStrength[i]);
				}


			}

			// Move Bonus
			if (drawEverything ||
			    os->bMoveBonus != ns->bMoveBonus ||
			    os->bStatus != ns->bStatus) {

				xWORD type1,type2,fly,boat;

				if (!drawEverything) {
					blank_area(m_nX+l_ptMvBonus[m_nVersion].x,m_nY+l_ptMvBonus[m_nVersion].y,32,10);
				}

				fly = (ns->bStatus == GROUP_FLY);
				boat= (ns->bStatus == GROUP_SEA);
				type1 = (ns->bMoveBonus & BONUS_TYPE1);
				type2 = (ns->bMoveBonus & BONUS_TYPE2);

				if (boat) {
					xDrawImageData(IMD_SHIP,m_nX+l_ptMvBonus[m_nVersion].x,m_nY+l_ptMvBonus[m_nVersion].y);
				} else if (fly) {
					xDrawImageData(IMD_FLYING,m_nX+l_ptMvBonus[m_nVersion].x,m_nY+l_ptMvBonus[m_nVersion].y);
				} else if (type1 && type2) {
					xDrawImageData(IMD_MOVEBONUS12,m_nX+l_ptMvBonus[m_nVersion].x,m_nY+l_ptMvBonus[m_nVersion].y);
				} else if (type1) {
					xDrawImageData(IMD_MOVEBONUS1,m_nX+l_ptMvBonus[m_nVersion].x,m_nY+l_ptMvBonus[m_nVersion].y);
				} else if (type2) {
					xDrawImageData(IMD_MOVEBONUS2,m_nX+l_ptMvBonus[m_nVersion].x,m_nY+l_ptMvBonus[m_nVersion].y);
				}
			}

			// Group Move
			if (drawEverything ||
			    os->nGroupMove != ns->nGroupMove) {

				if (!drawEverything) {
					blank_area(m_nX+l_ptGrpMv[m_nVersion].x+16,m_nY+l_ptGrpMv[m_nVersion].y,20,11);
				}

				draw_number(m_nX+l_ptGrpMv[m_nVersion].x+16,m_nY+l_ptGrpMv[m_nVersion].y,ns->nGroupMove,0);

			}

			break;

	}

	m_oldInfo = m_info;

	if (drawEverything && m_info.nMode == ID_STACK) {
		xUpdateActiveControlStates();
	}

	return;
}


void cInfoDisplay::blank_area(xWORD p_nX, xWORD p_nY, xWORD p_nWidth, xWORD p_nHeight)
{
	gDisplay.xRedrawBackdrop(p_nX,p_nY,p_nWidth,p_nHeight);
}

void cInfoDisplay::draw_string(xWORD p_nX, xWORD p_nY, char *p_szFormat, ...)
{
	char str[80];
	va_list argptr;

	va_start(argptr,p_szFormat);
	vsprintf(str,p_szFormat, argptr);
	va_end(argptr);

	if (str[0] == 0) return;

	xSetFont(FO_SMALL, kBlack,0,0, 0x00);
	xDrawTextLeftAligned(p_nX,p_nY,str);
}

void cInfoDisplay::draw_tinystring(xWORD p_nX, xWORD p_nY, char *p_szFormat, ...)
{
	char str[80];
	va_list argptr;

	va_start(argptr,p_szFormat);
	vsprintf(str,p_szFormat, argptr);
	va_end(argptr);

	if (str[0] == 0) return;

	xSetFont(FO_TINY, kBlack,0,0, 0x00);
	xDrawTextCentered(p_nX,p_nY,str);
}

void cInfoDisplay::draw_number(xWORD p_nX, xWORD p_nY, xWORD p_nNumber, xWORD p_nAlign)
{
	// Only good for positive numbers 0-99999

	xWORD width,dig;

	if (p_nNumber < 0) p_nNumber  = 0;

	if (p_nNumber >= 10000)		width = 29;
	if (p_nNumber >= 1000)		width = 23;
	else if (p_nNumber >= 100)	width = 17;
	else if (p_nNumber >= 10)	width = 11;
	else						width = 5;

	if (p_nAlign == 1)
		p_nX -= width/2;
	else if (p_nAlign == 2)
		p_nX -= width;

	if (p_nNumber >= 10000) {
		dig = p_nNumber/10000;
		p_nNumber -= dig*10000;
		xDrawImageData(IMD_DIGIT0+dig,p_nX,p_nY);
		dig = p_nNumber/1000;
		p_nNumber -= dig*1000;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+6,p_nY);
		dig = p_nNumber/100;
		p_nNumber -= dig*100;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+12,p_nY);
		dig = p_nNumber/10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+18,p_nY);
		dig = p_nNumber%10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+24,p_nY);

	} else if (p_nNumber >= 1000) {
		dig = p_nNumber/1000;
		p_nNumber -= dig*1000;
		xDrawImageData(IMD_DIGIT0+dig,p_nX,p_nY);
		dig = p_nNumber/100;
		p_nNumber -= dig*100;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+6,p_nY);
		dig = p_nNumber/10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+12,p_nY);
		dig = p_nNumber%10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+18,p_nY);

	} else if (p_nNumber >= 100) {
		dig = p_nNumber/100;
		p_nNumber -= dig*100;
		xDrawImageData(IMD_DIGIT0+dig,p_nX,p_nY);
		dig = p_nNumber/10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+6,p_nY);
		dig = p_nNumber%10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+12,p_nY);
	} else if (p_nNumber >= 10) {
		dig = p_nNumber/10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX,p_nY);
		dig = p_nNumber%10;
		xDrawImageData(IMD_DIGIT0+dig,p_nX+6,p_nY);
	} else {
		dig = p_nNumber;
		xDrawImageData(IMD_DIGIT0+dig,p_nX,p_nY);
	}
}


