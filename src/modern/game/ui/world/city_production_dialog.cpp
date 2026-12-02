// PRODCTY.CPP
//
// Code file for the view: V_PRODCTY
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/ui/view_ids/city_production_dialog_ids.h"
#include "game/rules/city_production.h"
#include "game/ui/world/vector_dialog.h"
#include "game/ui/world/buy_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/rules/army_powers.h"
#include "game/ui/turn/incoming_dialog.h"

#include "game/ui/game_frame.h"
#include "game/ui/armies/army_info_dialog.h"
#include "game/ui/setup/tutorial_dialog.h"


// Static function declarations
static xWORD handleCityProductionEvent(xcEvent *p_e);
static void updateCityProductionControls(void);
static void updateCityProductionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCityProductionLifecycle(xWORD p_nFlag);
static void drawCityProductionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCityProductionDialogContents(BOOL p_fDrawAll);

static xWORD l_city=-1;
static xBOOL l_fShowVector = TRUE;
static xBOOL l_inCity = FALSE;
static xBOOL l_fFirstTurn = FALSE;

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyData;


/////////////////////////////////////////////////////////
//
// openCityProductionDialog()
//
void openCityProductionDialog(xWORD p_nX, xWORD p_nY, xBOOL p_fFirstTurn/*=FALSE*/)
{
	if (p_nX < 0 || p_nY < 0) {
		// Use screen coords
		xWORD nX,nY,nW,nH;
		gMapDisplay.GetMapViewportBounds(&nX,&nY,&nW,&nH);
		p_nX = nX+nW/2;
		p_nY = nY+nH/2;
	}

	l_fMissedNotify = FALSE;
	l_nMissedNotifyData = 0;

	l_fFirstTurn = p_fFirstTurn;
	l_city = getNearestCityAt(p_nX,p_nY,g.nThisPlayer,TRUE);
	if (l_city < 0) return;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	if (!l_fShowVector)
		gBigStratDisplay.SetMode(STRATMODE_PRODUCTION,l_city);
	else
		gBigStratDisplay.SetMode(STRATMODE_VECTORING,l_city);

    gDisplay.xOpenDialog(DLG_PRODCTY, handleCityProductionEvent, updateCityProductionControls, updateCityProductionCursor, handleCityProductionLifecycle, drawCityProductionElement,
		-1,-1,-1,TRUE);

    drawCityProductionDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	if (g.fTutorial && !g.tutorialFlags.fProduction) {
		g.tutorialFlags.fProduction = TRUE;
		openTutorialDialog(wtTextId(k_TXT_TUTE,4),"T_PROD0.TXT",kPathScenario);
	}

	recalcNumCities();
	if (g.fTutorial && !g.tutorialFlags.fProduction2 && gNumCities[g.nThisPlayer] > 1) {
		g.tutorialFlags.fProduction2 = TRUE;
		openTutorialDialog(wtTextId(k_TXT_TUTE,4),"T_PROD1.TXT",kPathScenario);
	}

    return;
}


/////////////////////////////////////////////////////////
//
// handleCityProductionEvent()
//
static xWORD handleCityProductionEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,c,prd,nMouseButt,i;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					if (l_fFirstTurn) {
						continuePlayerSetup(CPS_PRODUCTION);
					}
                    break;
				case BUTT_PROD0:
				case BUTT_PROD1:
				case BUTT_PROD2:
				case BUTT_PROD3:
					prd = g.City[l_city].bProd[p_e->xGetMessage()-BUTT_PROD0];
					ccCityProduction(l_city,prd);
					break;
				case BUTT_STOP:
					ccCityProduction(l_city,-1);
					break;

				case BUTT_SETVECT:
					openVector();
					break;

				case BUTT_INCOMING:
					openIncomingDialog(l_city);
					break;

				case BUTT_BUYPROD:
					openBuyprod(l_city);
					break;

				case BUTT_CANCELALL:
					for (i=0;i<g.nMaxCities;i++) {
						if (g.City[i].bOwner == g.nThisPlayer &&
							g.City[i].bLevel > 0 &&
							g.City[i].bTime > 0) {

							ccCityProduction(i,-1);
							gTimer.xWait(1);
						}
					}
					if (!l_fShowVector)
						gBigStratDisplay.ForceMode(STRATMODE_PRODUCTION,l_city);
					else
						gBigStratDisplay.ForceMode(STRATMODE_VECTORING,l_city);
					xRequestIconRedraw(IM_STRAT);
					xUpdateActiveControlStates();
					xRefresh();
					break;
            }
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADDOWN:
        case xk_ET_PADMOVE:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					nMouseButt = (p_e->xGetData() & xk_RIGHTMOUSE) ? xk_RIGHTMOUSE : xk_LEFTMOUSE;
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);

					if (l_fShowVector && 
						(nMouseButt == xk_RIGHTMOUSE || p_e->xGetData() & xk_SHIFT_KEY)) {
						// Set vectoring
						if (c == l_city) {
							// Cancel
							if (g.City[l_city].bOrderTo >= 0) {
								ccCityVector(l_city,-1);
								gBigStratDisplay.ForceMode(STRATMODE_VECTORING,l_city);
								xRequestIconRedraw(IM_STRAT);
								xUpdateActiveControlStates();
								xRefresh();
							}
						} else {
							// New Order
							if (g.City[l_city].bOrderTo != c) {
								ccCityVector(l_city,c);
								gBigStratDisplay.ForceMode(STRATMODE_VECTORING,l_city);
								xRequestIconRedraw(IM_STRAT);
								xUpdateActiveControlStates();
								xRefresh();
							}
						}
					} else {
						// Current city
						if (c == l_city) break;
						l_city = c;
						drawCityProductionDialogContents(TRUE);
						xUpdateActiveControlStates();
						xRefresh();
					}
					break;
			}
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
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                //case BUTT_VECTOR:
                    //g.City[l_city].fOrderOn = (xBOOL) p_e->xGetData();
                    //break;
                case BUTT_SHOWVECT:
                    l_fShowVector = (xBOOL) p_e->xGetData();
					if (!l_fShowVector)
						gBigStratDisplay.SetMode(STRATMODE_PRODUCTION,l_city);
					else
						gBigStratDisplay.SetMode(STRATMODE_VECTORING,l_city);
					xRequestIconRedraw(IM_STRAT);
					xUpdateActiveControlStates();
                    break;
            }
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
			if (INRANGE(pbutt->xGetID(),BUTT_PROD0,BUTT_PROD3)) {
				PRODSTATS ps;
				if (p_e->xGetMessage()-BUTT_PROD0 >= g.City[l_city].bNumProd) break;
				prd = g.City[l_city].bProd[p_e->xGetMessage()-BUTT_PROD0];
				findProdStats(l_city, g.City[l_city].bOwner, prd, &ps);
				popupArmy(p_e->xGetX(),p_e->xGetY(),g.City[l_city].bOwner,prd,&ps);
			} else {
				char shorthelp[32],longhelp[64];
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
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
// updateCityProductionControls()
//
static void updateCityProductionControls(void)
{
	CITY *pcit = &(g.City[l_city]);
	xWORD i;

	// STRAT MAP
	xEnableButton(PAD_STRAT);
	xSetButtonState(PAD_STRAT,xk_UP);

	for (i=0;i<MAX_PROD;i++) {
		if (i < pcit->bNumProd) {
			xSetButtonState(BUTT_PROD0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_PROD0+i,xk_NOTACTIVE);
		}
	}

	if (pcit->bTime > 0) {
		//xSetButton(BUTT_VECTOR,xk_UP);
		xSetButtonState(BUTT_STOP,xk_UP);
	} else {
		//xSetButton(BUTT_VECTOR,xk_NOTACTIVE);
		xSetButtonState(BUTT_STOP,xk_NOTACTIVE);
	}

	// Incoming vectors
	xWORD a,fIncoming=FALSE;
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bOwner == pcit->bOwner &&
			g.Army[a].bOrderTo == l_city &&
			g.Army[a].nX < 0) {

			fIncoming = TRUE;
			break;
		}
	}
	xSetButtonState(BUTT_INCOMING,(fIncoming)?xk_UP:xk_NOTACTIVE);


    xSetButtonState(BUTT_SHOWVECT,xk_UP);

    xSetButtonState(BUTT_SETVECT,xk_UP);
    xSetButtonState(BUTT_BUYPROD,xk_UP);

    xSetButtonState(BUTT_CANCELALL,xk_UP);

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCityProductionCursor()
//
static void updateCityProductionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCityProductionLifecycle()
//
static void handleCityProductionLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			l_inCity = TRUE;
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
			l_inCity = FALSE;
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
			if (l_fMissedNotify) {
				handleCityProductionOwnershipChange(l_nMissedNotifyData);
			} else if (g.City[l_city].bOwner != g.nThisPlayer) {
				gDisplay.xCloseDialog();
			}
			drawCityProductionDialogContents(TRUE);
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
// drawCityProductionElement()
//
static void drawCityProductionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
 	xWORD i,arm,ind;
	CITY *pcit = &(g.City[l_city]);
	xWORD own = pcit->bOwner;
	xID frame;
	PRODSTATS ps;

	switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;

        case IM_CURRARMY:
			if (pcit->bTime > 0) {
				drawFrame128(IMD_ARMYBIGPIC,p_iX,p_iY);
			} else {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,142,168);
			}
            break;

		case IM_STRENGTH:
			if (pcit->bTime > 0) {
				ind = pcit->bCurrent;
				findProdStats(l_city, pcit->bOwner, ind, &ps);
				drawNumberBox(p_iX,p_iY,ps.bStrength);
			} else {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,32,17);
			}
			break;

		case IM_HITS:
			if (pcit->bTime > 0) {
				ind = pcit->bCurrent;
				findProdStats(l_city, pcit->bOwner, ind, &ps);
				drawNumberBox(p_iX,p_iY,ps.bHits);
			} else {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,32,17);
			}
			break;

		case IM_MOVE:
			if (pcit->bTime > 0) {
				ind = pcit->bCurrent;
				findProdStats(l_city, pcit->bOwner, ind, &ps);
				drawNumberBox(p_iX,p_iY,ps.bMoveMax);
			} else {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,32,17);
			}
			break;

		case IM_UPKEEP:
			if (pcit->bTime > 0) {
				ind = pcit->bCurrent;
				findProdStats(l_city, pcit->bOwner, ind, &ps);
				drawNumberBox(p_iX,p_iY,ps.bUpkeep);
			} else {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,32,17);
			}
			break;

		case IM_PROD0:
		case IM_PROD1:
		case IM_PROD2:
		case IM_PROD3:
			i = p_id - IM_PROD0;

			// Find the frame
			if (i < pcit->bNumProd) {
				if (pcit->bTime > 0 && pcit->bProd[i] == pcit->bCurrent) {
					frame = IMD_SELFRAME0+own;
				} else {
					frame = IMD_FRAME0+own;
				}
				arm = pcit->bProd[i];
			} else {
				frame = IMD_FRAME0+own;
				arm = -1;
			}

			// Draw the army
			drawArmy(p_iX,p_iY,arm,own,frame);
			break;

		case IM_CURRENT:
			if (pcit->bTime == 0) {
				drawArmy(p_iX,p_iY,-1,own,IMD_FRAME0+own);
			} else {
				drawArmy(p_iX,p_iY,pcit->bCurrent,own,IMD_SELFRAME0+own);
			}
			break;

        default:
            break;
	}
    return;
}


/////////////////////////////////////////////////////////
//
// drawCityProductionDialogContents()
//
static void drawCityProductionDialogContents(BOOL p_fDrawAll)
{
	xWORD i,ind;
	CITY *pcit = &(g.City[l_city]);
	//xWORD own = pcit->bOwner;
	PRODSTATS ps;
	char szString[80];


	if (p_fDrawAll) {
		xSetLabelText(STRV_CITYNAME,pcit->szName);

		xSetCheckbox(BUTT_SHOWVECT,l_fShowVector);
		//xSetCheckbox(BUTT_VECTOR,pcit->fOrderOn);

		if (!l_fShowVector)
			gBigStratDisplay.ForceMode(STRATMODE_PRODUCTION,l_city);
		else
			gBigStratDisplay.ForceMode(STRATMODE_VECTORING,l_city);
		xRequestIconRedraw(IM_STRAT);
	}

	for (i=0;i<MAX_PROD;i++) {
		xRequestIconRedraw(IM_PROD0+i);
		if (i < pcit->bNumProd) {
			findProdStats(l_city, pcit->bOwner, pcit->bProd[i], &ps);
			xSetFormattedLabelText(STRV_TIME0+i,wtText(k_TXT_TIMEABBREVIATION),ps.bTime);
		} else {
			xSetLabelText(STRV_TIME0+i,"");
		}
	}
	xRequestIconRedraw(IM_CURRENT);
	xRequestIconRedraw(IM_CURRARMY);
	xRequestIconRedraw(IM_STRENGTH);
	xRequestIconRedraw(IM_HITS);
	xRequestIconRedraw(IM_MOVE);
	xRequestIconRedraw(IM_UPKEEP);

	if (pcit->bTime == 0) {
		xSetLabelText(STRV_CURRTIME,"");
	} else {
		xSetFormattedLabelText(STRV_CURRTIME,wtText(k_TXT_TIMEABBREVIATION),pcit->bTime);
	}

	// Current Army LARGE Info
	if (pcit->bTime == 0) {
		//xSetImageData(IM_CURRARMY,IMD_NULL);
		xSetIconImage(IM_ISTRENGTH,IMD_NULL);
		xSetIconImage(IM_IHITS,IMD_NULL);
		xSetIconImage(IM_IMOVE,IMD_NULL);
		xSetIconImage(IM_IUPKEEP,IMD_NULL);
		xSetLabelText(STRV_ARMYNAME,"");
		//xSetStrv(STRV_STRENGTH,"");
		//xSetStrv(STRV_HITS,"");
		//xSetStrv(STRV_MOVE,"");
		//xSetStrv(STRV_VIEWRANGE,"");
		xSetLabelText(STRV_BONUS0,"");
		xSetLabelText(STRV_BONUS1,"");
		xSetLabelText(STRV_BONUS2,"");
	} else {
		ind = pcit->bCurrent;

		findProdStats(l_city, pcit->bOwner, ind, &ps);
		xSetBmapName(BM_ARMYTEMP,g.ArmyData.Army[pcit->bOwner][ind].szCode,kPathArmy);

		//xSetImageData(IM_CURRARMY,IMD_ARMYBIGPIC);
		xSetIconImage(IM_ISTRENGTH,IMD_ICON_STRENGTH);
		xSetIconImage(IM_IHITS,IMD_ICON_HITS);
		xSetIconImage(IM_IMOVE,IMD_ICON_MOVE);
		xSetIconImage(IM_IUPKEEP,IMD_ICON_UPKEEP);

		xSetLabelText(STRV_ARMYNAME,g.ArmyData.Army[pcit->bOwner][ind].szName);
		//xSetStrvf(STRV_STRENGTH,"%d",ps.bStrength);
		//xSetStrvf(STRV_HITS,"%d",ps.bHits);
		//xSetStrvf(STRV_MOVE,"%d",ps.bMoveMax);
		//xSetStrvf(STRV_VIEWRANGE,"%d",ps.bViewRange);

		switch (g.ArmyData.Army[pcit->bOwner][ind].bMoveBonus) {
			case TB_NONE:
				strcpy(szString,wtText(k_TXT_NOMOVEBONUS));
				break;
			case TB_BONUS1:
				strcpy(szString,gTerrainList.szBonusName[0]);
				break;
			case TB_BONUS2:
				strcpy(szString,gTerrainList.szBonusName[1]);
				break;
			case TB_BONUS12:
				strcpy(szString,gTerrainList.szBonusName[2]);
				break;
			case TB_FLIER:
				strcpy(szString,wtText(k_TXT_FLYING));
				break;
		}
		xSetLabelText(STRV_BONUS0,szString);

		if (g.ArmyData.Army[pcit->bOwner][ind].Power.nType == POWER_NULL)
			strcpy(szString,wtText(k_TXT_NOSPECIALABILITIES));
		else
			getPowerName(&g.ArmyData.Army[pcit->bOwner][ind].Power,TRUE,szString);
		xSetLabelText(STRV_BONUS1,szString);

		getCombatBonus( g.ArmyData.Army[pcit->bOwner][ind].szCombatTerrainCode,
						g.ArmyData.Army[pcit->bOwner][ind].bCombatTerrainBonus,
						szString);
		xSetLabelText(STRV_BONUS2,szString);
	}

    return;
}

void msgCityProduction(xWORD p_city, xWORD p_type)
{
	PRODSTATS ps;

	findProdStats(p_city, g.City[p_city].bOwner, p_type, &ps);

	if (p_type < 0) {
		g.City[p_city].bCurrent = 0;
		g.City[p_city].bTime = 0;
	} else {
		g.City[p_city].bCurrent = (xBYTE) p_type;
		g.City[p_city].bTime = ps.bTime;
	}

	if (l_inCity && l_city == p_city && gDisplay.xGetCurrentView() == V_PRODCTY) {
		drawCityProductionDialogContents(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}

	return;
}

void handleCityProductionOwnershipChange(xWORD p_city)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyData = p_city;
	if (gDisplay.xGetCurrentView() == V_PRODCTY && l_city == p_city) {
		l_fMissedNotify = FALSE;
		gDisplay.xCloseDialog();
		writeScreenMessage(wtTextId(k_TXT_CITYCAPTURED,0));
		writeScreenMessage(wtTextId(k_TXT_CITYCAPTURED,1));

	} else if (gDisplay.xGetCurrentView() == V_PRODCTY) {

		if (!l_fShowVector)
			gBigStratDisplay.ForceMode(STRATMODE_PRODUCTION,l_city);
		else
			gBigStratDisplay.ForceMode(STRATMODE_VECTORING,l_city);
		xRequestIconRedraw(IM_STRAT);
		xUpdateActiveControlStates();
		xRefresh();
	}
}


// End of PRODCTY.CPP
