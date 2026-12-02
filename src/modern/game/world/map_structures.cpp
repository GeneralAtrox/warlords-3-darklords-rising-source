// rm_struc.cpp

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

#include "game/world/map_structures.h"
#include "game/rules/game_names.h"
#include "game/rules/movement_grid.h"
#include "game/rules/army_movement.h"
#include "game/scenario/scenario_loading.h"

#include "engine/sage/core/debug.h"
#define DL 0

static void setupCity(xWORD p_tl[MAX_TERRAIN],char *p_szPath,char *p_szNamePath);
static void setupRuin(xWORD p_tl[MAX_TERRAIN],char *p_szNamePath);
static void setupSite(xWORD p_tl[MAX_TERRAIN],char siteStrings[MAX_SITETYPES][MAX_SHORTNAME]);
static void setupCapitols(xWORD p_caps[MAX_PLAYERS],char *p_szPath);

static void createPorts(xWORD nPorts, xWORD p_tl[MAX_TERRAIN],char siteStrings[MAX_SITETYPES][MAX_SHORTNAME]);
static void fillArea(xWORD p_nX, xWORD p_nY, xWORD p_nArea, xWORD p_nRadius, xWORD p_tl[MAX_TERRAIN]);

static void createBridges(xWORD nBridges, xWORD p_tl[MAX_TERRAIN]);
static void createRoadsAround(xWORD p_nCentral, xWORD p_tl[MAX_TERRAIN]);
static xBOOL hasMapStructureAt(xWORD x, xWORD y);
static void runRoad(xWORD x, xWORD y, xBYTE *ires, xWORD p_tl[MAX_TERRAIN]);
static void copyRoadEndpointCoordinates(xWORD x, xWORD y, xWORD *px, xWORD *py, xWORD p_tl[MAX_TERRAIN]);

void setupRandomCities(xWORD num, xWORD p_tl[MAX_TERRAIN],char *p_szPath,char *p_szNamePath)
{
	xWORD i,nCount,j,caps[MAX_PLAYERS];
	xcFile f;
	char szFile[80];

	//debugMsg((DL+0,"setupRandomCities: entry num=%d\n",num));

    g.nMaxCities = 0;
    for (i=0;i<num;i++) {
		setupCity(p_tl,p_szPath,p_szNamePath);
		//debugMsg((DL+0,"setupRandomCities: setup city=%d\n",i));
    }

	// Setup the capitols
	setupCapitols(caps,p_szPath);
	//debugMsg((DL+0,"setupRandomCities: setup capitols\n",i));


	// Output the city data
	nCount = g.nMaxCities;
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
	//debugMsg((DL+0,"setupRandomCities: Written city data\n",i));

	// Write out the capitols
	nCount = MAX_PLAYERS;
	sprintf(szFile,"%s\\CITY.INI",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_CAPITOL sc;

			// Save it in case we need it!
			g.Player[i].nCapitolCity = caps[i];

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
	//debugMsg((DL+0,"setupRandomCities: Written capitol\n",i));

}

void setupRandomRuins(xWORD num, xWORD p_tl[MAX_TERRAIN],char *p_szPath,char *p_szNamePath)
{
	xWORD i,nCount;
	char szFile[80];
	xcFile f;

    g.nMaxRuins = 0;
    for (i=0;i<num;i++) {
		setupRuin(p_tl,p_szNamePath);
    }

	// Output the ruin data
	nCount = g.nMaxRuins;
	sprintf(szFile,"%s\\RUIN.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_RUIN sr;

			strcpy(sr.szName,g.Ruin[i].szName);
			sr.szDescription[0] = 0;
			sr.nChance = 100;
			sr.nX = g.Ruin[i].nX;
			sr.nY = g.Ruin[i].nY;
			sr.nType = g.Ruin[i].bType;
			sr.nMonster = RIM_ANYMONSTER;
			sr.fMana = TRUE;
			sr.fGold = TRUE;
			sr.fItem = TRUE;
			sr.fSage = TRUE;
			sr.fAllies = TRUE;
			sr.fEmpty = FALSE;
			sr.fManaType[0] = TRUE;
			sr.fManaType[1] = TRUE;
			sr.fManaType[2] = TRUE;
			sr.fAGrade = FALSE;
			sr.fSpecial = FALSE;

			f.xWrite(&sr,sizeof(sr));
		}
		f.xClose();
	}
}

void setupRandomSites(xWORD num, xWORD p_tl[MAX_TERRAIN],char *p_szPath,char *p_szNamePath,char siteStrings[MAX_SITETYPES][MAX_SHORTNAME])
{
	xWORD i,nCount,nPorts;
	char szFile[80];
	xcFile f;


	FORCERANGE(num,0,MAX_SITES);


    g.nMaxSites = 0;

	nPorts = num/2 + xDice(1,num/3,-1);
	createPorts(nPorts,p_tl,siteStrings);

    for (i=g.nMaxSites;i<num;i++) {
		setupSite(p_tl,siteStrings);
    }


	// Output the site data
	nCount = g.nMaxSites;
	sprintf(szFile,"%s\\SITE.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			SCENARIO_SITE ss;

			strcpy(ss.szName,g.Site[i].szName);
			ss.szDescription[0] = 0;
			ss.nChance = 100;
			ss.nX = g.Site[i].nX;
			ss.nY = g.Site[i].nY;
			ss.nType = g.Site[i].bType;
			ss.fRazed = FALSE;

			f.xWrite(&ss,sizeof(ss));
		}
		f.xClose();
	}
}

void skipUnimplementedRandomSideSetup(void)
{
	// File is already there
}


void setupRandomAreas(char *p_szPath, xWORD p_tl[MAX_TERRAIN])
{
	char szFile[80];
	xWORD i,nAreas = 0,tempArea,nRadius;
	AREA aArea[MAX_CITIES+1];
	MAP *pmap;
	xWORD x,y;

	sprintf(szFile,"%s\\AREA.DAT",p_szPath);

	// Default the first area to wilderness...
	strcpy(aArea[0].szName,wtText(k_TXT_AREA0));
	aArea[0].nColor = 0;
	nAreas = 1;

	// Set all Areas to zero
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);
			pmap->bArea = 0;
		}
	}

	// For each city in the list, give it an area of
	// a random size (use fillAreaAround(...))
	for (i=0;i<g.nMaxCities;i++) {
		pmap = PMAPXY(g.City[i].nX,g.City[i].nY);
		if (pmap->bArea == 0) {
			// New One
			nRadius = xDice(2,6,1);
			tempArea = nAreas;
			strcpy(aArea[nAreas].szName,g.City[i].szName);
			aArea[nAreas].nColor = i;
			nAreas++;
		} else {
			// Extend old one
			nRadius = xDice(2,3,1);
			tempArea = pmap->bArea;
		}
		fillArea(g.City[i].nX,g.City[i].nY,tempArea,nRadius,p_tl);
	}

	// Make sure each city sits in just 1 area
	for (i=0;i<g.nMaxCities;i++) {
		pmap = PMAPXY(g.City[i].nX,g.City[i].nY);
		tempArea = pmap->bArea;
		pmap = PMAPXY(g.City[i].nX+1,g.City[i].nY);
		pmap->bArea = (xBYTE) tempArea;
		pmap = PMAPXY(g.City[i].nX,g.City[i].nY+1);
		pmap->bArea = (xBYTE) tempArea;
		pmap = PMAPXY(g.City[i].nX+1,g.City[i].nY+1);
		pmap->bArea = (xBYTE) tempArea;
	}

	// Save the gArea data structure
	xcFile f;
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(aArea,nAreas*sizeof(AREA));
		f.xClose();
	}
}

void createRoads(xWORD p_tl[MAX_TERRAIN])
{
	xWORD nNum = gMapHdr.nHeight/10;
	xWORD nCity;

	if (!loadTerrain(FALSE)) return;

	createBridges(nNum,p_tl);

	nCity = xDice(1,g.nMaxCities,-1);
	createRoadsAround(nCity,p_tl);
}

void generateMapFile(char *p_szPath)
{
	xcFile f;
	char szFile[80];
	xDWORD lSize;

	sprintf(szFile,"%s\\MAP.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		lSize = (xDWORD) (gMapHdr.nPitch * gMapHdr.nHeight) * sizeof(MAP);
		f.xWrite(&gMapHdr,sizeof(MAPHDR));
		f.xWrite(gMap,lSize);
		f.xClose();
	}


	// Copy area file to current dir
	sprintf(szFile,"%s\\AREA.DAT",p_szPath);
	CopyFile(szFile,"AREA.DAT",FALSE);

}

///////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////

static xWORD adjx[] = {0,1,0,1};
static xWORD adjy[] = {0,0,1,1};

static void setupCity(xWORD p_tl[MAX_TERRAIN],char *p_szPath, char *p_szNamePath)
{
	xWORD x,y,done,i,j,k,gotone,cnt=0,maxtry=500;
	static xWORD level[] = {1,1,1,2,2,2,2,2,3,3};
	static xWORD manatype[] = {0,0,0,0,0,0,0,1,2,3};
	static xWORD mana[] = {1,1,1,1,1,1,2,2,3,4};
	static xWORD prod0a[] = {0,0,0,1,1,1,5,5,6,6};
	static xWORD prod0b[] = {1,1,1,2,2,2,6,6,7,7};
	static xWORD prod1[] = {0,0,0,0,1,1,1,2,2,2};
	static xWORD prod2[] = {0,0,0,1,1,1,2,2,3,3};
	MAP *pmap;
	xBOOL tooClose;

    xWORD c = g.nMaxCities;

    
	done = FALSE;
    while (!done) {

		// Don't try forever
		if (cnt++ > maxtry) {
			if (gotone) break;
			else        return;
		}

		x = xDice(1,gMapHdr.nWidth-8,3);
		y = xDice(1,gMapHdr.nHeight-8,3);
		gotone = TRUE;

		/* Check illegal places */
		for (j=0;j<4;j++) {
			pmap = PMAPXY(x+adjx[j],y+adjy[j]);
			if (p_tl[pmap->bTerr] == TL_WATER ||
				p_tl[pmap->bTerr] == TL_ILLEGAL) {
				gotone = FALSE;
				break;
			}

			tooClose = FALSE;
			for (k=0;k<g.nMaxCities;k++) {
				if (APPROX_DIST(x,y,g.City[k].nX,g.City[k].nY) <= 3) {
					tooClose = TRUE;
					break;
				}
			}
			if (tooClose || (pmap->fForest && xDice(1,4,0)<=1)) {
				gotone = FALSE;
				break;
			}
		}
		if (!gotone) continue;
		done = TRUE;
    }

	// Set city location
    g.City[c].nX = x;
    g.City[c].nY = y;
    g.nMaxCities += 1;

	// Remove Forest
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		pmap->fForest = 0;
	}


	// Set city data
	generateNameFromRulesFile(p_szNamePath,g.City[c].szName);
    g.City[c].bLevel = (xBYTE) level[xDice(1,10,-1)];
    g.City[c].bType  = (xBYTE) ((2*x)/gMapHdr.nWidth)*2 + ((2*y)/gMapHdr.nHeight)%2;
    g.City[c].bIncome  = (xBYTE) 9 + g.City[c].bLevel*2 + xDice(2,8,0);
    g.City[c].bManaType = (xBYTE) manatype[xDice(1,10,-1)];
    g.City[c].bMana = (g.City[c].bManaType==0) ? 0 : (xBYTE) mana[xDice(1,10,-1)];

	// Set production (all cities get 2, castles get 3, citadels get 4
	char szFile[80];
	xcFile f;
	SCENARIO_SIDE ss;
	sprintf(szFile,"%s\\SIDES.DAT",p_szPath);
	if (f.xOpen(szFile,xk_MODE_READ)) {
		f.xSeek(MAX_PLAYERS*sizeof(SCENARIO_SIDE), xk_SEEK_FROMSTART);
		f.xRead(&ss,sizeof(ss));
		f.xClose();

		for (i=0;i<MAX_PROD;i++) {
			g.City[c].szProdCode[i][0] = 0;
		}

		if (g.City[c].bLevel <= 1) {
			strcpy(g.City[c].szProdCode[0],ss.ArmySet.szRegular[prod0a[xDice(1,10,-1)]]);
			strcpy(g.City[c].szProdCode[1],ss.ArmySet.szRegular[prod0b[xDice(1,10,-1)]]);
		}
		if (g.City[c].bLevel <= 2) {
			strcpy(g.City[c].szProdCode[2],ss.ArmySet.szMerc[prod1[xDice(1,10,-1)]]);
		}
		if (g.City[c].bLevel <= 3) {
			strcpy(g.City[c].szProdCode[3],ss.ArmySet.szAlly[prod2[xDice(1,10,-1)]]);
		}
	}

	// Set terrain to plains if required
	x-=1; y-=1;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
	x+=2;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
	y+=2;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
	x-=2;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
}

static void setupCapitols(xWORD p_caps[MAX_PLAYERS],char *p_szPath)
{
	xWORD i,j,k,best,bestd,d,closest;
	xBOOL fOK;
	static xWORD prod0[] = {0,0,0,0,0,0,1,1,1,1};
	static xWORD prod1[] = {2,2,2,2,2,2,3,3,3,3};
	static xWORD prod2[] = {4,4,4,4,4,4,5,5,5,5};
	static xWORD prod3[] = {6,6,6,6,6,6,6,7,7,7};

	//debugMsg((DL+1,"setupCapitols: entry\n"));

	for (i=0;i<MAX_PLAYERS;i++) p_caps[i] = -1;

	for (i=0;i<MAX_PLAYERS;i++) {


		if (i==0) {

			//debugMsg((DL+1,"setupCapitols: 0 is easy!\n",i));
			best = 0;

		} else  {

			//debugMsg((DL+1,"setupCapitols: begin %d\n",i));
			best = -1;
			for (j=0,bestd=-1;j<g.nMaxCities;j++) {
				// If already a capitol -> forget it
				for (k=0,fOK=TRUE;k<i;k++) {
					if (p_caps[k] == j) {
						fOK = FALSE;
						break;
					}
				}
				if (!fOK) continue;

				// Get distance to closest capitol
				for (k=0,closest=1000;k<i;k++) {
					d = APPROX_DIST(g.City[j].nX,g.City[j].nY,g.City[p_caps[k]].nX,g.City[p_caps[k]].nY);
					if (d < closest) {
						closest = d;
						if (closest <= bestd) break;
					}
				}

				// Check if this is further away than the last
				if (closest > bestd) {
					bestd = closest;
					best = j;
				}
			}
		}

		// Got the capitol for side "i"
		//debugMsg((DL+1,"setupCapitols: best=%d\n",best));
		p_caps[i] = best;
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
		//debugMsg((DL+1,"setupCapitols: finished loop\n",best));
	}
	//debugMsg((DL+1,"setupCapitols: exit\n",best));

}

static void setupRuin(xWORD p_tl[MAX_TERRAIN],char *p_szNamePath)
{
	xWORD x,y,done,k,j,gotone,cnt=0,maxtry=500;
	MAP *pmap;
	xBOOL tooClose;

    xWORD r = g.nMaxRuins;

    
	done = FALSE;
    while (!done) {

		// Don't try forever
		if (cnt++ > maxtry) {
			if (gotone) break;
			else        return;
		}

		x = xDice(1,gMapHdr.nWidth-6,3);
		y = xDice(1,gMapHdr.nHeight-6,3);
		gotone = TRUE;

		/* Check illegal places */
		pmap = PMAPXY(x,y);
		if (p_tl[pmap->bTerr] == TL_WATER ||
			p_tl[pmap->bTerr] == TL_ILLEGAL) {
			gotone = FALSE;
			continue;
		}

		tooClose = FALSE;
		for (k=0;k<g.nMaxCities;k++) {
			if (APPROX_DIST(x,y,g.City[k].nX,g.City[k].nY) <= 3) {
				tooClose = TRUE;
				break;
			}
		}
		if (!tooClose) {
			for (k=0;k<g.nMaxRuins;k++) {
				if (APPROX_DIST(x,y,g.Ruin[k].nX,g.Ruin[k].nY) <= 2) {
					tooClose = TRUE;
					break;
				}
			}
		}
		if (tooClose)
			gotone = FALSE;

		if (gotone && pmap->fForest && xDice(1,4,0)<=1)
			gotone = FALSE;

		if (!gotone) continue;
		done = TRUE;
    }

	// Set ruin location
    g.Ruin[r].nX = x;
    g.Ruin[r].nY = y;
    g.nMaxRuins += 1;

	// Clear Forest
	pmap = PMAPXY(x,y);
	pmap->fForest = 0;

	// Set ruin data
	generateNameFromRulesFile(p_szNamePath,g.Ruin[r].szName);
    g.Ruin[r].bType = (xBYTE) xDice(1,8,-1);

	// Modify Type depending upon name
	if (strstr(g.Ruin[r].szName,wtTextId(k_TXT_RMAP_RUINTYPE,0) )) {
		g.Ruin[r].bType = 1;
	} else if (strstr(g.Ruin[r].szName,wtTextId(k_TXT_RMAP_RUINTYPE,1))) {
		g.Ruin[r].bType = 3;
	} else if (strstr(g.Ruin[r].szName,wtTextId(k_TXT_RMAP_RUINTYPE,2))) {
		if (xDice(1,100,0)<25)
			g.Ruin[r].bType = 5;
		else
			g.Ruin[r].bType = 4;
	} else if (strstr(g.Ruin[r].szName,wtTextId(k_TXT_RMAP_RUINTYPE,3))) {
		g.Ruin[r].bType = 2;
	} else if (strstr(g.Ruin[r].szName,wtTextId(k_TXT_RMAP_RUINTYPE,4))) {
		g.Ruin[r].bType = 6;
	} else if (strstr(g.Ruin[r].szName,wtTextId(k_TXT_RMAP_RUINTYPE,5))) {
		if (xDice(1,100,0)<25)
			g.Ruin[r].bType = 4;
		else
			g.Ruin[r].bType = 6;
	} else if (strstr(g.Ruin[r].szName,wtTextId(k_TXT_RMAP_RUINTYPE,6))) {
		g.Ruin[r].bType = 0;
	}

	// Set terrain to plains if required
	x-=1; y-=1;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
	x+=1;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
	y+=1;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
	x-=1;
	for (j=0;j<4;j++) {
		pmap = PMAPXY(x+adjx[j],y+adjy[j]);
		if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
			pmap->bTerr = 0;
			pmap->bType = 0;
		}
	}
}

static void setupSite(xWORD p_tl[MAX_TERRAIN],char siteStrings[MAX_SITETYPES][MAX_SHORTNAME])
{
	xWORD x,y,done,k,gotone,cnt=0,maxtry=500;
	MAP *pmap;
	xBOOL tooClose;

    xWORD s = g.nMaxSites;

    
	done = FALSE;
    while (!done) {

		// Don't try forever
		if (cnt++ > maxtry) {
			if (gotone) break;
			else        return;
		}

		x = xDice(1,gMapHdr.nWidth-6,3);
		y = xDice(1,gMapHdr.nHeight-6,3);
		gotone = TRUE;

		/* Check illegal places */
		pmap = PMAPXY(x,y);
		if (p_tl[pmap->bTerr] == TL_WATER ||
			p_tl[pmap->bTerr] == TL_ILLEGAL) {
			gotone = FALSE;
			continue;
		}

		tooClose = FALSE;
		for (k=0;k<g.nMaxCities;k++) {
			if (APPROX_DIST(x,y,g.City[k].nX,g.City[k].nY) <= 2) {
				tooClose = TRUE;
				break;
			}
		}
		if (!tooClose) {
			for (k=0;k<g.nMaxRuins;k++) {
				if (APPROX_DIST(x,y,g.Ruin[k].nX,g.Ruin[k].nY) <= 2) {
					tooClose = TRUE;
					break;
				}
			}
		}
		if (tooClose)
			gotone = FALSE;

		if (gotone && pmap->fForest && xDice(1,4,0)<=1)
			gotone = FALSE;

		if (!gotone) continue;
		done = TRUE;
    }

	// Set site location
    g.Site[s].nX = x;
    g.Site[s].nY = y;
    g.nMaxSites += 1;

	// Clear Forest
	pmap = PMAPXY(x,y);
	pmap->fForest = 0;

	// Set ruin data
	xWORD c = getNearestCityAt(x,y,ANY_OWNER,FALSE);
	char szName[80];
    g.Site[s].bType = (xBYTE) xDice(1,7,0);
	sprintf(szName,siteStrings[g.Site[s].bType],g.City[c].szName);
	szName[MAX_SHORTNAME-1] = 0;
	strcpy(g.Site[s].szName,szName);


	// Set terrain to plains if required
	pmap = PMAPXY(x,y);
	if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
		pmap->bTerr = 0;
		pmap->bType = 0;
	}
}

static void createPorts(xWORD nPorts, xWORD p_tl[MAX_TERRAIN],char siteStrings[MAX_SITETYPES][MAX_SHORTNAME])
{
	xWORD i,k,s,p,x,y,cnt,maxtry=1000;
	xBOOL done,gotone,tooClose;
	static xWORD aroundx[] = {0,1,1,1,0,-1,-1,-1};
	static xWORD aroundy[] = {-1,-1,0,1,1,1,0,-1};
	xWORD nWater,nLegal;
	MAP *pmap;

	for (p=0;p<nPorts;p++) {

		// Get a spot on the map which has at 
		// least 3 squares of WATER around it
		// and two squares of LEGAL terrain


		done = FALSE;
		cnt = 0;
		while (!done) {
			// Don't try forever
			if (cnt++ > maxtry) {
				break;
			}

			if (xDice(1,100,0) < 75)
				x = xDice(1,gMapHdr.nWidth-4,2);
			else
				x = xDice(1,12,2);
			y = xDice(1,gMapHdr.nHeight-4,2);

			gotone = FALSE;
			for (;x<gMapHdr.nWidth-1;x++) {
				// Must be on water
				pmap = PMAPXY(x,y);
				if (p_tl[pmap->bTerr] != TL_WATER) continue;

				for (i=0,nWater=0,nLegal=0;i<8;i++) {
					pmap = PMAPXY(x+aroundx[i],y+aroundy[i]);
					if (p_tl[pmap->bTerr] == TL_WATER) nWater++;
					if (p_tl[pmap->bTerr] == TL_LEGAL) nLegal++;
					if (nLegal >= 2 && nWater >= 3) break;
				}
				if (nLegal < 2 || nWater < 3) continue;

				tooClose = FALSE;
				for (k=0;k<g.nMaxSites;k++) {
					if (APPROX_DIST(x,y,g.Site[k].nX,g.Site[k].nY) <= 3) {
						tooClose = TRUE;
						break;
					}
				}
				if (tooClose) continue;

				gotone=TRUE;
				break;
			}
			if (!gotone) continue;


			done = TRUE;
		}

		// Set up the port at x,y
		if (done) {
			s = g.nMaxSites;
			g.nMaxSites += 1;
			g.Site[s].nX = x;
			g.Site[s].nY = y;
			g.Site[s].bType = 0;
			pmap = PMAPXY(x,y);
			pmap->fPort = TRUE;
			xWORD c = getNearestCityAt(x,y,ANY_OWNER,FALSE);
			char szName[80];
			sprintf(szName,siteStrings[0],g.City[c].szName);
			szName[MAX_SHORTNAME-1] = 0;
			strcpy(g.Site[s].szName,szName);
		}

	}

}

#define FILLCODE 255
static void fillArea(xWORD p_nX, xWORD p_nY, xWORD p_nArea, xWORD p_nRadius, xWORD p_tl[MAX_TERRAIN])
{
	MAP *pmap;
	xWORD x,y;
	xWORD nCount;
	MAP *checkMap;

	// Fill the first point
	pmap = PMAPXY(p_nX,p_nY);
	pmap->bArea = FILLCODE;

	// Fill everywhere else
	// Expanding rectangle
	do {
		nCount = 0;

		for (y=0;y<gMapHdr.nHeight;y++) {
			pmap = PMAPXY(0,y);
			for (x=0;x<gMapHdr.nWidth;x++,pmap++) {
				if (pmap->bArea == FILLCODE) {

					// Left
					if (x > 0) {
						checkMap = PMAPXY(x-1,y);
						if ((p_tl[checkMap->bTerr] == TL_LEGAL || p_tl[checkMap->bTerr] == TL_SETTOZERO) && 
							APPROX_DIST(p_nX,p_nY,x,y) < p_nRadius &&
							checkMap->bArea == 0) {

							checkMap->bArea = FILLCODE;
							nCount++;
						}
					}

					// Right
					if (x < gMapHdr.nWidth-1) {
						checkMap = PMAPXY(x+1,y);
						if ((p_tl[checkMap->bTerr] == TL_LEGAL || p_tl[checkMap->bTerr] == TL_SETTOZERO) && 
							APPROX_DIST(p_nX,p_nY,x,y) < p_nRadius &&
							checkMap->bArea == 0) {

							checkMap->bArea = FILLCODE;
							nCount++;
						}
					}

					// Top
					if (y > 0) {
						checkMap = PMAPXY(x,y-1);
						if ((p_tl[checkMap->bTerr] == TL_LEGAL || p_tl[checkMap->bTerr] == TL_SETTOZERO) && 
							APPROX_DIST(p_nX,p_nY,x,y) < p_nRadius &&
							checkMap->bArea == 0) {

							checkMap->bArea = FILLCODE;
							nCount++;
						}
					}

					// Bottom
					if (y < gMapHdr.nHeight-1) {
						checkMap = PMAPXY(x,y+1);
						if ((p_tl[checkMap->bTerr] == TL_LEGAL || p_tl[checkMap->bTerr] == TL_SETTOZERO) && 
							APPROX_DIST(p_nX,p_nY,x,y) < p_nRadius &&
							checkMap->bArea == 0) {

							checkMap->bArea = FILLCODE;
							nCount++;
						}
					}
				}
			}
		}

	} while (nCount > 0);



	// Post process filled stuff
	for (y=0;y<gMapHdr.nHeight;y++) {
		pmap = PMAPXY(0,y);
		for (x=0;x<gMapHdr.nWidth;x++,pmap++) {
			if (pmap->bArea == FILLCODE) {
				pmap->bArea = (xBYTE) p_nArea;
			}
		}
	}
}


#define MAX_BRIDGES 20
static void createBridges(xWORD nBridges, xWORD p_tl[MAX_TERRAIN])
{
	xPOINT ptBridge[MAX_BRIDGES];
	xWORD i,b,x,y,cnt,maxtry=500;
	xBOOL done,gotone,horizontal,tooClose;
	MAP *pmap;

	if (nBridges > MAX_BRIDGES) nBridges = MAX_BRIDGES;

	for (b=0; b<nBridges; b++) {

		done = FALSE;
		cnt = 0;
		while (!done) {

			if (cnt++ > maxtry) return;

			// Pick a point to start
			if (xDice(1,100,0) < 75)
				x = xDice(1,gMapHdr.nWidth-8,4);
			else
				x = 4;
			y = xDice(1,gMapHdr.nHeight-8,4);


			gotone = FALSE;
			for (;x<gMapHdr.nWidth-4;x++) {
				// Can I put a bridge here???

				// Too Close?
				tooClose = FALSE;
				for (i=0;i<b;i++) {
					if (APPROX_DIST(x,y,ptBridge[i].x,ptBridge[i].y) <= 5) {
						tooClose = TRUE;
						break;
					}
				}
				if (tooClose) continue;

				// HORIZONTAL
				horizontal = TRUE;
				if (hasMapStructureAt(x,y)) goto testvert;
				if (hasMapStructureAt(x+1,y)) goto testvert;
				if (p_tl[PMAPXY(x,y)->bTerr] != TL_WATER) goto testvert;
				if (p_tl[PMAPXY(x+1,y)->bTerr] != TL_WATER) goto testvert;
				if (p_tl[PMAPXY(x,y-1)->bTerr] != TL_WATER) goto testvert;
				if (p_tl[PMAPXY(x+1,y-1)->bTerr] != TL_WATER) goto testvert;
				if (p_tl[PMAPXY(x,y+1)->bTerr] != TL_WATER) goto testvert;
				if (p_tl[PMAPXY(x+1,y+1)->bTerr] != TL_WATER) goto testvert;
				if (p_tl[PMAPXY(x-1,y)->bTerr] != TL_LEGAL) goto testvert;
				if (p_tl[PMAPXY(x+2,y)->bTerr] != TL_LEGAL) goto testvert;
				gotone = TRUE;
				break;

				// VERTICAL
testvert:
				horizontal = FALSE;
				if (hasMapStructureAt(x,y)) continue;
				if (hasMapStructureAt(x,y+1)) continue;
				if (p_tl[PMAPXY(x,y)->bTerr] != TL_WATER) continue;
				if (p_tl[PMAPXY(x,y+1)->bTerr] != TL_WATER) continue;
				if (p_tl[PMAPXY(x-1,y)->bTerr] != TL_WATER) continue;
				if (p_tl[PMAPXY(x-1,y+1)->bTerr] != TL_WATER) continue;
				if (p_tl[PMAPXY(x+1,y)->bTerr] != TL_WATER) continue;
				if (p_tl[PMAPXY(x+1,y+1)->bTerr] != TL_WATER) continue;
				if (p_tl[PMAPXY(x,y-1)->bTerr] != TL_LEGAL) continue;
				if (p_tl[PMAPXY(x,y+2)->bTerr] != TL_LEGAL) continue;
				gotone = TRUE;
				break;
			}

			// Place road
			if (gotone) {
				done = TRUE;
	
				ptBridge[b].x = x;
				ptBridge[b].y = y;
				if (horizontal) {
					pmap = PMAPXY(x,y);
					pmap->bOvrType = OVR_ROAD;
					pmap->ovr.road.bRoad = 0;
					pmap->ovr.road.bType = 14;
					pmap->ovr.road.fBridge = TRUE;

					pmap++;
					pmap->bOvrType = OVR_ROAD;
					pmap->ovr.road.bRoad = 0;
					pmap->ovr.road.bType = 15;
					pmap->ovr.road.fBridge = TRUE;
				} else {
					pmap = PMAPXY(x,y);
					pmap->bOvrType = OVR_ROAD;
					pmap->ovr.road.bRoad = 0;
					pmap->ovr.road.bType = 23;
					pmap->ovr.road.fBridge = TRUE;

					pmap += gMapHdr.nPitch;
					pmap->bOvrType = OVR_ROAD;
					pmap->ovr.road.bRoad = 0;
					pmap->ovr.road.bType = 22;
					pmap->ovr.road.fBridge = TRUE;
				}
			}

		}
	}
}


static xBOOL hasMapStructureAt(xWORD x, xWORD y)
{
	xWORD i;

	for (i=0;i<g.nMaxRuins;i++) {
		if (g.Ruin[i].nX == x && g.Ruin[i].nY == y) return TRUE;
	}
	for (i=0;i<g.nMaxSites;i++) {
		if (g.Site[i].nX == x && g.Site[i].nY == y) return TRUE;
	}
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].nX == x && g.City[i].nY == y) return TRUE;
		if (g.City[i].nX+1 == x && g.City[i].nY == y) return TRUE;
		if (g.City[i].nX == x && g.City[i].nY+1 == y) return TRUE;
		if (g.City[i].nX+1 == x && g.City[i].nY+1 == y) return TRUE;
	}

	return FALSE;
}


static void createRoadsAround(xWORD p_nCentral, xWORD p_tl[MAX_TERRAIN])
{
	xWORD r,c,nRoads=0,nMaxRoads,nConnect,fromCity,toCity,x,y,s,j;
	xBYTE *ires;
	MAP *pmap;
	xWORD fromX,fromY,toX,toY;

	//debugMsg((DL+0,"createRoadsAround: entry central=%d at (%d,%d)\n",p_nCentral,g.City[p_nCentral].nX, g.City[p_nCentral].nY));

	// pretend side 0 owns all the cities
	// It doesn't matter *what* we do with city data, 
	// 'cos the city data is already written out!

	g.nMaxArmies = 0; // Just to be sure!
	g.Options.fHiddenMap = FALSE;
	g.Player[0].nLevel = KNIGHT;
	nMaxRoads = g.nMaxCities/6;
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);
			pmap->bOwner = 0;
			pmap->bSideSeen = 0xff;
			pmap->fSeen = TRUE;
			pmap->fViewSeen = TRUE;
			pmap->fPort = FALSE;
		}
	}
	for (s=0;s<g.nMaxSites;s++) {
		if (g.Site[s].bType == 0) {
			pmap = PMAPXY(g.Site[s].nX,g.Site[s].nY);
			pmap->fPort = TRUE;
		}
	}
	for (c=0;c<g.nMaxCities;c++) {
		g.City[c].bOwner = 0;
	}
	recalcMap();
	invalidateMovementGridCache();
	//debugMsg((DL+0,"createRoadsAround: reset movement system (maxroad=%d)\n",nMaxRoads));

	// For each city, 
	// Check if it connects to the CENTRAL city
	// If it does OK!
	// If not && c==0, connect it to the central city
	// If not && c>0, connect it to city [0..c-1]
	//
	// If we have not created enough roads yet, make some more...


	for (c=0;c<g.nMaxCities;c++) {
		if (c == p_nCentral) continue;
 
		//debugMsg((DL+1,"createRoadsAround: checking city %d at (%d,%d)\n",c,g.City[c].nX, g.City[c].nY));
		// Can I connect to central???
		copyRoadEndpointCoordinates(g.City[c].nX, g.City[c].nY,&fromX,&fromY,p_tl);
		copyRoadEndpointCoordinates(g.City[p_nCentral].nX, g.City[p_nCentral].nY,&toX,&toY,p_tl);
		if (computeMovementPathBetweenTiles(0, fromX, fromY, 
					 toX, toY, 
					 BONUS_CONTAINS_LAND, GROUP_NORMAL) != ERROR) {
			//debugMsg((DL+1,"createRoadsAround: i can get there\n",c));
			continue;
		}
		//debugMsg((DL+1,"createRoadsAround: i can't get there\n",c));


		// Okay... I'm isolated...
		// Should I try to connect to CENTRAL or another city
		if (c==0) nConnect = p_nCentral;
		else      nConnect = xDice(1,c,-1);
		//debugMsg((DL+1,"createRoadsAround: try connect to city %d at (%d,%d)\n",nConnect,g.City[nConnect].nX, g.City[nConnect].nY));

		// Get a movement path (AI)
		copyRoadEndpointCoordinates(g.City[c].nX, g.City[c].nY,&fromX,&fromY,p_tl);
		copyRoadEndpointCoordinates(g.City[nConnect].nX, g.City[nConnect].nY,&toX,&toY,p_tl);
		setRandomMapAI(TRUE);
		if (computeMovementPathBetweenTiles(0, fromX, fromY, 
					 toX, toY, 
					 BONUS_CONTAINS_LAND, GROUP_NORMAL) == ERROR) {
			setRandomMapAI(FALSE);
			//debugMsg((DL+1,"createRoadsAround: i *STILL* can't get there\n"));
			continue;
		}
		setRandomMapAI(FALSE);
		//debugMsg((DL+1,"createRoadsAround: got there\n"));

		// Run a road down it!
		ires = getMovePath(0);
		//debugMsg((DL+1,"createRoadsAround: run a road from here to there\n"));
		runRoad(fromX, fromY,ires,p_tl);
		nRoads++;
	}


	ccRandomProgress(83);


	//debugMsg((DL+0,"createRoadsAround: got %d roads already (of %d)\n",nRoads,nMaxRoads));
	for (r=nRoads;r<nMaxRoads;r++) {
		// Pick two cities
		fromCity = xDice(1,g.nMaxCities,-1);
		toCity = xDice(1,g.nMaxCities,-1);
		if (fromCity == toCity) continue;
		invalidateMovementGridCache();

		//debugMsg((DL+1,"createRoadsAround: try from %d to %d\n",fromCity,toCity));
		// Get a movement path
		copyRoadEndpointCoordinates(g.City[fromCity].nX, g.City[fromCity].nY,&fromX,&fromY,p_tl);
		copyRoadEndpointCoordinates(g.City[toCity].nX, g.City[toCity].nY,&toX,&toY,p_tl);
		if (computeMovementPathBetweenTiles(0, fromX, fromY, 
					 toX, toY,
					 BONUS_CONTAINS_LAND, GROUP_NORMAL) == ERROR) {
			//debugMsg((DL+1,"createRoadsAround: can't get there\n"));
			continue;
		}
		//debugMsg((DL+1,"createRoadsAround: got there\n"));

		// Run a road between them...
		ires = getMovePath(0);
		//debugMsg((DL+1,"createRoadsAround: run a road from here to there\n"));
		runRoad(fromX, fromY,ires,p_tl);
		nRoads++;
	}

	//debugMsg((DL+0,"createRoadsAround: error checking\n"));

	// Find diagonal pairs and add a road to them
	for (y=0;y<gMapHdr.nHeight-1;y++) {
		for (x=0;x<gMapHdr.nWidth-1;x++) {
			MAP *amap[4];
			xWORD ind[2],ax[4],ay[4];
			xBOOL fPattern;

			amap[0] = PMAPXY(x,y);
			amap[1] = PMAPXY(x+1,y);
			amap[2] = PMAPXY(x,y+1);
			amap[3] = PMAPXY(x+1,y+1);
			ax[0] = ax[2] = x;  ax[1] = ax[3] = x+1;
			ay[0] = ay[1] = y;  ay[2] = ay[3] = y+1;

			fPattern = FALSE;

			if (amap[0]->bOvrType == OVR_ROAD &&
				amap[3]->bOvrType == OVR_ROAD &&
				amap[1]->bOvrType != OVR_ROAD &&
				amap[2]->bOvrType != OVR_ROAD) {
					
					fPattern = TRUE;
					if (xDice(1,100,0)<50) {
						ind[0] = 1;
						ind[1] = 2;
					} else {
						ind[0] = 2;
						ind[1] = 1;
					}
			} else if (amap[0]->bOvrType != OVR_ROAD &&
				amap[3]->bOvrType != OVR_ROAD &&
				amap[1]->bOvrType == OVR_ROAD &&
				amap[2]->bOvrType == OVR_ROAD) {

					fPattern = TRUE;
					if (xDice(1,100,0)<50) {
						ind[0] = 0;
						ind[1] = 3;
					} else {
						ind[0] = 3;
						ind[1] = 0;
					}
			}

			if (fPattern) {
				for (j=0;j<2;j++) {
					if (hasMapStructureAt(ax[ind[j]], ay[ind[j]])) continue;
					if (p_tl[amap[ind[j]]->bTerr] == TL_WATER) continue;

					amap[ind[j]]->bOvrType = OVR_ROAD;
					amap[ind[j]]->ovr.road.bRoad = 0;
					amap[ind[j]]->ovr.road.bType = 0;
					break;
				}
			}

		}
	}

	// Remove any knots of 4 roads that make ugly patterns
	for (y=0;y<gMapHdr.nHeight-1;y++) {
		for (x=0;x<gMapHdr.nWidth-1;x++) {
			pmap = PMAPXY(x,y);
			if (pmap->bOvrType != OVR_ROAD) continue;
			if (pmap->ovr.road.fBridge) continue;

			pmap = PMAPXY(x+1,y);
			if (pmap->bOvrType != OVR_ROAD) continue;
			if (pmap->ovr.road.fBridge) continue;

			pmap = PMAPXY(x,y+1);
			if (pmap->bOvrType != OVR_ROAD) continue;
			if (pmap->ovr.road.fBridge) continue;

			pmap = PMAPXY(x+1,y+1);
			if (pmap->bOvrType != OVR_ROAD) continue;
			if (pmap->ovr.road.fBridge) continue;

			pmap->bOvrType = OVR_NONE;

		}
	}

	// Remove any single roads that look dumb
	for (y=1;y<gMapHdr.nHeight-1;y++) {
		for (x=1;x<gMapHdr.nWidth-1;x++) {
			pmap = PMAPXY(x,y);
			if (pmap->bOvrType != OVR_ROAD) continue;
			if (pmap->ovr.road.fBridge) continue;

			if (PMAPXY(x,y+1)->bOvrType == OVR_ROAD) continue;
			if (PMAPXY(x,y-1)->bOvrType == OVR_ROAD) continue;
			if (PMAPXY(x-1,y)->bOvrType == OVR_ROAD) continue;
			if (PMAPXY(x+1,y)->bOvrType == OVR_ROAD) continue;

			pmap->bOvrType = OVR_NONE;

		}
	}



}

static void runRoad(xWORD x, xWORD y, xBYTE *ires, xWORD p_tl[MAX_TERRAIN])
{
	xWORD i=0,res,exx[2],exy[2],j,ind[2];
	MAP *pmap;
	xBOOL fExtra;

	// First piece of road
	if (!hasMapStructureAt(x,y)) {
		pmap = PMAPXY(x,y);
		if (pmap->bOvrType != OVR_ROAD) {
			if (p_tl[pmap->bTerr] != TL_WATER) {

				pmap->bOvrType = OVR_ROAD;
				pmap->ovr.road.bRoad = 0;
				pmap->ovr.road.bType = 0;
				pmap->ovr.road.fBridge = FALSE;
				if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
					pmap->bTerr = 0;
					pmap->bType = 0;
				}
			}
		}
	}

	while (i < MAX_MOVEPATH  &&  ires[i] != NOT_SELECTED) {
		res = ires[i];
		x += gDirDataX[res];
		y += gDirDataY[res];
		i++;

		// Test the road here
		if (hasMapStructureAt(x,y)) continue;
		pmap = PMAPXY(x,y);
		if (p_tl[pmap->bTerr] == TL_WATER) continue;
		if (pmap->bOvrType == OVR_ROAD && !pmap->ovr.road.fBridge) continue;
		if (pmap->bOvrType != OVR_ROAD) {
			pmap->bOvrType = OVR_ROAD;
			pmap->ovr.road.bRoad = 0;
			pmap->ovr.road.bType = 0;
			pmap->ovr.road.fBridge = FALSE;
			if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
				pmap->bTerr = 0;
				pmap->bType = 0;
			}
		}

		// Handling diagonals
		fExtra = FALSE;
		switch (res) {
		case 0:
		case 2:
		case 4:
		case 6:
			// Cardinal points
			fExtra = FALSE;
			break;
		case 1: // NE
			exx[0] = x-1;
			exx[1] = x;
			exy[0] = y;
			exy[1] = y+1;
			fExtra = TRUE;
			break;
		case 3: // SE
			exx[0] = x-1;
			exx[1] = x;
			exy[0] = y;
			exy[1] = y-1;
			fExtra = TRUE;
			break;
		case 5: // SW
			exx[0] = x+1;
			exx[1] = x;
			exy[0] = y;
			exy[1] = y-1;
			fExtra = TRUE;
			break;
		case 7: // NW
			exx[0] = x+1;
			exx[1] = x;
			exy[0] = y;
			exy[1] = y+1;
			fExtra = TRUE;
			break;
		}

		if (fExtra && 0) {
			if (xDice(1,100,0) < 50) {
				ind[0] = 0;
				ind[1] = 1;
			} else {
				ind[0] = 1;
				ind[1] = 0;
			}
			for (j=0;j<2;j++) {
				if (hasMapStructureAt(exx[ind[j]],exy[ind[j]])) continue;
				pmap = PMAPXY(exx[ind[j]],exy[ind[j]]);
				if (pmap->bOvrType == OVR_ROAD) continue;
				if (p_tl[pmap->bTerr] == TL_WATER) continue;
				pmap->bOvrType = OVR_ROAD;
				pmap->ovr.road.bRoad = 0;
				pmap->ovr.road.bType = 0;
				pmap->ovr.road.fBridge = FALSE;
				if (p_tl[pmap->bTerr] == TL_SETTOZERO) {
					pmap->bTerr = 0;
					pmap->bType = 0;
				}
				break;
			}
		} // End extra check

	} // End while
}

static void copyRoadEndpointCoordinates(xWORD x, xWORD y, xWORD *px, xWORD *py, xWORD p_tl[MAX_TERRAIN])
{
#define NPAC 12
	static xWORD npacX[] = {-1,0,1,2,2,2,2,1,0,-1,-1,-1};
	static xWORD npacY[] = {-1,-1,-1,-1,0,1,2,2,2,2,1,0};
	xWORD tx,ty,i;
	MAP *pmap;
	xBOOL fOK =FALSE;

	*px = x;
	*py = y;
	return;

	for (i=0;i<NPAC;i++) {
		tx = x+npacX[i];
		ty = y+npacY[i];
		pmap = PMAPXY(tx,ty);

		if (p_tl[pmap->bTerr] == TL_LEGAL) {
			*px = tx;
			*py = ty;
			fOK = TRUE;
			break;
		}
	}
}




