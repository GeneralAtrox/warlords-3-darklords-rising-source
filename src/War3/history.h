// history.h

// The basic layout of a history record is:
//
// 1. HISTORY HEADER
// 2. CITY OWNERS (array of g.nMaxCities x char ... -1 = Razed)
// 3. EVENT RECORDS

// It is saved in the file HISTORY.DAT in the current directory

#define HISTORYFILE "HISTORY.DAT"


#define MAX_HISTORYTURNS 225


typedef struct {
	xWORD nSize;	// Total size of this record
	xWORD nTurn;
	xDWORD lGold[MAX_PLAYERS];
	xWORD  nWinning[MAX_PLAYERS];
	xWORD  nCities[MAX_PLAYERS];
	xWORD  nEventRecords;
} HISTORY_HEADER;

typedef struct {
	xWORD nType;
	xWORD nSide;
	xWORD nData;
	char  szString[MAX_SHORTNAME];
	xWORD nX;
	xWORD nY;
	xWORD nUniqueId;
} EVENT_RECORD;

typedef struct {
	xWORD nSize;
	xWORD nEvents;
	xWORD nTurn;
} MEMORY_EVENT_RECORD;

#define EVT_NONE      0
#define EVT_WONBATTLE 1  // Data = Area / Name
#define EVT_WONCITY   2  // Data = City / Name
#define EVT_GOTQUEST  3	 // Data = City / Name
#define EVT_DONEQUEST 4  // Data =      / Name
#define EVT_FINDMANA  5  // Data = Color / Name
#define EVT_FINDGOLD  6  // Data = Amount / Name
#define EVT_FINDSAGE  7  // Data =      / Name
#define EVT_FINDALLIES 8 // Data = Number / Name
#define EVT_FINDITEM   9 // Data = Item / Name
#define EVT_HEROLEVEL 10 // Data = Level / Name
#define EVT_PEACE     11 // Data = Side
#define EVT_WAR       12 // Data = Side
#define EVT_ALLY	  13 // Data = Side
#define EVT_NEWHERO   14 // Data = UniqueId / Name
#define EVT_DEADHERO  15 // Data = Name
#define EVT_DISBANDHERO  16 // Data = Name
#define EVT_DEFEAT    17 // Data = 
#define EVT_VICTORY   18 // Data = Total-Allied


extern void initEventRecords(void);
extern void turnUpdateHistory(void);
extern void addEventRecord(xWORD p_nType, xWORD p_nSide, xWORD p_nData, char *p_szString, xWORD p_nX=-1, xWORD p_nY=-1, xWORD p_nUniqueId=-1);

extern void saveHistory(xcFile *pf);
extern void loadHistory(xcFile *pf);



#define GETTURNDATA(myarr,myt,myp) (*((myarr) + (myt)*MAX_PLAYERS + (myp)))
#define GETCITYDATA(myarr,myt,myc) (*((myarr) + (myt)*g.nMaxCities + (myc)))

extern void getNumCitiesHistory(xDWORD *p_lArray);
extern void getWinHistory(xDWORD *p_lArray);
extern void getGoldHistory(xDWORD *p_lArray);
extern void getCityHistory(char *p_cArray);
extern void *getEventHistory(void);


