// POPMAP.CPP
//
// Code file for the view: V_POPMAP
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
#include "game/ui/popups/map_popup.h"
#include "game/ui/view_ids/map_popup_ids.h"

#include "game/ui/popups/army_popup.h"
#include "game/ui/popups/hero_popup.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_movement.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/world/vector_dialog.h"
#include "game/rules/army_powers.h"
#include "game/ui/world/build_dialog.h"
#include "game/ui/game_frame.h"
#include "game/ui/reports/ruin_report.h"
#include "game/ui/reports/site_report.h"
#include "game/ui/world/build_site_dialog.h"


// Static function declarations
static xWORD popmapEvent(xcEvent *p_e);
static void updateMapPopupControls(void);
static void popmapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleMapPopupLifecycle(xWORD p_nFlag);
static void popmapDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_popmap(BOOL p_fDrawAll, xWORD nX, xWORD nY);


static void handleMapPopupCommand(xID id);

static xBOOL l_fReadyToClose;
static xWORD l_nMapX,l_nMapY;
static xID   l_idPad;

static void drawMapPopupCity(xWORD p_nX, xWORD p_nY);
static void drawMapPopupRuin(xWORD p_nX, xWORD p_nY);
static void drawMapPopupSite(xWORD p_nX, xWORD p_nY);
static void drawMapPopupTerrain(xWORD p_nX, xWORD p_nY);


/////////////////////////////////////////////////////////
//
// openPopmap()
//
void openPopmap(xWORD p_nX, xWORD p_nY, xWORD p_nMapX, xWORD p_nMapY)
{
	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_idPad = 0;

	l_nMapX = p_nMapX;
	l_nMapY = p_nMapY;


	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPMAP,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPMAP, popmapEvent, updateMapPopupControls, popmapCursor, handleMapPopupLifecycle, popmapDraw, iX, iY);

	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    draw_popmap(TRUE,iX,iY);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popmapEvent()
//
static xWORD popmapEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			l_fReadyToClose = TRUE;
			draw_popmap(FALSE,p_e->xGetX(),p_e->xGetY());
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
 			handleMapPopupCommand(p_e->xGetMessage());
            break;
        case xk_ET_PADMOVE:
 			l_fReadyToClose = TRUE;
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
				default:
					gDisplay.xCloseDialog();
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
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			iX = p_e->xGetX();
			iY = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&iX,&iY);
			id = xGetButtonAt(iX,iY,xk_GB_UPDOWN);
			if (!p_e->xGetMessage())	{
				if (l_fReadyToClose) {
					xcPad *ppad = GETPAD(id);
					if (!ppad) {
						gDisplay.xCloseDialog();
						break;
					}
					if (ppad->xGetState() == xk_NOTACTIVE) {
						gDisplay.xCloseDialog();
						break;
					}
					handleMapPopupCommand(id);
				} else {
					l_fReadyToClose = TRUE;
				}
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateMapPopupControls()
//
static void updateMapPopupControls(void)
{
 	ARMY_COMMANDS ac;
	MAP_COMMANDS  mc;

	getPossibleArmyCommands(&ac);
	getPossibleMapCommands(&mc);

	MAP *pmap = PMAPXY(l_nMapX,l_nMapY);
	xWORD own = pmap->bOwner;

	xSetButtonState(PAD_PRODUCTION,(mc.fProduction && pmap->bOvrType==OVR_CITY && own==g.nThisPlayer) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_VECTORING,(mc.fVectoring && pmap->bOvrType==OVR_CITY && own==g.nThisPlayer) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RUINS,(mc.fRuins && pmap->bOvrType==OVR_RUIN) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_SITES,(mc.fSites && pmap->bOvrType==OVR_SITE) ? xk_UP : xk_NOTACTIVE);

	xSetButtonState(PAD_BUILD,(mc.fBuild && ((pmap->bOvrType==OVR_CITY && own==g.nThisPlayer) || (pmap->bOvrType==OVR_SITE && pmap->ovr.site.fRazed))) ? xk_UP : xk_NOTACTIVE);


    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popmapCursor()
//
static void popmapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    xID idButt2;

	if (!idButt) {
		idButt2 = xGetButtonAt(p_iX,p_iY);
	} else {
		idButt2 = idButt;
	}


    if (idButt) {

		// If a new button -> alter display
		
		if (l_idPad != idButt) {


			if (l_idPad) {
				xRequestButtonRedraw(l_idPad);
			}

			if (idButt >= PAD_BUILD &&
				idButt <= PAD_VECTORING) {
					l_idPad = idButt;
					xRequestButtonRedraw(l_idPad);
					xcButton *pbutt = GETBUTT(l_idPad);
					char shorthelp[32],longhelp[64];
					pbutt->xGetHelp(shorthelp,longhelp);
					xSetLabelTextColors(STRV_HELP,kWhite,kBlack);
					xSetLabelText(STRV_HELP,longhelp);
			} else {
				xRequestButtonRedraw(l_idPad);
				l_idPad = 0;
				xSetLabelText(STRV_HELP,"");
			}
			xRefresh();

		}

		SETCURS(IDC_POINTER);
	} else {

		if (l_idPad) {
			xRequestButtonRedraw(l_idPad);
			l_idPad = 0;
			xSetLabelText(STRV_HELP,"");
			xRefresh();
		}

		if (idButt2) {
			xcButton *pbutt = GETBUTT(idButt2);
			char shorthelp[32],longhelp[64];
			pbutt->xGetHelp(shorthelp,longhelp);
			xSetLabelTextColors(STRV_HELP,kTextColor,kBlack);
			xSetLabelText(STRV_HELP,longhelp);
			xRefresh();
		}

		ARROWCURS;
	}
    return;
}


/////////////////////////////////////////////////////////
//
// handleMapPopupLifecycle()
//
static void handleMapPopupLifecycle(xWORD p_nFlag)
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
// popmapDraw()
//
static void popmapDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	MAP *pmap;
	xBOOL fSeen = FALSE;
	xWORD rui;

    switch (p_id) {


		case PAD_BUILD:
			drawIconicButton(IB_BUILD,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_PRODUCTION:
			drawIconicButton(IB_PRODUCTION,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_RUINS:
			drawIconicButton(IB_RUINREPORT,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_SITES:
			drawIconicButton(IB_SITEREPORT,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_VECTORING:
			drawIconicButton(IB_VECTORING,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;

        case IM_MAPINFO:
			//
			// Draw Info for CITY / RUIN / SITE / MAP
			//
			pmap = PMAPXY(l_nMapX,l_nMapY);
			if (pmap->bOvrType == OVR_RUIN) {
				rui = getRuinAt(l_nMapX,l_nMapY);
				if (g.Ruin[rui].bSeen & (0x01 << g.nViewingPlayer))
					fSeen = TRUE;
			}

			if (pmap->bOvrType == OVR_CITY)
				drawMapPopupCity(p_iX,p_iY);
			else if (pmap->bOvrType == OVR_RUIN && fSeen)
				drawMapPopupRuin(p_iX,p_iY);
			else if (pmap->bOvrType == OVR_SITE)
				drawMapPopupSite(p_iX,p_iY);
			else
				drawMapPopupTerrain(p_iX,p_iY);

            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_popmap()
//
static void draw_popmap(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	if (p_fDrawAll) {

	}


	xRefresh();

    return;
}


static void handleMapPopupCommand(xID id)
{
	MAP *pmap;
	switch (id) {
	case PAD_PRODUCTION:
		gDisplay.xCloseDialog();
		openCityProductionDialog(l_nMapX,l_nMapY);
		break;
	case PAD_VECTORING:
		gDisplay.xCloseDialog();
		openVector();
		break;
	case PAD_RUINS:
		gDisplay.xCloseDialog();
		openRptruin(l_nMapX,l_nMapY);
		break;
	case PAD_SITES:
		gDisplay.xCloseDialog();
		openRptsite(l_nMapX,l_nMapY);
		break;
	case PAD_BUILD:
		gDisplay.xCloseDialog();
		pmap = PMAPXY(l_nMapX,l_nMapY);
		if (pmap->bOvrType == OVR_CITY && g.nThisPlayer == pmap->bOwner) {
			openBuild(l_nMapX,l_nMapY);
		} else if (pmap->bOvrType == OVR_SITE && pmap->ovr.site.fRazed) {
			xWORD nData = getSiteAt(l_nMapX,l_nMapY);
			if (nData >= 0) {
				openBuildSiteDialog(nData);
			}
		}
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}






void getPossibleMapCommands(MAP_COMMANDS	*pmc)
{
	xBOOL fLock = gTurn.GetLock();

	recalcNumCities();

	pmc->fProduction = (!fLock && gNumCities[g.nThisPlayer] > 0);
	pmc->fVectoring = (!fLock && gNumCities[g.nThisPlayer] > 1);
	pmc->fRuins = (!fLock && g.nMaxRuins > 0);
	pmc->fSites = (!fLock && g.nMaxSites > 0);
	pmc->fBuild = (!fLock && gNumCities[g.nThisPlayer] > 0);
}


//////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////

#define AREA_WIDTH  260
#define AREA_HEIGHT 150

static void drawMapPopupCity(xWORD p_nX, xWORD p_nY)
{
	char str[80];
	xBOOL fCap=FALSE;
	xWORD i;

	//xShadowRect(p_nX,p_nY,AREA_WIDTH,AREA_HEIGHT, kBlack, kLightBrowm);

	xWORD cit = getCityAt(l_nMapX,l_nMapY);
	if (cit < 0) {
		drawMapPopupTerrain(p_nX,p_nY);
		return;
	}
	xWORD typ = g.City[cit].bType;
	xWORD own = g.City[cit].bOwner;
	xWORD lvl = g.City[cit].bLevel;

	// City picture
	xDrawImageData(IMD_CITYPIC0+g.City[cit].bType,p_nX+12,p_nY+26);
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive && g.Player[i].nCapitolCity == cit) {
			fCap = TRUE;
			break;
		}
	}
	if (fCap) {
		xDrawImageData(IMD_CAPITOL,p_nX+22,p_nY+60);
		xDrawImageData(IMD_SHIELD0+i,p_nX+22+13,p_nY+60+24);
	}

	// Name
	xSetFont(FO_MEDIUM,g.Player[own].nColor[0],g.Player[own].nColor[1],0,xk_FONTSHADOW);
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+2, g.City[cit].szName);
	xDrawImageData(IMD_SHIELD0+own,p_nX+2,p_nY+6);
	xDrawImageData(IMD_SHIELD0+own,p_nX+AREA_WIDTH-13,p_nY+6);

	// Owner
	xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);
	sprintf(str,wtText(k_TXT_PM_CITYOWNER),g.Player[own].szName);
	xDrawTextLeftAligned(p_nX+120,p_nY+30, str);

	// Level
	xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);
	if (lvl > 0)
		sprintf(str,wtTextId(k_TXT_PM_CITYLEVEL,1),g.CitySet[typ].szName[lvl],lvl);
	else
		sprintf(str,wtTextId(k_TXT_PM_CITYLEVEL,0),g.CitySet[typ].szName[lvl]);
	xDrawTextLeftAligned(p_nX+120,p_nY+50, str);

	// Income
	xWORD nExtraIncome=0;
	for (i=0;i<g.nMaxSites;i++) {
		if (g.SiteData[g.Site[i].bType].Power.nType == POWER_GOLD &&
			findNearestCityForSite(i) == cit &&
			!g.Site[i].fRazed) {
				nExtraIncome += g.SiteData[g.Site[i].bType].Power.nData[0];
		} else if (g.SiteData[g.Site[i].bType].Power.nType == POWER_PORT &&
			findNearestCityForSite(i) == cit &&
			!g.Site[i].fRazed) {
				nExtraIncome += 2;
		}
	}
	xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);
	if (nExtraIncome <= 0) {
		sprintf(str,wtTextId(k_TXT_PM_CITYINCOME,0),goldString(g.City[cit].bIncome));
	} else {
		char tempstr[80];
		strcpy(tempstr,goldString(nExtraIncome));
		sprintf(str,wtTextId(k_TXT_PM_CITYINCOME,1),goldString(g.City[cit].bIncome),
										tempstr);
	}
	xDrawTextLeftAligned(p_nX+120,p_nY+70, str);

	// Mana
	if (g.Options.fSpells) {
		xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);
		if (g.City[cit].bMana > 0)
			sprintf(str,wtTextId(k_TXT_PM_MANAINCOME,1),g.City[cit].bMana,wtTextId(k_TXT_PM_MANACOLOR,g.City[cit].bManaType));
		else
			strcpy(str,wtTextId(k_TXT_PM_MANAINCOME,0));
		xDrawTextLeftAligned(p_nX+120,p_nY+90, str);
	}

	// Description
	xPrintDocString(p_nX+8,p_nY+110,244,50,g.City[cit].szDescription,
		FO_SMALL,kTextColor,kBlack,0,0x00);


}

static void drawMapPopupRuin(xWORD p_nX, xWORD p_nY)
{
	//xShadowRect(p_nX,p_nY,AREA_WIDTH,AREA_HEIGHT, kBlack, kLightBrowm);

	xWORD rui = getRuinAt(l_nMapX,l_nMapY);
	if (rui < 0) {
		drawMapPopupTerrain(p_nX,p_nY);
		return;
	}
	xWORD done = g.Ruin[rui].fExplored;
	xWORD typ = g.Ruin[rui].bType;
	char str[80];

	// Ruin picture
	//xTransScr(BM_RUINS,typ*BIT_WIDTH,done*BIT_HEIGHT,
	//	BIT_WIDTH, BIT_HEIGHT, 
	//	p_nX+32,p_nY+40);

	// Underneath
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+0, 1+done*89+0,
			  12,18,
			  p_nX+20, p_nY+30);
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+13, 1+done*89+0,
			  48,18,
			  p_nX+20+12, p_nY+30);
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+62, 1+done*89+0,
			  24,18,
			  p_nX+20+60, p_nY+30);
		
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+0, 1+done*89+19,
			  12,48,
			  p_nX+20, p_nY+30+18);
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+13, 1+done*89+19,
			  48,48,
			  p_nX+20+12, p_nY+30+18);
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+62, 1+done*89+19,
			  24,48,
			  p_nX+20+60, p_nY+30+18);
		
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+0, 1+done*89+68,
			  12,20,
			  p_nX+20, p_nY+30+66);
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+13, 1+done*89+68,
			  48,20,
			  p_nX+20+12, p_nY+30+66);
	xBlitTransparentToScreen(BM_RUINS, 
			  1+typ*87+62, 1+done*89+68,
			  24,20,
			  p_nX+20+60, p_nY+30+66);
		
	// Above
	if (!(done && g.RuinData[typ].fRemoveTop)) {
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+0, 1+2*89+0,
				  12,18,
				  p_nX+20, p_nY+30);
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+13, 1+2*89+0,
				  48,18,
				  p_nX+20+12, p_nY+30);
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+62, 1+2*89+0,
				  24,18,
				  p_nX+20+60, p_nY+30);
			
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+0, 1+2*89+19,
				  12,48,
				  p_nX+20, p_nY+30+18);
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+13, 1+2*89+19,
				  48,48,
				  p_nX+20+12, p_nY+30+18);
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+62, 1+2*89+19,
				  24,48,
				  p_nX+20+60, p_nY+30+18);
			
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+0, 1+2*89+68,
				  12,20,
				  p_nX+20, p_nY+30+66);
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+13, 1+2*89+68,
				  48,20,
				  p_nX+20+12, p_nY+30+66);
		xBlitTransparentToScreen(BM_RUINS, 
				  1+typ*87+62, 1+2*89+68,
				  24,20,
				  p_nX+20+60, p_nY+30+66);
	}
		

	// Name
	xSetFont(FO_LARGE,kTextColor,kBlack,0,xk_FONTSHADOW);
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+2, g.Ruin[rui].szName);

	// Explored
	xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);
	if (done)
		strcpy(str,wtText(k_TXT_EXPLORED));
	else
		strcpy(str,wtText(k_TXT_UNEXPLORED));
	xDrawTextLeftAligned(p_nX+120,p_nY+50, str);

	// Description
	xPrintDocString(p_nX+8,p_nY+108,244,50,g.Ruin[rui].szDescription,
		FO_SMALL,kTextColor,kBlack,0,0x00);
}

static void drawMapPopupSite(xWORD p_nX, xWORD p_nY)
{
	//xShadowRect(p_nX,p_nY,AREA_WIDTH,AREA_HEIGHT, kBlack, kLightBrowm);

	xWORD sit = getSiteAt(l_nMapX,l_nMapY);
	if (sit < 0) {
		drawMapPopupTerrain(p_nX,p_nY);
		return;
	}
	xWORD typ = g.Site[sit].bType;
	xWORD raz = g.Site[sit].fRazed;
	xWORD canraz = g.SiteData[typ].fCanRaze;
	POWER pwr = g.SiteData[typ].Power;
	char str[80];

	// Site picture
	xBlitTransparentToScreen(BM_SITES,typ*BIT_WIDTH,raz*BIT_HEIGHT*4,
		BIT_WIDTH, BIT_HEIGHT, 
		p_nX+32,p_nY+40);

	// Name
	xSetFont(FO_LARGE,kTextColor,kBlack,0,xk_FONTSHADOW);
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+2, g.Site[sit].szName);

	// Razed
	xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);
	if (raz)  {
		strcpy(str,wtTextId(k_TXT_SITESTATUS,0));
	} else {
		if (canraz)
			strcpy(str,wtTextId(k_TXT_SITESTATUS,1));
		else
			strcpy(str,wtTextId(k_TXT_SITESTATUS,2));
	}
	xDrawTextLeftAligned(p_nX+120,p_nY+40, str);

	// Power
	xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);
	getPowerName(&pwr,TRUE,str);
	xDrawTextLeftAligned(p_nX+120,p_nY+60, str);

	// City
	xWORD nCity = findNearestCityForSite(sit);
	if (nCity >= 0) {
		xDrawImageData(IMD_SITEARROW,p_nX+150,p_nY+80);
		xSetFont(FO_SMALL,kDarkBeige,kBlack,0,xk_FONTSHADOW);
		xDrawTextLeftAligned(p_nX+170,p_nY+80, g.City[nCity].szName);
	}

	// Description
	xPrintDocString(p_nX+8,p_nY+100,244,56,g.Site[sit].szDescription,
		FO_SMALL,kTextColor,kBlack,0,0x00);
}

static void drawMapPopupTerrain(xWORD p_nX, xWORD p_nY)
{
	MAP *pmap = PMAPXY(l_nMapX,l_nMapY);
	AREA area;
	char str[80];
	xWORD res;
	
	//xShadowRect(p_nX,p_nY,AREA_WIDTH,AREA_HEIGHT, kBlack, kLightBrowm);

	getArea(pmap->bArea,&area);

	xSetFont(FO_LARGE,kTextColor,kBlack,0,xk_FONTSHADOW);
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+5, area.szName);

	xSetFont(FO_SMALL,kBrownTextOn,0,0,0x00);

	res = getNearestCityAt(l_nMapX,l_nMapY,ANY_OWNER,TRUE);
	if (res >= 0) 
		sprintf(str,wtTextId(k_TXT_PM_CITY,1),g.City[res].szName);
	else
		strcpy(str,wtTextId(k_TXT_PM_CITY,0));
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+50, str);

	res = getNearestRuinAt(l_nMapX,l_nMapY,TRUE);
	if (res >= 0) 
		sprintf(str,wtTextId(k_TXT_PM_RUIN,1),g.Ruin[res].szName);
	else
		strcpy(str,wtTextId(k_TXT_PM_RUIN,0));
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+70, str);

	res = getNearestSiteAt(l_nMapX,l_nMapY,TRUE);
	if (res >= 0) 
		sprintf(str,wtTextId(k_TXT_PM_SITE,1),g.Site[res].szName);
	else
		strcpy(str,wtTextId(k_TXT_PM_SITE,0));
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+90, str);

	// Find move points of this location
	if (pmap->bOvrType == OVR_ROAD) {
		xSetFont(FO_TINY,kWhite,kBlack,0,xk_FONTSHADOW);
		strcpy(str,wtTextId(k_TXT_PM_MOVECOST,1));
	} else if (gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER) {
		xSetFont(FO_TINY,kLightBlue,kBlack,0,xk_FONTSHADOW);
		strcpy(str,wtTextId(k_TXT_PM_MOVECOST,2));
	} else if (gTerrainList.terrain[pmap->bTerr].nClass == TC_ILLEGAL) {
		xSetFont(FO_TINY,kYellow,kBlack,0,xk_FONTSHADOW);
		strcpy(str,wtTextId(k_TXT_PM_MOVECOST,3));
	} else if (gTerrainList.terrain[pmap->bTerr].nClass == TC_FLIER) {
		xSetFont(FO_TINY,kOrange,kBlack,0,xk_FONTSHADOW);
		strcpy(str,wtTextId(k_TXT_PM_MOVECOST,4));
	} else if (pmap->fForest) {
		xSetFont(FO_TINY,kGreen,kBlack,0,xk_FONTSHADOW);
		sprintf(str,wtTextId(k_TXT_PM_MOVECOST,5),
			gTerrainList.terrain[pmap->bTerr].szName,
			gTerrainList.terrain[pmap->bTerr].nMoveCost+1);
	} else {
		xSetFont(FO_TINY,kWhite,kBlack,0,xk_FONTSHADOW);
		sprintf(str,wtTextId(k_TXT_PM_MOVECOST,0),
			gTerrainList.terrain[pmap->bTerr].szName,
			gTerrainList.terrain[pmap->bTerr].nMoveCost);
	}
	xDrawTextCentered(p_nX+AREA_WIDTH/2,p_nY+120, str);
}




// End of POPMAP.CPP
