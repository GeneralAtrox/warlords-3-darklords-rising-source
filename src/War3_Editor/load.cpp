// load.cpp

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainmnu.h"
#include "string.h"
#include "message.h"
#include "yesno.h"
#include "help.h"
#include "power.h"
#include "scenmnu.h"
// End of user include file

#include "sides.h"
#include "load.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "progres.h"
#include "edsite.h"

static BOOL loadMap(void);
static BOOL loadCityData(void);
static BOOL loadMisc(void);
static BOOL loadFlags(void);
static BOOL loadCities(void);
static BOOL loadRuins(void);
static BOOL loadSites(void);
static BOOL loadArmies(void);
static BOOL loadAnArmy(xWORD p_nSide, xWORD p_nSlot, char *p_szName);
static BOOL loadAHero(xWORD p_nSide, xWORD p_nSlot, char *p_szName);

static BOOL initArmies(void);
static BOOL initHeroes(void);
static BOOL initCities(void);
static BOOL initRuins(void);
static BOOL initSites(void);
static void setCityOwner(xWORD p_nSide, xWORD p_nCity);

static void loadSides(void);
static BOOL adjustSides(void);

static xBOOL loadItems(void);

static xWORD getArmyTypeIndex(xWORD p_nSide, char *p_szCode);



static xWORD l_color0[9] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple,kGray};
static xWORD l_color1[9] = {kBlack,kBlack,kBlack,kBlack,kBlack,kBlack,kBlack,kBlack,kBlack};

MAP     	gMap[MAX_MAP_SIZE];
MAPHDR  	gMapHdr;
TERRAINLIST	gTerrainList;

BOOL loadScenario(void)
{
	openProgress(wtTextId(k_TXT_LOADING,0));


	loadSides();

	// Load the combat options
	updateProgress(wtTextId(k_TXT_LOADING,11),5);

	// Adjust any side info
	if (!adjustSides()) {
		closeProgress();
		return FALSE;
	}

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
	if (!adjustMapData()) {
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

	// Load and init the items, & item-placement
	updateProgress(wtTextId(k_TXT_LOADING,21),90);
	if (!loadItems()) {
		closeProgress();
		return FALSE;
	}


	updateProgress(wtTextId(k_TXT_LOADING,22),100);
	closeProgress();

	if (!initDisplay()) {
		//closeProgress();
		return FALSE;
	}

	return TRUE;
}

static void loadSides(void)
{
	xWORD i;
	xcFile f("SIDES.DAT",xk_MODE_READ,kPathScenario);
	SCENARIO_SIDE ss;

	if (!f.xOpen()) return;
	xUnloadPic(BM_SHIELDS);
	for (i=0;i<MAX_PLAYERS+1;i++) {
		if (f.xRead(&ss,sizeof(SCENARIO_SIDE)) < sizeof(SCENARIO_SIDE)) return;

		// Do the shield
		g_ss[i] = ss;
		buildShield(i);

		// Set up this side
	    g.Player[i].fUsed = ss.fUsed;
		if (i < MAX_PLAYERS)
			g.szPGSName[i][0] = 0;

		if (ss.fUsed) {
			//debugMsg((DL+1, "load_sides: player %d used\n",i));
	  		g.Player[i].fAlive			= TRUE;
	  		g.Player[i].fObserve		= TRUE;
	  		g.Player[i].bPCid			= 0;
	   		strcpy(g.Player[i].szName, ss.szName);
	   		strcpy(g.Player[i].szDescription, ss.szDescription);
	   		strcpy(g.Player[i].szShield[0], ss.szShield[0]);
	   		strcpy(g.Player[i].szShield[1], ss.szShield[1]);
	   		strcpy(g.Player[i].szShield[2], ss.szShield[2]);
	   		strcpy(g.Player[i].szArmyFlags, ss.szArmyFlags);
	   		g.Player[i].ArmySet = ss.ArmySet;
	   		strcpy(g.Player[i].szAdvisor, ss.szAdvisor);
	  		g.Player[i].nStackingLimit	= ss.nStackingLimit;
	  		g.Player[i].nAllyId			= -1;
			g.Player[i].nManaType		= ss.nManaType;
	  		g.Player[i].nManaLimit		= ss.nManaLimit;
	  		g.Player[i].nMana			= ss.nMana;
	  		g.Player[i].nLevel			= ss.nLevel;
	 		g.Player[i].lGold			= ss.lGold;
	  		g.Player[i].fMercenaries	= ss.fMercenaries;
	  		g.Player[i].fSellItems		= ss.fSellItems;
	  		g.Player[i].fHeroOnTurn1	= ss.fHeroOnTurn1;
	  		g.Player[i].fEnhanced		= FALSE;//ss.fEnhanced;
	  		g.Player[i].fGoneBankrupt	= FALSE;
	  		g.Player[i].nColor[0]		= l_color0[i];
	  		g.Player[i].nColor[1]		= l_color1[i];
	  		g.Player[i].nHomeCity		= -1;
	  		g.Player[i].nCapitolCity	= -1;
	  		g.Player[i].nManaCrystals	= 0;


	  	} else {
	  		g.Player[i].fAlive = FALSE;
		}
				
		if (i == MAX_PLAYERS) strcpy(g.Player[i].szName,wtText(k_TXT_NEUTRALS));
	}
	f.xClose();
}


xBOOL initDisplay(void)
{
	if (!gMapDisplay.Init(0,0,480,480,NULL))
		return FALSE;
	gMapDisplay.SetIgnore(0,0,0,0);
	gMapDisplay.MoveLeftTop(0,0);
	if (!gStratDisplay.Init(515,12,100,125,NULL,NULL))
		return FALSE;
	gStratDisplay.ForceMode(STRATMODE_STRAT);

	return TRUE;
}



static BOOL adjustSides(void)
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

	return TRUE;
}

xBOOL actualLoadTerrain(void)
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
		return actualLoadTerrain();
	return TRUE;
}

static BOOL loadMap(void)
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

	return TRUE;
}

static BOOL loadArmies(void)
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
					if (!loadAnArmy(i,n,g.Player[i].ArmySet.szRegular[j]))	
						return 0;
					g.ArmyData.nRegulars[i] += 1;
				} else {
					g.ArmyData.Army[i][n].szCode[0] = 0;
				}
			}

			addProgress(1);

			for (j=0;j<MAX_AS_ALLY;j++,n++) {
				if (g.Player[i].ArmySet.szAlly[j][0]) {
					if (!loadAnArmy(i,n,g.Player[i].ArmySet.szAlly[j]))	
						return 0;
					g.ArmyData.nAllies[i] += 1;
				} else {
					g.ArmyData.Army[i][n].szCode[0] = 0;
				}
			}
			for (j=0;j<MAX_AS_MERC;j++,n++) {
				if (g.Player[i].ArmySet.szMerc[j][0]) {
					if (!loadAnArmy(i,n,g.Player[i].ArmySet.szMerc[j]))	
						return 0;
					g.ArmyData.nMercs[i] += 1;
				} else {
					g.ArmyData.Army[i][n].szCode[0] = 0;
				}
			}

			addProgress(1);

			for (j=0;j<MAX_AS_SHIP;j++,n++) {
				if (g.Player[i].ArmySet.szShip[j][0]) {
					if (!loadAnArmy(i,n,g.Player[i].ArmySet.szShip[j]))	
						return 0;
					g.ArmyData.nShips[i] += 1;
				}
			}


			if (i < MAX_PLAYERS) {
				// Load the heroes
				for (j=0;j<MAX_AS_HERO;j++) {
					if (g.Player[i].ArmySet.szHero[j][0]) {
						if (!loadAHero(i,j,g.Player[i].ArmySet.szHero[j]))	
							return 0;
						g.ArmyData.nHeroes[i] += 1;
					}
				}
			}
		} 
	}


	return TRUE;
}

static BOOL loadAnArmy(xWORD p_nSide, xWORD p_nSlot, char *p_szName)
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
	if (strcmp(pat->szMoveBonusCode[0],FLYCODE)==0) {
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
	if (!loadAnArmyPicture(p_nSide,p_nSlot))
		return FALSE;


	return TRUE;	
}

xBOOL loadAnArmyPicture(xWORD p_nSide, xWORD p_nSlot)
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

static BOOL loadAHero(xWORD p_nSide, xWORD p_nSlot, char *p_szName)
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

	if (!loadAHeroPicture(p_nSide,p_nSlot))
		return FALSE;

	return TRUE;	
}

xBOOL loadAHeroPicture(xWORD p_nSide, xWORD p_nSlot)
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
		//if (sr.nChance < 100 && sr.nChance < xDice(1,100,0))  {
		//	continue;
		//}
		//fGotOne = FALSE;
		//for (j=0;j<n;j++) {
		//	if (strcmp(g.Ruin[j].szName, sr.szName)==0) {
		//		fGotOne = TRUE;
		//		break;
		//	}
		//}
		//if (fGotOne) continue;

		// Copy in the data
		strcpy(g.Ruin[n].szName, sr.szName);
		strcpy(g.Ruin[n].szDescription, sr.szDescription);
		g.Ruin[n].nX = sr.nX;
		g.Ruin[n].nY = sr.nY;
		g.Ruin[n].bType = (xBYTE) sr.nType;
		g.Ruin[n].fExplored = FALSE;
		g.Ruin[n].bContains = RC_EMPTY;
		g.Ruin[n].nMonster = sr.nMonster;
		g.Ruin[n].fAGrade = sr.fAGrade;
		g.Ruin[n].bSeen = 0xff;
		g.Ruin[n].bContainsData = 0;
		g.Ruin[n].nInitRecord = i;

		g.Ruin[n].nChance = sr.nChance;

		g.Ruin[n].fEmpty = sr.fEmpty;
		g.Ruin[n].fMana = sr.fMana;
		g.Ruin[n].fSage = sr.fSage;
		g.Ruin[n].fItem = sr.fItem;
		g.Ruin[n].fAllies = sr.fAllies;
		g.Ruin[n].fGold = sr.fGold;
		g.Ruin[n].fSpecial = sr.fSpecial;

		g.Ruin[n].Special = sr.Special;
		strcpy(g.Ruin[n].szSpecialFile, sr.szSpecialFile);

		for (j=0;j<MAX_RUINITEMS;j++) {
			g.Ruin[n].ri[i].szCode[0] = 0;
			g.Ruin[n].ri[i].szName[0] = 0;
			g.Ruin[n].ri[i].nChance = 0;
		}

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
	xWORD nCount,i,n;
	SCENARIO_SITE ss;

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
		//if (ss.nChance < 100 && ss.nChance < xDice(1,100,0))  {
		//	continue;
		//}
		//fGotOne = FALSE;
		//for (j=0;j<n;j++) {
		//	if (strcmp(g.Site[j].szName, ss.szName)==0) {
		//		fGotOne = TRUE;
		//		break;
		//	}
		//}
		//if (fGotOne) continue;

		// Copy in the data
		strcpy(g.Site[n].szName, ss.szName);
		strcpy(g.Site[n].szDescription, ss.szDescription);
		g.Site[n].nX = ss.nX;
		g.Site[n].nY = ss.nY;
		g.Site[n].bType = (xBYTE) ss.nType;
		g.Site[n].fRazed = ss.fRazed;


		g.Site[n].nChance = ss.nChance;

		n++;
	}
	g.nMaxSites = n;

	f.xClose();

	return TRUE;
}


static BOOL loadCities(void)
{
	xcFile f;
	xWORD nCount,i,n,j;
	SCENARIO_CITY sc;
	//xBOOL fGotOne;

	g.nMaxCities = 0;

	if (!f.xOpen(CITYFILENAME,xk_MODE_READ,kPathScenario))
		return TRUE;

	if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
		return FALSE;
	for (i=0,n=0;i<nCount;i++) {
		if (f.xRead(&sc,sizeof(sc)) < sizeof(sc))
			return FALSE;

		// Check the chance that this city actually exists
		// Then check name to make sure we don't have it already
		//if (sc.nChance < 100 && sc.nChance < xDice(1,100,0))  {
		//	continue;
		//}
		//fGotOne = FALSE;
		//for (j=0;j<n;j++) {
		//	if (strcmp(g.City[j].szName, sc.szName)==0) {
		//		fGotOne = TRUE;
		//		break;
		//	}
		//}
		//if (fGotOne) continue;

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

		g.City[n].nChance = sc.nChance;
		g.City[n].nOwnerChance = 100;
		g.City[n].fCapitol = FALSE;

		// Production
		for (j=0;j<MAX_PROD;j++) {
			strcpy(g.City[n].szProdCode[j], sc.szProdCode[j]);
		}
		for (j=0;j<MAX_PROD;j++) {
			strcpy(g.City[n].szOwnerProdCode[j], "");
		}
		//setCityProdForSide(n,NO_OWNER);

		n++;
	}
	g.nMaxCities = n;

	f.xClose();

	return TRUE;
}

static BOOL initCities(void)
{
	xcFile f;
	xWORD nCount,n,j,i/*,arr_cap[MAX_PLAYERS],nSide,arr_cit[MAX_PLAYERS]*/;
	//char arr_prod[MAX_PLAYERS][MAX_PROD][MAX_CODE];
	SCENARIO_CAPITOL sc;
	SCENARIO_CITYOWNER so;
	//BOOL fAlreadyGotIt;

	// Open the filename
	if (!f.xOpen(CITYINITFILENAME,xk_MODE_READ,kPathScenario)) {
		
		// Do nothing

	}  else {

		// Read the capitols from the file
		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return FALSE;

		for (i=0;i<nCount;i++) {
			if (f.xRead(&sc,sizeof(sc)) < sizeof(sc))
				return FALSE;

			// Find that city
			for (n=0;n<g.nMaxCities;n++) {
				if (stricmp(g.City[n].szName, sc.szCityName) == 0) {
					break;
				}
			}
			if (n >= g.nMaxCities) continue;

			// Set it up
			g.City[n].bOwner = (xBYTE) sc.nSide;
			g.City[n].fCapitol = TRUE;
			g.City[n].nOwnerChance = sc.nChance;

			for (j=0;j<MAX_PROD;j++) {
				strcpy(g.City[n].szOwnerProdCode[j], sc.szProdCode[j]);
			}
		}


		// Keep reading from the city-init file
		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return TRUE;
		for (i=0;i<nCount;i++) {

			if (f.xRead(&so,sizeof(so)) < sizeof(so))
				return FALSE;

			// Find that city
			for (n=0;n<g.nMaxCities;n++) {
				if (stricmp(g.City[n].szName, so.szCityName) == 0) {
					break;
				}
			}
			if (n >= g.nMaxCities) continue;
			if (g.City[n].fCapitol) continue;

			// Set it up
			g.City[n].bOwner = (xBYTE) so.nSide;
			g.City[n].fCapitol = FALSE;
			g.City[n].nOwnerChance = so.nChance;

			for (j=0;j<MAX_PROD;j++) {
				strcpy(g.City[n].szOwnerProdCode[j], so.szProdCode[j]);
			}
		}
	}

	return TRUE;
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
	//setCityProdForSide(p_nCity,p_nSide);
}



BOOL adjustMapData(void)
{
	xWORD i,x,y;
	MAP *m;

	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			m = PMAPXY(x,y);
			m->fPort = FALSE;

			if (m->bOvrType == OVR_CITY ||
				m->bOvrType == OVR_RUIN ||
				m->bOvrType == OVR_SITE) {

				m->bOvrType = OVR_NONE;
			}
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
	//debugMsg((0, "Max Ports %d *******", g.nMaxSites));
	//g.nMaxSites = 35;
	for (i=0;i<g.nMaxSites;i++) {
		x = g.Site[i].nX;
		y = g.Site[i].nY;

		//if (x == 35 && y == 48) debugMsg((0, "Adjusted the Port ***** %d", i));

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


	//recalcMap();

	return TRUE;
}


static BOOL initHeroes(void)
{
	xWORD i,nCount,j;
	xBOOL fScenario=FALSE/*,fGotOne*/;
	xcFile f;
	SCENARIO_HERO sh;

	// We're not using ANY yet...!!
	for (i=0;i<MAX_HEROES;i++) {
		g.Hero[i].fUsed = FALSE;
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		for (j=0;j<MAX_INITIALHEROES;j++) {
			g.InitialHero[i][j].fUsed = FALSE;
		}
	}

	// What are we doing?? Scenario setup or turn 1	setup
	if (f.xOpen(HEROINITFILENAME,xk_MODE_READ,kPathScenario)) {
		fScenario = TRUE;
	}



	if (fScenario) {
		// Read hero info from the setup file
		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return FALSE;
		for (i=0;i<nCount;i++) {
			if (f.xRead(&sh,sizeof(sh)) < sizeof(sh))
				return FALSE;

			// Is this side used
			if (!g.Player[sh.nSide].fUsed || !g.Player[sh.nSide].fAlive) continue;


			// Find a spot for the hero/army
			xWORD aid,hid;
			aid = max(1,g.nMaxArmies);
			g.nMaxArmies++;
			if (g.nMaxArmies == 1) g.nMaxArmies++;
			for (j=0;j<MAX_HEROES;j++) {
				if (!g.Hero[j].fUsed) break;
			}
			if (j >= MAX_HEROES) break;
			hid = j;



			// Add the hero
			g.Army[aid].fUsed = TRUE;
			g.Army[aid].nChance = (xBYTE) sh.nChance;
			g.Army[aid].bHeroId = hid;
			g.Army[aid].bOwner = (xBYTE) sh.nSide;
			g.Army[aid].nX    = sh.nX;
			g.Army[aid].nY    = sh.nY;
			g.Army[aid].bType = AT_HERO;
			g.Army[aid].nNumber = 1;
			g.Army[aid].bStrength	= (xBYTE) sh.nStrength;
			g.Army[aid].bMoveMax	= (xBYTE) sh.nMove;
			g.Army[aid].bHits		= (xBYTE) sh.nHits;
			g.Army[aid].bViewRange	= (xBYTE) sh.nViewRange;

			g.Hero[hid].fUsed = TRUE;
			g.Hero[hid].nArmyId  = aid;
			g.Hero[hid].bSex  = (xBYTE) sh.nSex;
			g.Hero[hid].bClass= (xBYTE) sh.nClass;
			strcpy(g.Hero[hid].szName,sh.szName);

			g.Hero[hid].bLevel = (xBYTE) sh.nLevel;
			g.Hero[hid].nXP	  = sh.nXP;
			g.Hero[hid].fFly   = sh.fFly;
			g.Hero[hid].fTerrBonus = sh.fTerrBonus;
			for (j=0;j<MAX_HEROABILITY;j++) {
				g.Hero[hid].HeroPower[j] = sh.HeroPower[j];
			}
			for (j=0;j<MAX_HEROITEMS;j++)
				g.Hero[hid].hi[j].szCode[0] = g.Hero[hid].hi[j].szName[0] = 0;
		}

		f.xClose();
	}

	return TRUE;
}

static BOOL initArmies(void)
{
	xcFile f;
	xWORD i,nCount/*,j,nProd*/,nCit,n;
	xWORD nType;
	SCENARIO_ARMY sa;
	xBOOL fScenario=FALSE;

	g.nMaxArmies = 0;
	for (i=0;i<MAX_ARMIES;i++)
		g.Army[i].fUsed = FALSE;

	g.fDoneArmySetup = TRUE;

	if (f.xOpen(ARMYINITFILENAME,xk_MODE_READ,kPathScenario)) {
		fScenario = TRUE;
	}

	if (fScenario) {
		// Read the army-ini file
		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return FALSE;
		for (i=0;i<nCount;i++) {
			if (f.xRead(&sa,sizeof(sa)) < sizeof(sa))
				return FALSE;
			if (sa.nSide < MAX_PLAYERS && !g.Player[sa.nSide].fUsed) continue;
			nType = getArmyTypeIndex(sa.nSide,sa.szType);
			if (nType >= 0)	 {
				nCit = getCityAt(sa.nX, sa.nY);
				if (nCit < 0 || g.City[nCit].bOwner == sa.nSide) {
					//msgProdArmyXY(sa.nSide, sa.nX, sa.nY, nType, sa.nNumber);
					n = max(1,g.nMaxArmies);
					g.nMaxArmies = n+1;

					g.Army[n].fUsed = TRUE;
					g.Army[n].bOwner = sa.nSide;
					g.Army[n].nX = sa.nX;
					g.Army[n].nY = sa.nY;
					g.Army[n].nNumber = (xBYTE) sa.nNumber;
					g.Army[n].nChance = (xBYTE) sa.nChance;
					g.Army[n].bType = (xBYTE) nType;
					g.Army[n].fBoat = FALSE;
				}
			}
		}
		f.xClose();

	}



	return TRUE;
}

xBOOL loadFlagPictures(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS+1;i++) {
		if (g.Player[i].fUsed || i == MAX_PLAYERS) {
			xSetBmapName(BM_FLAGS0+i,g.Player[i].szArmyFlags,kPathFlags);
			xLoadPic(BM_FLAGS0+i);
		}
	}

	return TRUE;
}

static xBOOL loadItems(void)
{
	xcFile f,itemf;
	xWORD nCount,i,j,n,hid;
	SCENARIO_ITEMINIT sii;
	char filename[256];
	ITEM itm;

	g.nMaxItems = 0;

	if (f.xOpen(ITEMINITFILENAME,xk_MODE_READ,kPathScenario)) {

		if (f.xRead(&nCount,sizeof(nCount)) < sizeof(nCount))
			return FALSE;

		for (i=0;i<nCount;i++) {

			if (f.xRead(&sii,sizeof(sii)) < sizeof(sii))
				return FALSE;

			if (sii.fRuin) {

				// Find which ruin...
				for (j=0;j<g.nMaxRuins;j++) {
					if (stricmp(g.Ruin[j].szName, sii.szDestName)==0) {
						break;
					}
				}
				if (j >= g.nMaxRuins) continue;

				for (n=0;n<MAX_RUINITEMS;n++) {
					if (!g.Ruin[j].ri[n].szCode[0]) {
						break;
					}
				}
				if (n >= MAX_RUINITEMS) continue;

				strcpy(g.Ruin[j].ri[n].szCode, sii.szCode);
				g.Ruin[j].ri[n].nChance = sii.nChance;
				sprintf(filename,"ITEMS\\%s.ITM",sii.szCode);
				if (itemf.xOpen(filename,xk_MODE_READ)) {
					itemf.xRead(&itm,sizeof(itm));
					itemf.xClose();
					strcpy(g.Ruin[j].ri[n].szName,itm.szName);
				}


			} else if (sii.fHero) {

				// Find the hero
				for (j=0;j<MAX_HEROES;j++) {
					if (g.Hero[j].fUsed &&
						stricmp(g.Hero[j].szName, sii.szDestName)==0) {

						break;
					}
				}
				if (j >= MAX_HEROES) continue;
				hid = j;

				for (j=0;j<MAX_HEROITEMS;j++) {
					if (!g.Hero[hid].hi[j].szCode[0]) break;
				}
				if (j >= MAX_HEROITEMS) continue;

				
				strcpy(g.Hero[hid].hi[j].szCode, sii.szCode);
				g.Hero[hid].hi[j].nChance = sii.nChance;
				sprintf(filename,"ITEMS\\%s.ITM",sii.szCode);
				if (itemf.xOpen(filename,xk_MODE_READ)) {
					itemf.xRead(&itm,sizeof(itm));
					itemf.xClose();
					strcpy(g.Hero[hid].hi[j].szName,itm.szName);
				}

			} else if (sii.fGround) {

				n = g.nMaxItems;
				g.nMaxItems += 1;

				strcpy(g.Item[n].szCode, sii.szCode);
				g.Item[n].nX = sii.nX;
				g.Item[n].nY = sii.nY;
				g.Item[n].bLocationType = LT_GROUND;
				g.Item[n].nChance = sii.nChance;

				sprintf(filename,"ITEMS\\%s.ITM",sii.szCode);
				if (itemf.xOpen(filename,xk_MODE_READ)) {
					itemf.xRead(&itm,sizeof(itm));
					itemf.xClose();
					strcpy(g.Item[n].szName,itm.szName);
					g.Item[n].bIconId = itm.bIconId;
				}

			}
		}

		f.xClose();
	}

	return TRUE;
}

static xWORD getArmyTypeIndex(xWORD p_nSide, char *p_szCode)
{
	xWORD i;

	for (i=0;i<MAX_AS_TOTAL;i++) {
		
		if (strcmp(p_szCode,g.ArmyData.Army[p_nSide][i].szCode)==0) {
			return i;
		}
		
	}

	return -1;
}

