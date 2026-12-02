// NEWSCEN.CPP  
//
// Code file for the view: V_NEWSCEN
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/rules/game_state_access.h"
#include "game/ui/setup/setup_dialog.h"
#include "game/network/game_communications.h"
#include "game/ui/game_frame.h"
#include "game/ui/setup/new_scenario_dialog.h"
#include "game/ui/view_ids/new_scenario_dialog_ids.h"

static char l_scenario[12];

// Static function declarations
static xWORD handleNewScenarioEvent(xcEvent *p_e);
static void updateNewScenarioControls(void);
static void updateNewScenarioCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleNewScenarioLifecycle(xWORD p_nFlag);
static void drawNewScenarioElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_newscen(BOOL p_fDrawAll);

static void drawScenarioStats(SCENARIO_STATS *pss, xINT p_iX, xINT p_iY);

static xBOOL l_fRandomMap = FALSE;

/////////////////////////////////////////////////////////
//
// openNewscen()
//
void openNewscen(void)
{
	l_scenario[0] = 0;

    gDisplay.xOpenDialog(DLG_NEWSCEN, handleNewScenarioEvent, updateNewScenarioControls, updateNewScenarioCursor, handleNewScenarioLifecycle, drawNewScenarioElement);
    draw_newscen( TRUE );
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewScenarioEvent()
//
static xWORD handleNewScenarioEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
			switch (p_e->xGetMessage()) {
				case BUTT_OKAY:
					ccConfirmScenarioSelection(l_scenario,l_fRandomMap);
					break;
				case BUTT_CANCEL:
					gDisplay.xCloseDialog();
					break;
			}
            break;
		case xk_ET_HELPON:
			{
				xcButton *pbutt = GETBUTT(p_e->xGetMessage());
				char shorthelp[32],longhelp[64];
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
			}
			break;

        case xk_ET_PADDOWN:
            break;
        case xk_ET_KEY:
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_LBDCLICK:
			if (p_e->xGetMessage() == LB_SCENARIO) {
				xWORD nWorld = xGetListboxSelection(LB_WORLD);
				if (nWorld == 1 && xCommPlayerCount() > 1) break;
				xRequestIconRedraw(IM_SCENARIOPIC);
				xUpdateActiveControlStates();
				xRefresh();
				ccConfirmScenarioSelection(l_scenario,l_fRandomMap);
			}            
			break;
        case xk_ET_LISTBOX:
			if (p_e->xGetMessage() == LB_WORLD) {
				draw_newscen(FALSE);
				xRequestIconRedraw(IM_SCENARIOPIC);
				xUpdateActiveControlStates();
				xRefresh();
			} else if (p_e->xGetMessage() == LB_SCENARIO) {
				xRequestIconRedraw(IM_SCENARIOPIC);
				//xSetStrv(STRV_SCENNAME,xGetListboxText(LB_SCENARIO,(xWORD)p_e->xGetData()));
				xUpdateActiveControlStates();
				xRefresh();
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateNewScenarioControls()
//
static void updateNewScenarioControls(void)
{			  
	if (xGetListboxSelection(LB_WORLD) < 0)
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
	else if (xGetListboxSelection(LB_WORLD) == 1 && xCommPlayerCount() > 1)
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
	else if (xGetListboxSelection(LB_SCENARIO) < 0)
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_OKAY,xk_UP);
	xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateNewScenarioCursor()
//
static void updateNewScenarioCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewScenarioLifecycle()
//
static void handleNewScenarioLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called before the dialog/screen opens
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
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawNewScenarioElement()
//
static void drawNewScenarioElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD nScen,nWorld,nCnt=0;
	char *fname,defwrld[40];

    switch (p_id) {

        case IM_SCENARIOPIC:
			nScen = xGetListboxSelection(LB_SCENARIO);
			nWorld = xGetListboxSelection(LB_WORLD);
			if (nScen < 0 || nWorld < 0) {
				drawFrame128("PICTS\\SCENARIO",
							0,0,128,160,
							p_iX,p_iY);
				drawScenarioStats(NULL,p_iX+7,p_iY+4);
			} else {
				if (nWorld == 0)
					strcpy(defwrld,wtText(k_TXT_MISCELLANEOUS));
				else if (nWorld == 1)
					strcpy(defwrld,wtText(k_TXT_RANDOM));
				else
					strcpy(defwrld,xGetListboxText(LB_WORLD,nWorld));

				// List all the scenarios
				if (nWorld == 1)
					fname = xFileFindFirstBelow("RANDSCEN\\","SCEN*.DAT");
				else
					fname = xFileFindFirstBelow("SCENARIO\\","SCEN*.DAT");
				while (fname) {
					xcFile f;
					char filestr[256];
					SCENARIO_INFO si;
					char world[9];
			
					sprintf(filestr,"%sSCENARIO.DAT",xGetRecursiveSearchDirectory());
 					if (!f.xOpen(filestr,xk_MODE_READ)) {
						fname = xFileFindNextBelow();
						continue;
					}
					f.xRead(&si,sizeof(si));
					f.xClose();

					//DEBUG3("Path=<%s> nCnt=%d nScen=%d",xFileBelowPath(),nCnt,nScen);

					SCENARIO_STATS ss;
					getScenarioStats(si.szScenarioId,&ss);
					if (ss.nSides < xCommPlayerCount()) {
						fname = xFileFindNextBelow();
						continue;
					}


					sprintf(filestr,"%sWORLD.DAT",xGetRecursiveSearchDirectory());
					if (f.xOpen(filestr,xk_MODE_READ)) {
						f.xRead(world,9);
						f.xClose();
			
						if (stricmp(world,defwrld)==0 || nWorld==1) {
			
#ifdef WARLORDS3_DEMO
#ifndef WARLORDS3_DEMO_MPLAYER
							if (stricmp("Elven Guardians",si.szScenarioName) !=0 /*&&
								stricmp("Tutorial",si.szScenarioName) != 0*/) {
								fname = xFileFindNextBelow();
								continue;
							}
#else

							if (stricmp("Khazdhul",si.szScenarioName) !=0 /*&&
								stricmp("Tutorial",si.szScenarioName) != 0*/) {
								fname = xFileFindNextBelow();
								continue;
							}
#endif
#endif
							if (nCnt == nScen) {
								drawFrame128("PICTS\\SCENARIO",
											0,0,128,160,
											p_iX,p_iY);
								//SCENARIO_STATS ss;
								//getScenarioStats(si.szScenarioId,&ss);
								drawScenarioStats(&ss,p_iX+7,p_iY+4);
								strcpy(l_scenario, si.szScenarioId);
								break;
							}
							nCnt++;
			
						}
					} else {

						//DEBUG1("No WORLD.DAT found (defwrld=<%s>)",defwrld);

						if (stricmp(wtText(k_TXT_MISCELLANEOUS),defwrld)==0 || nWorld == 1) {
			
							//DEBUG0("...and that's what we want!");
#ifdef WARLORDS3_DEMO
#ifndef WARLORDS3_DEMO_MPLAYER
							if (stricmp("Elven Guardians",si.szScenarioName) !=0 /*&&
								stricmp("Tutorial",si.szScenarioName) != 0*/) {
								fname = xFileFindNextBelow();
								continue;
							}
#else
							if (stricmp("Khazdhul",si.szScenarioName) !=0 /*&&
								stricmp("Tutorial",si.szScenarioName) != 0*/) {
								fname = xFileFindNextBelow();
								continue;
							}
#endif

#endif

							if (nCnt == nScen) {

								//DEBUG0("Match!");
								drawFrame128("PICTS\\SCENARIO",
											0,0,128,160,
											p_iX,p_iY);
								SCENARIO_STATS ss;
								getScenarioStats(si.szScenarioId,&ss);
								drawScenarioStats(&ss,p_iX+7,p_iY+4);
								strcpy(l_scenario, si.szScenarioId);
								break;
							}
							nCnt++;
			
						}
					}
					fname = xFileFindNextBelow();
				}
				xFileFindCloseBelow();

			}
            break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_newscen()
//
static void draw_newscen(BOOL p_fDrawAll)
{
	char *fname;
	char defwrld[40];
	xWORD nSel,nDef;

	WAITCURS;

	if (p_fDrawAll) {


		// List all the worlds
		nSel = 2;
		nDef = -1;
		xResetListboxData(LB_WORLD);

		xAddListboxData(LB_WORLD,wtText(k_TXT_MISCELLANEOUS));
		if (stricmp(wtText(k_TXT_MISCELLANEOUS),DEFAULT_WORLD)==0)
			nDef = 0;

		xAddListboxData(LB_WORLD,wtText(k_TXT_RANDOMMAPS));
		if (stricmp(wtText(k_TXT_RANDOMMAPS),DEFAULT_WORLD)==0)
			nDef = 1;

		fname = xFileFindFirstBelow("WORLD\\","*.DAT");
		while (fname) {
			xcFile f;
			char filestr[256];
			WORLD world;

			sprintf(filestr,"%s%s",xGetRecursiveSearchDirectory(),fname);
			if (f.xOpen(filestr,xk_MODE_READ)) {
				f.xRead(&world,sizeof(world));
				f.xClose();

				xAddListboxData(LB_WORLD,world.szName);

				if (stricmp(world.szId,DEFAULT_WORLD)==0) {
					nDef = nSel;	
				}
				nSel++;
			}

			fname = xFileFindNextBelow();
		}
		xFileFindCloseBelow();

		xSetListboxSelection(LB_WORLD,nDef);

	}

	xResetListboxData(LB_SCENARIO);
	xcListbox *plb=GETLBOX(LB_SCENARIO); if (plb) plb->xShowPosition(0);

	l_fRandomMap=FALSE;
	nSel = xGetListboxSelection(LB_WORLD);
	if (nSel < 0) return;
	if (nSel == 0)
		strcpy(defwrld,wtText(k_TXT_MISCELLANEOUS));
	else if (nSel == 1)
		strcpy(defwrld,wtText(k_TXT_RANDOM)),l_fRandomMap=TRUE;
	else
		strcpy(defwrld,xGetListboxText(LB_WORLD,nSel));

	// List all the scenarios
	if (nSel == 1)
		fname = xFileFindFirstBelow("RANDSCEN\\","SCEN*.DAT");
	else
		fname = xFileFindFirstBelow("SCENARIO\\","SCEN*.DAT");
	while (fname) {
		xcFile f;
		char filestr[256];
		char world[9];

		SCENARIO_INFO si;
		sprintf(filestr,"%sSCENARIO.DAT",xGetRecursiveSearchDirectory());
 		if (!f.xOpen(filestr,xk_MODE_READ)) {
			fname = xFileFindNextBelow();
			continue;
		}
		f.xRead(&si,sizeof(si));
		f.xClose();

		SCENARIO_STATS ss;
		getScenarioStats(si.szScenarioId,&ss);
		if (ss.nSides < xCommPlayerCount()) {
			fname = xFileFindNextBelow();
			continue;
		}

		sprintf(filestr,"%sWORLD.DAT",xGetRecursiveSearchDirectory());
		if (f.xOpen(filestr,xk_MODE_READ)) {
			f.xRead(world,9);
			f.xClose();

			if (stricmp(world,defwrld)==0 || nSel == 1) {
#ifdef WARLORDS3_DEMO
#ifndef WARLORDS3_DEMO_MPLAYER
				if (stricmp("Elven Guardians",si.szScenarioName) !=0 /*&&
					stricmp("Tutorial",si.szScenarioName) != 0*/) {
					fname = xFileFindNextBelow();
					continue;
				}
#else
				if (stricmp("Khazdhul",si.szScenarioName) !=0 /*&&
					stricmp("Tutorial",si.szScenarioName) != 0*/) {
					fname = xFileFindNextBelow();
					continue;
				}
#endif
#endif
				xAddListboxData(LB_SCENARIO,si.szScenarioName);

			}
		} else {
			if (stricmp(wtText(k_TXT_MISCELLANEOUS),defwrld)==0 || nSel == 1) {
#ifdef WARLORDS3_DEMO
#ifndef WARLORDS3_DEMO_MPLAYER
				if (stricmp("Elven Guardians",si.szScenarioName) !=0 /*&&
					stricmp("Tutorial",si.szScenarioName) != 0*/) {
					fname = xFileFindNextBelow();
					continue;
				}
#else
				if (stricmp("Khazdhul",si.szScenarioName) !=0 /*&&
					stricmp("Tutorial",si.szScenarioName) != 0*/) {
					fname = xFileFindNextBelow();
					continue;
				}
#endif
#endif
					xAddListboxData(LB_SCENARIO,si.szScenarioName);

			}

		}
		fname = xFileFindNextBelow();
	}
	xFileFindCloseBelow();

	//xSetStrv(STRV_SCENNAME,"No Scenario Loaded");

    return;
}


#define SSW 128
#define SSH 160

static void drawScenarioStats(SCENARIO_STATS *pss, xINT p_iX, xINT p_iY)
{
	// Area to be drawn in is 128 x 160
	if (!pss) return;

	xSetFont(FO_SMALL,kTextColor,kBlack,0,xk_FONTSHADOW);

	char szString[80];

	strcpy(szString,pss->szName);
	//strupr(szString);
	//xStringC(p_iX+SSW/2, p_iY+10, pss->szName);
	xDrawTextCentered(p_iX+SSW/2, p_iY+10, szString);
	xLine(p_iX+12,p_iY+29,p_iX+SSW-12,p_iY+29,kWhite);

	sprintf(szString,"%d",pss->nSides);
	xDrawTextRightAligned(p_iX+SSW/2+10, p_iY+40,wtText(k_TXT_NEWSCEN_PLAYERS));
	xDrawTextLeftAligned(p_iX+SSW/2+18, p_iY+40,szString);

	sprintf(szString,"%d",pss->nCities);
	xDrawTextRightAligned(p_iX+SSW/2+10, p_iY+60,wtText(k_TXT_NEWSCEN_CITIES));
	xDrawTextLeftAligned(p_iX+SSW/2+18, p_iY+60,szString);

	sprintf(szString,"%d",pss->nRuins);
	xDrawTextRightAligned(p_iX+SSW/2+10, p_iY+80,wtText(k_TXT_NEWSCEN_RUINS));
	xDrawTextLeftAligned(p_iX+SSW/2+18, p_iY+80,szString);

	sprintf(szString,"%d x %d",pss->nWidth,pss->nHeight);
	xDrawTextCentered(p_iX+SSW/2, p_iY+105,wtText(k_TXT_NEWSCEN_MAPSIZE));
	xDrawTextCentered(p_iX+SSW/2, p_iY+123,szString);

}



void getScenarioStats(char *szCode, SCENARIO_STATS *pss)
{
	if (!szCode || !szCode[0]) return;

	char szFile[80],szPath[80];
	xcFile f;
	xWORD i,nCount;

	if (l_fRandomMap) {
		sprintf(szPath,"RANDSCEN\\%s",szCode);
	} else {
		sprintf(szPath,"SCENARIO\\%s",szCode);
	}

	// SCENARIO_INFO <<== scenario.dat file
	SCENARIO_INFO si;
	sprintf(szFile,"%s\\SCENARIO.DAT",szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(&si,sizeof(si));
	f.xClose();

	strcpy(pss->szName,si.szScenarioName);
	strcpy(pss->szDescription,si.szDescription);



	// SCENARIO_SIDES <<== sides.dat file
	SCENARIO_SIDE ss;
	pss->nSides = 0;
	sprintf(szFile,"%s\\SIDES.DAT",szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	for (i=0;i<MAX_PLAYERS;i++) {
		f.xRead(&ss,sizeof(ss));
		if (ss.fUsed) pss->nSides += 1;
	}
	f.xClose();

	// SCENARIO_CITIES <<== city.dat file
	sprintf(szFile,"%s\\CITY.DAT",szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(&nCount,sizeof(nCount));
	f.xClose();
	pss->nCities = nCount;

	// DIMENSIONS <<== map.dat
	MAPHDR mh;
	sprintf(szFile,"%s\\MAP.DAT",szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(&mh,sizeof(mh));
	f.xClose();
	pss->nWidth = mh.nWidth;
	pss->nHeight = mh.nHeight;

	// SCENARIO_RUINS <<== ruin.dat file
	nCount = 0;
	sprintf(szFile,"%s\\RUIN.DAT",szPath);
	if (f.xOpen(szFile,xk_MODE_READ)) {
		f.xRead(&nCount,sizeof(nCount));
		f.xClose();
	}
	pss->nRuins = nCount;


}




// End of NEWSCEN.CPP
