// SCNARMY.CPP
//
// Code file for the view: V_SCNARMY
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
#include "game/ui/armies/scenario_army_dialog.h"
#include "game/ui/view_ids/scenario_army_dialog_ids.h"

#include "game/rules/army_powers.h"
#include "game/ui/messages/text_info_dialog.h"



// Static function declarations
static xWORD handleScenarioArmyEvent(xcEvent *p_e);
static void updateScenarioArmyControls(void);
static void updateScenarioArmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleScenarioArmyLifecycle(xWORD p_nFlag);
static void drawScenarioArmyElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawScenarioArmyDialogContents(BOOL p_fDrawAll);

static void collectScenarioArmyTypesByCategory(void);

#define HEADING_REG  -1
#define HEADING_MERC -2
#define HEADING_ALLY -3
#define HEADING_SHIP -4
#define MAXSA  (MAX_AS_REGULAR+MAX_AS_MERC+MAX_AS_ALLY+MAX_AS_SHIP+4)

static xWORD l_nType[MAXSA];
static xWORD l_nMax;
static xWORD l_nSide;


/////////////////////////////////////////////////////////
//
// openScenarioArmyDialog()
//
void openScenarioArmyDialog(void)
{
	l_nSide = g.nThisPlayer;
	collectScenarioArmyTypesByCategory();

    gDisplay.xOpenDialog(DLG_SCNARMY, handleScenarioArmyEvent, updateScenarioArmyControls, updateScenarioArmyCursor, handleScenarioArmyLifecycle, drawScenarioArmyElement,-1,-1,-1,TRUE);

    drawScenarioArmyDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioArmyEvent()
//
static xWORD handleScenarioArmyEvent(xcEvent *p_e)
{
	xWORD id,typ;
	xINT ix,iy;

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
                case BUTT_SIDE0:
                case BUTT_SIDE1:
                case BUTT_SIDE2:
                case BUTT_SIDE3:
                case BUTT_SIDE4:
                case BUTT_SIDE5:
                case BUTT_SIDE6:
                case BUTT_SIDE7:
					id = p_e->xGetMessage() - BUTT_SIDE0;
					if (id == l_nSide) break;
					xRequestIconRedraw(IM_SHIELD0+l_nSide);
					xRequestIconRedraw(IM_SHIELD0+id);
					l_nSide = id;
					collectScenarioArmyTypesByCategory();
					drawScenarioArmyDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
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
			//typ = l_nType[p_e->xGetData()];
			//if (typ < 0) break;
			//openTextinf(g.ArmyData.Army[l_nSide][typ].szName,
			//			g.ArmyData.Army[l_nSide][typ].szDescription,
			//			p_e->xGetX(), p_e->xGetY());
            break;
        case xk_ET_LBRCLICK:
			ix = p_e->xGetX();
			iy = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&ix,&iy);
			typ = l_nType[p_e->xGetData()];
			if (typ < 0) break;
			openTextInformationDialog(g.ArmyData.Army[l_nSide][typ].szName,
						g.ArmyData.Army[l_nSide][typ].szDescription,
						ix,iy);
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
// updateScenarioArmyControls()
//
static void updateScenarioArmyControls(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && i != l_nSide) {
			xSetButtonState(BUTT_SIDE0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_SIDE0+i,xk_NOTACTIVE);
		}
	}

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateScenarioArmyCursor()
//
static void updateScenarioArmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioArmyLifecycle()
//
static void handleScenarioArmyLifecycle(xWORD p_nFlag)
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
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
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
// drawScenarioArmyElement()
//
static void drawScenarioArmyElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,typ,w,lw,x;
	char str[80];
#define TOTW 300
#define TEXTY 17

    switch (p_id) {
        case IM_SHIELD0:
        case IM_SHIELD1:
        case IM_SHIELD2:
        case IM_SHIELD3:
        case IM_SHIELD4:
        case IM_SHIELD5:
        case IM_SHIELD6:
        case IM_SHIELD7:
			id = p_id - IM_SHIELD0;
			xDrawImageData(IMD_BSHIELD0+id,p_iX+1,p_iY+1);
			if (id == l_nSide) {
				xDrawRect(p_iX,p_iY,33,38,kWhite);
			}
            break;

		case LB_LIST:
			if (l_nType[p_iData] == HEADING_REG) {
				strcpy(str,wtTextId(k_TXT_SCENARMY,0));
				w = xMeasureTextWidthForFont(str, FO_SMALL);
				lw = max(0, TOTW/2 - w/2);
				xLine(p_iX+20,p_iY+24, p_iX+20+lw,p_iY+24,kYellow);
				xSetFont(FO_SMALL,kYellow,0,0,0x00);
				xDrawTextLeftAligned(p_iX+20+lw+8, p_iY+TEXTY, str);
				xLine(p_iX+20+lw+w+16,p_iY+24, p_iX+20+lw+w+16+lw,p_iY+24,kYellow);

			} else if (l_nType[p_iData] == HEADING_MERC) {
				strcpy(str,wtTextId(k_TXT_SCENARMY,1));
				w = xMeasureTextWidthForFont(str, FO_SMALL);
				lw = max(0, TOTW/2 - w/2);
				xLine(p_iX+20,p_iY+24, p_iX+20+lw,p_iY+24,kYellow);
				xSetFont(FO_SMALL,kYellow,0,0,0x00);
				xDrawTextLeftAligned(p_iX+20+lw+8, p_iY+TEXTY, str);
				xLine(p_iX+20+lw+w+16,p_iY+24, p_iX+20+lw+w+16+lw,p_iY+24,kYellow);

			} else if (l_nType[p_iData] == HEADING_ALLY) {
				strcpy(str,wtTextId(k_TXT_SCENARMY,2));
				w = xMeasureTextWidthForFont(str, FO_SMALL);
				lw = max(0, TOTW/2 - w/2);
				xLine(p_iX+20,p_iY+24, p_iX+20+lw,p_iY+24,kYellow);
				xSetFont(FO_SMALL,kYellow,0,0,0x00);
				xDrawTextLeftAligned(p_iX+20+lw+8, p_iY+TEXTY, str);
				xLine(p_iX+20+lw+w+16,p_iY+24, p_iX+20+lw+w+16+lw,p_iY+24,kYellow);

			} else if (l_nType[p_iData] == HEADING_SHIP) {
				strcpy(str,wtTextId(k_TXT_SCENARMY,3));
				w = xMeasureTextWidthForFont(str, FO_SMALL);
				lw = max(0, TOTW/2 - w/2);
				xLine(p_iX+20,p_iY+24, p_iX+20+lw,p_iY+24,kYellow);
				xSetFont(FO_SMALL,kYellow,0,0,0x00);
				xDrawTextLeftAligned(p_iX+20+lw+8, p_iY+TEXTY, str);
				xLine(p_iX+20+lw+w+16,p_iY+24, p_iX+20+lw+w+16+lw,p_iY+24,kYellow);

			} else {
				// Army pic
				typ = l_nType[p_iData];
				drawArmy(p_iX, p_iY, typ, l_nSide);

				// Name
				xSetFont(FO_SMALL,kTextColor,0,0,0x00);
				xDrawTextLeftAligned(p_iX+ARMY_WIDTH+6, p_iY+TEXTY, g.ArmyData.Army[l_nSide][typ].szName);

				// Stats
				xSetFont(FO_SMALL,kTextColor,0,0,0x00);
				sprintf(str,"%d",g.ArmyData.Army[l_nSide][typ].bStrength);
				xDrawTextLeftAligned(p_iX+160, p_iY+TEXTY, str);

				sprintf(str,"%d",g.ArmyData.Army[l_nSide][typ].bHits);
				xDrawTextLeftAligned(p_iX+190, p_iY+TEXTY, str);

				sprintf(str,"%d",g.ArmyData.Army[l_nSide][typ].bMoveMax);
				xDrawTextLeftAligned(p_iX+220, p_iY+TEXTY, str);

				sprintf(str,"%d",g.ArmyData.Army[l_nSide][typ].bViewRange);
				xDrawTextLeftAligned(p_iX+260, p_iY+TEXTY, str);

				// Bonuses
				x = p_iX + 290;
				switch (g.ArmyData.Army[l_nSide][typ].bMoveBonus) {
					case TB_NONE:
						x += 40;
						break;
					case TB_BONUS1:
						xDrawImageData(IMD_MOVEBONUS1,x,p_iY+TEXTY+3);
						x += 40;
						break;
					case TB_BONUS2:
						xDrawImageData(IMD_MOVEBONUS2,x,p_iY+TEXTY+3);
						x += 40;
						break;
					case TB_BONUS12:
						xDrawImageData(IMD_MOVEBONUS12,x,p_iY+TEXTY+3);
						x += 40;
						break;
					case TB_FLIER:
						xDrawImageData(IMD_FLYING,x,p_iY+TEXTY+3);
						x += 40;
						break;
				}

				// Powers & Combat
				xSetFont(FO_TINY,kTextColor,0,0,0x00);
 				getCombatBonus(g.ArmyData.Army[l_nSide][typ].szCombatTerrainCode,g.ArmyData.Army[l_nSide][typ].bCombatTerrainBonus,str);
				xDrawTextLeftAligned(x, p_iY+8, str);

				if (g.ArmyData.Army[l_nSide][typ].Power.nType == POWER_NULL) {
					strcpy(str,wtText(k_TXT_NOSPECIALABILITIES));
				} else {
					getPowerName(&(g.ArmyData.Army[l_nSide][typ].Power),TRUE,str);
				}
				xDrawTextLeftAligned(x, p_iY+26, str);

			}
			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawScenarioArmyDialogContents()
//
static void drawScenarioArmyDialogContents(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		// Set up listbox
		xcListboxGfx *plb;
		xWORD nTop;
		plb = GETLBOXGFX(LB_LIST);
		if (plb) {
			nTop = plb->xGetTop();
			plb->xResetData();
			plb->xAddDataList(l_nMax);
			plb->xSetTop(nTop);
		}

	}

	xSetFormattedLabelText(STRV_TEXT,wtText(k_TXT_SCENARMY_LIST),g.Player[l_nSide].szName);

    return;
}

static void collectScenarioArmyTypesByCategory(void)
{
	xWORD i,cnt=0,own=l_nSide,j,temp;
	xWORD nreg=0,reg[MAX_AS_REGULAR];
	xWORD nmerc=0,merc[MAX_AS_MERC];
	xWORD nally=0,ally[MAX_AS_ALLY];
	xWORD nship=0,ship[MAX_AS_SHIP];

	// Set up the regulars
	if (g.ArmyData.nRegulars[own] > 0) {
		for (i=0;i<MAX_AS_REGULAR;i++) {
			if (g.ArmyData.Army[own][i].szCode[0]) {
				reg[nreg++] = i;
			}
		}

		// Sort
		for (i=1;i<nreg;i++) {
			j = i;
			while (j > 0 && (g.ArmyData.Army[own][reg[j]].bStrength < g.ArmyData.Army[own][reg[j-1]].bStrength)) {
				temp = reg[j]; reg[j] = reg[j-1]; reg[j-1] = temp;
				j--;
			}
		}
	}

	// Set up the Mercs
	if (g.ArmyData.nMercs[own] > 0 && g.Player[own].fMercenaries) {
		for (i=0;i<MAX_AS_MERC;i++) {
			if (g.ArmyData.Army[own][i+MAX_AS_REGULAR+MAX_AS_ALLY].szCode[0]) {
				merc[nmerc++] = i+MAX_AS_REGULAR+MAX_AS_ALLY;
			}
		}
		// Sort
		for (i=1;i<nmerc;i++) {
			j = i;
			while (j > 0 && (g.ArmyData.Army[own][merc[j]].bStrength < g.ArmyData.Army[own][merc[j-1]].bStrength)) {
				temp = merc[j]; merc[j] = merc[j-1]; merc[j-1] = temp;
				j--;
			}
		}
	}

	// Set up the allies
	if (g.ArmyData.nAllies[own] > 0) {
		for (i=0;i<MAX_AS_ALLY;i++) {
			if (g.ArmyData.Army[own][i+MAX_AS_REGULAR].szCode[0]) {
				ally[nally++] = i+MAX_AS_REGULAR;
			}
		}
		// Sort
		for (i=1;i<nally;i++) {
			j = i;
			while (j > 0 && (g.ArmyData.Army[own][ally[j]].bStrength < g.ArmyData.Army[own][ally[j-1]].bStrength)) {
				temp = ally[j]; ally[j] = ally[j-1]; ally[j-1] = temp;
				j--;
			}
		}
	}

	// Set up the ships
	ship[nship++] = MAX_AS_REGULAR+MAX_AS_ALLY+MAX_AS_MERC;


	// Consolidate everything
	if (nreg > 0) l_nType[cnt++] = HEADING_REG;
	for (i=0;i<nreg;i++) {
		l_nType[cnt++] = reg[i];
	}
	if (nmerc > 0) l_nType[cnt++] = HEADING_MERC;
	for (i=0;i<nmerc;i++) {
		l_nType[cnt++] = merc[i];
	}
	if (nally > 0) l_nType[cnt++] = HEADING_ALLY;
	for (i=0;i<nally;i++) {
		l_nType[cnt++] = ally[i];
	}
	if (nship > 0) l_nType[cnt++] = HEADING_SHIP;
	for (i=0;i<nship;i++) {
		l_nType[cnt++] = ship[i];
	}
	l_nMax = cnt;
	
}



// End of SCNARMY.CPP
