// shortcut.cpp

// LOCALIZATION FRIENDLY

#include <stdafx.h> 
#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "help.h"
#include "ds.h"
#include "StringDialog.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "armypos.h"
#include "options.h"
#include "turn.h"
#include "newturn.h"
#include "computer.h"
#include "action.h"
#include "select.h"
#include "army.h"
#include "infodisp.h"
#include "stack.h"
#include "move.h"
#include "herolst.h"
#include "herornk.h"
#include "prodcty.h"
#include "poparmy.h"
#include "pophero.h"
#include "popgame.h"
#include "poprpt.h"
#include "popstru.h"
#include "popscen.h"
#include "stakinf.h"
#include "quest.h"
#include "campn.h"
#include "ai.h"
#include "war3move.h"
#include "disk.h"
#include "email.h"
#include "emlmsg.h"
#include "dipact.h"
#include "saveas.h"
#include "fight.h"
#include "medal.h"
#include "frpt.h"
#include "tute.h"
#include "yesno.h"
#include "startup.h"
#include "popmana.h"
#include "popgold.h"
#include "shortcut.h"
#include "chkraze.h"
#include "undo.h"

#include "search.h"
#include "herornk.h"
#include "getqst.h"
#include "showqst.h"
#include "castspl.h"
#include "viewspl.h"
#include "rptdeed.h"
#include "sellitm.h"
#include "abilpts.h"
#include "vectmap.h"

#include "rptmana.h"
#include "rptgold.h"
#include "rptwin.h"
#include "rptcity.h"
#include "rptruin.h"
#include "rptsite.h"
#include "rptarmy.h"
#include "rptprod.h"
#include "rptevt.h"
#include "rptkill.h"
#include "diprpt.h"

#include "emlstat.h"
#include "prefs.h"
#include "about.h"

#include "sceninf.h"
#include "campn.h"
#include "camptxt.h"
#include "scnitem.h"
#include "scnarmy.h"
#include "scnhero.h"
#include "ftorder.h"
#include "resign.h"
#include "chat.h"
#include "chatbar.h"
#include "sides.h"
#include "viewopt.h"
#include "text.h"

#include "build.h"
#include "vector.h"

#include <debug.h>
#define DL 0

enum {
	S_NEXT,
	S_LEAVE,
	S_DEFEND,
	S_MOVE,
	S_MOVEALL,
	S_DESELECT,
	S_GROUP,
	S_ENDTURN,
	S_CENTREONGROUP,
	S_CENTREONCAPITOL,
	S_MAPLEFT,
	S_MAPRIGHT,
	S_MAPUP,
	S_MAPDOWN,
	S_MAPPAGELEFT,
	S_MAPPAGERIGHT,
	S_MAPPAGEUP,
	S_MAPPAGEDOWN,
	S_FIGHTORDER,
	S_DISBAND,
	S_CANCELPATH,
	S_STACKDIALOG,
	S_RAZE,
	S_VECTORGROUP,
	S_SEARCH,
	S_GETQUEST,
	S_HEROREPORT,
	S_HERODEEDS,
	S_HEROLEVELS,
	S_VIEWSPELLS,
	S_SELLITEMS,
	S_SHOWQUEST,
	S_RPTARMY,
	S_RPTCITY,
	S_RPTDIPLOMACY,
	S_RPTEVENTS,
	S_RPTGOLD,
	S_RPTKILLS,
	S_RPTMANA,
	S_RPTPRODUCTION,
	S_RPTRUINS,
	S_RPTSITES,
	S_RPTSPELLS,
	S_RPTWINNERS,
	S_ABOUTSCENARIO,
	S_ARMYLIST,
	S_HEROLIST,
	S_ITEMLIST,
	S_CAMPAIGNBRIEFING,
	S_CAMPAIGNINTRO,
	S_SCENARIOINTRO,
	S_HELP,
	S_CHAT,
	S_VIEWOPTIONS,
	S_SETOPTIONS,
	S_RESIGN,
	S_ABOUT,
	S_SAVE,
	S_FASTSAVE,
	S_LOAD,
	S_NEW,
	S_QUIT,
	S_EMAILSTATS,
	S_PRODUCTION,
	S_VECTORING,
	S_BUILD,
	S_ABILITYPOINTS,
	S_SIDES,
	S_CHATBAR,
	S_EASYVECTOR,
	S_MINIMIZE,
	S_UNDO,
	MAX_SHORTCUTS
};

static xWORD l_sc[MAX_SHORTCUTS];

xBOOL doShortcut(xWORD p_nKeyCode)
{
	xWORD i,nResult=-1;
	xWORD nCurr = gTurn.GetCurrentPlayer() , nData;
	HERO_COMMANDS hc;
	ARMY_COMMANDS ac;
	REPORT_COMMANDS rc;
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	if (xCommPlayerNumber() > 1 && g.Player[g.nThisPlayer].nLevel != HUMAN)
		return TRUE;

	getPossibleArmyCommands(&ac);
	getPossibleHeroCommands(&hc);
	getPossibleReportCommands(&rc);
	recalcNumCities();

	for (i=0;i<MAX_SHORTCUTS;i++) {
		if (p_nKeyCode == l_sc[i]) {
			nResult = i;
			break;
		}
	}
	if (nResult == -1) return FALSE;

	switch (nResult) {

	case S_NEXT:
		if (ac.fLeave) ccNextGroup(nCurr);
		break;
	case S_LEAVE:
		if (ac.fLeave) ccQuitGroup(nCurr);
		break;
	case S_DEFEND:
		if (ac.fDefend) ccDefendGroup(nCurr);
		break;
	case S_MOVE:
		if (ac.fMove) doMove(nCurr);
		break;
	case S_MOVEALL:
		if (ac.fMoveAll) doMoveAll();
		break;
	case S_DESELECT:
		if (ac.fDeselect) ccDeselect(nCurr);
		break;
	case S_GROUP:
		if (ac.fGroupAll) doGroup(TRUE);
		break;
	case S_ENDTURN:
		if (!fLock) doEndTurn();
		break;
	case S_CENTREONGROUP:
		if (ac.fCentreOnGroup) {
			gMapDisplay.Centre(g.Army[gCurrent[nCurr].nArmy].nX,g.Army[gCurrent[nCurr].nArmy].nY);	
			gStratDisplay.Redraw();
		}
		break;
	case S_CENTREONCAPITOL:
		nData = g.Player[nCurr].nHomeCity;
		if (nData >= 0) {
			gMapDisplay.Centre(g.City[nData].nX,g.City[nData].nY);
			gStratDisplay.Redraw();
		}
		break;
	case S_MAPLEFT:
		gMapDisplay.Slide(-1,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPRIGHT:
		gMapDisplay.Slide(1,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPUP:
		gMapDisplay.Slide(0,-1);
		gStratDisplay.Redraw();
		break;
	case S_MAPDOWN:
		gMapDisplay.Slide(0,1);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGELEFT:
		gMapDisplay.Slide(-5,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGERIGHT:
		gMapDisplay.Slide(5,0);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGEUP:
		gMapDisplay.Slide(0,-5);
		gStratDisplay.Redraw();
		break;
	case S_MAPPAGEDOWN:
		gMapDisplay.Slide(0,-5);
		gStratDisplay.Redraw();
		break;
	case S_FIGHTORDER:
		openFtorder();
		break;
	case S_DISBAND:
		if (ac.fDisband) doDisband();
		break;
	case S_CANCELPATH:
		if (ac.fCancelPath) ccMovePath(nCurr,-1,-1);
		break;
	case S_STACKDIALOG:
		if (ac.fStack) openStack();
		break;
	case S_RAZE:
		if (!ac.fRaze) break;
		nData = getCityAt(g.Army[gCurrent[nCurr].nArmy].nX,g.Army[gCurrent[nCurr].nArmy].nY);
		if (nData >= 0) {
			openChkraze(RAZE_CITY,nData);
		} else {
			nData = getSiteAt(g.Army[gCurrent[nCurr].nArmy].nX,g.Army[gCurrent[nCurr].nArmy].nY);
			if (nData >= 0) {
				openChkraze(RAZE_SITE,nData);
			}
		}
		break;
	case S_VECTORGROUP:
		if (ac.fVector) openVectmap();
		break;
	case S_SEARCH:
		if (hc.fSearch) openSearch();
		break;
	case S_GETQUEST:
		if (hc.fGetQuest) openGetqst(gCurrent[nCurr].nHero);
		break;
	case S_HEROREPORT:
		if (hc.fHeroReport) openHerolst();
		break;
	case S_HERODEEDS:
		if (hc.fDeeds) openRptdeed();
		break;
	case S_HEROLEVELS:
		if (hc.fLevels) openHerornk();
		break;
	case S_VIEWSPELLS:
		if (hc.fViewSpells) openViewspl();
		break;
	case S_SELLITEMS:
		if (hc.fSellItems) openSellitm();
		break;
	case S_SHOWQUEST:
		if (hc.fShowQuest) openShowqst();
		break;
	case S_RPTARMY:
		if (rc.fArmy) openRptarmy();
		break;
	case S_RPTCITY:
		if (rc.fCity) openRptcity();
		break;
	case S_RPTDIPLOMACY:
		if (rc.fDiplomacy) openDiprpt();
		break;
	case S_RPTEVENTS:
		if (rc.fEvents) openRptevt();
		break;
	case S_RPTGOLD:
		if (rc.fGold) openRptgold();
		break;
	case S_RPTKILLS:
		if (rc.fKills) openRptkill();
		break;
	case S_RPTMANA:
		if (rc.fMana) openRptmana();
		break;
	case S_RPTPRODUCTION:
		if (rc.fProduction) openRptprod();
		break;
	case S_RPTRUINS:
		if (rc.fRuins) openRptruin();
		break;
	case S_RPTSITES:
		if (rc.fSites) openRptsite();
		break;
	case S_RPTSPELLS:
		if (rc.fSpells) openViewspl();
		break;
	case S_RPTWINNERS:
		if (rc.fWinners) openRptwin();
		break;
	case S_ABOUTSCENARIO:
		if (!fLock || fOverride) openSceninf();
		break;
	case S_ARMYLIST:
		if (!fLock || fOverride) openScnarmy();
		break;
	case S_HEROLIST:
		if (!fLock || fOverride) openScnhero();
		break;
	case S_ITEMLIST:
		if (!fLock || fOverride) openScnitem();
		break;
	case S_CAMPAIGNBRIEFING:
		if ((!fLock || fOverride) && g.fCampaign) {
			CAMPAIGN cmp;
			if (readCampaignData(&cmp)) {
				if (cmp.szTextStart[g.nCampaignEpisode][0]) {
					char szFilename[80],szText[80];
					sprintf(szFilename,"%s.txt",cmp.szTextStart[g.nCampaignEpisode]);
					sprintf(szText,wtText(k_TXT_CAMPN_CHAPTER),g.nCampaignEpisode+1);
					openCamptxt(szText,szFilename,kPathCampaign,NULL);
				}
			}
		}
		break;
	case S_CAMPAIGNINTRO:
		if ((!fLock || fOverride) && g.fCampaign) {
			CAMPAIGN cmp;
			if (readCampaignData(&cmp)) {
				openCamptxt(cmp.szName,"CAMPN.TXT",kPathCampaign,NULL);
			}
		}
		break;
	case S_SCENARIOINTRO:
		if ((!fLock || fOverride) && getIntroString()) doIntro();
		break;
	case S_SIDES:
		if (!fLock || fOverride) openSides();
		break;
	case S_HELP:
		openText(wtText(k_TXT_HELP),"HELP.TXT");
		break;
	case S_CHAT:
		if (g.Player[g.nThisPlayer].nLevel == HUMAN && xCommPlayerNumber() > 1) openChat();
		break;
	case S_VIEWOPTIONS:
		if (!fLock || fOverride) openViewopt();
		break;
	case S_SETOPTIONS:
		if (!fLock) openPrefs();
		break;
	case S_RESIGN:
		if (!fLock) doResign();
		break;
	case S_ABOUT:
		if (!fLock || fOverride) openAbout();
		break;
	case S_SAVE:
		if (!fLock && xCommPlayerNumber() == 1 && !g.Options.fEMail) doSaveAs();
		break;
	case S_FASTSAVE:
		if (!fLock && xCommPlayerNumber() == 1 && !g.Options.fEMail) doSave();
		break;
	case S_LOAD:
		if ((!fLock || !gIsNetworkGame) && xCommPlayerNumber() == 1) doLoad();
		break;
	case S_NEW:
		if (!gIsNetworkGame||(xCommMyNumber()==0 && !fLock)) doNewGame();
		break;
	case S_QUIT:
		doQuit();
		break;
	case S_EMAILSTATS:
		if (!fLock && xCommMyNumber() ==0 && g.Options.fEMail) openEmlstat();
		break;
	case S_PRODUCTION:
		if (!fLock && gNumCities[nCurr] >= 1) openProdcty();
		break;
	case S_VECTORING:
		if (!fLock && gNumCities[nCurr] >= 1) openVector();
		break;
	case S_BUILD:
		if (!fLock && gNumCities[nCurr] >= 1) openBuild();
		break;
	case S_ABILITYPOINTS:
		if (hc.fAbilityPoints) openAbilpts(gCurrent[nCurr].nHero,FALSE);
		break;
	case S_CHATBAR:
		if (g.Player[g.nThisPlayer].nLevel == HUMAN && xCommPlayerNumber() > 1) openChatbar();
		break;
	case S_EASYVECTOR:
		if (ac.fVector) doVectorGroup();
		break;
	case S_MINIMIZE:
		if (!fLock && xCommPlayerNumber() == 1) gSage.xMinimize();
		break;
	case S_UNDO:
		if (ac.fUndoMove) doUndo();
		break;
	}

	return TRUE;
}

#define kLINE 256

void readShortcutFile(void)
{
	xcTextFile f;
	xWORD i,nCount=0,nRead,nKey;
	char szLine[kLINE],szKey[40];

	for (i=0;i<MAX_SHORTCUTS;i++) {
		l_sc[i] = -1;
	}

	if (!f.xOpen(SHORTCUTFILE,xk_MODE_READ)) return;

	// Read 5 header lines
	for (i=0;i<5;i++) f.xReadLineNL(szLine,kLINE);

	// Now read
	nRead = f.xReadLineNL(szLine,kLINE);
	while (nCount < MAX_SHORTCUTS && nRead != xk_EOF) {

		if (sscanf(szLine,"%s",szKey) >= 1) {

			// Figure it out...
			nKey = -1;
			if (strcmp(szKey,"NONE")==0) {
				nKey = -1;
			} else if (strcmp(szKey,"ENTER")==0) {
				nKey = xk_K_ENTER;
			} else if (strcmp(szKey,"TAB")==0) {
				nKey = xk_K_TAB;
			} else if (strcmp(szKey,"ESCAPE")==0) {
				nKey = xk_K_ESCAPE;
			} else if (strcmp(szKey,"SPACE")==0) {
				nKey = xk_K_SPACE;
			} else if (strcmp(szKey,"BACKSPACE")==0) {
				nKey = xk_K_BACKSPACE;
			} else if (strcmp(szKey,"UP")==0) {
				nKey = xk_K_UP;
			} else if (strcmp(szKey,"DOWN")==0) {
				nKey = xk_K_DOWN;
			} else if (strcmp(szKey,"LEFT")==0) {
				nKey = xk_K_LEFT;
			} else if (strcmp(szKey,"RIGHT")==0) {
				nKey = xk_K_RIGHT;
			} else if (strcmp(szKey,"PAGEUP")==0) {
				nKey = xk_K_PAGEUP;
			} else if (strcmp(szKey,"PAGEDOWN")==0) {
				nKey = xk_K_PAGEDOWN;
			} else if (strcmp(szKey,"INSERT")==0) {
				nKey = xk_K_INSERT;
			} else if (strcmp(szKey,"DELETE")==0) {
				nKey = xk_K_DELETE;
			} else if (strcmp(szKey,"HOME")==0) {
				nKey = xk_K_HOME;
			} else if (strcmp(szKey,"END")==0) {
				nKey = xk_K_END;
#ifdef RJK_ANIMATION_ON  // xrjk
			} else if (strcmp(szKey,"F1")==0) {
				nKey = xk_K_F1;
			} else if (strcmp(szKey,"F2")==0) {
				nKey = xk_K_F2;
			} else if (strcmp(szKey,"F3")==0) {
				nKey = xk_K_F3;
			} else if (strcmp(szKey,"F4")==0) {
				nKey = xk_K_F4;
			} else if (strcmp(szKey,"F5")==0) {
				nKey = xk_K_F5;
			} else if (strcmp(szKey,"F6")==0) {
				nKey = xk_K_F6;
			} else if (strcmp(szKey,"F7")==0) {
				nKey = xk_K_F7;
			} else if (strcmp(szKey,"F8")==0) {
				nKey = xk_K_F8;
			} else if (strcmp(szKey,"F9")==0) {
				nKey = xk_K_F9;
			} else if (strcmp(szKey,"F11")==0) {
				nKey = xk_K_F11;
			} else if (strcmp(szKey,"F12")==0) {
				nKey = xk_K_F12;
#endif
			} else if (strncmp(szKey,"CTRL+",5)==0) {
				nKey = xk_K_CTRL_A + toupper(szKey[5]) - 'A';
			} else if (strlen(szKey)==1) {
				nKey = szKey[0];
			}

			l_sc[nCount] = nKey;

		}

		// Ready for next time
		nRead = f.xReadLineNL(szLine,kLINE);
		nCount++;
	}


	return;
}


