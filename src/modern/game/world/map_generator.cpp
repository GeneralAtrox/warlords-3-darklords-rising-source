// GenerateRandomMap.cpp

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
#include "game/ui/setup/random_map_dialog.h"
#include "game/world/map_generator.h"
#ifdef WARLORDS_3_PATCH_102
#include "patches/darklords-1.02/random_map.h"
#endif
#include "game/world/map_grass.h"
#include "game/world/map_structures.h"

#include "game/ui/setup/startup_dialog.h"
#include "game/world/terrain_remap.h"
#include "game/world/terrain_smoothing.h"


xWORD gGRMX,gGRMY; // Offsets used to centre random maps

#ifdef WARLORDS_3_DELUXE
static char *l_szSideFiles[] = {"SIDES.DAT","SIDES0.DAT"};
static xWORD l_nSideFiles = sizeof(l_szSideFiles)/sizeof(char *);
#else
static char *l_szSideFiles[] = {"SIDES.DAT"};
static xWORD l_nSideFiles = sizeof(l_szSideFiles)/sizeof(char *);
#endif

static xWORD l_nSides[4];

static void generateSpecialMap(RANDOMMAP *p_rm, char *p_szDest);

xBOOL GenerateRandomMap(RANDOMMAP *p_rm, xWORD p_nMethod, char *p_szDataSet)
{
	xBOOL fOK;
	char szPath[80],szFile[2][80],szTemp[256];
	xDWORD lSeed;
	char szNamePath[80];
	xWORD tl[MAX_TERRAIN]; // List of terrains ILLEGAL/SET0/LEGAL
	xcFile f;
	char siteStrings[MAX_SITETYPES][MAX_SHORTNAME];
	xWORD i,nWidth=0,nHeight=0;
	char aboutStrings[6][64];

	// Seed dice on all machines
	lSeed = p_rm->nSeed;
	lSeed <<= 16;
	lSeed |= p_rm->nSeed;
	xSeedDice(lSeed);
	//xSeedDice(p_rm->nSeed);

	// Validate the selected templates before replacing files in an existing map.
	const char *sideFile = l_szSideFiles[xDice(1,l_nSideFiles,-1)];
	const char *miscFile = "MISC.DAT";
#ifdef WARLORDS_3_PATCH_102
	char alternateNames[MAX_SITETYPES][MAX_SHORTNAME];
	bool alternateSites = darklords102::useAlternateSites(xDice(1,100,0)) &&
		darklords102::readAlternateSites(p_szDataSet, alternateNames);
	if (alternateSites) miscFile = "MISC2.DAT";
#endif
	struct TemplateFile { const char *source, *dest; unsigned size; };
	const TemplateFile required[] = {
		{sideFile, "SIDES.DAT", (MAX_PLAYERS+1)*sizeof(SCENARIO_SIDE)},
		{"ITEM.DAT", "ITEM.DAT", sizeof(SCENARIO_ITEMS)},
		{miscFile, "MISC.DAT", sizeof(SCENARIO_MISC)},
		{"TERRAIN.DAT", "TERRAIN.DAT", sizeof(SCENARIO_TERRAIN)},
		{"TERRCOL.DAT", "TERRCOL.DAT", sizeof(TERRAIN_COLOR)},
		{"STRAT_L.BMP", "STRAT_L.BMP", 0}, {"STRAT_S.BMP", "STRAT_S.BMP", 0}
	};
	for (const auto &file : required) {
		sprintf(szFile[0],"Random\\%s\\%s",p_szDataSet,file.source);
		if (!f.xOpen(szFile[0],xk_MODE_READ) || !f.xLength() ||
			(file.size && f.xLength() != file.size)) return FALSE;
		f.xClose();
	}
	strcpy(gScenario,p_rm->szName);
	sprintf(szPath,"RandScen\\%s",p_rm->szName);
	xFileMakeDir("RandScen");
	xFileMakeDir(szPath);
	g.fRandomMap = TRUE;
	for (const auto &file : required) {
		sprintf(szFile[0],"Random\\%s\\%s",p_szDataSet,file.source);
		sprintf(szFile[1],"%s\\%s",szPath,file.dest);
		if (!CopyFile(szFile[0],szFile[1],FALSE)) return FALSE;
	}

	SCENARIO_INFO si = {};
	strcpy(si.szScenarioId,p_rm->szName);
	strcpy(si.szScenarioName,p_rm->szName);
	strcpy(si.szAuthor,wtText(k_TXT_RMAP_AUTHOR));

	switch (p_rm->nSize) {
	case 0:
		nWidth = 32;
		nHeight = 40;
		break;
	case 1:
		nWidth = 40;
		nHeight = 50;
		break;
	case 2:
		nWidth = 60;
		nHeight = 75;
		break;
	case 3:
		nWidth = 80;
		nHeight = 100;
		break;
	case 4:
		nWidth = 100;
		nHeight = 125;
		break;
	case 5:
		nWidth = 128;
		nHeight = 160;
		break;
	}
	for (i=0;i<6;i++)
		strcpy(aboutStrings[i],wtTextId(k_TXT_RMAP_DESCRIPTION,i));
	sprintf(szTemp,"%s    %s: %d ---  %s: %d --- %s: %d ---  %s: %d ---  %s: %d --- (%d x %d)",
		aboutStrings[0],
		aboutStrings[1],
		p_rm->nSeed,
		aboutStrings[2],
		p_rm->nIslands,
		aboutStrings[3],
		p_rm->nCities,
		aboutStrings[4],
		p_rm->nRuins,
		aboutStrings[5],
		p_rm->nSites,
		nWidth,
		nHeight
		);
	strcpy(si.szDescription,szTemp);
	// If either name file is absent, heroes use the defaults in their class record.
	for (const char *name : {"HeroNmM.Dat", "HeroNmF.Dat"}) {
		sprintf(szFile[0],"Random\\%s\\%s",p_szDataSet,name);
		sprintf(szFile[1],"%s\\%s",szPath,name);
		CopyFile(szFile[0],szFile[1],FALSE);
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		sprintf(szFile[0],"Random\\%s\\HeroNmM%d.Dat",p_szDataSet,i);
		sprintf(szFile[1],"%s\\HeroNmM%d.Dat",szPath,i);
		CopyFile(szFile[0],szFile[1],FALSE);

		sprintf(szFile[0],"Random\\%s\\HeroNmF%d.Dat",p_szDataSet,i);
		sprintf(szFile[1],"%s\\HeroNmF%d.Dat",szPath,i);
		CopyFile(szFile[0],szFile[1],FALSE);
	}

	// Delete things we may not need
	sprintf(szFile[0],"%s\\DIPLOM.INI",szPath);
	DeleteFile(szFile[0]);

	sprintf(szFile[0],"%s\\HERO.INI",szPath);
	DeleteFile(szFile[0]);

	sprintf(szFile[0],"%s\\ARMY.INI",szPath);
	DeleteFile(szFile[0]);

	sprintf(szFile[0],"%s\\ITEM.INI",szPath);
	DeleteFile(szFile[0]);

	sprintf(szFile[0],"%s\\CITY.INI",szPath);
	DeleteFile(szFile[0]);

	// Resolution Offsets
	xWORD resOffX = (gResolutionX - 640)/2;
	xWORD resOffY = (gResolutionY - 480)/2;

	// Set up the map header
	switch (p_rm->nSize) {
	case 0:
		gMapHdr.nWidth = 32;
		gMapHdr.nHeight = 40;
		gMapHdr.nPitch = 32;
		gMapHdr.nPitchLog = 5;
		gMapHdr.nSize = gMapHdr.nPitch * gMapHdr.nHeight;
		gMapHdr.nStratWidth = 100;
		gMapHdr.nStratHeight = 125;
		gMapHdr.nStratX = 0;
		gMapHdr.nStratY = 0;
		gGRMX = 48;
		gGRMY = 60;
		break;
	case 1:
		gMapHdr.nWidth = 40;
		gMapHdr.nHeight = 50;
		gMapHdr.nPitch = 64;
		gMapHdr.nPitchLog = 6;
		gMapHdr.nSize = gMapHdr.nPitch * gMapHdr.nHeight;
		gMapHdr.nStratWidth = 100;
		gMapHdr.nStratHeight = 125;
		gMapHdr.nStratX = 0;
		gMapHdr.nStratY = 0;
		gGRMX = 44;
		gGRMY = 55;
		break;
	case 2:
		gMapHdr.nWidth = 60;
		gMapHdr.nHeight = 75;
		gMapHdr.nPitch = 64;
		gMapHdr.nPitchLog = 6;
		gMapHdr.nSize = gMapHdr.nPitch * gMapHdr.nHeight;
		gMapHdr.nStratWidth = 100;
		gMapHdr.nStratHeight = 125;
		gMapHdr.nStratX = 0;
		gMapHdr.nStratY = 0;
		gGRMX = 34;
		gGRMY = 42;
		break;
	case 3:
		gMapHdr.nWidth = 80;
		gMapHdr.nHeight = 100;
		gMapHdr.nPitch = 128;
		gMapHdr.nPitchLog = 7;
		gMapHdr.nSize = gMapHdr.nPitch * gMapHdr.nHeight;
		gMapHdr.nStratWidth = 100;
		gMapHdr.nStratHeight = 125;
		gMapHdr.nStratX = 0;
		gMapHdr.nStratY = 0;
		gGRMX = 24;
		gGRMY = 30;
		break;
	case 4:
		gMapHdr.nWidth = 100;
		gMapHdr.nHeight = 125;
		gMapHdr.nPitch = 128;
		gMapHdr.nPitchLog = 7;
		gMapHdr.nSize = gMapHdr.nPitch * gMapHdr.nHeight;
		gMapHdr.nStratWidth = 100;
		gMapHdr.nStratHeight = 125;
		gMapHdr.nStratX = 0;
		gMapHdr.nStratY = 0;
		gGRMX = 14;
		gGRMY = 17;
		break;
	case 5:
		gMapHdr.nWidth = 128;
		gMapHdr.nHeight = 160;
		gMapHdr.nPitch = 128;
		gMapHdr.nPitchLog = 7;
		gMapHdr.nSize = gMapHdr.nPitch * gMapHdr.nHeight;
		gMapHdr.nStratWidth = 100;
		gMapHdr.nStratHeight = 125;
		gMapHdr.nStratX = 0;
		gMapHdr.nStratY = 0;
		gGRMX = 0;
		gGRMY = 0;
		break;
	}

	gGRMX += resOffX;
	gGRMY += resOffY;

	// Init any variables
	g.nMaxCities = g.nMaxRuins = g.nMaxSites = 0;

	// Generate the terrain
	switch (p_nMethod) {
	case RANDOM_METHOD_OUTDOOR:
		fOK = generateOutdoorTerrain(p_rm,tl,siteStrings);
		break;
	}
	if (!fOK) return FALSE;
#ifdef WARLORDS_3_PATCH_102
	if (alternateSites) memcpy(siteStrings, alternateNames, sizeof(siteStrings));
#endif

	// Sides
	skipUnimplementedRandomSideSetup();

	
	// CITIES ROADS et al
	ccRandomProgress(65);
	sprintf(szNamePath,"Random\\%s\\CITYNAME.TXT",p_szDataSet);
	setupRandomCities(p_rm->nCities,tl,szPath,szNamePath);
	ccRandomProgress(70);
	sprintf(szNamePath,"Random\\%s\\RUINNAME.TXT",p_szDataSet);
	setupRandomRuins(p_rm->nRuins,tl,szPath,szNamePath);
	ccRandomProgress(73);
	sprintf(szNamePath,"Random\\%s\\SITENAME.TXT",p_szDataSet);
	setupRandomSites(p_rm->nSites,tl,szPath,szNamePath,siteStrings);
	ccRandomProgress(76);
	setupRandomAreas(szPath,tl);
	ccRandomProgress(80);
	createRoads(tl);
	ccRandomProgress(85);


	// Smooth the map
	doSmooth(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
	PostProcessRoads();

	// Output the files
	ccRandomProgress(90);
	generateMapFile(szPath);
	if (p_rm->nGameType != RMT_STANDARD) generateSpecialMap(p_rm,szPath);
	ccRandomProgress(95);
	generateAndSaveStrategicMapArtwork(p_rm,TRUE);
	// The scenario browser discovers newly generated maps by this file.
	sprintf(szFile[1],"%s\\SCENARIO.DAT",szPath);
	if (!f.xOpen(szFile[1],xk_MODE_WRITE) || f.xWrite(&si,sizeof(si)) != sizeof(si))
		return FALSE;
	f.xClose();
	ccRandomProgress(100);

	return TRUE;
}


///////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////
//
//					RANDOM MAP VARIANTS
//
///////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////

static void configureKingOfTheHillMap(char *p_szPath)
{
	xWORD i,kingcity = -1,bestdist=1000;

	// Get city closest to middle
	for (i=0;i<g.nMaxCities;i++) {
		if (APPROX_DIST(g.City[i].nX,g.City[i].nY,gMapHdr.nWidth/2,gMapHdr.nHeight/2) < bestdist) {
			kingcity = i;
			bestdist = APPROX_DIST(g.City[i].nX,g.City[i].nY,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
		}
	}
	if (kingcity < 0) return;

	// Set it up
	strcpy(g.City[kingcity].szName,"Utopia");
	g.City[kingcity].bIncome = 100;
	g.City[kingcity].bManaType = xk_MANA_GREY;
	g.City[kingcity].bMana = 10;
	g.City[kingcity].bLevel = 3;

	// Re-Set Capitols
	xWORD caps[MAX_PLAYERS];
	xWORD j,k,best,bestd,d,closest;
	xBOOL fOK;
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

	for (i=0;i<MAX_PLAYERS;i++) caps[i] = -1;
	for (i=0;i<MAX_PLAYERS;i++) {
		best = -1;
		for (j=0,bestd=-1;j<g.nMaxCities;j++) {

			// If already a capitol (or kingcity) -> forget it
			if (j == kingcity) continue;
			for (k=0,fOK=TRUE;k<i;k++) {
				if (caps[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			// Get distance to closest capitol or kingcity
			for (k=0,closest=1000;k<i;k++) {
				d = APPROX_DIST(g.City[j].nX,g.City[j].nY,g.City[caps[k]].nX,g.City[caps[k]].nY);
				if (d < closest) closest = d;
			}
			d = APPROX_DIST(g.City[j].nX,g.City[j].nY,g.City[kingcity].nX,g.City[kingcity].nY);
			if (d < closest) closest = d;

			// Check if this is further away than the last
			if (closest > bestd) {
				bestd = closest;
				best = j;
			}
		}

		// Got the capitol for side "i"
		caps[i] = best;
		if (best >= 0) {
			g.City[best].bLevel = 3;
			g.City[best].bIncome = 20+xDice(2,8,0);

			// Set production 
			char szFile[80];
			xcFile f;
			SCENARIO_SIDE ss;
			sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
			if (f.xOpen(szFile,xk_MODE_READ)) {
				f.xSeek(i*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
				f.xRead(&ss,sizeof(ss));
				f.xClose();

				strcpy(g.City[best].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
				strcpy(g.City[best].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
				strcpy(g.City[best].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
				strcpy(g.City[best].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
			}
		}
	}

	// Re-Save the cities
	xcFile f;
	xWORD nCount = g.nMaxCities;
	char szFile[80];
	sprintf(szFile,"%s\\CITY.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITY sc;

			strcpy(sc.szName,g.City[i].szName);
			sc.szDescription[0] = 0;
			sc.nChance = 100;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			sc.bType = g.City[i].bType;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[i].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// Save the capitols
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			sc.nChance = 100;
			sc.nSide = i;
			if (caps[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[caps[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[caps[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		// No Initial Owners
		nCount = 0;
		f.xWrite(&nCount,sizeof(nCount));

		f.xClose();
	}

	// Put some tough neutrals in the city
	SCENARIO_ARMY sa[4];
	nCount = 4;
	for (i=0;i<nCount;i++) {
		sa[i].nChance = 100;
		sa[i].nX = g.City[kingcity].nX + i%2;
		sa[i].nY = g.City[kingcity].nY + i/2;
		sa[i].nNumber = xDice(2,4,0);
		sa[i].nSide = MAX_PLAYERS;
		strcpy(sa[i].szType,"skeleton");;
	}
	sprintf(szFile,"%s\\ARMY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));
		f.xWrite(sa,sizeof(sa));
		f.xClose();
	}

}

static void configureAgainstTheHordeMap(char *p_szPath)
{
#define MAXHORDECITIES 18
#define HORDESIDE (l_nSides[0])
	xWORD caps[MAX_PLAYERS];
	xWORD cities[MAXHORDECITIES];
	xWORD i,j,k,best,bestd,d,closest,besty;
	xBOOL fOK;
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

	for (i=0;i<MAX_PLAYERS;i++) caps[i] = -1;
	for (i=0;i<MAXHORDECITIES;i++) cities[i] = -1;

	// Give l_nSides[0] a capitol in the northernmost city
	besty = 1000;
	best = 0;
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].nY < besty) {
			best = i;
			besty = g.City[i].nY;
		}
	}
	caps[HORDESIDE] = best;
	cities[0] = best;

	// Give Black xx other cities in the north
	xWORD nCities = min(MAXHORDECITIES,g.nMaxCities-7);
	for (i=1;i<nCities;i++) {
		best = -1;
		besty = 1000;
		for (j=0;j<g.nMaxCities;j++) {
			fOK = TRUE;
			for (k=0;k<i;k++) {
				if (cities[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			if (g.City[j].nY < besty) {
				best = j;
				besty = g.City[j].nY;
			}
		}
		if (best < 0) break;
		cities[i] = best;
	}

	// Give each other side 1 city in the south
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == l_nSides[0]) continue;
		best = -1;
		for (j=0,bestd=-1;j<g.nMaxCities;j++) {

			// If already a capitol (or horde city) -> forget it
			for (k=0,fOK=TRUE;k<i;k++) {
				if (caps[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;
			for (k=0;k<MAXHORDECITIES;k++) {
				if (cities[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			// Get "distance" to closest capitol
			for (k=0,closest=1000;k<i;k++) {
				d = APPROX_DIST(g.City[j].nX,g.City[j].nY,g.City[caps[k]].nX,g.City[caps[k]].nY);
				if (d < closest) closest = d;
			}
			for (k=0;k<nCities;k++) {
				d = APPROX_DIST(g.City[j].nX,g.City[j].nY,g.City[cities[k]].nX,g.City[cities[k]].nY);
				if (d < closest) closest = d;
			}
			closest += abs(g.City[j].nY-g.City[caps[HORDESIDE]].nY);

			if (g.City[j].nY > (2*gMapHdr.nHeight)/3) closest += 50;
			else if (g.City[j].nY > gMapHdr.nHeight/2) closest += 25;

			// Check if this is further away than the last
			if (closest > bestd) {
				bestd = closest;
				best = j;
			}
		}

		if (best >= 0) caps[i] = best;

	}

	// Set production etc for everybody
	for (i=0;i<MAX_PLAYERS;i++) {
		if (caps[i] < 0) continue;
		g.City[caps[i]].bLevel = 3;
		g.City[caps[i]].bIncome = 20+xDice(2,8,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(i*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[caps[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}
	for (i=1;i<MAXHORDECITIES;i++) {
		if (cities[i] < 0) continue;
		g.City[cities[i]].bLevel = 2;
		g.City[cities[i]].bIncome = 20+xDice(2,5,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(HORDESIDE*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[cities[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			if (xDice(1,100,0) < 33)
				strcpy(g.City[cities[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}

	// Re-Save the cities
	xcFile f;
	xWORD nCount = g.nMaxCities;
	char szFile[80];
	sprintf(szFile,"%s\\CITY.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITY sc;

			strcpy(sc.szName,g.City[i].szName);
			sc.szDescription[0] = 0;
			sc.nChance = 100;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			sc.bType = g.City[i].bType;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[i].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// Save Cap's & Cities
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			sc.nChance = 100;
			sc.nSide = i;
			if (caps[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[caps[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[caps[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		// Initial Owners
		nCount = nCities-1;
		f.xWrite(&nCount,sizeof(nCount));

		for (i=1;i<nCities;i++) {
			SCENARIO_CITYOWNER sc;

			sc.nChance = 100;
			sc.nSide = HORDESIDE;
			if (cities[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[cities[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[cities[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		f.xClose();
	}

	// Set diplomacy
	SCENARIO_DIPLOMACY sd[28];
	nCount = 28;
	j=0;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == HORDESIDE) continue;
		sd[j].nChance = 100;
		sd[j].nSide0 = i;
		sd[j].nSide1 = HORDESIDE;
		sd[j].nType = SD_STANDING;
		sd[j].nValue = 3; // War
		j++;
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == HORDESIDE) continue;
		for (k=i+1;k<MAX_PLAYERS;k++) {
			if (k == HORDESIDE) continue;
			sd[j].nChance = 100;
			sd[j].nSide0 = i;
			sd[j].nSide1 = k;
			sd[j].nType = SD_STANDING;
			sd[j].nValue = 0; // Ally
			j++;
		}
	}
	sprintf(szFile,"%s\\DIPLOM.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));
		f.xWrite(sd,sizeof(sd));
		f.xClose();
	}
}

static void configureBattleOfTheTitansMap(char *p_szPath)
{
	xWORD i,nCount,j;
	SCENARIO_HERO sh[MAX_PLAYERS];
	xcFile f;
	char szFile[80];
	SCENARIO_SIDE ss[MAX_PLAYERS+1];
	static char *heroName[] = {"Lord Argent","Lord Gilden","King Aureant","Lord Crimson","King Ellovere","Duke Azure","Lord Cyan","Lord Sable"};

	// Load the sides
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(ss,sizeof(ss));
	f.xClose();

	// Get one REALLY good hero for each side
	nCount = MAX_PLAYERS;
	for (i=0;i<MAX_PLAYERS;i++) {


		sh[i].nChance = 100;
		sh[i].nX = g.City[g.Player[i].nCapitolCity].nX;
		sh[i].nY = g.City[g.Player[i].nCapitolCity].nY;
		sh[i].nSide = i;

		strcpy(sh[i].szName,heroName[i]);
		sh[i].nSex = SEX_MALE;
		sh[i].nClass = 0;
		sh[i].nLevel = 9;
		sh[i].nXP = xDice(1,100,900);
		sh[i].fFly = FALSE;
		sh[i].fTerrBonus = FALSE;

		sh[i].nStrength = xDice(1,4,5);
		sh[i].nMove = xDice(1,12,18);
		sh[i].nHits = xDice(1,3,1);
		sh[i].nViewRange = xDice(1,2,2);

		// Modify the side
		ss[i].fHeroOnTurn1 = FALSE;

		// Powers
		for (j=0;j<MAX_HEROABILITY;j++) sh[i].HeroPower[j].nType = POWER_NULL;
		sh[i].HeroPower[0].nType = POWER_LEADERSHIP;
		sh[i].HeroPower[0].nData[0] = 5;


		// Load a hero type
		HEROTYPE ht;
		sprintf(szFile,"%s.HER",ss[i].ArmySet.szHero[0]);
		if (!f.xOpen(szFile,xk_MODE_READ,kPathHero)) continue;
		f.xRead(&ht,sizeof(ht));
		f.xClose();


		// 2 extra GOOD powers
		xWORD cnt = 1;
		for (j=0;j<MAX_HEROABILITY && cnt<3;j++) {
			switch (ht.HeroPower[j].nType) {
			case POWER_MORALE:
			case POWER_CHAOS:
			case POWER_FEAR:
			case POWER_SIEGE:
			case POWER_FORTIFY:
				sh[i].HeroPower[cnt].nType = ht.HeroPower[j].nType;
				sh[i].HeroPower[cnt].nData[0] = 5;
				cnt++;
				break;
			default:
				break;
			}
		}

		// 2 extra AVERAGE powers
		for (j=MAX_HEROABILITY-1;j>=0 && cnt<5;j--) {
			switch (ht.HeroPower[j].nType) {
			case POWER_SPEED:
				sh[i].HeroPower[cnt].nType = ht.HeroPower[j].nType;
				cnt++;
				break;
			case POWER_ASSASSIN:
			case POWER_INCOME:
			case POWER_ENGINEER:
				if (xDice(1,100,0) < 66) break;
				sh[i].HeroPower[cnt].nType = ht.HeroPower[j].nType;
				sh[i].HeroPower[cnt].nData[0] = 5;
				cnt++;
				break;
			case POWER_SPELL:
				if (xDice(1,100,0) < 50) break;
				sh[i].HeroPower[cnt].nType = ht.HeroPower[j].nType;
				strcpy(sh[i].HeroPower[cnt].szString, ht.HeroPower[j].szString);
				cnt++;
				break;
			default:
				break;
			}
		}

	}

	// Save the heroes
	sprintf(szFile,"%s\\HERO.INI",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(&nCount,sizeof(nCount));
	f.xWrite(sh,sizeof(sh));
	f.xClose();

	// Save the sides
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(ss,sizeof(ss));
	f.xClose();

}

static void configureHeirsToAnAncientPowerMap(char *p_szPath)
{
	SCENARIO_ITEMS si;
	xWORD i;
	static char *itemNames[] = {"artwhite","artyello","artorang","artred","artgreen","artblue","artcyan","artblack"};
	xWORD nCount,j;
	SCENARIO_HERO sh[MAX_PLAYERS];
	xcFile f;
	char szFile[80];
	SCENARIO_SIDE ss[MAX_PLAYERS+1];
	static char *heroName[] = {"Paladis","Gildor","Auren","Vulgon","Ellovan","Azrael","Tethis","Daric"};

	// Read the items
	sprintf(szFile,"%s\\ITEM.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(&si,sizeof(si));
	f.xClose();

	// Make sure the items are in the scenario
	for (i=0;i<MAX_PLAYERS;i++) {
		strcpy(si.szCompulsoryCode[i],itemNames[i]);
	}

	// Write the items
	sprintf(szFile,"%s\\ITEM.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(&si,sizeof(si));
	f.xClose();

	// Give every hero a good item
	SCENARIO_ITEMINIT sii[MAX_PLAYERS];
	nCount = MAX_PLAYERS;

	for (i=0;i<nCount;i++) {
		strcpy(sii[i].szCode,itemNames[i]);
		sii[i].nChance = 100;
		sii[i].fGround = FALSE;
		sii[i].fHero = TRUE;
		sii[i].fRuin = FALSE;
		strcpy(sii[i].szDestName,heroName[i]);
		sii[i].nX = -1;
		sii[i].nY = -1;
	}

	// Write the items
	sprintf(szFile,"%s\\ITEM.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(&si,sizeof(si));
	f.xClose();

	sprintf(szFile,"%s\\ITEM.INI",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(&nCount,sizeof(nCount));
	f.xWrite(&sii,sizeof(sii));
	f.xClose();


	// Load the sides
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(ss,sizeof(ss));
	f.xClose();

	// Get one level 1 hero for each side
	nCount = MAX_PLAYERS;
	for (i=0;i<MAX_PLAYERS;i++) {


		// Load a hero type
		HEROTYPE ht;
		sprintf(szFile,"%s.HER",ss[i].ArmySet.szHero[0]);
		if (!f.xOpen(szFile,xk_MODE_READ,kPathHero)) continue;
		f.xRead(&ht,sizeof(ht));
		f.xClose();

		sh[i].nChance = 100;
		sh[i].nX = g.City[g.Player[i].nCapitolCity].nX;
		sh[i].nY = g.City[g.Player[i].nCapitolCity].nY;
		sh[i].nSide = i;

		strcpy(sh[i].szName,heroName[i]);
		sh[i].nSex = SEX_MALE;
		sh[i].nClass = 0;
		sh[i].nLevel = 0;
		sh[i].nXP = 0;
		sh[i].fFly = FALSE;
		sh[i].fTerrBonus = FALSE;

		sh[i].nStrength = min(9,ht.bStrength+1);
		sh[i].nMove = min(20,ht.bMoveMax+2);
		sh[i].nHits = min(4,ht.bHits+1);
		sh[i].nViewRange = ht.bViewRange;

		// Modify the side
		ss[i].fHeroOnTurn1 = FALSE;

		// Powers
		for (j=0;j<MAX_HEROABILITY;j++) sh[i].HeroPower[j].nType = POWER_NULL;
		sh[i].HeroPower[0].nType = POWER_LEADERSHIP;
		sh[i].HeroPower[0].nData[0] = 2;

	}


	// Save the heroes
	sprintf(szFile,"%s\\HERO.INI",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(&nCount,sizeof(nCount));
	f.xWrite(sh,sizeof(sh));
	f.xClose();

	// Save the sides
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(ss,sizeof(ss));
	f.xClose();

}

static void configureNorthVsSouthMap(char *p_szPath)
{
	xWORD sidearray[MAX_PLAYERS];
	xWORD caps[MAX_PLAYERS];
	xWORD i,best,bestval,val,side,j,k;
	xBOOL fOK;
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

	sidearray[0] = l_nSides[0];
	sidearray[2] = l_nSides[1];
	sidearray[4] = l_nSides[2];
	sidearray[6] = l_nSides[3];
	k = 1;
	for (i=0;i<MAX_PLAYERS;i++) {
		fOK = TRUE;
		for (j=0;j<4;j++) {
			if (l_nSides[j] == i) {
				fOK = FALSE;
				break;
			}
		}
		if (fOK) {
			sidearray[k] = i;
			k += 2;
		}
	}

	for (i=0;i<MAX_PLAYERS;i++) caps[i] = -1;

	// Side 0 scores points for 3*north/1*central
	bestval = 1000;
	best = -1;
	for (i=0;i<g.nMaxCities;i++) {
		val = 3*abs(g.City[i].nY) + abs(gMapHdr.nWidth/2 - g.City[i].nX);
		if (val < bestval) {
			bestval = val;
			best = i;
		}
	}
	if (best < 0) return;
	caps[sidearray[0]] = best;

	// Side 1 scores points for 3*south/1*central
	bestval = 1000;
	best = -1;
	for (i=0;i<g.nMaxCities;i++) {
		val = 3*abs(g.City[i].nY-gMapHdr.nHeight) + abs(gMapHdr.nWidth/2 - g.City[i].nX);
		if (val < bestval) {
			bestval = val;
			best = i;
		}
	}
	if (best < 0) return;
	caps[sidearray[1]] = best;

	// Sides 2,4,6 must be closer to 0
	for (side=2;side<=6;side+=2) {
		bestval = 0;
		best = -1;
		for (i=0;i<g.nMaxCities;i++) {

			fOK = TRUE;
			for (k=0;k<MAX_PLAYERS;k++) {
				if (caps[k] == i) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			val = 0;
			for (j=0;j<=6;j+=2)
				if (caps[sidearray[j]] >= 0)
					val += APPROX_DIST(g.City[i].nX,g.City[i].nY,g.City[caps[j]].nX,g.City[caps[j]].nY);
			for (j=1;j<=7;j+=2)
				if (caps[sidearray[j]] >= 0)
					val += 3*APPROX_DIST(g.City[i].nX,g.City[i].nY,g.City[caps[j]].nX,g.City[caps[j]].nY);
			if (g.City[i].nY < gMapHdr.nHeight/3) val += 300;
			else if (g.City[i].nY < gMapHdr.nHeight/2) val += 150;
			if (val >= bestval) {
				bestval = val;
				best = i;
			}
		}
		if (best < 0) return;
		caps[sidearray[side]] = best;
	}

	// Sides 3,5,7 must be closer to 1
	for (side=3;side<=7;side+=2) {
		bestval = 0;
		best = -1;
		for (i=0;i<g.nMaxCities;i++) {

			fOK = TRUE;
			for (k=0;k<MAX_PLAYERS;k++) {
				if (caps[k] == i) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			val = 0;
			for (j=0;j<=6;j+=2)
				if (caps[sidearray[j]] >= 0)
					val += 3*APPROX_DIST(g.City[i].nX,g.City[i].nY,g.City[caps[j]].nX,g.City[caps[j]].nY);
			for (j=1;j<=7;j+=2)
				if (caps[sidearray[j]] >= 0)
					val += APPROX_DIST(g.City[i].nX,g.City[i].nY,g.City[caps[j]].nX,g.City[caps[j]].nY);
			if (g.City[i].nY > (2*gMapHdr.nHeight)/3) val += 300;
			else if (g.City[i].nY > gMapHdr.nHeight/2) val += 150;
			if (val >= bestval) {
				bestval = val;
				best = i;
			}
		}
		if (best < 0) return;
		caps[sidearray[side]] = best;
	}

	// Set info for capitols
	for (i=0;i<MAX_PLAYERS;i++) {
		if (caps[i] < 0) continue;
		g.City[caps[i]].bLevel = 3;
		g.City[caps[i]].bIncome = 20+xDice(2,8,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(i*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[caps[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}

	// Re-Save the cities
	xcFile f;
	xWORD nCount = g.nMaxCities;
	char szFile[80];
	sprintf(szFile,"%s\\CITY.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITY sc;

			strcpy(sc.szName,g.City[i].szName);
			sc.szDescription[0] = 0;
			sc.nChance = 100;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			sc.bType = g.City[i].bType;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[i].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// Save Cap's & Cities
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			sc.nChance = 100;
			sc.nSide = i;
			if (caps[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[caps[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[caps[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		// Initial Owners
		nCount = 0;
		f.xWrite(&nCount,sizeof(nCount));
		f.xClose();
	}

	// Set diplomacy
	SCENARIO_DIPLOMACY sd[28];
	nCount = 28;
	k=0;
	for (i=0;i<MAX_PLAYERS-1;i++) {
		for (j=i+1;j<MAX_PLAYERS;j++) {
			sd[k].nChance = 100;
			sd[k].nSide0 = sidearray[i];
			sd[k].nSide1 = sidearray[j];
			sd[k].nType = SD_STANDING;

			if ((ODD(i) && EVEN(j)) || (ODD(j) && EVEN(i))) {
				sd[k].nValue = 3; // War
			} else {
				sd[k].nValue = 0; // Ally
			}
			k++;
		}
	}

	sprintf(szFile,"%s\\DIPLOM.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));
		f.xWrite(sd,sizeof(sd));
		f.xClose();
	}
}

static void configureCrusadeMap(char *p_szPath)
{
#define MAXCRUSADECITIES 4
#define CRUSADESIDE (l_nSides[0])
	xWORD caps[MAX_PLAYERS];
	xWORD cities[MAXHORDECITIES];
	xWORD i,j,k,best,bestd,d,closest,besty;
	xBOOL fOK;
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

	for (i=0;i<MAX_PLAYERS;i++) caps[i] = -1;
	for (i=0;i<MAXCRUSADECITIES;i++) cities[i] = -1;

	// Give white a capitol in the northernmost city
	besty = 1000;
	best = 0;
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].nY < besty) {
			best = i;
			besty = g.City[i].nY;
		}
	}
	caps[CRUSADESIDE] = best;
	cities[0] = best;

	// Give White xx other cities in the north
	xWORD nCities = min(MAXCRUSADECITIES,g.nMaxCities-7);
	for (i=1;i<nCities;i++) {
		best = -1;
		besty = 1000;
		for (j=0;j<g.nMaxCities;j++) {
			fOK = TRUE;
			for (k=0;k<i;k++) {
				if (cities[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			if (g.City[j].nY < besty) {
				best = j;
				besty = g.City[j].nY;
			}
		}
		if (best < 0) break;
		cities[i] = best;
	}

	// Give each other side 1 city in the south
	for (i=0;i<MAX_PLAYERS;i++) {

		if (i == CRUSADESIDE) continue;

		best = -1;
		for (j=0,bestd=-1;j<g.nMaxCities;j++) {

			// If already a capitol (or crusader city) -> forget it
			for (k=0,fOK=TRUE;k<i;k++) {
				if (caps[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;
			for (k=0;k<MAXCRUSADECITIES;k++) {
				if (cities[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			// Get "distance" to closest capitol
			for (k=0,closest=1000;k<i;k++) {
				d = APPROX_DIST(g.City[j].nX,g.City[j].nY,g.City[caps[k]].nX,g.City[caps[k]].nY);
				if (d < closest) closest = d;
			}
			for (k=0;k<nCities;k++) {
				d = APPROX_DIST(g.City[j].nX,g.City[j].nY,g.City[cities[k]].nX,g.City[cities[k]].nY);
				if (d < closest) closest = d;
			}
			closest += abs(g.City[j].nY-g.City[caps[HORDESIDE]].nY);

			if (g.City[j].nY > (2*gMapHdr.nHeight)/3) closest += 50;
			else if (g.City[j].nY > gMapHdr.nHeight/2) closest += 25;

			// Check if this is further away than the last
			if (closest > bestd) {
				bestd = closest;
				best = j;
			}
		}

		if (best >= 0) caps[i] = best;

	}

	// Set production etc for everybody
	for (i=0;i<MAX_PLAYERS;i++) {
		if (caps[i] < 0) continue;
		g.City[caps[i]].bLevel = 3;
		g.City[caps[i]].bIncome = 20+xDice(2,8,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(i*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[caps[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}
	for (i=1;i<MAXCRUSADECITIES;i++) {
		if (cities[i] < 0) continue;
		g.City[cities[i]].bLevel = 2;
		g.City[cities[i]].bIncome = 20+xDice(2,5,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(CRUSADESIDE*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[cities[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			if (xDice(1,100,0) < 33)
				strcpy(g.City[cities[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}

	// Re-Save the cities
	xcFile f;
	xWORD nCount = g.nMaxCities;
	char szFile[80];
	sprintf(szFile,"%s\\CITY.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITY sc;

			strcpy(sc.szName,g.City[i].szName);
			sc.szDescription[0] = 0;
			sc.nChance = 100;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			sc.bType = g.City[i].bType;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[i].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// Save Cap's & Cities
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			sc.nChance = 100;
			sc.nSide = i;
			if (caps[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[caps[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[caps[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		// Initial Owners
		nCount = nCities-1;
		f.xWrite(&nCount,sizeof(nCount));

		for (i=1;i<nCities;i++) {
			SCENARIO_CITYOWNER sc;

			sc.nChance = 100;
			sc.nSide = CRUSADESIDE;
			if (cities[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[cities[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[cities[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		f.xClose();
	}

	// Set diplomacy
	SCENARIO_DIPLOMACY sd[28];
	nCount = 28;
	j=0;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == CRUSADESIDE) continue;
		sd[j].nChance = 100;
		sd[j].nSide0 = i;
		sd[j].nSide1 = CRUSADESIDE;
		sd[j].nType = SD_STANDING;
		sd[j].nValue = 2; // War
		j++;
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == CRUSADESIDE) continue;
		for (k=i+1;k<MAX_PLAYERS;k++) {
			if (k == CRUSADESIDE) continue;
			sd[j].nChance = 100;
			sd[j].nSide0 = i;
			sd[j].nSide1 = k;
			sd[j].nType = SD_STANDING;
			sd[j].nValue = 0; // Ally
			j++;
		}
	}
	sprintf(szFile,"%s\\DIPLOM.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));
		f.xWrite(sd,sizeof(sd));
		f.xClose();
	}

	// Now we have to put down a whole pack of armies for SIDE 0
	nCount = 0;
	xWORD nArmies=0;
	SCENARIO_ARMY sa[MAXCRUSADECITIES*3];

	SCENARIO_SIDE ss;
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_READ)) {
		f.xSeek(CRUSADESIDE*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
		f.xRead(&ss,sizeof(ss));
		f.xClose();

		for (i=0;i<MAX_AS_REGULAR;i++) {
			if (ss.ArmySet.szRegular[i][0]) nArmies++;
			else break;
		}

		if (nArmies > 0) {

			for (i=0;i<MAXCRUSADECITIES;i++) {
				if (cities[i] < 0) continue;

				for (j=1;j<4;j++) {
					sa[nCount].nChance = 100;
					sa[nCount].nX = g.City[cities[i]].nX + j%2;
					sa[nCount].nY = g.City[cities[i]].nY + j/2;
					sa[nCount].nNumber = ss.nStackingLimit;
					sa[nCount].nSide = CRUSADESIDE;
					strcpy(sa[nCount].szType, ss.ArmySet.szRegular[xDice(1,nArmies,-1)]);
					nCount++;
				}
			}

			// Write it out
			sprintf(szFile,"%s\\ARMY.INI",p_szPath);
			if (f.xOpen(szFile,xk_MODE_WRITE)) {
				f.xWrite(&nCount,sizeof(nCount));
				f.xWrite(sa,nCount*sizeof(SCENARIO_ARMY));
				f.xClose();
			}
		}
	}
}

static void configureInstantChaosMap(char *p_szPath)
{
	// Cluster the capitols in the middle & provide 8 heroes

	xWORD caps[MAX_PLAYERS];
	xWORD i,best,bestval,val,side,j,x,y;
	xBOOL fOK;
	SCENARIO_HERO sh[MAX_PLAYERS];
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

	for (i=0;i<MAX_PLAYERS;i++) caps[i] = -1;

	// Side 0 scores points for central
	bestval = 1000;
	best = -1;
	for (i=0;i<g.nMaxCities;i++) {
		val = abs(gMapHdr.nHeight/2 - g.City[i].nY) + abs(gMapHdr.nWidth/2 - g.City[i].nX);
		if (val < bestval) {
			bestval = val;
			best = i;
		}
	}
	if (best < 0) return;
	caps[0] = best;

	// Other sides follow side 0
	x = g.City[caps[0]].nX;
	y = g.City[caps[0]].nY;
	for (side=1;side<MAX_PLAYERS;side++) {
		bestval = 1000;
		best = -1;
		for (i=0;i<g.nMaxCities;i++) {

			for (j=0,fOK=TRUE;j<side;j++) {
				if (caps[j] == i) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			val = abs(x - g.City[i].nX) + abs(y - g.City[i].nY);
			if (val < bestval) {
				bestval = val;
				best = i;
			}
		}
		if (best < 0) return;
		caps[side] = best;

		if (xDice(1,100,0)<25) {
			x = gMapHdr.nWidth/2;
			y = gMapHdr.nHeight/2;
		} else if (xDice(1,100,0)<25) {
			x = g.City[caps[0]].nX;
			y = g.City[caps[0]].nY;
		} else if (xDice(1,100,0)<25) {
			x = g.City[best].nX;
			y = g.City[best].nY;
		} else {
			// Leave x,y alone
		}
	}

	// Set production etc for everybody
	for (i=0;i<MAX_PLAYERS;i++) {
		if (caps[i] < 0) continue;
		g.City[caps[i]].bLevel = 3;
		g.City[caps[i]].bIncome = 20+xDice(2,8,0);

		g.Player[i].nCapitolCity = caps[i];

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(i*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[caps[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}

	// Re-Save the cities
	xcFile f;
	xWORD nCount = g.nMaxCities;
	char szFile[80];
	sprintf(szFile,"%s\\CITY.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITY sc;

			strcpy(sc.szName,g.City[i].szName);
			sc.szDescription[0] = 0;
			sc.nChance = 100;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			sc.bType = g.City[i].bType;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[i].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// Save Cap's
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			sc.nChance = 100;
			sc.nSide = i;
			if (caps[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[caps[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[caps[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		// Initial Owners
		nCount = 0;
		f.xWrite(&nCount,sizeof(nCount));
		f.xClose();
	}

	// Create 8 Heroes
	SCENARIO_SIDE ss[MAX_PLAYERS+1];
	static char *heroName[] = {"Paladis","Gildor","Auren","Vulgon","Ellovan","Azrael","Tethis","Daric"};

	// Load the sides
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_READ)) return;
	f.xRead(ss,sizeof(ss));
	f.xClose();

	// Get one level 1 hero for each side
	nCount = MAX_PLAYERS;
	for (i=0;i<MAX_PLAYERS;i++) {


		// Load a hero type
		HEROTYPE ht;
		sprintf(szFile,"%s.HER",ss[i].ArmySet.szHero[0]);
		if (!f.xOpen(szFile,xk_MODE_READ,kPathHero)) continue;
		f.xRead(&ht,sizeof(ht));
		f.xClose();

		sh[i].nChance = 100;
		sh[i].nX = g.City[g.Player[i].nCapitolCity].nX;
		sh[i].nY = g.City[g.Player[i].nCapitolCity].nY;
		sh[i].nSide = i;

		strcpy(sh[i].szName,heroName[i]);
		sh[i].nSex = SEX_MALE;
		sh[i].nClass = 0;
		sh[i].nLevel = 0;
		sh[i].nXP = 0;
		sh[i].fFly = FALSE;
		sh[i].fTerrBonus = FALSE;

		sh[i].nStrength = min(9,ht.bStrength+1);
		sh[i].nMove = min(20,ht.bMoveMax+2);
		sh[i].nHits = min(4,ht.bHits+1);
		sh[i].nViewRange = ht.bViewRange;

		// Modify the side
		ss[i].fHeroOnTurn1 = FALSE;

		// Powers
		for (j=0;j<MAX_HEROABILITY;j++) sh[i].HeroPower[j].nType = POWER_NULL;
		sh[i].HeroPower[0].nType = POWER_LEADERSHIP;
		sh[i].HeroPower[0].nData[0] = 1;
		sh[i].HeroPower[1].nType = POWER_CHAOS;
		sh[i].HeroPower[1].nData[0] = 1;

	}


	// Save the heroes
	sprintf(szFile,"%s\\HERO.INI",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(&nCount,sizeof(nCount));
	f.xWrite(sh,sizeof(sh));
	f.xClose();

	// Save the sides
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (!f.xOpen(szFile,xk_MODE_WRITE)) return;
	f.xWrite(ss,sizeof(ss));
	f.xClose();

}

static void configureTwoAgainstTheWorldMap(char *p_szPath)
{
	// Two central capitols + 1 city each (allied)
	// Everyone else around the edge (allied)

	// Get 4 cities closest to middle
	xWORD i,j,k;
	xWORD caps[MAX_PLAYERS];
	xWORD extracity[4];
	xWORD best0=-1,best1=-1,best2=-1,best3=-1,best4=-1,best5=-1,best,bestd;
	xWORD bestdist,bestdist0=1000,bestdist1=1000,bestdist2=1000,bestdist3=1000,bestdist4=1000,bestdist5=1000,dist;
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};


	for (i=0;i<MAX_PLAYERS;i++) caps[i] = -1;
	extracity[0] = extracity[1] = -1;
	extracity[2] = extracity[3] = -1;

	for (i=0;i<g.nMaxCities;i++) {
		dist = APPROX_DIST(g.City[i].nX,g.City[i].nY,gMapHdr.nWidth/2,gMapHdr.nHeight/2);
		if (dist < bestdist0) {
			best5 = best4;
			best4 = best3;
			best3 = best2;
			best2 = best1;
			best1 = best0;
			best0 = i;
			bestdist5 = bestdist4;
			bestdist4 = bestdist3;
			bestdist3 = bestdist2;
			bestdist2 = bestdist1;
			bestdist1 = bestdist0;
			bestdist0 = dist;
		} else if (dist < bestdist1) {
			best5 = best4;
			best4 = best3;
			best3 = best2;
			best2 = best1;
			best1 = i;
			bestdist5 = bestdist4;
			bestdist4 = bestdist3;
			bestdist3 = bestdist2;
			bestdist2 = bestdist1;
			bestdist1 = dist;
		} else if (dist < bestdist2) {
			best5 = best4;
			best4 = best3;
			best3 = best2;
			best2 = i;
			bestdist5 = bestdist4;
			bestdist4 = bestdist3;
			bestdist3 = bestdist2;
			bestdist2 = dist;
		} else if (dist < bestdist3) {
			best5 = best4;
			best4 = best3;
			best3 = i;
			bestdist5 = bestdist4;
			bestdist4 = bestdist3;
			bestdist3 = dist;
		} else if (dist < bestdist4) {
			best5 = best4;
			best4 = i;
			bestdist5 = bestdist4;
			bestdist4 = dist;
		} else if (dist < bestdist5) {
			best5 = i;
			bestdist5 = dist;
		}
	}

	caps[l_nSides[0]] = best0;
	caps[l_nSides[1]] = best2;
	extracity[0] = best1;
	extracity[1] = best5;
	extracity[2] = best3;
	extracity[3] = best4;
	if (g.nMaxCities < 12) extracity[3] = -1;
	if (g.nMaxCities < 11) extracity[2] = extracity[3] = -1;
	if (g.nMaxCities < 10) extracity[1] = extracity[2] = extracity[3] = -1;
	if (g.nMaxCities < 9)  extracity[0] = extracity[1] = extracity[2] = extracity[3] = -1;


	// Give each other side 1 city on the edge
	xBOOL fOK;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == l_nSides[0]) continue;
		if (i == l_nSides[1]) continue;

		bestd = -1000;
		best = -1;
		for (j=0;j<g.nMaxCities;j++) {
			for (fOK=TRUE,k=0;k<i;k++) {
				if (caps[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;
			if (caps[l_nSides[0]] == j) continue;
			if (caps[l_nSides[1]] == j) continue;
			if (extracity[0] == j) continue;
			if (extracity[1] == j) continue;
			if (extracity[2] == j) continue;
			if (extracity[3] == j) continue;

			bestdist = APPROX_DIST(g.City[caps[l_nSides[0]]].nX,g.City[caps[l_nSides[0]]].nY,g.City[j].nX,g.City[j].nY);
			dist = APPROX_DIST(g.City[caps[l_nSides[1]]].nX,g.City[caps[l_nSides[1]]].nY,g.City[j].nX,g.City[j].nY);
			if (dist < bestdist) bestdist = dist;
			dist = APPROX_DIST(g.City[extracity[0]].nX,g.City[extracity[0]].nY,g.City[j].nX,g.City[j].nY);
			if (dist < bestdist) bestdist = dist;
			dist = APPROX_DIST(g.City[extracity[1]].nX,g.City[extracity[1]].nY,g.City[j].nX,g.City[j].nY);
			if (dist < bestdist) bestdist = dist;
			dist = APPROX_DIST(g.City[extracity[2]].nX,g.City[extracity[2]].nY,g.City[j].nX,g.City[j].nY);
			if (dist < bestdist) bestdist = dist;
			dist = APPROX_DIST(g.City[extracity[3]].nX,g.City[extracity[3]].nY,g.City[j].nX,g.City[j].nY);
			if (dist < bestdist) bestdist = dist;
			if (bestdist <= 10) bestdist = -bestdist;
			dist = 6*bestdist;
			for (k=0;k<i;k++) {
				if (k == l_nSides[0]) continue;
				if (k == l_nSides[1]) continue;
				dist += APPROX_DIST(g.City[caps[k]].nX,g.City[caps[k]].nY,g.City[j].nX,g.City[j].nY);
			}
			if (dist > bestd) {
				best = j;
			}

		}

		caps[i] = best;

	}

	// Set production etc for everybody
	for (i=0;i<MAX_PLAYERS;i++) {
		if (caps[i] < 0) continue;
		g.City[caps[i]].bLevel = 3;
		g.City[caps[i]].bIncome = 20+xDice(2,8,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(i*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[caps[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}
	for (i=0;i<2;i++) {
		if (extracity[i] < 0) continue;
		g.City[extracity[i]].bLevel = 2;
		g.City[extracity[i]].bIncome = 20+xDice(2,5,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(l_nSides[0]*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[extracity[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[extracity[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[extracity[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			if (xDice(1,100,0) < 33)
				strcpy(g.City[extracity[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}
	for (i=2;i<4;i++) {
		if (extracity[i] < 0) continue;
		g.City[extracity[i]].bLevel = 2;
		g.City[extracity[i]].bIncome = 20+xDice(2,5,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(l_nSides[1]*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[extracity[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[extracity[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[extracity[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			if (xDice(1,100,0) < 33)
				strcpy(g.City[extracity[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}

	// Re-Save the cities
	xcFile f;
	xWORD nCount = g.nMaxCities;
	char szFile[80];
	sprintf(szFile,"%s\\CITY.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITY sc;

			strcpy(sc.szName,g.City[i].szName);
			sc.szDescription[0] = 0;
			sc.nChance = 100;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			sc.bType = g.City[i].bType;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[i].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// Save Cap's & Cities
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			sc.nChance = 100;
			sc.nSide = i;
			if (caps[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[caps[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[caps[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		// Initial Owners
		nCount = 0;
		if (extracity[0] >= 0) nCount++;
		if (extracity[1] >= 0) nCount++;
		if (extracity[2] >= 0) nCount++;
		if (extracity[3] >= 0) nCount++;
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITYOWNER sc;

			sc.nChance = 100;
			sc.nSide = (i < 2) ? l_nSides[0] : l_nSides[1];

			strcpy(sc.szCityName,g.City[extracity[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[extracity[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		f.xClose();
	}

	// Set diplomacy
	SCENARIO_DIPLOMACY sd[100];
	nCount = 0;

	sd[nCount].nChance = 100;
	sd[nCount].nSide0 = l_nSides[0];
	sd[nCount].nSide1 = l_nSides[1];
	sd[nCount].nType = SD_STANDING;
	sd[nCount].nValue = 0; // Ally
	nCount++;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == l_nSides[0]) continue;
		if (i == l_nSides[1]) continue;
		sd[nCount].nChance = 100;
		sd[nCount].nSide0 = i;
		sd[nCount].nSide1 = l_nSides[0];
		sd[nCount].nType = SD_STANDING;
		sd[nCount].nValue = 2; // War
		nCount++;

		sd[nCount].nChance = 100;
		sd[nCount].nSide0 = i;
		sd[nCount].nSide1 = l_nSides[1];
		sd[nCount].nType = SD_STANDING;
		sd[nCount].nValue = 2; // War
		nCount++;
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == l_nSides[0]) continue;
		if (i == l_nSides[1]) continue;
		for (k=i+1;k<MAX_PLAYERS;k++) {
			if (k == l_nSides[0]) continue;
			if (k == l_nSides[1]) continue;
			sd[nCount].nChance = 100;
			sd[nCount].nSide0 = i;
			sd[nCount].nSide1 = k;
			sd[nCount].nType = SD_STANDING;
			sd[nCount].nValue = 0; // Ally
			nCount++;
		}
	}
	sprintf(szFile,"%s\\DIPLOM.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));
		f.xWrite(sd,sizeof(sd));
		f.xClose();
	}

	return;
}

static void configureHammerAndAnvilMap(char *p_szPath)
{
	// Two cities in the north (Hammer)
	// Two cities in the south (Anvil)
	// Everyone else in the middle (allied)

#define MAXEXTRACITIES 2
#define HAMMERSIDE (l_nSides[0])
#define ANVILSIDE (l_nSides[1])
	xWORD caps[MAX_PLAYERS];
	xWORD cities[MAXEXTRACITIES*2+2];
	xWORD i,j,k,best,bestd,besty;
	xBOOL fOK;
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

	for (i=0;i<MAX_PLAYERS;i++) caps[i] = -1;
	for (i=0;i<MAXEXTRACITIES*2;i++) cities[i] = -1;

	// Side 0 in the north
	besty = 1000;
	best = 0;
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].nY < besty) {
			best = i;
			besty = g.City[i].nY;
		}
	}
	caps[HAMMERSIDE] = best;
	cities[0] = best;

	// Give 0 xx other cities in the north
	xWORD nCities = 1+min(MAXEXTRACITIES,g.nMaxCities-8);
	for (i=1;i<nCities;i++) {
		best = -1;
		besty = 1000;
		for (j=0;j<g.nMaxCities;j++) {
			fOK = TRUE;
			for (k=0;k<i;k++) {
				if (cities[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			if (g.City[j].nY < besty) {
				best = j;
				besty = g.City[j].nY;
			}
		}
		if (best < 0) break;
		cities[i] = best;
	}


	// Side 1 in the south
	besty = -1000;
	best = 0;
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].nY > besty) {
			best = i;
			besty = g.City[i].nY;
		}
	}
	caps[ANVILSIDE] = best;
	cities[MAXEXTRACITIES+1] = best;

	// Give 1 xx other cities in the south
	nCities = MAXEXTRACITIES+1+min(MAXEXTRACITIES,g.nMaxCities-(8+MAXEXTRACITIES));
	for (i=MAXEXTRACITIES+1;i<nCities;i++) {
		best = -1;
		besty = -1000;
		for (j=0;j<g.nMaxCities;j++) {
			fOK = TRUE;
			for (k=0;k<i;k++) {
				if (cities[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;

			if (g.City[j].nY > besty) {
				best = j;
				besty = g.City[j].nY;
			}
		}
		if (best < 0) break;
		cities[i] = best;
	}

	// Every other side in the middle
	xWORD dist;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == HAMMERSIDE) continue;
		if (i == ANVILSIDE ) continue;

		bestd = -1000;
		best = -1;
		for (j=0;j<g.nMaxCities;j++) {
			for (fOK=TRUE,k=0;k<i;k++) {
				if (caps[k] == j) {
					fOK = FALSE;
					break;
				}
			}
			if (!fOK) continue;
			if (caps[HAMMERSIDE] == j) continue;
			if (caps[ANVILSIDE] == j ) continue;
			if (cities[0] == j) continue;
			if (cities[1] == j) continue;
			if (cities[2] == j) continue;
			if (cities[3] == j) continue;
			if (cities[4] == j) continue;
			if (cities[5] == j) continue;

			dist = APPROX_DIST(gMapHdr.nWidth/2,gMapHdr.nHeight/2,g.City[j].nX,g.City[j].nY);
			dist = 5*(100 - dist);
			for (k=0;k<i;k++) {
				dist += APPROX_DIST(g.City[caps[k]].nX,g.City[caps[k]].nY,g.City[j].nX,g.City[j].nY)/2;
				if (k == l_nSides[0]) dist += APPROX_DIST(g.City[caps[k]].nX,g.City[caps[k]].nY,g.City[j].nX,g.City[j].nY);
				if (k == l_nSides[1]) dist += APPROX_DIST(g.City[caps[k]].nX,g.City[caps[k]].nY,g.City[j].nX,g.City[j].nY);
			}
			if (dist > bestd) {
				best = j;
				bestd = dist;
			}

		}

		caps[i] = best;

	}


	// Set production etc for everybody
	for (i=0;i<MAX_PLAYERS;i++) {
		if (caps[i] < 0) continue;
		g.City[caps[i]].bLevel = 3;
		g.City[caps[i]].bIncome = 20+xDice(2,8,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(i*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[caps[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			strcpy(g.City[caps[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}
	for (i=1;i<3;i++) {
		if (cities[i] < 0) continue;
		g.City[cities[i]].bLevel = 2;
		g.City[cities[i]].bIncome = 20+xDice(2,5,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(HAMMERSIDE*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[cities[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			if (xDice(1,100,0) < 33)
				strcpy(g.City[cities[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}
	for (i=4;i<6;i++) {
		if (cities[i] < 0) continue;
		g.City[cities[i]].bLevel = 2;
		g.City[cities[i]].bIncome = 20+xDice(2,5,0);

		// Set production 
		char szFile[80];
		xcFile f;
		SCENARIO_SIDE ss;
		sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xSeek(ANVILSIDE*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
			f.xRead(&ss,sizeof(ss));
			f.xClose();

			strcpy(g.City[cities[i]].szProdCode[0],ss.ArmySet.szRegular[prod0[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[1],ss.ArmySet.szRegular[prod1[xDice(1,10,-1)]]);
			strcpy(g.City[cities[i]].szProdCode[2],ss.ArmySet.szRegular[prod2[xDice(1,10,-1)]]);
			if (xDice(1,100,0) < 33)
				strcpy(g.City[cities[i]].szProdCode[3],ss.ArmySet.szRegular[prod3[xDice(1,10,-1)]]);
		}
	}

	// Re-Save the cities
	xcFile f;
	xWORD nCount = g.nMaxCities;
	char szFile[80];
	sprintf(szFile,"%s\\CITY.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CITY sc;

			strcpy(sc.szName,g.City[i].szName);
			sc.szDescription[0] = 0;
			sc.nChance = 100;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			sc.bType = g.City[i].bType;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[i].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// Save Cap's & Cities
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			sc.nChance = 100;
			sc.nSide = i;
			if (caps[i] < 0) {
				sc.nChance = 0;
				f.xWrite(&sc,sizeof(sc));
				continue;
			}

			strcpy(sc.szCityName,g.City[caps[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[caps[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		// Initial Owners
		nCount = 0;
		if (cities[1] >= 0) nCount++;
		if (cities[2] >= 0) nCount++;
		if (cities[4] >= 0) nCount++;
		if (cities[5] >= 0) nCount++;
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<6;i++) {
			if (i == 0 || i == 3) continue;
			if (cities[i] < 0) continue;
			SCENARIO_CITYOWNER sc;

			sc.nChance = 100;
			sc.nSide = (i < 3) ? l_nSides[0] : l_nSides[1];

			strcpy(sc.szCityName,g.City[cities[i]].szName);
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j],g.City[cities[i]].szProdCode[j]);

			f.xWrite(&sc,sizeof(sc));
		}

		f.xClose();
	}

	// Set diplomacy
	SCENARIO_DIPLOMACY sd[100];
	nCount = 0;

	sd[nCount].nChance = 100;
	sd[nCount].nSide0 = l_nSides[0];
	sd[nCount].nSide1 = l_nSides[1];
	sd[nCount].nType = SD_STANDING;
	sd[nCount].nValue = 0; // Ally
	nCount++;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == l_nSides[0]) continue;
		if (i == l_nSides[1]) continue;
		sd[nCount].nChance = 100;
		sd[nCount].nSide0 = i;
		sd[nCount].nSide1 = l_nSides[0];
		sd[nCount].nType = SD_STANDING;
		sd[nCount].nValue = 2; // War
		nCount++;

		sd[nCount].nChance = 100;
		sd[nCount].nSide0 = i;
		sd[nCount].nSide1 = l_nSides[1];
		sd[nCount].nType = SD_STANDING;
		sd[nCount].nValue = 2; // War
		nCount++;
	}
	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == l_nSides[0]) continue;
		if (i == l_nSides[1]) continue;
		for (k=i+1;k<MAX_PLAYERS;k++) {
			if (k == l_nSides[0]) continue;
			if (k == l_nSides[1]) continue;
			sd[nCount].nChance = 100;
			sd[nCount].nSide0 = i;
			sd[nCount].nSide1 = k;
			sd[nCount].nType = SD_STANDING;
			sd[nCount].nValue = 0; // Ally
			nCount++;
		}
	}
	sprintf(szFile,"%s\\DIPLOM.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));
		f.xWrite(sd,sizeof(sd));
		f.xClose();
	}
	return;
}

static void generateSpecialMap(RANDOMMAP *p_rm, char *p_szDest)
{
	l_nSides[0] = p_rm->nGameTypeSides[0];
	l_nSides[1] = p_rm->nGameTypeSides[1];
	l_nSides[2] = p_rm->nGameTypeSides[2];
	l_nSides[3] = p_rm->nGameTypeSides[3];

	switch (p_rm->nGameType) {
	case RMT_KING_OF_THE_HILL:
		// Put one really tough city in the centre of the map
		configureKingOfTheHillMap(p_szDest);
		break;
	case RMT_AGAINST_THE_HORDE:
		// Black starts in the north with LOTS of cities
		configureAgainstTheHordeMap(p_szDest);
		break;
	case RMT_BATTLE_OF_THE_TITANS:
		// Each side gets one level 10 hero
		configureBattleOfTheTitansMap(p_szDest);
		break;
	case RMT_HEIRS_TO_AN_ANCIENT_POWER:
		// All heroes get a really tough magic item
		configureHeirsToAnAncientPowerMap(p_szDest);
		break;
	case RMT_NORTH_VS_SOUTH:
		// 1,3,5,7 (North) vs 2,4,6,8 (South)
		configureNorthVsSouthMap(p_szDest);
		break;
	case RMT_CRUSADE:
		// White starts in north with LOTS of Armies
		configureCrusadeMap(p_szDest);
		break;
	case RMT_INSTANT_CHAOS:
		// Cluster all capitols together
		configureInstantChaosMap(p_szDest);
		break;
	case RMT_TWO_AGAINST_THE_WORLD:
		// Two random starters against everyone else
		configureTwoAgainstTheWorldMap(p_szDest);
		break;
	case RMT_HAMMER_AND_ANVIL:
		// North & South vs Middle
		configureHammerAndAnvilMap(p_szDest);
		break;
	}
	return;
}
