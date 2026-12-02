// disk.cpp

// LOCALIZATION FRIENDLY


#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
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
#include "game/ui/info_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/scenario/disk_storage.h"
#include "game/ui/turn/save_as_dialog.h"
#include "game/ui/messages/message_dialog.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/shield_display.h"
#include "game/ui/turn/load_game_dialog.h"
#include "game/ui/setup/progress_dialog.h"
#include "game/ui/campaign/campaign_dialog.h"
#include "game/ui/campaign/campaign_carryover_dialog.h"
#include "game/rules/movement_grid.h"
#include "game/rules/game_history.h"
#include "game/ui/turn/new_turn_dialog.h"
#include "game/ui/network/email_password_dialog.h"
#include "game/ui/network/email_dialog.h"
#include "game/ui/setup/preferences_dialog.h"
#include "game/ui/network/network_choice_dialog.h"
#include "game/ui/network/chat_dialog.h"
#include "game/ui/message_area.h"
#include "game/ai/ai_turn.h"
#include "game/ui/setup/random_map_dialog.h"
#include "game/world/terrain_remap.h"
#include "game/ui/setup/cd_check_dialog.h"
#include "game/ai/computer_turn.h"

#include "engine/sage/core/debug.h"
#define DL 0

static void saveAreaFile(xcFile *pf);
static void loadAreaFile(xcFile *pf);


xBOOL doSave(xBOOL p_fBetweenCampaign/*=FALSE*/)
{
	if (xCommPlayerCount() > 1) return FALSE;

	if (!gSaveGame.fSaved) {
		return doSaveAs();
	}

	// Is this legal?
	xWORD i;
	xBOOL fLegal=FALSE;
	// Check for all spaces
	for (i=0;gSaveGame.szName[i] != '\0';i++) {
		if (gSaveGame.szName[i] != ' ') {
			fLegal = TRUE;
			break;
		}
	}
	if (!fLegal) return FALSE;

	ccSave(gSaveGame.szName,p_fBetweenCampaign);

	writeScreenMessage(wtText(k_TXT_SAVED),35);

	return TRUE;
}

xBOOL doSaveAs(xBOOL p_fBetweenCampaign/*=FALSE*/)
{
	if (xCommPlayerCount() > 1) return FALSE;

	openSaveas(p_fBetweenCampaign);
	return TRUE;
}

xBOOL doLoad(void)
{
	openLoadGameDialog();
	return TRUE;
}

void msgNetSave(void)
{
	// Save the new file
	char filename[80];
	xWORD nTurn = gTurn.GetCurrentTurn();
	sprintf(filename,"%s_%d",gSaveGame.szName,nTurn);
	msgSave(filename,FALSE);

	// Delete the file from (x) turns ago
	if (gSaveGame.nBackupTurns >= 0) {
		nTurn -= gSaveGame.nBackupTurns;
		nTurn --;
		if (nTurn > 0) {
			sprintf(filename,"NETSAVES\\%s_%d.SAV",gSaveGame.szName,nTurn);
			xFileDelete(filename);
		}
	}
}

void msgSave(char *p_szFile, xBOOL p_fBetweenCampaign/*=FALSE*/)
{
	xWORD i;

	if (gSaveGame.nType != SAVE_NETWORK)
		strcpy(gSaveGame.szName,p_szFile);
	gSaveGame.fSaved = TRUE;

	// Do the actual save
	xcFile f;
	char filename[80];
	char saveRealName[80];

	strcpy(saveRealName,gSaveGame.szName);

	switch (gSaveGame.nType) {
	case SAVE_STANDARD:
	case SAVE_CAMPAIGN:
		sprintf(filename,"SAVES\\%s.SAV",p_szFile);
		sprintf(gSaveGame.szFile,"%s.SAV",p_szFile);
		break;
	case SAVE_NETWORK:
		sprintf(filename,"NETSAVES\\%s.SAV",p_szFile);
		strcpy(gSaveGame.szName,p_szFile);
		break;
	case SAVE_EMAIL:
		sprintf(filename,"EMAIL\\%s.EML",p_szFile);
		sprintf(gSaveGame.szFile,"%s.EML",p_szFile);
		// Get all the registry entries
		for (i=0;i<MAX_PLAYERS;i++) {
			g.EMail.nLoads[i] = w3GetEMailRegistry(g.EMail.szName, g.lUniqueIdentifier,
													i, EMAILREG_LOAD);
			g.EMail.nSwitches[i] = w3GetEMailRegistry(g.EMail.szName, g.lUniqueIdentifier,
													i, EMAILREG_SWITCH);
		}
		break;
	}


	if (!f.xOpen(filename,xk_MODE_WRITE)) return;

	// Header ... (with campaign-between flag)
	if (gSaveGame.nType == SAVE_CAMPAIGN && p_fBetweenCampaign) {
		gSaveGame.fCampaignBetween = TRUE;
	} else {
		gSaveGame.fCampaignBetween = FALSE;
	}
	f.xWrite(&gSaveGame,sizeof(gSaveGame));
	strcpy(gSaveGame.szName,saveRealName);

	// Optional Campaign Stuff
	if (gSaveGame.nType == SAVE_CAMPAIGN) {
		f.xWrite(gCampaign,sizeof(gCampaign));
		f.xWrite(&gCampaignCarryOver,sizeof(gCampaignCarryOver));
		f.xWrite(&gfCampaignEasy,sizeof(gfCampaignEasy));
	}

	// Data
	f.xWrite(gSet,sizeof(gSet));
	f.xWrite(gScenario,sizeof(gScenario));
	f.xWrite(&gMapHdr,sizeof(gMapHdr));
	f.xWrite(&gMap,sizeof(gMap));
	f.xWrite(&gTerrainList,sizeof(gTerrainList));
	f.xWrite(&g,sizeof(g));

	// Turn Data
	gTurn.Save(&f);

	// Map Data
	xWORD x,y,w,h,exx,exy,nCurr = gTurn.GetCurrentPlayer();
	if (gSaveGame.nType == SAVE_EMAIL ) {
		gMapDisplay.GetMapViewportBounds(&x,&y,&w,&h,&exx,&exy);
		gMapDisplay.Centre(g.City[g.Player[nCurr].nHomeCity].nX,g.City[g.Player[nCurr].nHomeCity].nY);
	}
	gMapDisplay.Save(&f);
	gStratDisplay.Save(&f);
	if (gSaveGame.nType == SAVE_EMAIL) {
		gMapDisplay.MoveLeftTop(x,y,exx,exy);
	}

	// History Data
	saveHistory(&f);

	// Time Limit
	if (g.Options.bTimeLimit) {
		xDWORD lRemain = getTheCountdownTarget() - gTimer.xGetTimer();
		f.xWrite(&lRemain,sizeof(lRemain));
	}

	// Possible area file
	saveAreaFile(&f);

	// Save 1.01 Additions
	f.xWrite(&gAdditions101,sizeof(gAdditions101));

	// Add any new SAVES here
	//...


	f.xClose();
}

void msgLoad(char *p_szFile, xWORD p_nType)
{
	// Do the actual load
	xcFile f;
	char filename[80];
	SAVEGAME_HEADER hdr;
	xBOOL fSame = FALSE;
	xWORD i,j;
	xWORD nCurr;
	char netName[80];

	strcpy(netName,p_szFile);

	WAITCURS;

	if (p_nType == SAVE_NETWORK)
		sprintf(filename,"NETSAVES\\%s.SAV",p_szFile);
	else if (p_nType == SAVE_EMAIL)
		sprintf(filename,"EMAIL\\%s.EML",p_szFile);
	else
		sprintf(filename,"SAVES\\%s.SAV",p_szFile);

	if (!f.xOpen(filename,xk_MODE_READ)) return;

#ifdef WARLORDS3_DEMO
	char szScen[32]; // gScenario is [12]
	xDWORD lOff = sizeof(SAVEGAME_HEADER) + sizeof(gSet);
	f.xSeek(lOff,xk_SEEK_FROMSTART);
	f.xRead(szScen,sizeof(gScenario));
	f.xRewind();
#ifndef WARLORDS3_DEMO_MPLAYER
	if (stricmp(szScen,"GUARDNOR") != 0 &&
		stricmp(szScen,"TUTORIAL") != 0) {
		f.xClose();
		openMessage("This scenario is not allowed","in the demo version");
		return;
	}
#else
	if (stricmp(szScen,"KHAZ") != 0 &&
		stricmp(szScen,"TUTORIAL") != 0) {
		f.xClose();
		openMessage("This scenario is not allowed","in the demo version");
		return;
	}
#endif
#endif

	f.xRead(&hdr,sizeof(hdr));
	if (hdr.lUniqueIdentifier == gSaveGame.lUniqueIdentifier) {
		fSame = TRUE;
	}
	if (gIsNetworkGame) {
		fSame = FALSE;
	}


	gSaveGame = hdr;

	openProgress(wtTextId(k_TXT_LOADING,0));

	// Optional Campaign Stuff
	if (gSaveGame.nType == SAVE_CAMPAIGN) {
		updateProgress(wtTextId(k_TXT_LOADING,1),5);
		f.xRead(gCampaign,sizeof(gCampaign));
		f.xRead(&gCampaignCarryOver,sizeof(gCampaignCarryOver));
		f.xRead(&gfCampaignEasy,sizeof(gfCampaignEasy));
	}

	// Data
	updateProgress(wtTextId(k_TXT_LOADING,2),10);
	f.xRead(gSet,sizeof(gSet));
	f.xRead(gScenario,sizeof(gScenario));
	f.xRead(&gMapHdr,sizeof(gMapHdr));
	f.xRead(&gMap,sizeof(gMap));
	f.xRead(&gTerrainList,sizeof(gTerrainList));
#if 0
	OLD_GAMEDATA og;
	f.xRead(&og,sizeof(og));
	debugMsg((DL+0,"\n\n\n\n **** %s ****\n",p_szFile));
	debugMsg((DL+0,"Printing Army Database (%d MaxArmies)\n",g.nMaxArmies));
	for (i=0;i<og.nMaxArmies;i++) {
		if (og.Army[i].fUsed) {
			debugMsg((DL+1,"%d: Owner=%d Type=%d\n",i,og.Army[i].bOwner,og.Army[i].bType));
		} else {
			debugMsg((DL+1,"%d: Not Used\n",i));
		}
	}
	closeProgress();
	f.xClose();
	return;
#endif
	f.xRead(&g,sizeof(g));

	// Turn Data
	gTurn.Load(&f);
	resetTurnPercentage();

	// Map Data
	gMapDisplay.Load(&f);
	gStratDisplay.Load(&f);

	// History
	loadHistory(&f);

	// Time limit
	xDWORD lRemain=0;
	if (g.Options.bTimeLimit) {
		f.xRead(&lRemain,sizeof(lRemain));

	}

	// Possible Area data
	loadAreaFile(&f);

	// Hidden map stuff
	if (g.Options.fHiddenMap || g.Options.fFogOfWar) 
		xLoadPic(BM_HIDDENSAVE);

	// Load 1.01 Additions
	if (f.xRead(&gAdditions101,sizeof(gAdditions101)) != sizeof(gAdditions101)) {
		gAdditions101.nBoatPenalty = 0;
		gAdditions101.nVectorLimit[0] = 0;
		gAdditions101.nVectorLimit[1] = 0;
		gAdditions101.nVectorLimit[2] = 0;
	}

	// Add any new LOADS here
	//...


	// Preferences
	setPreferences(&gPreferences);

	// Update password 
	if (p_nType == SAVE_EMAIL) {
		nCurr = gTurn.GetCurrentPlayer();
		setNewPassword();
		w3AddEMailRegistry(g.EMail.szName,g.lUniqueIdentifier,nCurr,EMAILREG_LOAD);
		recordEmailHumanPlayerCount();
	}

	// Turn off current army
	for (i=0;i<MAX_PLAYERS;i++) {
		gCurrent[i].nArmy = 0;
		gCurrent[i].nNumber = 0;
		gCurrent[i].bStage = 0;
	}

	// Campaign identifier
	strcpy(gCampaign,g.szCampaign);

	//setTerrain(g.nThisPlayer, TRUE);   // Old move system stuff
	invalidateMovementGridCache();

	// Network Save Name (remove '_?' from the end of it)
	if (p_nType  == SAVE_NETWORK) {
		for (i=strlen(netName)-1;i>=0;i--) {
			if (netName[i] == '_') {
				netName[i] = 0;
				break;
			}
		}
		strcpy(gSaveGame.szName,netName);
	}

	if (gCampaign[0] && gSaveGame.fCampaignBetween) {

		updateProgress(wtTextId(k_TXT_LOADING,3),100);
		closeProgress();

		openCampaignDialog(CAMPAIGN_BETWEEN);

	} else if (!fSame || p_nType == SAVE_EMAIL) {

		// Load all the terrain pics
		loadTerrainGraphics();
#ifdef WARLORDS_3_DELUXE
		loadSummonedTypes();
		bool loaded[MAX_PLAYERS+1][MAX_SUMMON_TYPES] = {};
		for (int a=1; a<g.nMaxArmies; ++a) {
			const ARMY& army = g.Army[a];
			if (!army.fUsed || !(army.bFlags & AF_SUMMONEDGRAPHIC)) continue;
			int slot = army.storedType;
			if (slot < MAX_SUMMON_TYPES && army.bOwner <= MAX_PLAYERS && !loaded[army.bOwner][slot])
				loaded[army.bOwner][slot] = loadSummonedPicture(army.bOwner,army.bType);
		}
#endif

		// Load the army/hero pics
		updateProgress(wtTextId(k_TXT_LOADING,4),20);
		for (i=0;i<MAX_PLAYERS+1;i++) {
			if (g.Player[i].fUsed || i == MAX_PLAYERS) {
				for (j=0;j<g.ArmyData.nRegulars[i];j++) {
					loadArmyTypeSprite(i,j);
				}
				addProgress(1);
				for (j=0;j<g.ArmyData.nAllies[i];j++) {
					loadArmyTypeSprite(i,MAX_AS_REGULAR+j);
				}
				for (j=0;j<g.ArmyData.nMercs[i];j++) {
					loadArmyTypeSprite(i,MAX_AS_REGULAR+MAX_AS_ALLY+j);
				}
				for (j=0;j<g.ArmyData.nShips[i];j++) {
					loadArmyTypeSprite(i,MAX_AS_REGULAR+MAX_AS_ALLY+MAX_AS_MERC+j);
				}
				addProgress(1);
				if (i < MAX_PLAYERS) {
					for (j=0;j<MAX_AS_HERO;j++) {
						loadHeroTypeSprites(i,j);
					}
				}
			}
		}

		// Structure Pictures
		updateProgress(wtTextId(k_TXT_LOADING,5),40);
		loadCityPictures();
		updateProgress(wtTextId(k_TXT_LOADING,6),50);
		loadRuinPictures();
		updateProgress(wtTextId(k_TXT_LOADING,7),60);
		loadSitePictures();

		// Misc
		xUnloadPic(BM_SHIELDS);
		updateProgress(wtTextId(k_TXT_LOADING,8),70);
		loadFlagPictures();
		updateProgress(wtTextId(k_TXT_LOADING,9),80);
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed) {
				buildShield(i);
			}
		}
 
		// Set up displays
		initChat();

		// Init AI
		if (!(gCampaign[0] && gSaveGame.fCampaignBetween)) {
			recalculateAIMatrix(TRUE, FALSE);				// xrjk add false
		}

		updateProgress(wtTextId(k_TXT_LOADING,10),90);
		updateProgress(wtTextId(k_TXT_LOADING,3),100);
		closeProgress();

		if (gCampaign[0] && gSaveGame.fCampaignBetween) {

			openCampaignDialog(CAMPAIGN_BETWEEN);

		} else if (p_nType == SAVE_EMAIL) {

			if (!gMainScreenOn) {
				initDisplay();
				loadOrGenerateStrategicMapBitmaps((gResolutionX>640)?TRUE:FALSE);
				openMainScreen(TRUE);
			} else {
				loadOrGenerateStrategicMapBitmaps((gResolutionX>640)?TRUE:FALSE);
			}
			gMessageArea.ResetData();

			xWORD nCurr = gTurn.GetCurrentPlayer();
			g.nViewingPlayer = nCurr;
			calculateTurnType();

			// Recalc stuff for the redraw
			recalcFog(nCurr);
			initSeenTurn(nCurr);
 			gStratDisplay.ForceMode(STRATMODE_STRAT);
			gStratDisplay.Redraw(); //try

			// Draw the player's capitol
			if (nCurr >= 0 && g.Player[nCurr].nHomeCity >= 0) {
				gMapDisplay.Centre(g.City[g.Player[nCurr].nHomeCity].nX,g.City[g.Player[nCurr].nHomeCity].nY);
				gStratDisplay.Redraw();
			}

			// Turn dialog
			//if (checkForCD()) openNewturn();
			openNewturn();

		} else if (gIsNetworkGame) {

			// Let players choose their sides
			openNetworkChoiceDialog();
			return;

		} else if (!gMainScreenOn) {

			initDisplay();
			loadOrGenerateStrategicMapBitmaps((gResolutionX>640)?TRUE:FALSE);
			//recalcFog(gTurn.GetCurrentPlayer());
			//initSeenTurn(gTurn.GetCurrentPlayer());
			openMainScreen(TRUE);
			//gStratDisplay.Redraw(); //try

			if (g.Options.bTimeLimit) {
				//startTheCountdown((xDWORD)g.Options.bTimeLimit);
				restoreTurnCountdownDeadline(lRemain);
			}
			calculateTurnType();

		} else {

			// Redraw everything
			//recalcFog(gTurn.GetCurrentPlayer());
			//initSeenTurn(gTurn.GetCurrentPlayer());
			loadOrGenerateStrategicMapBitmaps((gResolutionX>640)?TRUE:FALSE);
			gMapDisplay.Redraw();
			gStratDisplay.ForceMode(STRATMODE_STRAT);
			gStratDisplay.Redraw();
			gInfoDisplay.SetMode(ID_BLANK);
			gInfoDisplay.Redraw();
			xUpdateActiveControlStates();
			xRefresh();

			gMessageArea.ResetData();

			if (g.Options.bTimeLimit) {
				//startTheCountdown((xDWORD)g.Options.bTimeLimit);
				restoreTurnCountdownDeadline(lRemain);
			}
			calculateTurnType();
		}

	} else {
		// Redraw everything
		//recalcFog(gTurn.GetCurrentPlayer());
		//initSeenTurn(gTurn.GetCurrentPlayer());

		updateProgress(wtTextId(k_TXT_LOADING,3),100);
		closeProgress();

		gMapDisplay.Redraw();
		gStratDisplay.ForceMode(STRATMODE_STRAT);
		gStratDisplay.Redraw();
		gInfoDisplay.SetMode(ID_BLANK);
		gInfoDisplay.Redraw();
		xUpdateActiveControlStates();
		xRefresh();

		gMessageArea.ResetData();

		if (g.Options.bTimeLimit) {
				//startTheCountdown((xDWORD)g.Options.bTimeLimit);
				restoreTurnCountdownDeadline(lRemain);
		}
		calculateTurnType();
	}


	f.xClose();

}

void legalizeFilename(char *p_szFile)
{
	xWORD i,len;

	len = strlen(p_szFile);

	for (i=0;i<len;i++) {
		if (p_szFile[i] == '.')  p_szFile[i] = '_';
		if (p_szFile[i] == '>')  p_szFile[i] = '_';
		if (p_szFile[i] == '<')  p_szFile[i] = '_';
		if (p_szFile[i] == '*')  p_szFile[i] = '_';
		if (p_szFile[i] == '?')  p_szFile[i] = '_';
		if (p_szFile[i] == ',')  p_szFile[i] = '_';
		if (p_szFile[i] == '|')  p_szFile[i] = '_';
		if (p_szFile[i] == '\\') p_szFile[i] = '_';
		if (p_szFile[i] == '/')  p_szFile[i] = '_';
		if (p_szFile[i] == '%')  p_szFile[i] = '_';
		if (p_szFile[i] == ';')  p_szFile[i] = '_';
		if (p_szFile[i] == ':')  p_szFile[i] = '_';
	}
	return;
}


#define MEMSIZE 1024

static void saveAreaFile(xcFile *pf)
{
	if (!g.fRandomMap) return;

	xcFile f;
	xDWORD lData=0,lSize;
	char *pMem;

	// Copy history.dat into this file
	if (!f.xOpen(AREAFILENAME,xk_MODE_READ,kPathScenario)) {
		if (!f.xOpen(AREAFILENAME,xk_MODE_READ,kPathNull)) {
			return;
		}
	}
	lData = f.xLength();


	// Save file
	pMem = (char *) xAllocMem(MEMSIZE);
	if (pMem) {
		pf->xWrite(&lData,sizeof(xDWORD));
		
		while (lData > 0) {
			lSize = min(MEMSIZE,lData);
			f.xRead(pMem,lSize);
			lData -= lSize;
			pf->xWrite(pMem,lSize);
		}
		xFreeMem(pMem);

	} else {
		lData = 0;
		pf->xWrite(&lData,sizeof(xDWORD));
	}


	f.xClose();

}

static void loadAreaFile(xcFile *pf)
{
	if (!g.fRandomMap) return;

	xDWORD lData=0,lSize;
	xcFile f;
	char *pMem;

	xFileDelete(AREAFILENAME);

	// Read out a new area.dat
	if (pf->xRead(&lData,sizeof(xDWORD)) < sizeof(xDWORD)) return;
	if (lData > 0) {
		if (f.xOpen(AREAFILENAME,xk_MODE_WRITE)) {

			// Create file
			pMem = (char *) xAllocMem(MEMSIZE);
			if (pMem) {
				
				while (lData > 0) {
					lSize = min(MEMSIZE,lData);
					pf->xRead(pMem,lSize);
					lData -= lSize;
					f.xWrite(pMem,lSize);
				}
				xFreeMem(pMem);

			} 

			f.xClose();
		}
	}

}





