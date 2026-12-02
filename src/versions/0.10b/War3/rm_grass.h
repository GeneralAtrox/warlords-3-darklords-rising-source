// rm_grass.h

extern xBOOL generateOutdoorTerrain(RANDOMMAP *p_rm, xWORD p_tl[MAX_TERRAIN],char siteStrings[MAX_SITETYPES][MAX_SHORTNAME]);


#define X_OFF 102
#define Y_OFF 38

#define NOT_DONE_YET 0
#define INSIDE 1
#define OUTSIDE 2
#define BORDER 3

#define EDGE0 0
#define EDGE1 1
#define EDGE2 2
#define EDGE3 3
#define CORNER0 0
#define CORNER1 0
#define CORNER2 0
#define CORNER3 0

#define MAX_POINTS 60
#define MAX_JOINS  3



#define ON_EDGE(x,y) ((x==0) || (y==0) || (x==gMapHdr.nWidth-1) || (y==gMapHdr.nHeight-1))
#define IN_MAP(x,y) ((x>=0) && (y>=0) && (x<=gMapHdr.nWidth-1) && (y<=gMapHdr.nHeight-1))
#define POINT_ON_EDGE(p) ((p.x==0) || (p.y==0) || (p.x==gMapHdr.nWidth-1) || (p.y==gMapHdr.nHeight-1))


#define RMG_PLAIN 0
#define RMG_WATER  1
#define RMG_FOREST 2
#define RMG_HILL  3
#define RMG_MNTN 4
#define RMG_MARSH  5
#define RMG_NUM   6


typedef struct {
	xPOINT p;
	short size;
	short numJoinsTo;
	short joinsTo[MAX_JOINS];
} HP;


typedef struct {

 short  orderAT;
 short  chanceAT;
 short  codeAT;
 short  ttAT;
 short  strAT;
 short  timeAT;
 short  costAT;
 short  moveAT;

} RPROD;



typedef struct rmap_struct {

 short TerrainColour[20];

 short percentageLand;
 short numberCities;
 short numberRuins;
 short numberSites;
 short numberIslands;
 short numberCoasts[4];
 short numberMountains;
 short numberHills;
 short numberRivers;
 short numberSmallRivers;
 short percentageForest;
 short numberValleys;
 short numberSmallValleys;
 short percentageRoads;
 xBOOL fViewMap;

 short addMountain[7];
 short addWater[7];
 short addForest[7];
 short addCities[7];


 xPOINT mapCorner[4];
 xPOINT mapEdge[4][2];
 xPOINT mapCornerDir[4];
 xPOINT adjPoint[8];
 xPOINT adjPointR[8];
 short   numEdge[4];
 xPOINT saveEdge[4][20];
 xPOINT firstEdge[4];
 xPOINT lastEdge[4];

 // Smoothing out graphics on map
 //char seenType[256];
 //char seenRoadType[256];
 //short mapType[RMG_NUM][TILE_NUM][2];

 // Side names
 char sidenames[MAX_PLAYERS][5][20];

 // Stuff for cities
 short numcities;
 char syl1[20][10];
 char syl2[20][10];
 char syl3[20][10];
 char ter0[10][10];
 char ter1[10][10];
 char ter2[10][10];
 char ter3[10][10];
 char ter4[10][10];

 // Ruin names
 short  nRTemplates;
 char rTemplate[5][20];
 char rSyl1[10][10];
 char rSyl2[10][10];
 char rTempleName[10][10];

 // Stuff to write about cities
 short  cityInd;
 short  specInd;
 char richName[10][3][16];
 char richTitle[10][16];
 char cityFeatureVerb[10][16];
 char cityFeatureAdjective[10][16];
 char cityFeature[10][16];
 char cityItemVerb[10][16];
 char cityItemAdjective[10][16];
 char cityItem[10][16];
 char cityObjectVerb[10][16];
 char cityObjectAdjective[10][16];
 char cityObject[10][16];

 // Text for signposts
 char stdSignText[2][20];
 short  numSignText;
 char signText[20][2][30];

 // City production data
 short  sideCodes[MAX_PLAYERS];
 short  quadrantCodes[MAX_PLAYERS];
 //RPROD rp[AT_NUM];


 // No need to init these
 short numForest;
 short maxForest;

 char cityInfo[8000];
 char specInfo[8000];

 HP hillPoints[MAX_POINTS];
 short numHillPoints;

 char map[MAP_X_MAX][MAP_Y_MAX];
 char forest[MAP_X_MAX][MAP_Y_MAX];

 short nGameType;

} RandomMapData;

extern RandomMapData *rmd;

extern char rmapname[9];
