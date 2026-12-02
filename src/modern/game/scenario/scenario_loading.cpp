// load.cpp	    

// Routines to load a scenario

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/resources/sage_resource_ids.h"
#include "game/rules/game_state_access.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/setup/options_dialog.h"
#include "game/rules/city_production.h"
#include "game/rules/turn_processing.h"
#include "game/ui/info_display.h"
#include "game/rules/army_movement.h"
#include "game/rules/ruin_setup.h"
#include "game/ui/armies/combat_options_dialog.h"
#include "game/rules/quest_rules.h"
#include "game/ai/computer_turn.h"
#include "game/ui/setup/progress_dialog.h"
#include "game/ui/campaign/campaign_dialog.h"
#include "game/ui/campaign/campaign_carryover_dialog.h"
#include "game/rules/movement_grid.h"
#include "game/rules/game_history.h"
#include "game/ui/reports/kill_report.h"
#include "game/ui/setup/preferences_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/reports/fight_report.h"
#include "game/ui/turn/resignation_offer_dialog.h"
#include "game/ui/network/network_save_dialog.h"
#include "game/ui/talking_head.h"
#include "game/ai/ai_turn.h"
#include "game/ui/armies/fight_order_dialog.h"
#include "game/rules/undo_action.h"
#include "game/ui/setup/random_map_dialog.h"
#include "game/world/terrain_remap.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ai/ai_matrix.h"
#include "game/ui/setup/choose_capitals_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

static void copyFixedWidthCode(char *dest, char *src)
{
	xWORD i;
	xBOOL fNullFound=FALSE;

	for (i=0;i<MAX_CODE;i++) {
		if (fNullFound) {
			dest[i] = 0;
		} else {
			dest[i] = src[i];
			if (!src[i]) fNullFound = TRUE;
		}
	}
}

typedef struct {
	xWORD nAddStrength[MAX_PLAYERS];
	xWORD nAddHits[MAX_PLAYERS];
	xWORD nAddMove[MAX_PLAYERS];
	xWORD nAddTime[MAX_PLAYERS];
	xWORD nMdyCost[MAX_PLAYERS];
	xBOOL fExposeMap[MAX_PLAYERS];
	xWORD lAddGold[MAX_PLAYERS];
	xWORD nLevel[MAX_PLAYERS];
} CAMPAIGN_RULES;


static BOOL loadCityData(void);
static BOOL loadMisc(void);
static BOOL loadFlags(void);
static BOOL loadRuins(void);
static BOOL loadSites(void);
static BOOL loadArmyTypeDefinition(xWORD p_nSide, xWORD p_nSlot, char *p_szName, xBOOL p_fDataOnly=FALSE);
static BOOL loadHeroTypeDefinition(xWORD p_nSide, xWORD p_nSlot, char *p_szName, xBOOL p_fDataOnly=FALSE);

static BOOL initArmies(void);
static BOOL initHeroes(void);
static BOOL initCities(void);
static BOOL initRuins(void);
static BOOL initSites(void);
static BOOL initQuests(void);
static BOOL initDiplomacy(void);
static void determineRandomCapitol(xWORD p_nSide);
static void assignRandomStartingCities(xWORD p_nMaxCities[MAX_PLAYERS]);
static void setCapitol(xWORD p_nSide, xWORD p_nCity);
static void setCityOwner(xWORD p_nSide, xWORD p_nCity);

#ifdef WARLORDS_3_DELUXE
static void loadCaptureTheFlag(void);
static void loadKingOfTheHill(void);
static void skipFortressScenarioInitialization(void);
#endif

static void readRulesFile(void);
static void performArmyEnhancements(void);

#define DONTCARE 666

MAP     	gMap[MAX_MAP_SIZE];
MAPHDR  	gMapHdr;
TERRAINLIST	gTerrainList;
SAVEGAME_HEADER gSaveGame;

static CAMPAIGN_RULES cr;

#ifdef WARLORDS_3_DELUXE
static xBOOL  l_fChangeCaps[MAX_PLAYERS];
static xPOINT l_ptOldCaps[MAX_PLAYERS];
static xPOINT l_ptNewCaps[MAX_PLAYERS];
void remapRelocatedCapitalCoordinates(xWORD *p_pnX,xWORD *p_pnY)
{
	for (xWORD i=0;i<MAX_PLAYERS;i++) {
		if (l_fChangeCaps[i] &&
			l_ptOldCaps[i].x == *p_pnX &&
			l_ptOldCaps[i].y == *p_pnY &&
			l_ptNewCaps[i].x != -1 &&
			l_ptNewCaps[i].y != -1) {
				*p_pnX = l_ptNewCaps[i].x;
				*p_pnY = l_ptNewCaps[i].y;
				break;
		}
		if (l_fChangeCaps[i] &&
			l_ptOldCaps[i].x == *p_pnX-1 &&
			l_ptOldCaps[i].y == *p_pnY &&
			l_ptNewCaps[i].x != -1 &&
			l_ptNewCaps[i].y != -1) {
				*p_pnX = l_ptNewCaps[i].x+1;
				*p_pnY = l_ptNewCaps[i].y;
				break;
		}
		if (l_fChangeCaps[i] &&
			l_ptOldCaps[i].x == *p_pnX &&
			l_ptOldCaps[i].y == *p_pnY-1 &&
			l_ptNewCaps[i].x != -1 &&
			l_ptNewCaps[i].y != -1) {
				*p_pnX = l_ptNewCaps[i].x;
				*p_pnY = l_ptNewCaps[i].y+1;
				break;
		}
		if (l_fChangeCaps[i] &&
			l_ptOldCaps[i].x == *p_pnX-1 &&
			l_ptOldCaps[i].y == *p_pnY-1 &&
			l_ptNewCaps[i].x != -1 &&
			l_ptNewCaps[i].y != -1) {
				*p_pnX = l_ptNewCaps[i].x+1;
				*p_pnY = l_ptNewCaps[i].y+1;
				break;
		}
	}
	return;
}
#endif

BOOL loadScenario(void)
{
	openProgress(wtTextId(k_TXT_LOADING,0));

#ifdef WARLORDS_3_DELUXE
	xWORD i;
	for (i=0;i<MAX_PLAYERS;i++) {
		l_fChangeCaps[i] = FALSE;
		l_ptOldCaps[i].x = -1;
		l_ptOldCaps[i].y = -1;
		l_ptNewCaps[i].x = -1;
		l_ptNewCaps[i].y = -1;
	}
#endif

	// Save game header stuff
	gSaveGame.szName[0] = 0;
	gSaveGame.szFile[0] = 0;
	gSaveGame.nType = SAVE_STANDARD;
	gSaveGame.lUniqueIdentifier = xDice(1,10000,0);
	gSaveGame.fSaved = FALSE;
	gSaveGame.fCampaignBetween = FALSE;
	gSaveGame.nCampaignScenario = 0;
	gSaveGame.nBackupTurns = 0;
	if (g.Options.fEMail) {
		gSaveGame.nType = SAVE_EMAIL;
	} else if (gIsNetworkGame) {
		gSaveGame.nType = SAVE_NETWORK;
		applyNetworkSaveSettings();
	}

	if (gCampaign[0]) {
		gSaveGame.nType = SAVE_CAMPAIGN;
		gSaveGame.fCampaignBetween = FALSE;
		gSaveGame.nCampaignScenario = g.nCampaignEpisode;
	}

	// Load the combat options
	updateProgress(wtTextId(k_TXT_LOADING,11),5);
	gCombatOptions.Load();

	// Adjust any side info
	if (!initializeScenarioPlayerState()) {
		closeProgress();
		return FALSE;
	}

	// Initialize the turn structure
	gTurn.Init();

	// Initialize the kills report
	initKills();

	// Initialize some message stuff
	initMedalMessage();
	initializeFightReports();
	initTalkingHead();

	// Load some scenario data
	g.nMaxArmies = 0;

	// Load the terrain data
	updateProgress(wtTextId(k_TXT_LOADING,12),10);
	if (!loadTerrain()) {
		closeProgress();
		return FALSE;
	}

	// Load the miscellaneous data
	updateProgress(wtTextId(k_TXT_LOADING,13),15);
	if (!loadMisc()) {
		closeProgress();
		return FALSE;
	}

	// Load the army data
	updateProgress(wtTextId(k_TXT_LOADING,4),20);
	if (!loadArmies()) {
		closeProgress();
		return FALSE;
	}

	// Load the flag data
	updateProgress(wtTextId(k_TXT_LOADING,8),40);
	if (!loadFlagPictures()) {
		closeProgress();
		return FALSE;
	}

	// Load the city data (pictures etc)
	updateProgress(wtTextId(k_TXT_LOADING,5),50);
	if (!loadCityData()) {
		closeProgress();
		return FALSE;
	}

	// Load the map data
	updateProgress(wtTextId(k_TXT_LOADING,14),55);
	if (!loadMap()) {
		closeProgress();
		return FALSE;
	}

	// Load the cities
	updateProgress(wtTextId(k_TXT_LOADING,15),60);
	if (!loadCities()) {
		closeProgress();
		return FALSE;
	}
	if (!initCities()) {
		closeProgress();
		return FALSE;
	}

	// Load the ruins
	updateProgress(wtTextId(k_TXT_LOADING,16),65);
	if (!loadRuins()) {
		closeProgress();
		return FALSE;
	}
	if (!initRuins()) {
		closeProgress();
		return FALSE;
	}

	// Load the sites
	updateProgress(wtTextId(k_TXT_LOADING,17),70);
	if (!loadSites()) {
		closeProgress();
		return FALSE;
	}
	if (!initSites()) {
		closeProgress();
		return FALSE;
	}

	// Adjust the map data
	updateProgress(wtTextId(k_TXT_LOADING,18),75);
	if (!rebuildScenarioMapOverlays()) {
		closeProgress();
		return FALSE;
	}

	// Init the armies
	updateProgress(wtTextId(k_TXT_LOADING,19),80);
	if (!initArmies()) {
		closeProgress();
		return FALSE;
	}

	// Init the heroes
	updateProgress(wtTextId(k_TXT_LOADING,20),85);
	if (!initHeroes()) {
		closeProgress();
		return FALSE;
	}
	if (!initQuests()) {
		closeProgress();
		return FALSE;
	}

	// Load and init the items, ruin-contains, & item-placement
	updateProgress(wtTextId(k_TXT_LOADING,21),90);
	initItemAndRuinData();
	initHiddenRuins();

	if (!initDiplomacy()) {
		closeProgress();
		return FALSE;
	}

	// Hidden map stuff
	updateProgress(wtTextId(k_TXT_LOADING,10),95);
	initSeen();

	// History stuff
	initEventRecords();

	// Resignation data
	readResignationFile();

	switch (gResolutionX) {
	case 640:
		xUnloadPic(BM_BORDERTOP);
		xUnloadPic(BM_BORDERLEFT);
		xUnloadPic(BM_BORDERRIGHT);
		xUnloadPic(BM_BORDERBOTTOM);
		xLoadPic(BM_BORDERTOP);
		xLoadPic(BM_BORDERLEFT);
		xLoadPic(BM_BORDERRIGHT);
		xLoadPic(BM_BORDERBOTTOM);
		break;
	case 800:
		xUnloadPic(BM_BORDERTOP_800);
		xUnloadPic(BM_BORDERLEFT_800);
		xUnloadPic(BM_BORDERRIGHT_800);
		xUnloadPic(BM_BORDERBOTTOM_800);
		xLoadPic(BM_BORDERTOP_800);
		xLoadPic(BM_BORDERLEFT_800);
		xLoadPic(BM_BORDERRIGHT_800);
		xLoadPic(BM_BORDERBOTTOM_800);
		break;
	case 1024:
		xUnloadPic(BM_BORDERTOP_1024);
		xUnloadPic(BM_BORDERLEFT_1024);
		xUnloadPic(BM_BORDERRIGHT_1024);
		xUnloadPic(BM_BORDERBOTTOM_1024);
		xLoadPic(BM_BORDERTOP_1024);
		xLoadPic(BM_BORDERLEFT_1024);
		xLoadPic(BM_BORDERRIGHT_1024);
		xLoadPic(BM_BORDERBOTTOM_1024);
		break;
	}

	// Init movement routines
 	invalidateMovementGridCache();
	initUndo();

	// Init AI
	recalculateAIMatrix(TRUE, TRUE);		// xrjk add false
	resetTurnPercentage();

	// check for city linkups in a random map - rjk added 970603
	if (g.fRandomMap) {
		testCityLink();
		rebuildScenarioMapOverlays();
	}

#ifdef WARLORDS_3_DELUXE
	// Check for new victory conditions
	if (g.nVictoryConditions == VIC_KINGOFTHEHILL) {
		loadKingOfTheHill();
	} else if (g.nVictoryConditions == VIC_CAPTURETHEFLAG) {
		loadCaptureTheFlag();
	} else if (g.nVictoryConditions == VIC_FORTRESS) {
		skipFortressScenarioInitialization();

	}
#endif

	updateProgress(wtTextId(k_TXT_LOADING,22),100);
	closeProgress();

	initCheckCountdown();
	if (!initDisplay()) {
		closeProgress();
		return FALSE;
	}

	loadOrGenerateStrategicMapBitmaps((gResolutionX>640)?TRUE:FALSE);

	setPreferences(&gPreferences);

	openMainScreen();

	return TRUE;
}

xBOOL initDisplay(void)
{
	switch (gResolutionX) {
	case 640:
		if (!gMapDisplay.Init(0,0,528,480,drawMainFrame))
			return FALSE;
		gMapDisplay.SetViewportScrollMargins(1,2,1,1);
		if (!gStratDisplay.Init(534,4,100,125,NULL,drawStratFrame))
			return FALSE;
		gStratDisplay.ForceMode(STRATMODE_STRAT);
		gInfoDisplay.Init(530,242,107,237);
		break;
	case 800:
		if (!gMapDisplay.Init(0,0,576,576,drawMainFrame))
			return FALSE;
		gMapDisplay.SetViewportScrollMargins(1,2,1,1);
		if (!gStratDisplay.Init(588,20,200,250,NULL,drawStratFrame))
			return FALSE;
		gStratDisplay.ForceMode(STRATMODE_STRAT);
		gInfoDisplay.Init(583,383,209,131);
		break;
	case 1024:
		if (!gMapDisplay.Init(0,0,816,768,drawMainFrame))
			return FALSE;
		gMapDisplay.SetViewportScrollMargins(1,2,1,1);
		if (!gStratDisplay.Init(820,20,200,250,NULL,drawStratFrame))
			return FALSE;
		gStratDisplay.ForceMode(STRATMODE_STRAT);
		gInfoDisplay.Init(815,384,209,131);
		break;
	}

	// Init the movement stuff
	initLockSquares();
	initMovementManager();

	return TRUE;
}



xBOOL initializeScenarioPlayerState(void)
{
	xWORD i,j;

	for (i=0;i<MAX_PLAYERS+1;i++) {

		// Alive...
		if (i < MAX_PLAYERS) {
			if (!g.Player[i].fUsed) {
				g.Player[i].fAlive = FALSE;
			} else {
				if (g.Player[i].nLevel == PLAYEROFF) {
					g.Player[i].fAlive = FALSE;
					g.Player[i].fUsed = FALSE;
				}
			}
		}

		// Display priority default
		for (j=0;j<MAX_DISPPRI;j++) {
			g.Player[i].nDisplayPriority[j] = j;
		}

		g.Player[i].fExposedMap = (g.Options.fHiddenMap) ? FALSE : TRUE;
		g.Player[i].fGoneBankrupt = FALSE;

	}

	return TRUE;
}

static BOOL loadMisc(void)
{
	SCENARIO_MISC sm;
	xcFile f;
	xWORD i;

	// Default some stuff
	strcpy(g.szPostGold,"gp");
	g.szPreGold[0] = 0;

	// Open the file
	if (!f.xOpen(MISCFILENAME,xk_MODE_READ,kPathScenario))
		return FALSE;

	// Load the misc data
	if (f.xRead(&sm,sizeof(sm)) < sizeof(sm))
		return FALSE;

	f.xClose();


	// Set up the data
	strcpy(g.szPreGold, sm.szPreGold);
	strcpy(g.szPostGold,sm.szPostGold);
	g.nMaxBonus = min(5,sm.nMaxBonus);
	g.fResignMessage = g.fResign = FALSE;
	g.fEOGMessage = g.fEOG = FALSE;
	g.nResignSide = -1;

	// Ruins & sites & cities
	for (i=0;i<MAX_RUINTYPES;i++) {
		strcpy(g.RuinData[i].szCode,sm.szRuinSet[i]);
	}
	for (i=0;i<MAX_SITETYPES;i++) {
		strcpy(g.SiteData[i].szCode,sm.szSiteSet[i]);
	}
	for (i=0;i<MAX_CITYTYPES;i++) {
		strcpy(g.szCitySet[i],sm.szCitySet[i]);
	}

	// Monsters
	for (i=0;i<MAX_MONSTERS;i++)
		g.Monster[i] = sm.Monster[i];

	// Spells
	for (i=0;i<MAX_CURRENTSPELL;i++)
		g.CurrentSpell[i].fUsed = FALSE;
	

	return TRUE;
}

xBOOL loadTerrainGraphics(void)
{
	xWORD i;

	xLoadPic(BM_PICTS);
	for	(i=0;i<3;i++) {
		// Load the bonus gfx
		xSetBmapName(BM_MOVEICON,gTerrainList.szBonus[i],kPathTerrainBonus);
		xLoadPic(BM_MOVEICON);
		xBlit(BM_MOVEICON,0,0,32,10, BM_PICTS, 32+(i/2)*32, (i%2)*10);
	}
	// Load the other bonus gfx
	xSetBmapName(BM_MOVEICON,gTerrainList.szFlyingIcon,kPathTerrainBonus);
	xLoadPic(BM_MOVEICON);
	xBlit(BM_MOVEICON,0,0,32,10, BM_PICTS, 0, 0);

	xSetBmapName(BM_MOVEICON,gTerrainList.szShipIcon,kPathTerrainBonus);
	xLoadPic(BM_MOVEICON);
	xBlit(BM_MOVEICON,0,0,32,10, BM_PICTS, 0, 10);

	xSetBmapName(BM_MOVEICON,gTerrainList.szWaterIcon,kPathTerrainBonus);
	xLoadPic(BM_MOVEICON);
	xBlit(BM_MOVEICON,0,0,48,24, BM_PICTS, 96, 0);



	// Terrain
	for (i=0;i<gTerrainList.nNumTerrain;i++) {
		xSetBmapName(BM_TERRAIN0+i,gTerrainList.terrain[i].szCode,kPathTerrain);
		xLoadPic(BM_TERRAIN0+i);
	}


	// Roads
	for (i=0;i<gTerrainList.nNumRoad;i++) {
		xSetBmapName(BM_ROAD0+i,gTerrainList.road[i].szCode,kPathTerrain);
		if (gTerrainList.road[i].szCode[0]) 
			xLoadPic(BM_ROAD0+i);
	}


	// River
	if (gTerrainList.river.szCode[0]) {
		xSetBmapName(BM_RIVER,gTerrainList.river.szCode,kPathTerrain);
		if (gTerrainList.river.szCode[0])
			xLoadPic(BM_RIVER);
	}

	// Forests
	for (i=0;i<MAX_FOREST;i++) {
		if (gTerrainList.forest[i].szCode[0]) {
			xSetBmapName(BM_FOREST0+i,gTerrainList.forest[i].szCode,kPathTerrain);
			xLoadPic(BM_FOREST0+i);
		}
	}

	return TRUE;
}

xBOOL loadTerrain(xBOOL fLoadPics/*=TRUE*/)
{
	xcFile f;
	SCENARIO_TERRAIN sterr;
	xWORD i;
	char file[80];

	//debugMsg((DL+2, "loadTerrain()\n"));

	// Open the file
	if (!f.xOpen(TERRAINFILENAME,xk_MODE_READ,kPathScenario)) {
		return FALSE;
	}

	// Load the scenario-terrain
	if (f.xRead(&sterr,sizeof(SCENARIO_TERRAIN)) < sizeof(SCENARIO_TERRAIN)) {
		//debugMsg((DL+0, "loadTerrain(): cannot read data\n"));
		return FALSE;
	}

	// Close the file
	f.xClose();

	// Bonuses
	for	(i=0;i<3;i++) {
		strcpy(gTerrainList.szBonus[i], sterr.szBonus[i]);
		strcpy(gTerrainList.szBonusName[i], sterr.szBonusName[i]);
	}
	for (i=0;i<2;i++) {
		gTerrainList.fMBForest[i] = sterr.fMBForest[i];
	}
	// Load the other bonus gfx
	strcpy(gTerrainList.szFlyingIcon, sterr.szFlyingIcon);
	strcpy(gTerrainList.szShipIcon, sterr.szShipIcon);
	strcpy(gTerrainList.szWaterIcon, sterr.szWaterIcon);



	// Now process the lists...
	gTerrainList.nNumTerrain = sterr.nNumTerrain;
	gTerrainList.nNumRoad = sterr.nNumRoad;
	gTerrainList.nNumForest = sterr.nNumForest;

	// Terrain
	for (i=0;i<sterr.nNumTerrain;i++) {
		if (!sterr.szTerrain[i][0]) continue;
		sprintf(file,"%s.TER",sterr.szTerrain[i]);
		if (!f.xOpen(file,xk_MODE_READ,kPathTerrain)) {
			return FALSE;
		}
		if (f.xRead(&(gTerrainList.terrain[i]),sizeof(TERRAIN)) < sizeof(TERRAIN)) {
			return FALSE;
		}
		f.xClose();

		gTerrainList.terrain[i].nClass = sterr.nTerrainClass[i];

		// Alter move costs (this is used by the OLD MOVE SYSTEM)
		if (gTerrainList.terrain[i].nClass == TC_FLIER)
			gTerrainList.terrain[i].nMoveCost = 0;
		if (gTerrainList.terrain[i].nClass == TC_ILLEGAL)
			gTerrainList.terrain[i].nMoveCost = 7;

	}


	// Roads
	for (i=0;i<sterr.nNumRoad;i++) {
		sprintf(file,"%s.TER",sterr.szRoad[i]);
		if (!f.xOpen(file,xk_MODE_READ,kPathTerrain)) {
			return FALSE;
		}
		if (f.xRead(&(gTerrainList.road[i]),sizeof(TERRAIN)) < sizeof(TERRAIN)) {
			return FALSE;
		}
		f.xClose();

	}

	// River
 	if (sterr.szRiver[0]) {
		sprintf(file,"%s.TER",sterr.szRiver);
		if (!f.xOpen(file,xk_MODE_READ,kPathTerrain)) {
			return FALSE;
		}
		if (f.xRead(&(gTerrainList.river),sizeof(TERRAIN)) < sizeof(TERRAIN)) {
			return FALSE;
		}
		f.xClose();
	}


	// Forests
	for (i=0;i<sterr.nNumForest;i++) {
		sprintf(file,"%s.TER",sterr.szForest[i]);
		if (!f.xOpen(file,xk_MODE_READ,kPathTerrain)) {
			return FALSE;
		}
		if (f.xRead(&(gTerrainList.forest[i]),sizeof(TERRAIN)) < sizeof(TERRAIN)) {
			return FALSE;
		}
		f.xClose();
	}

	//debugMsg((DL+2, "loadTerrain(): end\n"));
	if (fLoadPics)
		return loadTerrainGraphics();
	return TRUE;
}

xBOOL loadMap(void)
{
	xcFile f;
	xUDWORD lSize;

	// Open the file
	if (!f.xOpen(MAPFILENAME,xk_MODE_READ,kPathScenario))
		return FALSE;

	// Load the map header
	if (f.xRead(&gMapHdr,sizeof(MAPHDR)) < sizeof(MAPHDR))
		return FALSE;
	if (gMapHdr.nSize > MAX_MAP_SIZE || 
	    gMapHdr.nWidth > MAP_X_MAX || 
	    gMapHdr.nHeight > MAP_Y_MAX)
		return FALSE;

	// Load the map data
	lSize = sizeof(MAP)*gMapHdr.nSize;
	if (f.xRead(&gMap,lSize) < lSize)
		return FALSE;

	// Close the file
	f.xClose();

	// Remove city/ruin/site markers
	xWORD x,y;
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			MAP *pmap=PMAPXY(x,y);
			if (pmap->bOvrType == OVR_CITY ||
				pmap->bOvrType == OVR_RUIN ||
				pmap->bOvrType == OVR_SITE) {

				pmap->bOvrType = OVR_NONE;
			}
		}
	}

	return TRUE;
}

#ifdef WARLORDS_3_DELUXE
ARMYTYPE summonedTypes[MAX_SUMMON_TYPES];
// Save records store the index in this list. Rebuild it in the same order
// from the saved side rosters, even after a side has been eliminated.
void loadSummonedTypes()
{
	char codes[MAX_SUMMON_TYPES][MAX_CODE] = {"skeleton","wights","wraiths","undead_b","unddragn"};
	int count = 5;
	for (int side = 0; side < MAX_PLAYERS && count < MAX_SUMMON_TYPES; ++side) {
		if (!g.Player[side].fUsed) continue;
		for (int hero = 0; hero < MAX_AS_HERO; ++hero) {
			if (!g.Player[side].ArmySet.szHero[hero][0]) continue;
			for (POWER& ability : g.ArmyData.Hero[side][hero].HeroPower) {
				SPELL spell = {};
				if (ability.nType != POWER_SPELL || !getSpell(ability.szString,&spell)) continue;
				for (const POWER& power : spell.Power) {
					if (power.nType != POWER_SUMMON || !power.szString[0] || count == MAX_SUMMON_TYPES) continue;
					int i = 0;
					while (i < count && stricmp(codes[i],power.szString)) ++i;
					if (i == count) strcpy_s(codes[count++],power.szString);
				}
			}
		}
	}
	memset(summonedTypes,0,sizeof(summonedTypes));
	for (int i = 0; i < count; ++i)
		if (!loadArmyTypeDefinition(0,FIRST_SUMMON_TYPE+i,codes[i],TRUE)) summonedTypes[i] = {};
}

int findSummonedArmyTypeByCode(const char* code)
{
	for (int i=0; i<MAX_SUMMON_TYPES; ++i)
		if (*summonedTypes[i].szCode && !stricmp(summonedTypes[i].szCode,code))
			return FIRST_SUMMON_TYPE+i;
	return -1;
}

bool loadSummonedPicture(int side,int type)
{
	xcBmap* sheet = GETBM(BM_ARMY0 + side);
	if (!sheet || sheet->xLoad()) return false;
	int width = sheet->xGetWidth(), height = sheet->xGetHeight();
	int needed = ((FIRST_SUMMON_TYPE+MAX_SUMMON_TYPES+11)/12)*ARMY_HEIGHT;
	if (height < needed) {
		xcBmap original;
		original.xInit(width,height);
		if (original.xLoad()) return false;
		sheet->xBlit(0,0,width,height,&original,0,0);
		sheet->xUnload();
		sheet->xInit(BM_ARMY0 + side,xk_BM_NONE,0,TRUE,width,needed,0);
		if (sheet->xLoad()) return false;
		original.xBlit(0,0,width,height,sheet,0,0);
	}
	return loadArmyTypeSprite(side,type) != FALSE;
}
#endif

xBOOL loadArmies(xBOOL p_fDataOnly/*=FALSE*/)
{
	// Load all the army set data for each side
	xWORD i,j,n;

	for (i=0;i<MAX_PLAYERS+1;i++) {

		g.ArmyData.nRegulars[i] = 0;
		g.ArmyData.nMercs[i] = 0;
		g.ArmyData.nAllies[i] = 0;
		g.ArmyData.nShips[i] = 0;
		if (i < MAX_PLAYERS)
			g.ArmyData.nHeroes[i] = 0;

		if (g.Player[i].fUsed || i == MAX_PLAYERS) {
			
			n=0;
			for (j=0;j<MAX_AS_REGULAR;j++,n++) {
				if (g.Player[i].ArmySet.szRegular[j][0]) {
					if (!loadArmyTypeDefinition(i,n,g.Player[i].ArmySet.szRegular[j],p_fDataOnly))	
						return 0;
					g.ArmyData.nRegulars[i] += 1;
				} else {
					g.ArmyData.Army[i][n].szCode[0] = 0;
				}
			}

			addProgress(1);

			for (j=0;j<MAX_AS_ALLY;j++,n++) {
				if (g.Player[i].ArmySet.szAlly[j][0]) {
					if (!loadArmyTypeDefinition(i,n,g.Player[i].ArmySet.szAlly[j],p_fDataOnly))	
						return 0;
					g.ArmyData.nAllies[i] += 1;
				} else {
					g.ArmyData.Army[i][n].szCode[0] = 0;
				}
			}
			for (j=0;j<MAX_AS_MERC;j++,n++) {
				if (g.Player[i].ArmySet.szMerc[j][0]) {
					if (!loadArmyTypeDefinition(i,n,g.Player[i].ArmySet.szMerc[j],p_fDataOnly))	
						return 0;
					g.ArmyData.nMercs[i] += 1;
				} else {
					g.ArmyData.Army[i][n].szCode[0] = 0;
				}
			}

			addProgress(1);

			for (j=0;j<MAX_AS_SHIP;j++,n++) {
				if (g.Player[i].ArmySet.szShip[j][0]) {
					if (!loadArmyTypeDefinition(i,n,g.Player[i].ArmySet.szShip[j],p_fDataOnly))	
						return 0;
					g.ArmyData.nShips[i] += 1;
				}
			}


			if (i < MAX_PLAYERS) {
				// Load the heroes
				for (j=0;j<MAX_AS_HERO;j++) {
					if (g.Player[i].ArmySet.szHero[j][0]) {
						if (!loadHeroTypeDefinition(i,j,g.Player[i].ArmySet.szHero[j],p_fDataOnly))	
							return 0;
						g.ArmyData.nHeroes[i] += 1;
					}
				}
			}
		} 
	}

#ifdef WARLORDS_3_DELUXE
	loadSummonedTypes();
#endif

	// Carried over army additions
	if (!load_campaign_army_additions())
		return FALSE;

	// Special Campaign rule mod's
	readRulesFile();

	// Enhanced mode
	performArmyEnhancements();

	// Adjust display priorities
	for (i=0;i<MAX_PLAYERS+1;i++) {
		if (g.Player[i].fUsed || i == MAX_PLAYERS) {
			defaultFightOrder(i);
		}
	}

	return TRUE;
}

static BOOL loadArmyTypeDefinition(xWORD p_nSide, xWORD p_nSlot, char *p_szName, xBOOL p_fDataOnly/*=FALSE*/)
{
	char szFile[80];
	xcFile f;
	BOOL fGotBonus1=FALSE,fGotBonus2=FALSE;
	xWORD i;
	ARMYTYPE *pat;

	// Load the data
	sprintf(szFile,"%s.ARM",p_szName);
	if (!f.xOpen(szFile,xk_MODE_READ,kPathArmy)) 
		return FALSE;
	if (f.xRead(&(g.ArmyData.Army[p_nSide][p_nSlot]), sizeof(ARMYTYPE)) < sizeof(ARMYTYPE))
		return FALSE;
	f.xClose();

	// Calculate any move bonuses
	pat = &(g.ArmyData.Army[p_nSide][p_nSlot]);
	for (i=0;i<MAX_MB;i++) {
		if (pat->szMoveBonusCode[i][0] && gTerrainList.fMBForest[0] && stricmp(pat->szMoveBonusCode[i],"WOODS")==0)
			fGotBonus1 = TRUE;
		else if (pat->szMoveBonusCode[i][0] && gTerrainList.fMBForest[0] && stricmp(pat->szMoveBonusCode[i],"FOREST")==0)
			fGotBonus1 = TRUE;
		else if (pat->szMoveBonusCode[i][0] && gTerrainList.fMBForest[1] && stricmp(pat->szMoveBonusCode[i],"WOODS")==0)
			fGotBonus2 = TRUE;
		else if (pat->szMoveBonusCode[i][0] && gTerrainList.fMBForest[1] && stricmp(pat->szMoveBonusCode[i],"FOREST")==0)
			fGotBonus2 = TRUE;
		else if (pat->szMoveBonusCode[i][0] && stricmp(pat->szMoveBonusCode[i],gTerrainList.szBonus[0])==0)
			fGotBonus1 = TRUE;
		else if (pat->szMoveBonusCode[i][0] && stricmp(pat->szMoveBonusCode[i],gTerrainList.szBonus[1])==0)
			fGotBonus2 = TRUE;
	}
#ifdef WARLORDS_3_PATCH_102
	bool flies = false;
	for (const auto& code : pat->szMoveBonusCode) {
		if (stricmp(code, FLYCODE) == 0) {
			flies = true;
			break;
		}
	}
#else
	const bool flies = strcmp(pat->szMoveBonusCode[0], FLYCODE) == 0;
#endif
	if (flies) {
		pat->bMoveBonus = MB_FLIER;
	} else if (fGotBonus1 && fGotBonus2) {
		pat->bMoveBonus = MB_BONUS12;
	} else if (fGotBonus1) {
		pat->bMoveBonus = MB_BONUS1;
	} else if (fGotBonus2) {
		pat->bMoveBonus = MB_BONUS2;
	} else {
		pat->bMoveBonus = MB_NONE;
	}

	// Load the picture
	if (!p_fDataOnly) {
		if (!loadArmyTypeSprite(p_nSide,p_nSlot))
			return FALSE;
	}


	return TRUE;	
}

xBOOL loadArmyTypeSprite(xWORD p_nSide, xWORD p_nSlot)
{
	ARMYTYPE *pat;

	pat = &(g.ArmyData.Army[p_nSide][p_nSlot]);

	xSetBmapName(BM_ARMYTEMP,pat->szCode,kPathArmy);
	if (!xLoadPic(BM_ARMYTEMP)) {
		return FALSE;
	}
	xLoadPic(BM_ARMY0+p_nSide);
	xBlit(BM_ARMYTEMP,ARMY_ORIGINAL_X,ARMY_ORIGINAL_Y,ARMY_WIDTH,ARMY_HEIGHT,
			BM_ARMY0+p_nSide, (p_nSlot%12)*ARMY_WIDTH,(p_nSlot/12)*ARMY_HEIGHT);

	return TRUE;
}

static BOOL loadHeroTypeDefinition(xWORD p_nSide, xWORD p_nSlot, char *p_szName, xBOOL p_fDataOnly/*=FALSE*/)
{
	char szFile[80];
	xcFile f;
	BOOL fGotBonus1=FALSE,fGotBonus2=FALSE;
	xWORD i;
	HEROTYPE *pht;

	// Load the data
	sprintf(szFile,"%s.HER",p_szName);
	if (!f.xOpen(szFile,xk_MODE_READ,kPathHero)) 
		return FALSE;
	if (f.xRead(&(g.ArmyData.Hero[p_nSide][p_nSlot]), sizeof(HEROTYPE)) < sizeof(HEROTYPE))
		return FALSE;
	f.xClose();

	// Calculate any move bonuses
	pht = &(g.ArmyData.Hero[p_nSide][p_nSlot]);
	for (i=0;i<MAX_MB;i++) {
		if (pht->szMoveBonusCode[i][0] && strcmp(pht->szMoveBonusCode[i],gTerrainList.szBonus[0])==0)
			fGotBonus1 = TRUE;
		if (pht->szMoveBonusCode[i][0] && strcmp(pht->szMoveBonusCode[i],gTerrainList.szBonus[1])==0)
			fGotBonus2 = TRUE;
	}
	if (strcmp(pht->szMoveBonusCode[0],FLYCODE)==0) {
		pht->bMoveBonus = MB_FLIER;
	} else if (fGotBonus1 && fGotBonus2) {
		pht->bMoveBonus = MB_BONUS12;
	} else if (fGotBonus1) {
		pht->bMoveBonus = MB_BONUS1;
	} else if (fGotBonus2) {
		pht->bMoveBonus = MB_BONUS2;
	} else {
		pht->bMoveBonus = MB_NONE;
	}

	if (!p_fDataOnly) {
		if (!loadHeroTypeSprites(p_nSide,p_nSlot))
			return FALSE;
	}

	return TRUE;	
}

xBOOL loadHeroTypeSprites(xWORD p_nSide, xWORD p_nSlot)
{
	HEROTYPE *pht;

	pht = &(g.ArmyData.Hero[p_nSide][p_nSlot]);

	// Load the picture	(male)
	p_nSlot = MAX_AS_TOTAL + (p_nSlot*2);
	xSetBmapName(BM_ARMYTEMP,pht->szPictureCode[0],kPathHero);
	if (!xLoadPic(BM_ARMYTEMP)) {
		return FALSE;
	}
	xLoadPic(BM_ARMY0+p_nSide);
	xBlit(BM_ARMYTEMP,ARMY_ORIGINAL_X,ARMY_ORIGINAL_Y,ARMY_WIDTH,ARMY_HEIGHT,
			BM_ARMY0+p_nSide, (p_nSlot%12)*ARMY_WIDTH,(p_nSlot/12)*ARMY_HEIGHT);

	// Load the picture	(female)
	p_nSlot += 1;
	xSetBmapName(BM_ARMYTEMP,pht->szPictureCode[1],kPathHero);
	if (!xLoadPic(BM_ARMYTEMP)) {
		return FALSE;
	}
	xLoadPic(BM_ARMY0+p_nSide);
	xBlit(BM_ARMYTEMP,ARMY_ORIGINAL_X,ARMY_ORIGINAL_Y,ARMY_WIDTH,ARMY_HEIGHT,
			BM_ARMY0+p_nSide, (p_nSlot%12)*ARMY_WIDTH,(p_nSlot/12)*ARMY_HEIGHT);

	return TRUE;
}



static BOOL loadCityData(void)
{
	xWORD i;
	xcFile f;
	char fname[80];

	for (i=0;i<MAX_CITYTYPES;i++) {
		if (g.szCitySet[i][0] && stricmp(g.szCitySet[i],"None")!=0) {
			sprintf(fname,"%s.CIT",g.szCitySet[i]);
			if (!f.xOpen(fname,xk_MODE_READ,kPathCity))
				return FALSE;
			if (f.xRead(&(g.CitySet[i]),sizeof(CITYSET)) < sizeof(CITYSET))
				return FALSE;
			f.xClose();

		}
	}

	return loadCityPictures();
}

xBOOL loadCityPictures(void)
{
	xWORD i;

	for (i=0;i<MAX_CITYTYPES;i++) {
		xUnloadPic(BM_CITY0+i);
		if (g.szCitySet[i][0]) {
			xSetBmapName(BM_CITY0+i,g.szCitySet[i],kPathCity);
			xLoadPic(BM_CITY0+i);
		}
	}

	return TRUE;
}

static BOOL loadRuins(void)
{
	xWORD i;
	xcFile f;
	char fname[80];

	for (i=0;i<MAX_RUINTYPES;i++) {
		if (g.RuinData[i].szCode[0]) {

			// Load the data
			sprintf(fname,"%s.RUI",g.RuinData[i].szCode);
			if (!f.xOpen(fname,xk_MODE_READ,kPathRuin)) {
				return FALSE;
			}
			if (f.xRead(&(g.RuinData[i]),sizeof(RUINDATA)) < sizeof(RUINDATA)) {
				return FALSE;
			}
			f.xClose();

		}
	}

	return loadRuinPictures();
}

xBOOL loadRuinPictures(void)
{
	xWORD i;

	xUnloadPic(BM_RUINS);
	xLoadPic(BM_RUINS);
	for (i=0;i<MAX_RUINTYPES;i++) {
		if (g.RuinData[i].szCode[0]) {
			xSetBmapName(BM_RUINTEMP,g.RuinData[i].szCode,kPathRuin);
			xLoadPic(BM_RUINTEMP);

			xBlit(BM_RUINTEMP,1,1,86,88, 
				  BM_RUINS,i*87+1,1);

			xBlit(BM_RUINTEMP,88,1,86,88, 
				  BM_RUINS,i*87+1,90);

			xBlit(BM_RUINTEMP,175,1,86,88, 
				  BM_RUINS,i*87+1,179);

		}
	}

	return TRUE;
}

static BOOL initRuins(void)
{
	xcFile f;
	xWORD nCount,i,n,j;
	SCENARIO_RUIN sr;
	xBOOL fGotOne;

	g.nMaxRuins = 0;

	if (!f.xOpen(RUINFILENAME,xk_MODE_READ,kPathScenario))
		return TRUE;

	if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
		return FALSE;
	for (i=0,n=0;i<nCount;i++) {
		if (f.xRead(&sr,sizeof(sr)) < sizeof(sr))
			return FALSE;

		// Check the chance that this ruin actually exists
		// Then check name to make sure we don't have it already
		if (sr.nChance < 100 && sr.nChance < xDice(1,100,0))  {
			continue;
		}
		fGotOne = FALSE;
		for (j=0;j<n;j++) {
			if (strcmp(g.Ruin[j].szName, sr.szName)==0) {
				fGotOne = TRUE;
				break;
			}
		}
		if (fGotOne) continue;

		// Copy in the data
		strcpy(g.Ruin[n].szName, sr.szName);
		strcpy(g.Ruin[n].szDescription, sr.szDescription);
		g.Ruin[n].nX = sr.nX;
		g.Ruin[n].nY = sr.nY;
		g.Ruin[n].bType = (xBYTE) sr.nType;
		g.Ruin[n].fExplored = FALSE;
		g.Ruin[n].bContains = RC_EMPTY;
		g.Ruin[n].nMonster = MON_EMPTY;
		g.Ruin[n].fAGrade = FALSE;
		g.Ruin[n].bSeen = 0xff;
		g.Ruin[n].bContainsData = 0;
		g.Ruin[n].nInitRecord = i;

		n++;
	}
	g.nMaxRuins = n;

	f.xClose();

	return TRUE;
}

static BOOL loadSites(void)
{
	xWORD i;
	xcFile f;
	char fname[80];

	for (i=0;i<MAX_SITETYPES;i++) {
		if (g.SiteData[i].szCode[0]) {

			// Load the data
			sprintf(fname,"%s.SIT",g.SiteData[i].szCode);
			if (!f.xOpen(fname,xk_MODE_READ,kPathSite)) {
				return FALSE;
			}
			if (f.xRead(&(g.SiteData[i]),sizeof(SITEDATA)) < sizeof(SITEDATA)) {
				return FALSE;
			}
			f.xClose();

		}
	}

	return loadSitePictures();
}

xBOOL loadSitePictures(void)
{
	xWORD i;

	xUnloadPic(BM_SITES);
	xLoadPic(BM_SITES);
	for (i=0;i<MAX_SITETYPES;i++) {
		if (g.SiteData[i].szCode[0]) {

			// Load the pics
			xSetBmapName(BM_SITETEMP,g.SiteData[i].szCode,kPathSite);
			xLoadPic(BM_SITETEMP);

			xBlit(BM_SITETEMP,0,0,BIT_WIDTH,4*BIT_HEIGHT, 
				  BM_SITES,i*BIT_WIDTH,0);

			xBlit(BM_SITETEMP,BIT_WIDTH,0,BIT_WIDTH,4*BIT_HEIGHT, 
				  BM_SITES,i*BIT_WIDTH,4*BIT_HEIGHT);

		}
	}

	return TRUE;
}

static BOOL initSites(void)
{
	xcFile f;
	xWORD nCount,i,n,j;
	SCENARIO_SITE ss;
	xBOOL fGotOne;

	g.nMaxSites = 0;

	if (!f.xOpen(SITEFILENAME,xk_MODE_READ,kPathScenario))
		return TRUE;

	if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
		return FALSE;
	for (i=0,n=0;i<nCount;i++) {
		if (f.xRead(&ss,sizeof(ss)) < sizeof(ss))
			return FALSE;

		// Check the chance that this ruin actually exists
		// Then check name to make sure we don't have it already
		if (ss.nChance < 100 && ss.nChance < xDice(1,100,0))  {
			continue;
		}
		fGotOne = FALSE;
		for (j=0;j<n;j++) {
			if (strcmp(g.Site[j].szName, ss.szName)==0) {
				fGotOne = TRUE;
				break;
			}
		}
		if (fGotOne) continue;

		// Copy in the data
		strcpy(g.Site[n].szName, ss.szName);
		strcpy(g.Site[n].szDescription, ss.szDescription);
		g.Site[n].nX = ss.nX;
		g.Site[n].nY = ss.nY;
		g.Site[n].bType = (xBYTE) ss.nType;
		g.Site[n].fRazed = ss.fRazed;

		n++;
	}
	g.nMaxSites = n;

	f.xClose();

	return TRUE;
}


xBOOL loadCities(xBOOL p_fForceLoad/*=FALSE*/)
{
	xcFile f;
	xWORD nCount,i,n,j;
	SCENARIO_CITY sc;
	xBOOL fGotOne;

	if (g.Options.bCitySetup == CS_CUSTOM && g.Options.fChooseCapitols && !p_fForceLoad) {

		// Already done!!

	} else {
		if (!f.xOpen(CITYFILENAME,xk_MODE_READ,kPathScenario))
			return FALSE;

		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return FALSE;
		for (i=0,n=0;i<nCount;i++) {
			if (f.xRead(&sc,sizeof(sc)) < sizeof(sc))
				return FALSE;

			// Check the chance that this city actually exists
			// Then check name to make sure we don't have it already
			if (sc.nChance < 100 && sc.nChance < xDice(1,100,0))  {
				continue;
			}
			fGotOne = FALSE;
			for (j=0;j<n;j++) {
				if (strcmp(g.City[j].szName, sc.szName)==0) {
					fGotOne = TRUE;
					break;
				}
			}
			if (fGotOne) continue;

			// Copy in the data
			strcpy(g.City[n].szName, sc.szName);
			strcpy(g.City[n].szDescription, sc.szDescription);
			g.City[n].nX = sc.nX;
			g.City[n].nY = sc.nY;
			g.City[n].bLevel = sc.bLevel;
			g.City[n].bIncome = sc.bIncome;
			g.City[n].bManaType = sc.bManaType;
			g.City[n].bMana = sc.bMana;
			g.City[n].bOwner = NO_OWNER;
			g.City[n].bTime = 0;
			g.City[n].bCurrent = 0;
			g.City[n].bOrderTo = -1;
			g.City[n].fOrderOn = TRUE;
			g.City[n].bType = sc.bType;

			// Production
			for (j=0;j<MAX_PROD;j++) {
				copyFixedWidthCode(g.City[n].szProdCode[j], sc.szProdCode[j]);
			}
			setCityProdForSide(n,NO_OWNER);

			n++;
		}
		g.nMaxCities = n;

		f.xClose();

	}

	return TRUE;
}

static BOOL initCities(void)
{
	xcFile f;
	xWORD nCount,i,arr_cap[MAX_PLAYERS],n,nSide,j,arr_cit[MAX_PLAYERS];
	char arr_prod[MAX_PLAYERS][MAX_PROD][MAX_CODE];
	SCENARIO_CAPITOL sc;
	SCENARIO_CITYOWNER so;
	BOOL fAlreadyGotIt;
	xWORD caps[MAX_PLAYERS];

	xBOOL fCapitolsChosen = getChosenCapitols(caps);

	// Open the filename
	if (!f.xOpen(CITYINITFILENAME,xk_MODE_READ,kPathScenario) && !fCapitolsChosen) {

		// File didn't open so do random capitols
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive) {
				determineRandomCapitol(i);
			}
		}
		if (g.Options.bCitySetup == CS_SCENARIO) g.Options.bCitySetup = CS_1EACH;

	}  else {

		for (i=0;i<MAX_PLAYERS;i++) arr_cap[i] = -1;

		if (fCapitolsChosen) {

			// Already chosen for us
			for (i=0;i<MAX_PLAYERS;i++) {
				arr_cap[i] = caps[i];
#ifdef WARLORDS_3_DELUXE
				l_fChangeCaps[i] = TRUE;
				l_ptNewCaps[i].x = g.City[caps[i]].nX;
				l_ptNewCaps[i].y = g.City[caps[i]].nY;
#endif
			}

#ifdef WARLORDS_3_DELUXE
			// We still need to look at all the capitols
			// to figure out if any objects/heroes/armies
			// need to move to the new capitol

			if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
				return FALSE;
		
			for (i=0,n=0;i<nCount;i++) {
		
				xBOOL fSetCapitol;
				fSetCapitol = TRUE;

				if (f.xRead(&sc,sizeof(sc)) < sizeof(sc))
					return FALSE;
				nSide = sc.nSide;

				if (!g.Player[nSide].fUsed || !g.Player[nSide].fAlive) continue;
		
				// Bail out if we've been told to use random capitols
				if (g.Options.bCitySetup == CS_CUSTOM && g.Options.fRandomCapitols[nSide]) {
					fSetCapitol = FALSE;
				}
				// Bail out if this side already has a capitol
				if (arr_cap[nSide] >= 0) continue;
				// Which city was it?
				n = getCityIndex(sc.szCityName);
				// Check if someone else has it already
				for (j=0,fAlreadyGotIt=FALSE;j<MAX_PLAYERS;j++) {
					if (arr_cap[j] == n) {
						fAlreadyGotIt = TRUE;
						break;
					}
				}
				// Bail out if they have it
				if (fAlreadyGotIt) continue;
		
				// Bail out if we dont meet the chance
				if (sc.nChance < 100 && xDice(1,100,0) > sc.nChance) continue;
		
				if (fSetCapitol) {
					arr_cap[nSide] = n;	 // YEAHHH!
					for (j=0;j<MAX_PROD;j++) {
						copyFixedWidthCode(arr_prod[nSide][j],sc.szProdCode[j]);
					}
				}
				l_ptOldCaps[nSide].x = g.City[n].nX;
				l_ptOldCaps[nSide].y = g.City[n].nY;

			}
#endif

		} else {

			// Read the capitols from the file

			// Determine the capitols
			if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
				return FALSE;
		
			for (i=0,n=0;i<nCount;i++) {
		
				xBOOL fSetCapitol;
				fSetCapitol = TRUE;

				if (f.xRead(&sc,sizeof(sc)) < sizeof(sc))
					return FALSE;
				nSide = sc.nSide;

				if (!g.Player[nSide].fUsed || !g.Player[nSide].fAlive) continue;
		
				// Bail out if we've been told to use random capitols
				if (g.Options.bCitySetup == CS_CUSTOM && g.Options.fRandomCapitols[nSide]) {
					fSetCapitol = FALSE;
				}
				// Bail out if this side already has a capitol
				if (arr_cap[nSide] >= 0) continue;
				// Which city was it?
				n = getCityIndex(sc.szCityName);
				// Check if someone else has it already
				for (j=0,fAlreadyGotIt=FALSE;j<MAX_PLAYERS;j++) {
					if (arr_cap[j] == n) {
						fAlreadyGotIt = TRUE;
						break;
					}
				}
				// Bail out if they have it
				if (fAlreadyGotIt) continue;
		
				// Bail out if we dont meet the chance
				if (sc.nChance < 100 && xDice(1,100,0) > sc.nChance) continue;
		
				if (fSetCapitol) {
					arr_cap[nSide] = n;	 // YEAHHH!
					for (j=0;j<MAX_PROD;j++) {
						copyFixedWidthCode(arr_prod[nSide][j],sc.szProdCode[j]);
					}
				}
#ifdef WARLORDS_3_DELUXE
				l_ptOldCaps[nSide].x = g.City[n].nX;
				l_ptOldCaps[nSide].y = g.City[n].nY;
				l_ptNewCaps[nSide].x = g.City[n].nX;
				l_ptNewCaps[nSide].y = g.City[n].nY;
#endif

			}
		}
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive) {
				if (arr_cap[i] < 0) {
					determineRandomCapitol(i);
#ifdef WARLORDS_3_DELUXE
					l_fChangeCaps[i] = TRUE;
					l_ptNewCaps[i].x = g.City[g.Player[i].nCapitolCity].nX;
					l_ptNewCaps[i].y = g.City[g.Player[i].nCapitolCity].nY;
#endif
				} else {
					setCapitol(i,arr_cap[i]);
					xWORD nCount=0;
					for (j=0;j<MAX_PROD;j++) {
						if (arr_prod[i][j][0]) {
							copyFixedWidthCode(g.City[arr_cap[i]].szProdCode[nCount++], arr_prod[i][j]);
							//addCityProdForSide(arr_cap[i],i,arr_prod[i][j]);
						}
					}
					setCityProdForSide(arr_cap[i],i);
				}
			}
		}

	}


	// Determine the city owners
	if (g.Options.bCitySetup == CS_1EACH) {
		// We only had to do the capitols

	} else if (g.Options.bCitySetup == CS_ALLOWNED) {
		// Use up all the cities on the board
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive) {
				arr_cit[i] = g.nMaxCities;
			} else {
				arr_cit[i] = 0;
			}
		}
		assignRandomStartingCities(arr_cit);

	} else if (g.Options.bCitySetup == CS_CUSTOM) {
		// Follow specific instructions
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive) {
				arr_cit[i] = g.Options.bCityNumber[i];
			} else {
				arr_cit[i] = 0;
			}
		}
		assignRandomStartingCities(arr_cit);

	} else if (g.Options.bCitySetup == CS_SCENARIO) {
		// Keep reading from the city-init file
		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return TRUE;

		for (i=0;i<nCount;i++) {
			if (f.xRead(&so,sizeof(so)) < sizeof(so))
				return FALSE;
			nSide = so.nSide;
			n = getCityIndex(so.szCityName);

			// Side not used
			if (!g.Player[nSide].fUsed || !g.Player[nSide].fAlive) continue;
			// Check if someone already has it
			if (g.City[n].bOwner != NO_OWNER) continue;
			// Check if we make the chance
			if (so.nChance < 100 && xDice(1,100,0) > so.nChance) continue;

			// Gimme the city
			setCityOwner(nSide,n);

			// Specific production for this city
			xWORD nCount=0;
			for (j=0;j<MAX_PROD;j++) {
				if (so.szProdCode[j][0]) {
					copyFixedWidthCode(g.City[n].szProdCode[nCount++], so.szProdCode[j]);
					//addCityProdForSide(n,nSide,so.szProdCode[j]);
				}
			}
			setCityProdForSide(n,nSide);
		}
	}

	// Now... for some specific post processing...
	//
	// If it's a Random Map (or chosen capitols)
	// And I am a side with a custom army set...
	// Then ensure my capitol can produce four of my armies
	//
	// And any non-capitols can produce one of my armies
	if (g.fRandomMap || fCapitolsChosen) {

		static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
		static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
		static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
		static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive &&
				g.Player[i].nLevel != PLAYEROFF && (g.szPGSName[i][0] || fCapitolsChosen)) {

				for (j=0;j<g.nMaxCities;j++) {
					if (g.City[j].bOwner != i) continue;
					if (g.Player[i].nCapitolCity == j) {

						// Citadel
						g.City[j].bLevel = 3;

						// Reset for 4
						copyFixedWidthCode(g.City[j].szProdCode[0],g.ArmyData.Army[i][prod0[xDice(1,10,-1)]].szCode);
						copyFixedWidthCode(g.City[j].szProdCode[1],g.ArmyData.Army[i][prod1[xDice(1,10,-1)]].szCode);
						copyFixedWidthCode(g.City[j].szProdCode[2],g.ArmyData.Army[i][prod2[xDice(1,10,-1)]].szCode);
						copyFixedWidthCode(g.City[j].szProdCode[3],g.ArmyData.Army[i][prod3[xDice(1,10,-1)]].szCode);
					} else {
						// Reset for 1
						if (xDice(1,100,0) < 66)
							copyFixedWidthCode(g.City[j].szProdCode[0],g.ArmyData.Army[i][prod0[xDice(1,10,-1)]].szCode);
						else
							copyFixedWidthCode(g.City[j].szProdCode[0],g.ArmyData.Army[i][prod1[xDice(1,10,-1)]].szCode);
					}
					setCityProdForSide(j,i);
				}
			}
		}

		for (i=0;i<g.nMaxCities;i++) {
			if (g.City[i].bOwner < MAX_PLAYERS && g.City[i].bNumProd == 0) {

				if (xDice(1,100,0) < 66)
					copyFixedWidthCode(g.City[i].szProdCode[0],g.ArmyData.Army[g.City[i].bOwner][prod0[xDice(1,10,-1)]].szCode);
				else
					copyFixedWidthCode(g.City[i].szProdCode[0],g.ArmyData.Army[g.City[i].bOwner][prod1[xDice(1,10,-1)]].szCode);
				setCityProdForSide(i,g.City[i].bOwner);
			}
		}
	}

	return TRUE;
}

static void determineRandomCapitol(xWORD p_nSide)
{
	xWORD nCount,i,nRand,nCity=-1;

	// How many cities are eligible?
	for (i=0,nCount=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner == NO_OWNER) nCount++;
	}
	if (nCount <= 0) return;
	nRand = xDice(1,nCount,-1);

	// Find the one we chose
	for (i=0,nCount=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner == NO_OWNER) {
			if (nCount == nRand) {
				nCity = i;
				break;
			}
			nCount++;
		}
	}
	if (nCity < 0) return;

	// Set it up
	setCapitol(p_nSide,nCity);
}

static void setCapitol(xWORD p_nSide, xWORD p_nCity)
{
	g.Player[p_nSide].nHomeCity = p_nCity;
	g.Player[p_nSide].nCapitolCity = p_nCity;

	setCityOwner(p_nSide,p_nCity);
}

static void setCityOwner(xWORD p_nSide, xWORD p_nCity)
{
	g.City[p_nCity].bOwner = (xBYTE) p_nSide;

	xWORD x,y,i;
	MAP *m;

	i = p_nCity;
	x = g.City[i].nX;
	y = g.City[i].nY;


	m = PMAPXY(x,y);
	m->bOvrType = OVR_CITY;
	m->ovr.city.bOwner = g.City[i].bOwner;	
	m->ovr.city.bCorner = 0;	
	m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[i].bLevel;	
	m->ovr.city.bType = g.City[i].bType;
	m->bOwner = g.City[i].bOwner;
	
	m = PMAPXY(x+1,y);
	m->bOvrType = OVR_CITY;
	m->ovr.city.bOwner = g.City[i].bOwner;	
	m->ovr.city.bCorner = 1;	
	m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[i].bLevel;	
	m->ovr.city.bType = g.City[i].bType;
	m->bOwner = g.City[i].bOwner;
	
	m = PMAPXY(x,y+1);
	m->bOvrType = OVR_CITY;
	m->ovr.city.bOwner = g.City[i].bOwner;	
	m->ovr.city.bCorner = 2;	
	m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[i].bLevel;	
	m->ovr.city.bType = g.City[i].bType;
	m->bOwner = g.City[i].bOwner;
	
	m = PMAPXY(x+1,y+1);
	m->bOvrType = OVR_CITY;
	m->ovr.city.bOwner = g.City[i].bOwner;	
	m->ovr.city.bCorner = 3;	
	m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[i].bLevel;	
	m->ovr.city.bType = g.City[i].bType;
	m->bOwner = g.City[i].bOwner;

	// Modify Production
	setCityProdForSide(p_nCity,p_nSide);
}


static void assignRandomStartingCities(xWORD p_nMaxCities[MAX_PLAYERS])
{
	xWORD x[MAX_PLAYERS],y[MAX_PLAYERS],pnum,c,i,total[MAX_PLAYERS],fullcnt;
	xWORD startx[MAX_PLAYERS],starty[MAX_PLAYERS];

	// Starting positions
	for (i=0;i<MAX_PLAYERS;i++) {
		total[i] = 0;
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			total[i] = 1;
			startx[i] = x[i] = g.City[g.Player[i].nCapitolCity].nX;
			starty[i] = y[i] = g.City[g.Player[i].nCapitolCity].nY;
		}
	}

	// Start with a random side
	fullcnt = 0;
	pnum = xDice(1,MAX_PLAYERS,-1);
	do {
		pnum = (pnum+1) % MAX_PLAYERS;
		if (fullcnt++ > MAX_PLAYERS+1) return;
	} while (!g.Player[pnum].fUsed || total[pnum] >= p_nMaxCities[pnum]);

	// Loop through the cities
	while ((c=getNearestCityAt(x[pnum], y[pnum], NO_OWNER, FALSE)) >= 0) {
		
		// Set the city owner
		setCityOwner(pnum,c);
		total[pnum] += 1;
		if (xDice(1,10,-1) <= 4) {
			x[pnum] = startx[pnum];
			y[pnum] = starty[pnum];
		} else {
			x[pnum] = g.City[c].nX;
			y[pnum] = g.City[c].nY;
		}

		// Next player 
		fullcnt = 0;
		do {
			pnum = (pnum+1) % MAX_PLAYERS;
			if (fullcnt++ > MAX_PLAYERS+1) return;
		} while (!g.Player[pnum].fUsed || !g.Player[pnum].fAlive || total[pnum] >= p_nMaxCities[pnum]);
	}

	return;
}

BOOL rebuildScenarioMapOverlays(void)
{
	xWORD i,x,y;
	MAP *m;

	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			m = PMAPXY(x,y);
			m->fPort = FALSE;
		}
	}

	// Modify for the cities
	for (i=0;i<g.nMaxCities;i++) {
		x = g.City[i].nX;
		y = g.City[i].nY;


		m = PMAPXY(x,y);
		m->bOvrType = OVR_CITY;
		m->ovr.city.bOwner = g.City[i].bOwner;	
		m->ovr.city.bCorner = 0;	
		m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
		m->ovr.city.bLevel = g.City[i].bLevel;	
		m->ovr.city.bType = g.City[i].bType;
		m->bOwner = g.City[i].bOwner;
		
		m = PMAPXY(x+1,y);
		m->bOvrType = OVR_CITY;
		m->ovr.city.bOwner = g.City[i].bOwner;	
		m->ovr.city.bCorner = 1;	
		m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
		m->ovr.city.bLevel = g.City[i].bLevel;	
		m->ovr.city.bType = g.City[i].bType;
		m->bOwner = g.City[i].bOwner;
		
		m = PMAPXY(x,y+1);
		m->bOvrType = OVR_CITY;
		m->ovr.city.bOwner = g.City[i].bOwner;	
		m->ovr.city.bCorner = 2;	
		m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
		m->ovr.city.bLevel = g.City[i].bLevel;	
		m->ovr.city.bType = g.City[i].bType;
		m->bOwner = g.City[i].bOwner;
		
		m = PMAPXY(x+1,y+1);
		m->bOvrType = OVR_CITY;
		m->ovr.city.bOwner = g.City[i].bOwner;	
		m->ovr.city.bCorner = 3;	
		m->ovr.city.fRazed = (g.City[i].bLevel > 0) ? 0 : 1;	
		m->ovr.city.bLevel = g.City[i].bLevel;	
		m->ovr.city.bType = g.City[i].bType;
		m->bOwner = g.City[i].bOwner;
	}

	// Modify for ruins
	for (i=0;i<g.nMaxRuins;i++) {
		x = g.Ruin[i].nX;
		y = g.Ruin[i].nY;

		m = PMAPXY(x,y);
		m->bOvrType = OVR_RUIN;
		m->ovr.ruin.bSeen = g.Ruin[i].bSeen;	
		m->ovr.ruin.fDone = 0;	
		m->ovr.ruin.bType = g.Ruin[i].bType;	
	}
		

	// Modify for sites
	debugMsg((0, "Max Ports %d *******", g.nMaxSites));
	//g.nMaxSites = 35;
	for (i=0;i<g.nMaxSites;i++) {
		x = g.Site[i].nX;
		y = g.Site[i].nY;

		if (x == 35 && y == 48) debugMsg((0, "Adjusted the Port ***** %d", i));

		m = PMAPXY(x,y);
		m->bOvrType = OVR_SITE;
		m->ovr.site.fRazed = g.Site[i].fRazed;
		m->ovr.site.bType = g.Site[i].bType;
		m->ovr.site.fRegularAnimationRazed = g.SiteData[g.Site[i].bType].fRegularAnimation[1];
		m->ovr.site.fRegularAnimation = g.SiteData[g.Site[i].bType].fRegularAnimation[0];
		
		// Check for ports
		if (g.SiteData[g.Site[i].bType].Power.nType == POWER_PORT) {
			m->fPort = TRUE;
		} else {
			m->fPort = FALSE;
		}

	}


	recalcMap();

	return TRUE;
}

void addCityProdForSide(xWORD p_nCity, xWORD p_nSide, char *p_szProdCode, xWORD p_nSpot/*=0*/)
{
	xWORD i;
	CITY *pcit;
	BOOL fGotIt = FALSE;
	xWORD nRemember = -1;

	if (!p_szProdCode || !p_szProdCode[0]) return;
	pcit = &(g.City[p_nCity]);

	// Check if we can already produce it
	for (i=0;i<MAX_PROD;i++) {
		if (stricmp(pcit->szProdCode[i],p_szProdCode)==0) {
			return;
		}
	}


	// If we are producing -> save whatever it is
	if (pcit->bTime > 0) {
		nRemember = pcit->bCurrent;
	}

	// Look for empty spots first
	for (i=0;i<MAX_PROD;i++) {
		if (pcit->szProdCode[i][0] == 0) {
			fGotIt = TRUE;
			p_nSpot = i;
			break;
		}
	}

	// Look for spots I'm not using next
	if (!fGotIt) {
		for (i=0;i<MAX_PROD;i++) {
			if (!pcit->fProdUsed[i]) {
				fGotIt = TRUE;
				p_nSpot = i;
				break;
			}
		}
	}

	if (!fGotIt) {
		// We need to replace "p_nSpot"
		// First we need to cenvert it to the correct index
		xWORD nReplace = pcit->bProd[p_nSpot];
		for (i=0;i<MAX_PROD;i++) {
			if (stricmp(g.ArmyData.Army[p_nSide][nReplace].szCode,pcit->szProdCode[i])==0) {
				p_nSpot = i;
				break;
			}
		}
	}

	// Otherwise replace Spot "p_nSpot"!
	copyFixedWidthCode(pcit->szProdCode[p_nSpot], p_szProdCode);

	setCityProdForSide(p_nCity, p_nSide);

	// If we were producing -> recover whatever it was
	if (nRemember >= 0) {
		for (i=0;i<pcit->bNumProd;i++) {
			if (pcit->bProd[i] == nRemember) {
				pcit->bCurrent = (xBYTE) nRemember;
				nRemember = -1;
				break;
			}
		}
		if (nRemember >= 0) {
			pcit->bTime = 0;
		}
	}
}

void setCityProdForSide(xWORD p_nCity, xWORD p_nSide)
{
	xWORD i,j,ind,n=0,nSide,nTemp,k;
	CITY *pcit;

	pcit = &(g.City[p_nCity]);

	nSide = pcit->bOwner;

	pcit->bNumProd = 0;

	// Remove duplicates
	for (i=0;i<MAX_PROD;i++) {
		if (!pcit->szProdCode[i]) continue;
		for (j=i+1;j<MAX_PROD;j++) {
			if (!pcit->szProdCode[j]) continue;
			if (stricmp(pcit->szProdCode[i],pcit->szProdCode[j]) == 0) {
				// Move 'em down
				for (k=j;k<MAX_PROD-1;k++) {
					copyFixedWidthCode(pcit->szProdCode[k],pcit->szProdCode[k+1]);
				}
				pcit->szProdCode[k][0] = 0;
			}
		}
	}

	// Set up data for this side
	for (i=0;i<MAX_PROD;i++) {
		if (pcit->szProdCode[i][0]) {

			// Get index of this code in the side's ARMYDATA
			ind = -1;
			for (j=0;j<MAX_AS_REGULAR;j++) {
				if (strcmp(g.ArmyData.Army[p_nSide][j].szCode, pcit->szProdCode[i]) == 0) {
					ind = j;
					break;
				}
			}

			// If its neutral -> use allies & mercs too
			if (ind < 0 && p_nSide == MAX_PLAYERS) {
				for (;j<MAX_AS_REGULAR+MAX_AS_ALLY+MAX_AS_MERC;j++) {
					if (strcmp(g.ArmyData.Army[p_nSide][j].szCode, pcit->szProdCode[i]) == 0) {
						ind = j;
						break;
					}
				}
			}

			// Set it up
			if (ind >= 0) {
				pcit->fProdUsed[i] = TRUE;
				pcit->bProd[n] = (xBYTE) ind;
				pcit->bNumProd += 1;
				n++;
			} else {
				pcit->fProdUsed[i] = FALSE;
			}
		} else {
			pcit->fProdUsed[i] = FALSE;
		}
	}

	// Sort all entries based on TIME, then STRENGTH
	for (i=1;i<pcit->bNumProd;i++) {
		j = i;
		while ( j > 0 &&
			    ((g.ArmyData.Army[nSide][pcit->bProd[j]].bTime < g.ArmyData.Army[nSide][pcit->bProd[j-1]].bTime) ||
			     (g.ArmyData.Army[nSide][pcit->bProd[j]].bTime == g.ArmyData.Army[nSide][pcit->bProd[j-1]].bTime &&
				  g.ArmyData.Army[nSide][pcit->bProd[j]].bStrength < g.ArmyData.Army[nSide][pcit->bProd[j-1]].bStrength))
			   ) {

			// Swap them
			nTemp = pcit->bProd[j];
			pcit->bProd[j] = pcit->bProd[j-1];
			pcit->bProd[j-1] = (xBYTE) nTemp;

			j--;
		}
	}

	return;
}

static BOOL initHeroes(void)
{
	xWORD i,nCount,j;
	xBOOL fScenario=FALSE,fGotOne;
	xcFile f;
	SCENARIO_HERO sh;
	NEWHERO nh;

	// We're not using ANY yet...!!
	for (i=0;i<MAX_HEROES;i++) {
		g.Hero[i].fUsed = FALSE;
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		for (j=0;j<MAX_INITIALHEROES;j++) {
			g.InitialHero[i][j].fUsed = FALSE;
		}
	}

	// Campaign heroes carried over
	add_hero_carryover();

	// What are we doing?? Scenario setup or turn 1	setup
	if (g.Options.bArmySetup == AS_SCENARIO) {
		if (f.xOpen(HEROINITFILENAME,xk_MODE_READ,kPathScenario)) {
			fScenario = TRUE;
		}
	}

	// If there are *any* random capitols, don't use scenario heroes
	xBOOL fAnyRandomCapitols = FALSE;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Options.fRandomCapitols[i]) {
			fAnyRandomCapitols = TRUE;
			break;
		}
	}
	if (fAnyRandomCapitols) fScenario = FALSE;


	if (!fScenario) {
		// No initial heroes to place...
		// Make sure each side gets one on turn 1 though
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive && !gCampaign[0]) {
				g.Player[i].fHeroOnTurn1 = TRUE;
			}
		}
	} else {
		// Read hero info from the setup file
		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return FALSE;
		for (i=0;i<nCount;i++) {
			if (f.xRead(&sh,sizeof(sh)) < sizeof(sh))
				return FALSE;

			// Is this side used
			if (!g.Player[sh.nSide].fUsed || !g.Player[sh.nSide].fAlive) continue;

			// Check if we have a hero with the same name already
			fGotOne = FALSE;
			for (j=0;j<MAX_HEROES;j++) {
				if (g.Hero[j].fUsed) {
					if (strcmp(g.Hero[j].szName	,sh.szName)==0) {
						fGotOne = TRUE;
						break;
					}
				}
			}

			if (!fGotOne && (sh.nChance >= 100 || xDice(1,100,0) <= sh.nChance))	{

#ifdef WARLORDS_3_DELUXE
				remapRelocatedCapitalCoordinates(&(sh.nX),&(sh.nY));
#endif
				// Add the hero
				nh.nSide = sh.nSide;
				nh.nCity = -1;
				nh.nX    = sh.nX;
				nh.nY    = sh.nY;
				nh.nSex  = sh.nSex;
				nh.nClass= sh.nClass;
				nh.nCost = 0;
				nh.nNumAllies = 0;
				nh.nAllyType = 0;
				strcpy(nh.szName,sh.szName);

				nh.nLevel = sh.nLevel;
				nh.nXP	  = sh.nXP;
				nh.fFly   = sh.fFly;
				nh.fTerrBonus = sh.fTerrBonus;
				for (j=0;j<MAX_HEROABILITY;j++) {
					nh.HeroPower[j] = sh.HeroPower[j];
				}
 
				nh.nStrength	= sh.nStrength;
				nh.nMove		= sh.nMove;
				nh.nHits		= sh.nHits;
				nh.nViewRange	= sh.nViewRange;

				nh.nUniqueId	= xDice(1,30000,0);

				nh.fPoison		= FALSE;
				nh.fDisease		= FALSE;
				nh.fBless		= FALSE;

				// Campaign Additions
				//if (gCampaign[0]) {
					nh.nStrength += cr.nAddStrength[nh.nSide];
					nh.nMove     += cr.nAddMove[nh.nSide];
					nh.nHits     += cr.nAddHits[nh.nSide];
					FORCERANGE(nh.nStrength,MIN_STRENGTH,MAX_STRENGTH);
					FORCERANGE(nh.nMove,MIN_MOVE,MAX_MOVE);
					FORCERANGE(nh.nHits,MIN_HITS,MAX_HITS);
				//}

				msgAddHero(&nh);
			}
		}

		f.xClose();
	}

	return TRUE;
}

static BOOL initArmies(void)
{
	xcFile f;
	xWORD i,nCount,j,nProd,nCit;
	xWORD nOpt,nType;
	SCENARIO_ARMY sa;

	//debugMsg((DL+0, "initArmies()\n"));


	// W3Deluxe - these lines fix a bug where neutral armies don't appear
	// in "Select Capitols" mode.
	for (i=0;i<g.nMaxCities;i++) {
		setCityProdForSide(i,g.City[i].bOwner);
	}

	g.nMaxArmies = 0;
	for (i=0;i<MAX_ARMIES;i++)
		g.Army[i].fUsed = FALSE;

	nOpt = g.Options.bArmySetup;
	g.fDoneArmySetup = TRUE;

	if (nOpt == AS_SCENARIO && !f.xOpen(ARMYINITFILENAME,xk_MODE_READ,kPathScenario)) {
		nOpt = AS_1PERCITY;		
	}

	switch (nOpt) {

		case AS_SCENARIO:
			//debugMsg((DL+1, "initArmies: AS_SCENARIO setup\n"));
			// Read the army-ini file
			if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
				return FALSE;
			//debugMsg((DL+1, "initArmies: %d records\n",nCount));
			for (i=0;i<nCount;i++) {
				//debugMsg((DL+2, "initArmies: rec %d\n",i));
				if (f.xRead(&sa,sizeof(sa)) < sizeof(sa))
					return FALSE;
				//debugMsg((DL+2, "initArmies: side=%d chance=%d\n",sa.nSide,sa.nChance));
				if (sa.nSide < MAX_PLAYERS && (!g.Player[sa.nSide].fUsed || !g.Player[sa.nSide].fAlive)) continue;
				if (sa.nChance >= 100 || xDice(1,100,0) <= sa.nChance)	{
					nType = getArmyTypeIndex(sa.nSide,sa.szType);
					//debugMsg((DL+2, "initArmies: type=%d (%s) x=%d y=%d\n",nType,sa.szType,sa.nX,sa.nY));
					if (nType >= 0)	 {
						nCit = getCityAt(sa.nX, sa.nY);
						//debugMsg((DL+2, "initArmies: city=%d\n",nCit));
						if (nCit < 0 || g.City[nCit].bOwner == sa.nSide) {
							msgProdArmyXY(sa.nSide, sa.nX, sa.nY, nType, sa.nNumber);
						}
					}
				}
			}
			f.xClose();
			//debugMsg((DL+1, "initArmies: finished AS_SCENARIO\n"));
			break;

		case AS_1PERCITY:
			nCount = 1;
			for (i=0;i<g.nMaxCities;i++) {
				if (g.City[i].bOwner < MAX_PLAYERS && g.City[i].bNumProd > 0) {
					// Get a random army from the list
					if (i == g.Player[g.City[i].bOwner].nCapitolCity)
						nProd = g.City[i].bNumProd-1;
					else
						nProd = xDice(1,g.City[i].bNumProd,-1);
					msgProdArmyXY(g.City[i].bOwner, 
								  g.City[i].nX, g.City[i].nY,
								  g.City[i].bProd[nProd],1,TRUE);
				}
			}
			break;

		case AS_1_4PERCITY:
			for (i=0;i<g.nMaxCities;i++) {
				if (g.City[i].bOwner < MAX_PLAYERS && g.City[i].bNumProd > 0) {
					nCount = xDice(1,4,0);
					for (j=0;j<nCount;j++) {
						// Get a random army from the list
						if (i == g.Player[g.City[i].bOwner].nCapitolCity && j==0)
							nProd = g.City[i].bNumProd-1;
						else
							nProd = xDice(1,g.City[i].bNumProd,-1);
						msgProdArmyXY(g.City[i].bOwner, 
								  g.City[i].nX, g.City[i].nY,
								  g.City[i].bProd[nProd],1,TRUE);
					}
				}
			}
			break;

		case AS_CUSTOM:
			// Everything is done by the player - LATER...
			g.fDoneArmySetup = FALSE;
			break;

	}

	// Now set up any cities who did not receive armies
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bNumProd > 0) {

			xWORD totstr;
			static xWORD maxstr[4] = {0,2,4,6};

			// If there is an army here -> goto next city
			if (countArmy(g.City[i].nX, g.City[i].nY) > 0) continue;
			if (countArmy(g.City[i].nX+1, g.City[i].nY) > 0) continue;
			if (countArmy(g.City[i].nX, g.City[i].nY+1) > 0) continue;
			if (countArmy(g.City[i].nX+1, g.City[i].nY+1) > 0) continue;

			if (g.City[i].bOwner == MAX_PLAYERS && 
				g.Options.bNeutralStrength == NEUT_STRONG) {
				// Up to 8 armies of varying type
				// Add up their strengths until they reach a certain value
				nCount = 8;
				totstr = 0;
				for (j=0;j<nCount;j++) {
					nProd = xDice(1,g.City[i].bNumProd,-1);
					msgProdArmyXY(g.City[i].bOwner, 
						  	g.City[i].nX, g.City[i].nY,
						  	g.City[i].bProd[nProd],1,TRUE);
					totstr += g.ArmyData.Army[MAX_PLAYERS][g.City[i].bProd[nProd]].bStrength;
					if (totstr >= maxstr[g.City[i].bLevel]) break;
				}
			} else {
				// One army of type 0
				if (nOpt != AS_CUSTOM || g.City[i].bOwner == MAX_PLAYERS) {

					if (g.City[i].bNumProd > 0) {
						msgProdArmyXY(g.City[i].bOwner, 
								g.City[i].nX, g.City[i].nY,
								g.City[i].bProd[0],1,TRUE);
					} else if (g.ArmyData.Army[g.City[i].bOwner][0].szCode[0]) {
						msgProdArmyXY(g.City[i].bOwner, 
								g.City[i].nX, g.City[i].nY,
								0,1,TRUE);
					}
				}
			}
		}
	}

	//debugMsg((DL+1, "initArmies() exit\n"));

	return TRUE;
}

xBOOL loadFlagPictures(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS+1;i++) {
		if (g.Player[i].fUsed || i == MAX_PLAYERS) {
			xSetBmapName(BM_FLAGS0+i,g.Player[i].szArmyFlags,kPathFlags);
			xLoadPic(BM_FLAGS0);
		}
	}

	return TRUE;
}


static BOOL initQuests(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		g.Quest[i].fUsed = FALSE;
		g.QuestMessage[i] = QM_NULL;
		g.bTurnsSinceQuest[i] = 0;
#ifdef WARLORDS_3_DELUXE
		g.nQuestPenalty[i] = 0;
#endif
	}

	return TRUE;
}


#define RANDOM_ROLL xDice(1,10,-1)
#define RANDOM_BIAS xDice(1,8,-2)

#define ALLYINDEX		0
#define PEACEINDEX		5
#define HOSTILEINDEX	20
#define WARINDEX		50

#define ALLYBIAS		-25
#define PEACEBIAS		-5
#define HOSTILEBIAS		+20
#define WARBIAS			+40

static BOOL initDiplomacy(void)
{
	xWORD i,j/*,k*/;


	// Default Values
	if (!g.Options.fDiplomacy) {

		// NO DIPLOMACY = Start everybody at war
		for (i=0;i<MAX_PLAYERS;i++) {
			for (j=0;j<MAX_PLAYERS+1;j++) {
				g.Diplomacy[i].bStanding[j] = WAR;
				g.Diplomacy[i].bMyOffer[j] = WAR;
				g.Diplomacy[i].nHateIndex[j] = WARINDEX;
				g.nBribe[i][j] = 0;
				g.Diplomacy[i].nPermanentBias[j] = WARBIAS;
			}
			g.Diplomacy[i].fMessage = FALSE;
		}

		// Now, thanx to Gregor & Dexter, we have to ally
		// any Warlords & any Humans
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].nLevel == WARLORD) {
				for (j=0;j<MAX_PLAYERS;j++) {
					if (i==j) continue;
					if (g.Player[j].nLevel == WARLORD) {
						g.Diplomacy[i].bStanding[j] = ALLIED;
						g.Diplomacy[i].bMyOffer[j] = ALLIED;
						g.Diplomacy[i].nHateIndex[j] = ALLYINDEX;
						g.Diplomacy[i].nPermanentBias[j] = ALLYBIAS;
					}
				}
			}
			if (g.Player[i].nLevel == HUMAN) {
				for (j=0;j<MAX_PLAYERS;j++) {
					if (i==j) continue;
					if (g.Player[j].nLevel == HUMAN) {
						g.Diplomacy[i].bStanding[j] = ALLIED;
						g.Diplomacy[i].bMyOffer[j] = ALLIED;
						g.Diplomacy[i].nHateIndex[j] = ALLYINDEX;
						g.Diplomacy[i].nPermanentBias[j] = ALLYBIAS;
					}
				}
			}
		}

	} else {
		// DIPLOMACY = Start everybody at peace
		for (i=0;i<MAX_PLAYERS;i++) {
			for (j=0;j<MAX_PLAYERS+1;j++) {
				g.Diplomacy[i].bStanding[j] = PEACE;
				g.Diplomacy[i].bMyOffer[j] = PEACE;
				g.Diplomacy[i].nHateIndex[j] = RANDOM_ROLL;
				g.Diplomacy[i].nPermanentBias[j] = RANDOM_BIAS;
				g.nBribe[i][j] = 0;
			}
			g.Diplomacy[i].fMessage = FALSE;
		}

		skipUnimplementedAIInitialHateAdjustment();
	}


	/*
	 *
	 * This was old code, used to handle allies from
	 * the setup screen...
	 *

	// Join any allies
	xWORD allyList[MAX_PLAYERS],allyCount;
	for (i=0;i<MAX_PLAYERS;i++) {
		// Find any using this code
		allyCount=0;
		for (j=0;j<MAX_PLAYERS;j++) {
			if (g.Player[j].nAllyId == i) {
				allyList[allyCount++] = j;
			}
		}
		// Set em as allied
		if (allyCount > 1) {
			for (j=0;j<allyCount;j++) {
				for (k=0;k<allyCount;k++) {
					g.Diplomacy[j].bStanding[k] = ALLIED;
					g.Diplomacy[j].nHateIndex[k] = 0;
				}

			}
		}
	}
	*/


	// Read start-up file for any mod's	 <DIPLOMINITFILENAME>
	if (g.Options.fDiplomacy) {
		xcFile f;
		xWORD nCount;
		SCENARIO_DIPLOMACY sd;

		if (f.xOpen(DIPLOMINITFILENAME,xk_MODE_READ,kPathScenario)) {

			f.xRead(&nCount,sizeof(nCount));
		 
			for (i=0;i<nCount;i++) {
				f.xRead(&sd,sizeof(sd));
				if (sd.nChance >= 100 || xDice(1,100,0) <= sd.nChance) {
					if (sd.nType == SD_STANDING) {
						switch (sd.nValue) {
						case 0: // Was ALLIED
							g.Diplomacy[sd.nSide0].bStanding[sd.nSide1] = ALLIED;
							g.Diplomacy[sd.nSide0].bMyOffer[sd.nSide1] = ALLIED;
							g.Diplomacy[sd.nSide1].bStanding[sd.nSide0] = ALLIED;
							g.Diplomacy[sd.nSide1].bMyOffer[sd.nSide0] = ALLIED;
							g.Diplomacy[sd.nSide0].nHateIndex[sd.nSide1] = ALLYINDEX;
							g.Diplomacy[sd.nSide1].nHateIndex[sd.nSide0] = ALLYINDEX;
							g.Diplomacy[sd.nSide0].nPermanentBias[sd.nSide1] = ALLYBIAS;
							g.Diplomacy[sd.nSide1].nPermanentBias[sd.nSide0] = ALLYBIAS;
							break;
						case 1: // Was PEACE
							g.Diplomacy[sd.nSide0].bStanding[sd.nSide1] = PEACE;
							g.Diplomacy[sd.nSide0].bMyOffer[sd.nSide1] = PEACE;
							g.Diplomacy[sd.nSide1].bStanding[sd.nSide0] = PEACE;
							g.Diplomacy[sd.nSide1].bMyOffer[sd.nSide0] = PEACE;
							g.Diplomacy[sd.nSide0].nHateIndex[sd.nSide1] = PEACEINDEX;
							g.Diplomacy[sd.nSide1].nHateIndex[sd.nSide0] = PEACEINDEX;
							g.Diplomacy[sd.nSide0].nPermanentBias[sd.nSide1] = PEACEBIAS;
							g.Diplomacy[sd.nSide1].nPermanentBias[sd.nSide0] = PEACEBIAS;
							break;
						case 2: // Was HOSTILE
							g.Diplomacy[sd.nSide0].bStanding[sd.nSide1] = WAR;
							g.Diplomacy[sd.nSide0].bMyOffer[sd.nSide1] = WAR;
							g.Diplomacy[sd.nSide1].bStanding[sd.nSide0] = WAR;
							g.Diplomacy[sd.nSide1].bMyOffer[sd.nSide0] = WAR;
							g.Diplomacy[sd.nSide0].nHateIndex[sd.nSide1] = HOSTILEINDEX;
							g.Diplomacy[sd.nSide1].nHateIndex[sd.nSide0] = HOSTILEINDEX;
							g.Diplomacy[sd.nSide0].nPermanentBias[sd.nSide1] = HOSTILEBIAS;
							g.Diplomacy[sd.nSide1].nPermanentBias[sd.nSide0] = HOSTILEBIAS;
							break;
						case 3: // Was WAR
							g.Diplomacy[sd.nSide0].bStanding[sd.nSide1] = WAR;
							g.Diplomacy[sd.nSide0].bMyOffer[sd.nSide1] = WAR;
							g.Diplomacy[sd.nSide1].bStanding[sd.nSide0] = WAR;
							g.Diplomacy[sd.nSide1].bMyOffer[sd.nSide0] = WAR;
							g.Diplomacy[sd.nSide0].nHateIndex[sd.nSide1] = WARINDEX;
							g.Diplomacy[sd.nSide1].nHateIndex[sd.nSide0] = WARINDEX;
							g.Diplomacy[sd.nSide0].nPermanentBias[sd.nSide1] = WARBIAS;
							g.Diplomacy[sd.nSide1].nPermanentBias[sd.nSide0] = WARBIAS;
							break;
						}
					} else if (sd.nType == SD_INDEX) {
						g.Diplomacy[sd.nSide0].nPermanentBias[sd.nSide1] = sd.nValue;
						g.Diplomacy[sd.nSide1].nPermanentBias[sd.nSide0] = sd.nValue;
					}
				}
			}
		}
	}


	// Neutrals
	for (i=0;i<MAX_PLAYERS;i++) {
		g.Diplomacy[i].bStanding[MAX_PLAYERS] = WAR;
		g.Diplomacy[i].bMyOffer[MAX_PLAYERS] = WAR;
		g.Diplomacy[i].nHateIndex[MAX_PLAYERS] = 0;
	}


	// Now, if all sides in the game are ALLIED -> change em to PEACE
	xBOOL fAllAllied=TRUE;
	for (i=0;i<MAX_PLAYERS && fAllAllied;i++) {
		if (!g.Player[i].fAlive || !g.Player[i].fUsed) continue;
		for (j=0;j<MAX_PLAYERS && fAllAllied;j++) {
			if (!g.Player[j].fAlive || !g.Player[j].fUsed) continue;
			if (g.Diplomacy[i].bStanding[j] != ALLIED) {
				fAllAllied = FALSE;
			}
		}
	}
	if (fAllAllied) {
		for (i=0;i<MAX_PLAYERS && fAllAllied;i++) {
			if (!g.Player[i].fAlive || !g.Player[i].fUsed) continue;
			for (j=0;j<MAX_PLAYERS && fAllAllied;j++) {
				if (!g.Player[j].fAlive || !g.Player[j].fUsed) continue;
				if (g.Diplomacy[i].bStanding[j] == ALLIED) {
					g.Diplomacy[i].bStanding[j] = PEACE;
				}
			}
		}
	}

	return TRUE;
}


static void readRulesFile(void)
{
	char file[80],line[80];
	xcTextFile f;
	xWORD i,cnt,j;

	// Initialize
	for (i=0;i<MAX_PLAYERS;i++) {
		cr.nAddStrength[i] = 0;
		cr.nAddHits[i] = 0;
		cr.nAddMove[i] = 0;
		cr.nAddTime[i] = 0;
		cr.nMdyCost[i] = 0;
		cr.lAddGold[i] = 0;
		cr.fExposeMap[i] = 0;
	}

	if (!gCampaign[0]) return;
	if (gfCampaignEasy) return;

	// Open the file
	sprintf(file,"RULES%d.INI",g.nCampaignEpisode);
	if (!f.xOpen(file,xk_MODE_READ,kPathCampaign)) return;

	// Read the data
	for (i=0;i<MAX_PLAYERS;i++) {
		char testString[256];

		cnt = f.xReadLineNL(line,79);
		if (cnt <= 0) break;

		strcpy(testString, line);
		testString[4] = 0;
		if (! stricmp(testString, "null")) {
			// player is specified as 'null'
			continue;
		}

		// Find the equals sign
		for (j=0;j<(xWORD)strlen(line);j++) {
			if (line[j] == '=') {
				cr.nAddStrength[i]	= line[j+1]-'5';
				cr.nAddHits[i]		= line[j+2]-'5';
				cr.nAddMove[i]		= (line[j+3]-'0')*10 + (line[j+4]-'5');
				cr.nAddTime[i]		= line[j+5]-'5';
				cr.fExposeMap[i]	= line[j+6]-'0';
				cr.nMdyCost[i]		= line[j+7]-'0';
				cr.lAddGold[i]		= (line[j+8]-'0')*1000 + (line[j+9]-'0')*100 + (line[j+10]-'0')*10 + (line[j+11]-'0');

				if (line[j+12]=='H')
					cr.nLevel[i] = HUMAN;
				else if (line[j+12]=='K')
					cr.nLevel[i] = KNIGHT;
				else if (line[j+12] == 'L')
					cr.nLevel[i] = LORD;
				else if (line[j+12] == 'W')
					cr.nLevel[i] = WARLORD;
				else if (line[j+12] == '*')
					cr.nLevel[i] = DONTCARE;
				else 
					cr.nLevel[i] = PLAYEROFF;
			}
		}
		//if (cr.nAddStrength[i] != -5)
		//	debugMsg((0, "File %d Player %d, strn %2d hit %2d move %2d time %2d expose %d Cost %d0 Percent off\n", 
		//		g.nCampaignEpisode, i, cr.nAddStrength[i], cr.nAddHits[i], 
		//		cr.nAddMove[i], cr.nAddTime[i], cr.fExposeMap[i], cr.nMdyCost[i]));
	}

	// Close the file
	f.xClose();

	// Apply the data
	for (i=0;i<MAX_PLAYERS;i++) {
		if (!g.Player[i].fUsed || !g.Player[i].fAlive) continue;

		// Armies
		for (j=0;j<MAX_AS_TOTAL;j++) {
			short temp;
			if (!g.ArmyData.Army[i][j].szCode[0]) continue;
			g.ArmyData.Army[i][j].bStrength		+= cr.nAddStrength[i];
			g.ArmyData.Army[i][j].bHits			+= cr.nAddHits[i];
			g.ArmyData.Army[i][j].bMoveMax		+= cr.nAddMove[i];
			temp = g.ArmyData.Army[i][j].bTime	+ cr.nAddTime[i];
			if (temp <= 0)
				g.ArmyData.Army[i][j].bTime = 1;
			else 
				g.ArmyData.Army[i][j].bTime = (xBYTE)temp;
			//debugMsg((0, "Player %d Army %d Time %d [%d]\n",
			//	i, j, temp, g.ArmyData.Army[i][j].bTime)); 
			if (cr.nMdyCost[i]) {
				g.ArmyData.Army[i][j].nNewCost = 
					(g.ArmyData.Army[i][j].nNewCost*(10-cr.nMdyCost[i]))/10 + 1;
			}

			// Sanity Check
			FORCERANGE(g.ArmyData.Army[i][j].bStrength,	MIN_STRENGTH,MAX_STRENGTH);
			FORCERANGE(g.ArmyData.Army[i][j].bHits,		MIN_HITS,MAX_HITS);
			FORCERANGE(g.ArmyData.Army[i][j].bMoveMax,	MIN_MOVE,MAX_MOVE);
			FORCERANGE(g.ArmyData.Army[i][j].bTime,		MIN_TIME,MAX_TIME);
		}

		// Heroes
		for (j=0;j<MAX_AS_HERO;j++) {
			g.ArmyData.Hero[i][j].bStrength		+= cr.nAddStrength[i];
			g.ArmyData.Hero[i][j].bHits			+= cr.nAddHits[i];
			g.ArmyData.Hero[i][j].bMoveMax		+= cr.nAddMove[i];
			//debugMsg((0, "Player %d Army %d Time %d [%d]\n",
			//	i, j, temp, g.ArmyData.Army[i][j].bTime)); 

			// Sanity Check
			FORCERANGE(g.ArmyData.Hero[i][j].bStrength,	MIN_STRENGTH,MAX_STRENGTH);
			FORCERANGE(g.ArmyData.Hero[i][j].bHits,		MIN_HITS,MAX_HITS);
			FORCERANGE(g.ArmyData.Hero[i][j].bMoveMax,	MIN_MOVE,MAX_MOVE);
		}

		// Other stuff
		g.Player[i].lGold += cr.lAddGold[i];
		if (cr.nLevel[i] != DONTCARE)
			g.Player[i].nLevel = cr.nLevel[i];
		if (cr.fExposeMap[i]) {
			// this doesn't work properly - but adjusted in AI
			exposeMap(i);
		}
	}
		
	return;
}


#define RNG(a,b)  if (nRoll >= a && nRoll <= b)


static void performArmyEnhancements(void)
{
	xWORD i,j,nRoll;
	xWORD nAddStrength, nAddMove, nAddHits, nAddView, nSubTime;
	xWORD nStrength, nMove, nHits, nView, nTime;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (!g.Player[i].fAlive) continue;
		if (!g.Player[i].fUsed) continue;
		if (!g.Player[i].fEnhanced) continue;

		nAddStrength = nAddMove = nAddHits = nAddView = nSubTime = 0;
		nRoll = g.Player[i].fEnhanced;

		// Minor Enhancements
		RNG( 1, 4) nAddStrength = 1;
		RNG( 5, 7) nAddMove		= 2;
		RNG( 8, 9) nAddView     = 2;
		RNG(10,12) nSubTime		= 1;
		RNG(13,15) nAddHits		= 1;

		// Average Enhancements
		RNG(16,19) nAddStrength = 2;
		RNG(20,24) nAddMove     = 4;
		RNG(25,28) nAddView     = 2, nAddStrength = 1,  nAddMove     = 1;
		RNG(29,31) nSubTime		= 1, nAddView     = 1;
		RNG(32,35) nAddStrength = 1, nAddHits     = 1;

		// Good Enhancements
		RNG(36,40) nAddMove		= 2, nAddStrength = 2;
		RNG(41,45) nAddStrength = 2, nAddHits     = 1;
		RNG(46,50) nAddMove		= 4, nAddHits     = 1;
		RNG(51,55) nAddStrength = 3, nAddView     = 1;
		RNG(56,60) nAddMove		= 5, nAddView     = 1;
		RNG(61,65) nSubTime     = 1, nAddHits	  = 1;
		RNG(66,70) nAddHits		= 2;
		RNG(71,75) nSubTime     = 2;
		RNG(76,80) nAddStrength = 1, nAddMove		= 2, nAddHits = 1;

		// Weird Enhancements
		RNG(81,83) nAddMove		= 20,nAddStrength = 2, nSubTime = -1;
		RNG(84,85) nAddStrength	= 5, nAddMove     = -4;
		RNG(86,87) nAddHits		= 3, nAddView     = 4, nAddStrength = -2;
		RNG(88,89) nAddMove     = 10,nSubTime     = 1, nAddMove = -2;

		// Mega-Powerful Enhancements
		RNG(90,92) nAddStrength = 1, nAddMove	  = 10;
		RNG(93,94) nAddStrength = 1, nAddHits	  = 1, nSubTime = 1, nAddMove = 4, nAddView = 3;
		RNG(95,96) nAddMove		= 10,nSubTime     = 2;
		RNG(97,98) nAddStrength = 3, nSubTime     = 2;
		RNG(99,100)nAddHits		= 2, nAddStrength = 4, nAddMove	  = 10;


		// ...Apply them...

		// Armies
		for (j=0;j<MAX_AS_TOTAL;j++) {
			if (!g.ArmyData.Army[i][j].szCode[0]) continue;

			nStrength = g.ArmyData.Army[i][j].bStrength;
			nMove = g.ArmyData.Army[i][j].bMoveMax;
			nHits = g.ArmyData.Army[i][j].bHits;
			nView = g.ArmyData.Army[i][j].bViewRange;
			nTime = g.ArmyData.Army[i][j].bTime;

			nStrength += nAddStrength;
			nMove += nAddMove;
			nHits += nAddHits;
			nView += nAddView;
			nTime -= nSubTime;

			// Sanity Check
			FORCERANGE(nStrength,	MIN_STRENGTH,MAX_STRENGTH);
			FORCERANGE(nMove,		MIN_MOVE,MAX_MOVE);
			FORCERANGE(nHits,	    MIN_HITS,MAX_HITS);
			FORCERANGE(nView,		MIN_VIEWRANGE,MAX_VIEWRANGE);
			FORCERANGE(nTime,		MIN_TIME,MAX_TIME);

			g.ArmyData.Army[i][j].bStrength  = (xBYTE) nStrength;
			g.ArmyData.Army[i][j].bMoveMax   = (xBYTE) nMove;
			g.ArmyData.Army[i][j].bHits      = (xBYTE) nHits;
			g.ArmyData.Army[i][j].bViewRange = (xBYTE) nView;
			g.ArmyData.Army[i][j].bTime      = (xBYTE) nTime;
		}

		// Heroes
		for (j=0;j<MAX_AS_HERO;j++) {

			nStrength = g.ArmyData.Hero[i][j].bStrength;
			nMove = g.ArmyData.Hero[i][j].bMoveMax;
			nHits = g.ArmyData.Hero[i][j].bHits;
			nView = g.ArmyData.Hero[i][j].bViewRange;

			nStrength += nAddStrength;
			nMove += nAddMove;
			nHits += nAddHits;
			nView += nAddView;

			// Sanity Check
			FORCERANGE(nStrength,	MIN_STRENGTH,MAX_STRENGTH);
			FORCERANGE(nMove,		MIN_MOVE,MAX_MOVE);
			FORCERANGE(nHits,	    MIN_HITS,MAX_HITS);
			FORCERANGE(nView,		MIN_VIEWRANGE,MAX_VIEWRANGE);

			g.ArmyData.Hero[i][j].bStrength  = (xBYTE) nStrength;
			g.ArmyData.Hero[i][j].bMoveMax   = (xBYTE) nMove;
			g.ArmyData.Hero[i][j].bHits      = (xBYTE) nHits;
			g.ArmyData.Hero[i][j].bViewRange = (xBYTE) nView;
		}

		// Do thjis to catch inital her placement
		cr.nAddStrength[i] += nAddStrength;
		cr.nAddHits[i]	   += nAddHits;
		cr.nAddMove[i]	   += nAddMove;
		cr.nAddTime[i]	   -= nSubTime;

	} // End for i
}

#ifdef WARLORDS_3_DELUXE

static void loadCaptureTheFlag(void)
{
	// Make sure the 8 items are in the game
	static char *itemNames[] = {"artwhite","artyello","artorang","artred","artgreen","artblue","artcyan","artblack"};
	xWORD i,j;
	xBOOL fGotIt;

	//debugMsg((DL+0, "loadCaptureTheFlag: entry\n"));

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nCapitolCity >= 0 &&
		    g.Player[i].nCapitolCity < g.nMaxCities) {

			//debugMsg((DL+0, "loadCaptureTheFlag: try for side %d\n",i));

			// Look for item in the list
			fGotIt = FALSE;
			for (j=0;j<g.nMaxItems;j++) {
				if (stricmp(g.Item[j].szCode,itemNames[i])==0) {
					fGotIt = TRUE;
					break;
				}
			}

			//debugMsg((DL+1, "loadCaptureTheFlag: <%s> gotit=%d idx=%d maxitms=%d\n",itemNames[i],fGotIt,j,g.nMaxItems));

			// Otherwise put it there
			if (!fGotIt) {
				if (g.nMaxItems >= MAX_ITEMS) continue;
				char file[80];
				ITEM item;
				xcFile f;
				sprintf(file,"%s.ITM",itemNames[i]);
				if (!f.xOpen(file,xk_MODE_READ,kPathItem) ||
				    f.xRead(&item,sizeof(item)) != sizeof(item)) continue;
				j = g.nMaxItems++;
				g.Item[j] = item;
				g.Item[j].bId = 0;
			}
			// Scenario ruins can still reference a flag already held by a hero.
			for (int ruin = 0; ruin < g.nMaxRuins; ++ruin) {
				if (g.Ruin[ruin].bContains == RC_ITEM && g.Ruin[ruin].bContainsData == j) {
					g.Ruin[ruin].bContains = RC_GOLD;
					g.Ruin[ruin].bContainsData = 0;
				}
			}

			//debugMsg((DL+1, "loadCaptureTheFlag: inserted! idx=%d maxitms=%d\n",j,g.nMaxItems));

			// Find out where it is
			xWORD x,y,h,a;
			x = y = -100;
			if (g.Item[j].bLocationType == LT_GROUND) {
				x = g.Item[j].nX;
				y = g.Item[j].nY;
			} else if (g.Item[j].bLocationType == LT_HERO) {
				h = g.Item[j].nPlaceId;
				for (a=1;a<g.nMaxArmies;a++) {
					if (g.Army[a].fUsed && g.Army[a].bType == AT_HERO && g.Army[a].bHeroId == h) {
						x = g.Army[a].nX;
						y = g.Army[a].nY;
						break;
					}
				}
			}

			//debugMsg((DL+1, "loadCaptureTheFlag: at(%d,%d) City(%d,%d)\n",x,y,g.City[g.Player[i].nCapitolCity].nX,g.City[g.Player[i].nCapitolCity].nY));

			// Put it near hero if necessary
			if (abs(g.City[g.Player[i].nCapitolCity].nX-x) >= 1 || abs(g.City[g.Player[i].nCapitolCity].nY-y) >= 1) {
				g.Item[j].bLocationType = LT_GROUND;
				g.Item[j].nX = g.City[g.Player[i].nCapitolCity].nX;
				g.Item[j].nY = g.City[g.Player[i].nCapitolCity].nY;
				
				//debugMsg((DL+1, "loadCaptureTheFlag: moved!\n"));
			}
		}
	}

	return;
}

static void loadKingOfTheHill(void)
{
	// Initial Variables
	g.nKingCity = 0;
	g.nKingCounter = 0;
	g.nKingSide = -1;
#ifdef WARLORDS_3_PATCH_102
	if (g.nMaxCities < 1) {
		g.nKingCity = -1;
		return;
	}
#endif

	// If we have Utopia... okay!
	xWORD i;
	for (i=0;i<g.nMaxCities;i++) {
		if (stricmp(g.City[i].szName,"Utopia")==0) {
			g.nKingCity = i;
			return;
		}
	}

	// Make a city near the middle Utopia
	xWORD j,kingcity = 0,closest=0,bestdist,dist;
	xBOOL fOK;
#ifdef WARLORDS_3_PATCH_102
	closest = -1;
#endif

	// Get city furthest from all capitols
	for (i=0;i<g.nMaxCities;i++) {
		bestdist = 1000;
		fOK = FALSE;
		for (j=0;j<MAX_PLAYERS;j++) {
			if (!g.Player[j].fUsed) continue;
#ifdef WARLORDS_3_PATCH_102
			if (g.Player[j].nCapitolCity < 0 || g.Player[j].nCapitolCity >= g.nMaxCities) continue;
#endif
			dist = APPROX_DIST(g.City[i].nX,g.City[i].nY,g.City[g.Player[j].nCapitolCity].nX,g.City[g.Player[j].nCapitolCity].nY);
			if (dist > 4) dist += xDice(1,10,0);
#ifdef WARLORDS_3_PATCH_102
			if (g.City[i].bOwner >= MAX_PLAYERS) dist += 100;
#else
			if (g.City[i].bOwner < MAX_PLAYERS) dist += 100;
#endif
			if (dist < bestdist) {
				bestdist = dist;
				fOK = TRUE;
			}
#ifndef WARLORDS_3_PATCH_102
			if (!fOK) continue;

			if (bestdist > closest) {
				kingcity = i;
				closest = bestdist;
			}
#endif
		}
#ifdef WARLORDS_3_PATCH_102
		// Choose by distance to the nearest capital after examining every side.
		if (fOK && bestdist > closest) {
			kingcity = i;
			closest = bestdist;
		}
#endif
	}

	// Set it up
	g.nKingCity = kingcity;
	strcpy(g.City[kingcity].szName,"Utopia");
	g.City[kingcity].bIncome = 100;
	g.City[kingcity].bManaType = xk_MANA_GREY;
	g.City[kingcity].bMana = 10;
	g.City[kingcity].bLevel = 3;
#ifdef WARLORDS_3_PATCH_102
	rebuildScenarioMapOverlays();
#endif

	if (g.City[kingcity].bOwner == MAX_PLAYERS) {
		// Stick some neutrals in here!
		msgProdArmyXY(MAX_PLAYERS, g.City[kingcity].nX, g.City[kingcity].nY, 0, 4);
		msgProdArmyXY(MAX_PLAYERS, g.City[kingcity].nX+1, g.City[kingcity].nY, 0, 4);
		msgProdArmyXY(MAX_PLAYERS, g.City[kingcity].nX, g.City[kingcity].nY+1, 0, 4);
		msgProdArmyXY(MAX_PLAYERS, g.City[kingcity].nX+1, g.City[kingcity].nY+1, 0, 4);
		
	}

	return;
}

static void skipFortressScenarioInitialization(void)
{
	// Nothing to do!
	return;
}

#endif

