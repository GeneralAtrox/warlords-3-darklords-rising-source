// SCNHERO.CPP
//
// Code file for the view: V_SCNHERO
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
#include "game/ui/armies/scenario_hero_dialog.h"
#include "game/ui/view_ids/scenario_hero_dialog_ids.h"

#include "game/rules/army_powers.h"


// Static function declarations
static xWORD handleScenarioHeroEvent(xcEvent *p_e);
static void updateScenarioHeroControls(void);
static void updateScenarioHeroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleScenarioHeroLifecycle(xWORD p_nFlag);
static void drawScenarioHeroElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawScenarioHeroDialogContents(BOOL p_fDrawAll);

static xWORD l_nSide,l_nHero;


/////////////////////////////////////////////////////////
//
// openScenarioHeroDialog()
//
void openScenarioHeroDialog(void)
{
	l_nSide = g.nThisPlayer;
	l_nHero = 0;

    gDisplay.xOpenDialog(DLG_SCNHERO, handleScenarioHeroEvent, updateScenarioHeroControls, updateScenarioHeroCursor, handleScenarioHeroLifecycle, drawScenarioHeroElement, -1, -1, -1, TRUE);

    drawScenarioHeroDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioHeroEvent()
//
static xWORD handleScenarioHeroEvent(xcEvent *p_e)
{
	xWORD id;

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
					drawScenarioHeroDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
				case BUTT_HERO0:
				case BUTT_HERO1:
				case BUTT_HERO2:
				case BUTT_HERO3:
					id = p_e->xGetMessage() - BUTT_HERO0;
					if (id == l_nHero) break;
					l_nHero = id;
					drawScenarioHeroDialogContents(FALSE);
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
// updateScenarioHeroControls()
//
static void updateScenarioHeroControls(void)
{
 	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && i != l_nSide) {
			xSetButtonState(BUTT_SIDE0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_SIDE0+i,xk_NOTACTIVE);
		}
	}

	for (i=0;i<MAX_AS_HERO;i++) 
		xSetButtonState(BUTT_HERO0+i,xk_UP);

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateScenarioHeroCursor()
//
static void updateScenarioHeroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioHeroLifecycle()
//
static void handleScenarioHeroLifecycle(xWORD p_nFlag)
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
// drawScenarioHeroElement()
//
static void drawScenarioHeroElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,i;
	char str[80];
#define TEXTH 19
#define TEXTY  2
#define TEXTY0 21
#define TEXTLX0 14
#define TEXTLX1 33
#define TEXTLX2 218
#define TEXTLX3 262
#define TEXTAX0 3
#define TEXTAX1 175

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

		case IM_HERO0:
		case IM_HERO1:
			id = p_id - IM_HERO0;
			drawArmy(p_iX,p_iY,AT_HERO+l_nHero*2+id,l_nSide,IMD_FRAME0+l_nSide);
			break;

		case IM_STRENGTH:
			drawNumberBox(p_iX,p_iY,g.ArmyData.Hero[l_nSide][l_nHero].bStrength);
			break;

		case IM_HITS:
			drawNumberBox(p_iX,p_iY,g.ArmyData.Hero[l_nSide][l_nHero].bHits);
			break;

		case IM_MOVE:
			drawNumberBox(p_iX,p_iY,g.ArmyData.Hero[l_nSide][l_nHero].bMoveMax);
			break;

		case IM_VIEWRANGE:
			drawNumberBox(p_iX,p_iY,g.ArmyData.Hero[l_nSide][l_nHero].bViewRange);
			break;

		case IM_HEROLEVELS:
			xDrawImageData(IMD_LEVELTABLE,p_iX,p_iY);
			xSetFont(FO_SMALL,kWhite,kBlack,0,0x00);
			xDrawTextCentered(p_iX+TEXTLX0,p_iY+TEXTY,wtTextId(k_TXT_SH_HEADINGS,0));
			xDrawTextLeftAligned(p_iX+TEXTLX1,p_iY+TEXTY,wtTextId(k_TXT_SH_HEADINGS,1));
			xDrawTextCentered(p_iX+TEXTLX2,p_iY+TEXTY,wtTextId(k_TXT_SH_HEADINGS,2));
			xDrawTextCentered(p_iX+TEXTLX3,p_iY+TEXTY,wtTextId(k_TXT_SH_HEADINGS,3));

			xSetFont(FO_SMALL,kWhite,kBlack,0,0x00);
			for (i=0;i<MAX_HEROLEVEL-1;i++) {
				sprintf(str,"%d",i+1);
				xDrawTextCentered(p_iX+TEXTLX0,p_iY+TEXTY0+i*TEXTH,str);
				xDrawTextLeftAligned(p_iX+TEXTLX1,p_iY+TEXTY0+i*TEXTH,g.ArmyData.Hero[l_nSide][l_nHero].szLevelNames[0][i]);
				sprintf(str,"%d",g.ArmyData.Hero[l_nSide][l_nHero].nLevelXP[i]);
				xDrawTextCentered(p_iX+TEXTLX2,p_iY+TEXTY0+i*TEXTH,str);
				sprintf(str,"%d",g.ArmyData.Hero[l_nSide][l_nHero].nLevelAbilityPoints[i]);
				xDrawTextCentered(p_iX+TEXTLX3,p_iY+TEXTY0+i*TEXTH,str);
			}
			break;

		case IM_HEROABILITIES:
			xDrawImageData(IMD_ABILITYTABLE,p_iX,p_iY);

			xSetFont(FO_SMALL,kWhite,kBlack,0,0x00);
			for (i=0;i<MAX_HEROABILITY;i++) {
				if (!g.ArmyData.Hero[l_nSide][l_nHero].HeroPower[i].nType) continue;
				getPowerName(&(g.ArmyData.Hero[l_nSide][l_nHero].HeroPower[i]),TRUE,str);
				xDrawTextLeftAligned(p_iX+TEXTAX0,p_iY+TEXTY+i*TEXTH,str);
				sprintf(str,"%d",g.ArmyData.Hero[l_nSide][l_nHero].nHeroPowerCost[i]);
				xDrawTextCentered(p_iX+TEXTAX1,p_iY+TEXTY+i*TEXTH,str);
			}
			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawScenarioHeroDialogContents()
//
static void drawScenarioHeroDialogContents(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {

	}

	// Class Strings
	for (i=0;i<MAX_AS_HERO;i++) {
		if (i == l_nHero)
			xSetLabelTextColors(STRV_HERO0+i,kWhite,kBlack);
		else
			xSetLabelTextColors(STRV_HERO0+i,kBrownTextOff,kBlack);
		xSetLabelText(STRV_HERO0+i,g.ArmyData.Hero[l_nSide][i].szName[0]);
	}
		
	xRequestIconRedraw(IM_HERO0);
	xRequestIconRedraw(IM_HERO1);
	xRequestIconRedraw(IM_STRENGTH);
	xRequestIconRedraw(IM_HITS);
	xRequestIconRedraw(IM_MOVE);
	xRequestIconRedraw(IM_VIEWRANGE);

	xRequestIconRedraw(IM_HEROLEVELS);
	xRequestIconRedraw(IM_HEROABILITIES);

    return;
}



// End of SCNHERO.CPP
