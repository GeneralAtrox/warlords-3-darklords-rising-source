// ARMYINF.CPP
//
// Code file for the view: V_ARMYINF
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainscr.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "help.h"
// End of user include file
#include "armyinf.h"
#include "varmyinf.h"

#include "power.h"


// Static function declarations
static xWORD armyinfEvent(xcEvent *p_e);
static void armyinfLegal(void);
static void armyinfCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void armyinfPrePost(xWORD p_nFlag);
static void armyinfDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_armyinf(BOOL p_fDrawAll);

static void drawNumberBox(xWORD p_nX, xWORD p_nY, 
				   xWORD p_nNumber, 
				   xBOOL p_fHigh=FALSE, xBOOL p_fSign=FALSE,
				   xBOOL p_fNumber=TRUE);

static void  getCombatBonus(char *p_szCode, xWORD p_nBonus, char *p_szName, xBOOL p_fShort=FALSE);

static ARMYINF l_ai;

// There are a lot of cases we might want to do a pop-up...


void popupArmy(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType)
{
	xWORD nType = p_nType;
	xWORD nSide = p_nSide;

	strcpy(l_ai.szName,g.ArmyData.Army[nSide][nType].szName);
	strcpy(l_ai.szCombatTerrainCode,g.ArmyData.Army[nSide][nType].szCombatTerrainCode);
	l_ai.bCombatTerrainBonus = g.ArmyData.Army[nSide][nType].bCombatTerrainBonus;
	l_ai.bMoveBonus = g.ArmyData.Army[nSide][nType].bMoveBonus;
	l_ai.Power =  g.ArmyData.Army[nSide][nType].Power;
	l_ai.nIcon = nType;
	l_ai.nSide = nSide;

	l_ai.nTime =  g.ArmyData.Army[nSide][nType].bTime;

	l_ai.nStrength = g.ArmyData.Army[nSide][nType].bStrength;
	l_ai.nHits = g.ArmyData.Army[nSide][nType].bHits;
	l_ai.nMove = g.ArmyData.Army[nSide][nType].bMoveMax;
	l_ai.nUpkeep = g.ArmyData.Army[nSide][nType].bUpkeep;

	l_ai.fMedals = FALSE;
	l_ai.fBlessed = FALSE;
	l_ai.fDiseased = FALSE;
	l_ai.fPoisoned = FALSE;
	l_ai.fInvisible = FALSE;

	openArmyinf(p_nX,p_nY);
}

void popupArmy(xWORD p_nX, xWORD p_nY, char *p_szCode)
{
}


void popupHero(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType, xWORD p_nSex)
{
	xWORD nType = p_nType;
	xWORD nSide = p_nSide;

	strcpy(l_ai.szName,g.ArmyData.Hero[nSide][nType].szName[p_nSex]);
	strcpy(l_ai.szCombatTerrainCode,g.ArmyData.Hero[nSide][nType].szCombatTerrainCode);
	l_ai.bCombatTerrainBonus = g.ArmyData.Hero[nSide][nType].bCombatTerrainBonus;
	l_ai.bMoveBonus = g.ArmyData.Hero[nSide][nType].bMoveBonus;
	l_ai.Power.nType =  POWER_LEADERSHIP;
	l_ai.Power.nData[0] =  1;
	l_ai.nIcon = AT_HERO + 2*nType + p_nSex;
	l_ai.nSide = nSide;

	l_ai.nTime =  0;

	l_ai.nStrength = g.ArmyData.Hero[nSide][nType].bStrength;
	l_ai.nHits = g.ArmyData.Hero[nSide][nType].bHits;
	l_ai.nMove = g.ArmyData.Hero[nSide][nType].bMoveMax;
	l_ai.nUpkeep = 0;

	l_ai.fMedals = FALSE;
	l_ai.fBlessed = FALSE;
	l_ai.fDiseased = FALSE;
	l_ai.fPoisoned = FALSE;
	l_ai.fInvisible = FALSE;

	openArmyinf(p_nX,p_nY);
}

/////////////////////////////////////////////////////////
//
// openArmyinf()
//
void openArmyinf(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_ARMYINF,p_nX,p_nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_ARMYINF, armyinfEvent, armyinfLegal, armyinfCursor, armyinfPrePost, armyinfDraw, iX, iY);

    draw_armyinf(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// armyinfEvent()
//
static xWORD armyinfEvent(xcEvent *p_e)
{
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
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			//checkCountdown();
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
        case xk_ET_HELPOFF:
			gDisplay.xCloseDialog();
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
			if (!p_e->xGetMessage())	{
				gDisplay.xCloseDialog();
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// armyinfLegal()
//
static void armyinfLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// armyinfCursor()
//
static void armyinfCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	//if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// armyinfPrePost()
//
static void armyinfPrePost(xWORD p_nFlag)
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
// armyinfDraw()
//
static void armyinfDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRENGTH:
			drawNumberBox(p_iX,p_iY,l_ai.nStrength);
            break;
        case IM_HITS:
			drawNumberBox(p_iX,p_iY,l_ai.nHits);
            break;
        case IM_MOVE:
			drawNumberBox(p_iX,p_iY,l_ai.nMove);
            break;
        case IM_ARMY:
			if (l_ai.nSide >= 0) {
				drawArmy(p_iX,p_iY,l_ai.nIcon,l_ai.nSide,
					IMD_FRAME0+l_ai.nSide, BM_NULL, NO_SHADE,
					l_ai.fMedals, l_ai.fBlessed,
					l_ai.fDiseased, l_ai.fPoisoned, l_ai.fInvisible);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_armyinf()
//
static void draw_armyinf(BOOL p_fDrawAll)
{
	char str[80],tstr[40];

	xSetStrv(STRV_TITLE,l_ai.szName);

	if (l_ai.Power.nType == POWER_NULL) {
		strcpy(str,wtText(k_TXT_NOSPECIALABILITIES));
	} else {
		getPowerName(&(l_ai.Power),TRUE,str);
	}
	xSetStrv(STRV_POWER,str);

 	getCombatBonus(l_ai.szCombatTerrainCode,l_ai.bCombatTerrainBonus,str);
	if (l_ai.nTime > 0) {
		if (l_ai.nTime == 1)
			sprintf(tstr,wtTextId(k_TXT_ADDTURNS,0),l_ai.nTime);
		else
			sprintf(tstr,wtTextId(k_TXT_ADDTURNS,1),l_ai.nTime);
		strcat(str,tstr);
	}
	if (l_ai.nUpkeep > 0) {
		char gstr[80];
		sprintf(gstr,wtText(k_TXT_GP),l_ai.nUpkeep);
		sprintf(tstr,wtText(k_TXT_ADDUPKEEP),gstr);
		strcat(str,tstr);
	}
	xSetStrv(STRV_COMBAT,str);

	switch (l_ai.bMoveBonus) {
		case TB_NONE:
			xSetImageData(IM_MB,IMD_NULL);
			break;
		case TB_BONUS1:
			xSetImageData(IM_MB,IMD_MOVEBONUS1);
			break;
		case TB_BONUS2:
			xSetImageData(IM_MB,IMD_MOVEBONUS2);
			break;
		case TB_BONUS12:
			xSetImageData(IM_MB,IMD_MOVEBONUS12);
			break;
		case TB_FLIER:
			xSetImageData(IM_MB,IMD_FLYING);
			break;
	}

    return;
}

static void drawNumberBox(xWORD p_nX, xWORD p_nY, 
				   xWORD p_nNumber, 
				   xBOOL p_fHigh/*=FALSE*/, xBOOL p_fSign/*=FALSE*/,
				   xBOOL p_fNumber/*=TRUE*/)
{
#define lBOXX 0
#define lBOXY 136
#define lBOXH 17
#define lBOXW 32
#define lDIGY lBOXY
#define lDIGH 11
#define lADDY lBOXH
#define lPLUS 10
#define lMINUS 11
#define lADDDIGY 3
	static xWORD l_x[] = {32,43,51,61,71,82,92,102,112,122,132,142};
	static xWORD l_w[] = {11,8,10,10,11,10,10,10,10,10,10,10};
	xWORD sx,sy,nCount=0,nArray[5],i,totw,dx,dy,addy=0;

	// The Box
	sx = lBOXX;
	sy = lBOXY;
	if (p_fHigh) {
		sy += lADDY;
		addy = lADDY;
	}
	xTransScr(BM_ICONS,sx,sy,lBOXW,lBOXH, p_nX,p_nY);
	if (!p_fNumber) return;
	if (p_nNumber > 99) return;
	if (p_fSign && p_nNumber > 9) return;
	if (p_fSign && p_nNumber < -9) return;
		  
	// Get an array of the digits to copy
	if (p_fSign) {
		if (p_nNumber < 0) {
			nArray[nCount++] = lMINUS;
		} else {
			nArray[nCount++] = lPLUS;
		}
	}
	p_nNumber = abs(p_nNumber);
	if (p_nNumber >= 10) {
		nArray[nCount++] = p_nNumber / 10;
	}
		nArray[nCount++] = p_nNumber % 10;

	// Find the width of the number
	totw=0;
	for (i=0;i<nCount;i++) {
		totw += l_w[nArray[i]];
	}

	// Find where it starts
	dy = p_nY+lADDDIGY;
	dx = p_nX + lBOXW/2 - (totw+1)/2;

	// Draw it
	for (i=0;i<nCount;i++) {
		xTransScr(BM_ICONS,l_x[nArray[i]],lDIGY+addy,
				  l_w[nArray[i]],lDIGH,
				  dx,dy);
		dx += l_w[nArray[i]];
	}

}


static void  getCombatBonus(char *p_szCode, xWORD p_nBonus, char *p_szName, xBOOL p_fShort/*=FALSE*/)
{
	xcFile f;
	TERRAIN_SUBTYPE tst;
	char filename[80];

	if (p_fShort) {
		strcpy(p_szName,wtText(k_TXT_NOBONUS_SHORT));
	} else {
		strcpy(p_szName,wtText(k_TXT_NOBONUS_LONG));
	}

	if (!p_szCode || !p_szCode[0] || p_nBonus == 0) return;

	if (p_fShort) {
		if (stricmp(p_szCode,"CITY")==0) {
			sprintf(p_szName,wtText(k_TXT_CITYBONUS_SHORT),p_nBonus);
		} else if (stricmp(p_szCode,"FIELD")==0) {
			sprintf(p_szName,wtText(k_TXT_FIELDBONUS_SHORT),p_nBonus);
		} else {
			sprintf(filename,"%s.STT",p_szCode);
			if (f.xOpen(filename,xk_MODE_READ,kPathTerrainSubtype)) {
				if (f.xRead(&tst,sizeof(tst)) == sizeof(tst)) {
					sprintf(p_szName,wtText(k_TXT_GENERALBONUS_SHORT),p_nBonus,tst.szCondensedName);
				}
				f.xClose();
			}
		}
	} else {
		if (stricmp(p_szCode,"CITY")==0) {
			sprintf(p_szName,wtText(k_TXT_CITYBONUS_LONG),p_nBonus);
		} else if (stricmp(p_szCode,"FIELD")==0) {
			sprintf(p_szName,wtText(k_TXT_FIELDBONUS_LONG),p_nBonus);
		} else {
			sprintf(filename,"%s.STT",p_szCode);
			if (f.xOpen(filename,xk_MODE_READ,kPathTerrainSubtype)) {
				if (f.xRead(&tst,sizeof(tst)) == sizeof(tst)) {
					sprintf(p_szName,wtText(k_TXT_GENERALBONUS_LONG),p_nBonus,tst.szName);
				}
				f.xClose();
			}
		}
	}

	return;
}



// End of ARMYINF.CPP
