// RANDMAP.H
//
// Header for file RANDMAP.CPP (V_RANDMAP)
//

typedef struct {
	char  szName[9];
	xBOOL fViewMap;
	xWORD nSeed;
	xWORD nType;
	xWORD nSize;
	xWORD nCities;
	xWORD nRuins;
	xWORD nSites;
	xWORD nIslands;

	xWORD nGameType; // RMT_???? 0-9
	xWORD nForest; // 0-4
	xWORD nRivers; // 0-4
	xWORD nMountains; // 0-4
	xWORD nGameTypeSides[4];
} RANDOMMAP;

typedef struct {
	xWORD nCities[2];
	xWORD nRuins[2];
	xWORD nSites[2];
	xWORD nIslands[2];
} RANDOMSIZE;

typedef struct {
	char szDataSet[9];
	xBOOL fIslands;
	xWORD nMethod;
} RANDOMTYPE;

#define RANDOM_METHOD_OUTDOOR 0
#define RANDOM_METHOD_CITY    1
#define RANDOM_METHOD_INDOOR  2


extern void openRandmap(void);


extern void msgRandomOpen(void);
extern void msgRandomClose(void);
extern void msgRandomStart(void);
extern void msgRandomName(char *szName);
extern void msgRandomSeed(xWORD nSeed);
extern void msgRandomType(xWORD nType);
extern void msgRandomSize(xWORD nSize);
extern void msgRandomCities(xWORD nCities);
extern void msgRandomRuins(xWORD nRuins);
extern void msgRandomSites(xWORD nSites);
extern void msgRandomIslands(xWORD nIslands);
extern void msgRandomProgress(xWORD nProgress);
extern void msgRandomView(xWORD nView);
extern void msgRandomSurprise(xWORD on);
extern void msgRandomMountains(xWORD mntns);
extern void msgRandomRivers(xWORD rivers);
extern void msgRandomForest(xWORD forest);
extern void msgRandomGameType(xWORD gametype);
extern void msgRandomGameTypeSides(xWORD side, xWORD data);


// End of RANDMAP.H
