// extern.h

#define MAXPROD 4
#define MAX_PROD 4
#define MAX_CITIES 80
#define MAX_AREAS 256
#define MAX_RUINS    50
#define MAX_SITES    50
#define MAX_ITEMS    40

#define MAX_SHORTNAME 16
#define MAX_NAME 32
#define MAX_DESC 128
#define MAX_CODE 9

#define MAX_SUBTYPE 2

#define xk_MANA_NONE 0
#define xk_MANA_WHITE 1
#define xk_MANA_GREY 2
#define xk_MANA_BLACK 3

#define MAX_HEROES 40
#define MAX_HEROLEVEL 11
#define MAX_HEROABILITY 10
#define MAX_HERODEFAULTNAMES 10

#define SEX_MALE   0
#define SEX_FEMALE 1

#define MAX_RUINTYPES 8
#define MAX_SITETYPES 8

#define MAX_MONSTERS 8

#define BUILD_SITE (gRules.nBuildSite)
#define BUILD_CITY2 (gRules.nBuildLevel2)
#define BUILD_CITY3 (gRules.nBuildLevel3)
#define BUILD_CITY2_COMPUTER (gRules.nBuildLevel2/2)
#define BUILD_CITY3_COMPUTER (gRules.nBuildLevel3/2)

#define MAX_CITYTYPES 4
#define MAX_SOUNDTYPES 8 // None,Walk,March,Cavalry,Stomp,Flap,Water,Roll
#define MAX_ARMYSOUNDTRIGGERS 2
#define MAX_HEROSOUNDTRIGGERS 4
#define ST_NULL     0
#define ST_GROUPALL 1
#define ST_TOBOAT   2
#define ST_FROMBOAT 3
#define ST_ATTACK   4
#define ST_SELECT   5
#define ST_DESELECT 6
#define ST_SEARCH   7

#define GV_SINGLE       0
#define GV_HOTSEAT      1
#define GV_ALLCOMPUTER  2

#define TV_IGNOREALL    0
#define TV_WATCHALL     1
#define TV_WATCHMEONLY  2
#define TV_WATCHHIDDEN  3
#define TV_WATCH        4

#define VIC_LASTWARLORD 0
#define VIC_MOSTCITIES  1
#define VIC_MOSTVPS		2
#define VIC_MOSTGOLD    3
#define VIC_KINGOFTHEHILL	4
#define VIC_CAPTURETHEFLAG	5
#define VIC_FORTRESS		6
#define DUR_NONE        -1
#define DUR_TURNS       0
#define DUR_TIME        1

#define KING_TURNS 10

#define RMT_STANDARD			0
#define RMT_KING_OF_THE_HILL	1
#define RMT_AGAINST_THE_HORDE	2
#define RMT_BATTLE_OF_THE_TITANS 3
#define RMT_HEIRS_TO_AN_ANCIENT_POWER 4
#define RMT_NORTH_VS_SOUTH		5
#define RMT_CRUSADE				6
#define RMT_INSTANT_CHAOS		7
#define RMT_TWO_AGAINST_THE_WORLD	8
#define RMT_HAMMER_AND_ANVIL		9

//////////////////////////////////////////////////////////////////////////////////
// Scripting data for startup

typedef struct {
	xBOOL fUsed;
	xBOOL fAutoAdvance;
	xBOOL fRandomMap;
	xBOOL fScenario;
	char  szScenario[MAX_NAME];
	xWORD nRMapSize;
	xWORD nRMapRuins;
	xWORD nRMapIslands;
	xWORD nRMapSites;
	xWORD nRMapSeed;
	xWORD nRMapCities;
	xBOOL fRMapView;
	xBOOL fRMapSurpriseMe;
	xBOOL fRMapHalt;
	xBOOL fNoEnhancements;
	xBOOL fStdSidesOnly;
	xWORD nOptions;
	xBOOL fHiddenMap;
	xBOOL fFogOfWar;
	xBOOL fSpells;
	xBOOL fDiplomacy;
	xBOOL fHiddenRuins;
	xBOOL fDiscoverRuins;
	xBOOL fSeeInStacks;
	xBOOL fSeeInCities;
	xBOOL fNeutralStrength;
	xBOOL fNeutralActivity;
	xBOOL fMerchants;
	xBOOL fMercenaries;
	xBOOL fQuests;
	xWORD nRazing;
	xWORD nVictoryConditions;
	xWORD nTimeLimit;
	xWORD nGameLimit;
	xWORD nGameLimitDuration;
	xBOOL fMPlayer;
	xBOOL fName;
	char  szName[32];
	xBOOL fNoVersionChecking;
	xWORD nSide;
} WAR3_SCRIPT;


//////////////////////////////////////////////////////////////////////////////////
// Data to read from scenario

#define MAX_AS_REGULAR 8  //10
#define MAX_AS_ALLY    4  //6
#define MAX_AS_MERC    3  //4
#define MAX_AS_SHIP    1  //1
#define MAX_AS_HERO    4  //4  (x2 M/F)
#define MAX_AS_TOTAL   16 //22

#define MAX_AS_TYPES   15
#define AT_NAVY        15
#define AT_HERO        16

#define MAX_AS (MAX_AS_TOTAL+MAX_AS_HERO)

typedef struct {
	xWORD nType;
	xWORD nData[2];
	char  szString[10];
} POWER;

typedef struct {
	char  szName[MAX_SHORTNAME];
	xWORD nStrength;
} MONSTER;

typedef struct {
	char szName[MAX_NAME];
	char szRegular[MAX_AS_REGULAR][MAX_CODE];
	char szAlly[MAX_AS_ALLY][MAX_CODE];
	char szMerc[MAX_AS_MERC][MAX_CODE];
	char szShip[MAX_AS_SHIP][MAX_CODE];
	char szHero[MAX_AS_HERO][MAX_CODE];
} ARMYSET;

typedef struct {
	xBOOL  fUsed;
	char   szName[MAX_NAME];
	char   szDescription[MAX_DESC];
	char   szShield[3][9];
	char   szCitySet[9];
	char   szAdvisor[9];
	xWORD  nStackingLimit;
	xWORD  nAllyId;
	xWORD  nManaType;
	xWORD  nManaLimit;
	xWORD  nMana;
	xWORD  nLevel;
	xDWORD lGold;
	xBOOL  fMercenaries;
	xBOOL  fSellItems;
	xBOOL  fHeroOnTurn1;
	xBOOL  fEnhanced;
	ARMYSET ArmySet;
	char    szArmyFlags[MAX_CODE];
} SCENARIO_SIDE;

typedef struct {
	char 	szName[MAX_NAME];
	char   	szDescription[MAX_DESC];
	xWORD   nChance;
	xWORD   nX;
	xWORD   nY;
    xBYTE   bLevel;
    xBYTE   bIncome;
    xBYTE   bManaType;
    xBYTE   bMana;
	char    szProdCode[MAX_PROD][MAX_CODE];
	xBYTE   bType;
} SCENARIO_CITY;

typedef struct {
	char	szName[MAX_SHORTNAME];
	char   	szDescription[MAX_DESC];
	xWORD   nType;
	xWORD   nChance;
	xWORD   nX;
	xWORD   nY;
	xWORD	nMonster;

	xBOOL	fMana;
	xBOOL	fGold;
	xBOOL	fItem;
	xBOOL	fSage;
	xBOOL	fAllies;
	xBOOL	fEmpty;
	xBOOL	fManaType[MAX_MANATYPE];
	xBOOL	fAGrade;
	xBOOL	fSpecial;

	POWER	Special;
    char	szSpecialFile[9];

} SCENARIO_RUIN;

typedef struct {
	char	szName[MAX_SHORTNAME];
	char   	szDescription[MAX_DESC];
	xWORD   nType;
	xWORD   nChance;
	xWORD   nX;
	xWORD   nY;
	xBOOL	fRazed;

} SCENARIO_SITE;

typedef struct {
	xWORD   nChance;
	xWORD   nSide;
	char    szCityName[MAX_NAME];
	char    szProdCode[MAX_PROD][MAX_CODE];
} SCENARIO_CAPITOL;

typedef struct {
	xWORD   nChance;
	xWORD   nSide;
	char    szCityName[MAX_NAME];
	char    szProdCode[MAX_PROD][MAX_CODE];
} SCENARIO_CITYOWNER;

typedef struct {
	xWORD   nChance;
	xWORD   nX;
	xWORD   nY;
	xWORD   nNumber;
	xWORD   nSide;
	char    szType[MAX_CODE];
} SCENARIO_ARMY;

typedef struct {
	xWORD   nChance;
	xWORD   nX;
	xWORD   nY;
	xWORD   nSide;

	char    szName[MAX_SHORTNAME];
	xWORD   nSex;
	xWORD   nClass;
	xWORD   nLevel;
	xWORD   nXP;
	xBOOL   fFly;
	xBOOL   fTerrBonus;
	POWER   HeroPower[MAX_HEROABILITY];

	xWORD   nStrength;
	xWORD   nMove;
	xWORD   nHits;
	xWORD   nViewRange;

} SCENARIO_HERO;

//
//	This data is specific to a scenario.  It gives initial placement
//	for various items (even optional ones).  Multiple records may exist
//	for an item (e.g. 50% of being in one place, 35% of being in another)
//
//	This setup must be done before init'ing ruins.  It overides anything
//	specified in the SCENARIO_RUIN structure!
//
#define MAX_ITEMINIT 256

typedef struct {
	char  szCode[MAX_CODE];
	xBOOL fGround;
	xBOOL fHero;
	xBOOL fRuin;
	xWORD nChance;
	xWORD nX;
	xWORD nY;
	char  szDestName[MAX_SHORTNAME];
} SCENARIO_ITEMINIT;


#define MAX_COMPULSORY_ITEMS 16
#define MAX_OPTIONAL_ITEMS 16
#define MAX_UNPLACED_ITEMS 8

//
//	This structure tells us which items (& how many) to have
//	in a scenario
//
typedef struct {
	short nOptionalChance;
	char  szCompulsoryCode[MAX_COMPULSORY_ITEMS][MAX_CODE];
	char  szOptionalCode[MAX_OPTIONAL_ITEMS][MAX_CODE];
	char  szUnplacedCode[MAX_UNPLACED_ITEMS][MAX_CODE];
} SCENARIO_ITEMS;


typedef struct {
	char     szPreGold[6];
	char     szPostGold[6];
	xWORD	 nMaxBonus;
	char     szRuinSet[MAX_RUINTYPES][9];
	char     szSiteSet[MAX_SITETYPES][9];
	MONSTER  Monster[MAX_MONSTERS];
	char     szGraphicSet[MAX_CODE];
	char     szCitySet[MAX_CITYTYPES][MAX_CODE];
} SCENARIO_MISC;

#define SD_STANDING 0
#define SD_INDEX    1
typedef struct {
	xWORD	nChance;
	xWORD   nSide0;
	xWORD   nSide1;
	xWORD   nType;
	xWORD   nValue;
} SCENARIO_DIPLOMACY;

///////////////////////////////////////////////////////////////////////////////////

typedef struct {
	char cOptionId;

	unsigned char fSoundFX				: 1;
	unsigned char fMovementFX			: 1;
	unsigned char fCombatFX				: 1;
	unsigned char bMusic				: 2;
	unsigned char bVictoryConditions    : 2;
	unsigned char bPadding0			    : 1;

	unsigned char fViewEnemyMove		: 1;
	unsigned char fViewEnemyStack		: 1;
	unsigned char fViewEnemyCities		: 1;
	unsigned char fViewEnemyProduction	: 1;
	unsigned char fHiddenMap			: 1;
	unsigned char fFogOfWar				: 1;
	unsigned char fSeeHiddenWater		: 1;
	unsigned char bPadding1			    : 1;

	unsigned char fEMail 				: 1;
	unsigned char fRandomTurns			: 1;
	unsigned char fRemoteSimultaneous	: 1;
	unsigned char bTimeLimit			: 5;

	unsigned char fCombatDropsCityLevel	: 1;
	unsigned char fMilitaryAdvisor		: 1;
	unsigned char fFastCombat			: 1; // Not used
	unsigned char bCombatDice			: 5;

	unsigned char bArmySetup			: 3;
	unsigned char bCitySetup			: 3;
	unsigned char fChooseCapitols	    : 1;
	unsigned char bPadding4			    : 1;

	unsigned char fNeutralsActive		: 1;
	unsigned char bNeutralStrength		: 2;
	unsigned char bPadding5			    : 5;

	unsigned char fIAmTheGreatest		: 1;
	unsigned char bRazing				: 2;
	unsigned char fDiplomacy			: 1;
	unsigned char fHiddenRuins			: 1;
	unsigned char fDiscoverRuins		: 1;
	unsigned char fQuests				: 1;
	unsigned char fSpells				: 1;
	unsigned char fMerchants			: 1;
	unsigned char fMercenaries			: 1;
	unsigned char fPadding6				: 6;

	unsigned char  bCityNumber[MAX_PLAYERS];
	unsigned char  fRandomCapitols[MAX_PLAYERS];
	unsigned short nArmyPoints[MAX_PLAYERS];

} OPTIONS;

typedef struct {
	unsigned char fTurn1      : 1;
	unsigned char fProduction : 1;
	unsigned char fNewHero    : 1;
	unsigned char fSelection  : 1;
	unsigned char fMovement   : 1;
	unsigned char fSearching  : 1;
	unsigned char fAttacking  : 1;
	unsigned char fVictory    : 1;

	unsigned char fProduction2 : 1;
	unsigned char fVectoring   : 1;
	unsigned char fEndTurn     : 1;
	unsigned char fTurn2	   : 1;
	unsigned char fHeroLevel   : 1;
	unsigned char fHeroAbilityPoints : 1;
	unsigned char fGroupAll    : 1;
	unsigned char fMovement2   : 1;
} TUTORIAL_FLAGS;

typedef struct {
	unsigned char fMusicHighlights	: 1;
	unsigned char fMusicBackground	: 1;
	unsigned char fFXTalkingHead	: 1;
	unsigned char fFXCombat			: 1;
	unsigned char fFXMovement		: 1;
	unsigned char fFXMiscellaneous	: 1;
	unsigned char fAnimation		: 2;
	xWORD nMusicVolume;
	xWORD nFXVolume;
	xBOOL fFastComputer;
	xBOOL fAutoScroll;
	xBOOL fStratMyCities;
	xBOOL fStratEnemyCities;
	xBOOL fStratRuins;
	xBOOL fEnemyMessages;
	xBOOL fHiddenMessages;
	xBOOL fAnimateWater;
	xBOOL fFastScrolling;
} PREFERENCES;

typedef struct {

	// Movement Animation
	xBOOL fAnimation;
	xBOOL fFastComputer;

	// Combat Options
	xBOOL fHumanVsHuman;
	xBOOL fHumanVsComputer;
	xBOOL fHumanVsNeutral;
	xBOOL fComputerVsHuman;
	xBOOL fComputerVsComputer;
	xBOOL fComputerVsNeutral;
	xWORD nOpening;
	xWORD nClosing;
	xWORD nSpeed;


} NETPREFS;



#define SAVE_STANDARD 0
#define SAVE_EMAIL    1
#define SAVE_NETWORK  2
#define SAVE_CAMPAIGN 3

typedef struct {
	char  szName[32];
	char  szFile[40];
	xWORD nType;
	long  lUniqueIdentifier;
	xBOOL fSaved;
	xBOOL fCampaignBetween;
	xWORD nCampaignScenario;
	xWORD nBackupTurns;
} SAVEGAME_HEADER;


//typedef struct {
//	short x;
//	short y;
//} xPOINT;

typedef struct {
	char  szName[9];
	char  szPlayer[MAX_PLAYERS][32];
	char  szAddress[MAX_PLAYERS][64];
	xWORD nLoads[MAX_PLAYERS];
	xWORD nSwitches[MAX_PLAYERS];
	char  szPassword[MAX_PLAYERS][16];
} EMAIL_HEADER;

#define EMAIL_EXT ".EML"
#define EMAIL_INSTRUCTION_EXT ".TXT"


#define RESIGNOPTION_DOMINATION   0
#define RESIGNOPTION_DIPLOMATIC   1
#define RESIGNOPTION_POWERFUL     2
#define RESIGNOPTION_OVERWHELMING 3
#define RESIGNOPTION_WARLORDS2    4

#define MAX_RES_COMP 8
#define MAX_RES_STR 256

typedef struct {
	xWORD nOption;
	xWORD nNumCities;
	xWORD nCity[MAX_RES_COMP];
	xWORD nNumSides;
	xWORD nSide[MAX_RES_COMP];
	char  szOffer[MAX_RES_STR];
	char  szDecline[MAX_RES_STR];
} RESIGN;

typedef struct {   // 200 bytes!!
	xWORD nSide;
	xWORD nCity;
	xWORD nX;
	xWORD nY;
	char  szName[MAX_SHORTNAME];
	xWORD nSex;
	xWORD nClass;
	xWORD nCost;
	xWORD nNumAllies;
	xWORD nAllyType;

	xWORD   nLevel;
	xWORD   nXP;
	xBOOL   fFly;
	xBOOL   fTerrBonus;
	POWER   HeroPower[MAX_HEROABILITY];

	xWORD   nStrength;
	xWORD   nMove;
	xWORD   nHits;
	xWORD   nViewRange;

	xBOOL	fPoison;
	xBOOL	fDisease;
	xBOOL	fBless;

	xWORD   nUniqueId;

} NEWHERO;

typedef struct {
	xWORD nSide;
	xWORD nCity;
	xWORD nType;
	xWORD nNumber;
	xWORD nCost;
} NEWMERC;

typedef struct {
	xWORD nSex;
	xWORD nClass;
	char  szName[MAX_SHORTNAME];
} HEROIDENTITY;

typedef struct {
	xWORD  nArmy;
	xWORD  nHero;
	xWORD  nGroup[MAXGROUP];
	xWORD  nMoveMax;
	xWORD  nMove;
	xWORD  nNumber;
	xWORD  nMoveBonus;
	xWORD  nStatus;
	xWORD  nViewRange;

	xBOOL  fCanIFly[MAXGROUP];
	xBOOL  fInvisible;

	xWORD  nPathStart;
	xWORD  nPathLength;
	xWORD  nPathAvailable;
	xPOINT ptPathEnd;
	xPOINT ptPath[MAX_MOVEPATH];
	xWORD  nMPsLeft[MAXCOST];

	// Used by movement system for animations
	xBYTE  bFacing;
	xBYTE  bStage;
	xWORD  nOldX;
	xWORD  nOldY;
	xID    idBmap;
} CURRENT;

typedef struct {
	xWORD  nArmy;
	xWORD  nHero;
	xWORD  nGroup[MAXGROUP];
	xWORD  nMoveMax;
	xWORD  nMove;
	xWORD  nNumber;
	xWORD  nMoveBonus;
	xWORD  nStatus;
	xWORD  nViewRange;

	xBOOL  fCanIFly[MAXGROUP];
	xBOOL  fInvisible;
} CURRENT_DATA;

typedef struct {
	xWORD nArmy[MAXGROUP];
	xWORD nGroup[MAXGROUP];
	xBOOL fSelected[MAXGROUP];
	xWORD nGroupOn[MAXGROUP];
	xWORD nCurrentGroup;
	xWORD nNumber;
} STACKINFO;

typedef struct {
	xWORD nType;   // SACK or PILLAGE
	xWORD nCity;
	xWORD nAmount;
    xWORD nSide;
	xWORD nArmy[MAXPROD];
	xWORD nArmyGold[MAXPROD];
	xWORD nArmiesDestroyed;
	xWORD nArmiesRemain;
	char  szArmyCode[MAXPROD][MAX_CODE];
} SACKINFO;

typedef struct {
	short Army;
	short Item;
	short Price;
} ITMSALE;

typedef struct {
	short code;
	char  side;
	char  cost;
	short x;
	short y;
	short data;
	short skip;
} MOVECHUNK;

typedef struct {
	char szText0[4][64];
	char szText1[4][64];
	char szResult[11][64];
} ADVISOR;

typedef struct {
	char szName[4][20];
} CITYSET;

#define ST_GROUND   0
#define ST_ORDINARY 1
#define ST_CHARGE   2
typedef struct {
	char  Type;
	char  File[9];
	char  Name[40];
} SHIELDDATA;


typedef struct {
	xBYTE bStanding[MAX_PLAYERS+1];
	xBYTE bMyOffer[MAX_PLAYERS+1];
	xWORD nHateIndex[MAX_PLAYERS+1];
	xWORD nPermanentBias[MAX_PLAYERS+1];
	xBOOL fMessage;
} DIPLOMACY;


#define QUEST_NULL				0
#define QUEST_TRAVELMYCITY		1
#define QUEST_TRAVELENEMYCITY	2
#define QUEST_PILLAGE			3
#define QUEST_SEARCH			4
#define QUEST_SLAYUNITS			5
#define QUEST_TRAVELSITE		6
#define QUEST_OCCUPYCITY		7
#define QUEST_RAZECITY			8
#define QUEST_FINDITEM			9
#define QUEST_RAZESITE			10
#define QUEST_KILLHERO			11
#define QUEST_KILLSPECIFICUNIT	12

typedef struct {
	xBOOL fUsed;
	xBOOL fBailOut;
	xWORD nHero;
	xWORD nType;
	xWORD nData;
	xWORD nSide;
	xWORD nAmount;
	xWORD nCount;
	xWORD nDifficulty;
} QUEST;

#define QUESTREWARD_NULL 0
#define QUESTREWARD_GOLD 1
#define QUESTREWARD_ALLY 2
#define QUESTREWARD_MERC 3
#define QUESTREWARD_RUIN 4
#define QUESTREWARD_TRAINING 5
#define QUESTREWARD_ITEM 6
#define QUESTREWARD_XP 7
#define QUESTREWARD_MANA 8

typedef struct {
	xWORD nType;
	xWORD nData;
	xWORD nAmount;
	xWORD nDifficulty;
} QUEST_REWARD;


#define POWER_NULL       0
#define POWER_LEADERSHIP 1
#define POWER_CHAOS      2
#define POWER_MORALE     3
#define POWER_FEAR       4
#define POWER_SIEGE      5
#define POWER_FORTIFY    6
#define POWER_MOVEMENT	 7
#define POWER_STRENGTH   8
#define POWER_MOVEBONUS  9
#define POWER_GOLD       10
#define POWER_INCOME     11
#define POWER_ENGINEER   12
#define POWER_FLY        13
#define POWER_HITS       14
#define POWER_SPEED      15
#define POWER_INVISIBLE  16
#define POWER_MOVEGRP    17
#define POWER_HITSGRP    18
#define POWER_PORT	     19	// Allows a site to be a port (SITES ONLY)
#define POWER_SPELL      20
#define POWER_PRODUCTION 21
#define POWER_SUMMON	 22
#define POWER_VIEW       23
#define POWER_VIEWGRP    24
#define POWER_BLESS		 25
#define POWER_POISON	 26
#define POWER_DISEASE	 27
#define POWER_ASSASSIN	 28
#define POWER_REVEALMAP  29  // Shows an area of hidden map
#define POWER_FIRSTSTRIKE  30 
#define POWER_MEDALS     31

#define POWER_TRAMPLE    32   // Adds +n to damage done
#define POWER_ENERGYDRAIN 33  // n*10% chance of removing medals
#define POWER_GIANTSLAYER 34  // Adds +n to str if opponent tougher
#define POWER_TELEPORT	  35  // Teleport to a city
#define POWER_CREATEITEM  36  // Summon an artifact (level n)
#define POWER_BANDING     37  
#define POWER_ACID        38  
#define POWER_LIGHTNING   39  
#define POWER_PARALYSIS   40  
#define POWER_WARDING	  41

// Darklords 1.01 Patch
#define POWER_ACIDGROUP			42	// Sp,I
#define POWER_LIGHTNINGGROUP	43  // Sp,I
#define POWER_DRAGONSLAYER		44  // A,H,Sp,I
#define POWER_DEMONSLAYER		45  // A,H,Sp,I  
#define POWER_DEATHSLAYER		46  // A,H,Sp,I
#define POWER_MANSLAYER			47  // A,H,Sp,I
#define POWER_ELFSLAYER			48  // A,H,Sp,I
#define POWER_DWARFSLAYER		49  // A,H,Sp,I
#define POWER_ORCSLAYER			50  // A,H,Sp,I
#define POWER_GNOLLSLAYER		51  // A,H,Sp,I
#define POWER_WARDINGGROUP		52  // H,Sp,I

#define POWER_NECROMANCY		53	// H,Sp,I
#define POWER_ENEMYHITS			54	// Sp,I
#define POWER_RENOWN			55	// H
#define POWER_MANADRAIN			56  // Sp
#define	POWER_QUESTXP			57	// H

#define	POWER_BANISH			58	// Sp
#define	POWER_SHATTER			59	// Sp
#define	POWER_DISPEL			60	// Sp



#define SF_DRAGON 0x01
#define SF_DEMON  0x02
#define SF_UNDEAD 0x04
#define SF_HUMAN  0x08
#define SF_ELF    0x10
#define SF_DWARF  0x20
#define SF_ORC    0x40
#define SF_GNOLL  0x80

#define INDIVIDUAL 0
#define GROUP      1
#define BOTH 	   2


#define MAX_MB 4

#define MB_NONE    0
#define MB_BONUS1  1
#define MB_BONUS2  2
#define MB_BONUS12 3
#define MB_FLIER   4

#define TB_NONE    0
#define TB_BONUS1  1
#define TB_BONUS2  2
#define TB_BONUS12 3
#define TB_FLIER   4
#define TB_OPEN    5
#define TB_CITY    6

#define FLYCODE "FLY"

typedef struct {
	char  szName[MAX_SHORTNAME];
	char  szDescription[MAX_DESC];
	char  szCode[MAX_CODE];

	xBYTE bMedalChance;

	xBYTE bStrength;
	xBYTE bMoveMax;
	xBYTE bHits;
	xBYTE bTime;
	xBYTE bUpkeep;
	xBYTE bViewRange;

	char  szSubType[MAX_SUBTYPE][MAX_CODE];

	char  szMoveBonusCode[MAX_MB][MAX_CODE];
	char  szCombatTerrainCode[MAX_CODE];
	xBYTE bCombatTerrainBonus;
	xBYTE bMoveBonus;

	short nNewCost;
	short nSetupPoints;

	POWER Power;

	char  bMoveSound;
	char  bDefaultFacing;
	char  bSoundTrigger[MAX_ARMYSOUNDTRIGGERS];
	char  bSoundNum[MAX_ARMYSOUNDTRIGGERS];

} ARMYTYPE;

typedef struct {
	// As per army-type
	char  szName[MAX_SHORTNAME];
	char  szDescription[MAX_DESC];
	char  szCode[MAX_CODE];
	char  szPictureCode[2][MAX_CODE];
	xBYTE bStrength;
	xBYTE bMoveMax;
	xBYTE bHits;
	xBYTE bViewRange;

	char  szMoveBonusCode[MAX_MB][MAX_CODE];
	char  szCombatTerrainCode[MAX_CODE];
	xBYTE bCombatTerrainBonus;
	xBYTE bMoveBonus;

	// Specific for hero level
	char  szLevelNames[MAX_HEROLEVEL][MAX_SHORTNAME];
	short nLevelXP[MAX_HEROLEVEL];
	short nLevelAbilityPoints[MAX_HEROLEVEL];

	// Specific for hero powers
	POWER HeroPower[MAX_HEROABILITY];
	short nHeroPowerCost[MAX_HEROABILITY];

	// Some default names
	char  szDefaultNames[MAX_HERODEFAULTNAMES][MAX_SHORTNAME];
	xBOOL fDefaultFemale[MAX_HERODEFAULTNAMES];

	char  bMoveSound;
	char  bDefaultFacing;
	char  bSoundTrigger[MAX_HEROSOUNDTRIGGERS];
	char  bSoundNum[MAX_HEROSOUNDTRIGGERS];

} OLD_HEROTYPE;

typedef struct {
	// As per army-type
	char  szName[2][MAX_NAME];
	char  szDescription[MAX_DESC];
	char  szCode[MAX_CODE];
	char  szPictureCode[2][MAX_CODE];
	xBYTE bMedalChanceAddition;
	xBYTE bStrength;
	xBYTE bMoveMax;
	xBYTE bHits;
	xBYTE bViewRange;

	char  szMoveBonusCode[MAX_MB][MAX_CODE];
	char  szCombatTerrainCode[MAX_CODE];
	xBYTE bCombatTerrainBonus;
	xBYTE bMoveBonus;

	// Specific for hero level
	char  szLevelNames[2][MAX_HEROLEVEL][MAX_NAME];
	short nLevelXP[MAX_HEROLEVEL];
	short nLevelAbilityPoints[MAX_HEROLEVEL];

	// Specific for hero powers
	POWER HeroPower[MAX_HEROABILITY];
	short nHeroPowerCost[MAX_HEROABILITY];

	// Some default names
	char  szDefaultNames[MAX_HERODEFAULTNAMES][MAX_SHORTNAME];
	xBOOL fDefaultFemale[MAX_HERODEFAULTNAMES];

	char  bMoveSound;
	char  bDefaultFacing;
	char  bSoundTrigger[MAX_HEROSOUNDTRIGGERS];
	char  bSoundNum[MAX_HEROSOUNDTRIGGERS];

} HEROTYPE;

typedef struct {
	xBYTE bLevel: 4;
	xBYTE fUsed : 1;
	xBYTE bSex  : 1;
	xBYTE bClass: 2;
	xBYTE fFly  : 1;
	xBYTE fTerrBonus : 1;
	xBYTE bPadding : 6;
	char  szName[MAX_SHORTNAME];
	xWORD nXP;

	POWER HeroPower[MAX_HEROABILITY];
	xWORD nAbilityPoints;

	xWORD nUniqueId;

} HERO;

typedef struct {
	xWORD    nRegulars[MAX_PLAYERS+1];
	xWORD    nMercs[MAX_PLAYERS+1];
	xWORD    nAllies[MAX_PLAYERS+1];
	xWORD    nShips[MAX_PLAYERS+1];
	xWORD    nHeroes[MAX_PLAYERS];
	ARMYTYPE Army[MAX_PLAYERS+1][MAX_AS_TOTAL];
	HEROTYPE Hero[MAX_PLAYERS][MAX_AS_HERO];
} ARMYDATA;

typedef struct {
	xWORD    nRegulars[MAX_PLAYERS+1];
	xWORD    nMercs[MAX_PLAYERS+1];
	xWORD    nAllies[MAX_PLAYERS+1];
	xWORD    nShips[MAX_PLAYERS+1];
	xWORD    nHeroes[MAX_PLAYERS];
	ARMYTYPE Army[MAX_PLAYERS+1][MAX_AS_TOTAL];
	OLD_HEROTYPE Hero[MAX_PLAYERS][MAX_AS_HERO];
} OLD_ARMYDATA;

#define MAX_ARMIES 1000

#define AF_SUMMONED 0x01
#define AF_SUMMONEDGRAPHIC 0x02

typedef struct {
	xWORD nX;
	xWORD nY;
	xWORD nOrderToX;
	xWORD nOrderToY;
	xBYTE bGroupId;
	char  bOrigin;
	char  bOrderTo;
	xBYTE bFlags;

	xUWORD bType     : 5;
	xUWORD bOwner    : 4;
	xUWORD bStrength : 4;
	xUWORD bHits     : 3;

	xUWORD fUsedLoop : 1;
	xUWORD bViewRange: 3;
	xUWORD bUpkeep   : 4;
	xUWORD bMoveLeft : 7;
	xUWORD fActive   : 1;

	xUWORD bMoveMax  : 7;
	xUWORD fQuit     : 1;
	xUWORD bHeroId   : 6;
	xUWORD fUsed     : 1;
	xUWORD fSpell    : 1;

	xUWORD bMedals   : 3;
	xUWORD fBoat     : 1;
	xUWORD bFacing   : 4;
	xUWORD bAnimStage: 2;
	xUWORD fMoveAll  : 1;
	xUWORD fPoison   : 1;
	xUWORD fDisease  : 1;
	xUWORD fBless    : 1;
	xUWORD fInvisible: 1;
	xUWORD fParalyzed: 1;

	// ai section 
	char aiCity; 
	char aiTask; 
	char aiNum; 
	xBYTE aiX; 
	xBYTE aiY; 
	xUWORD aiQuit : 1; 
	xUWORD aiUsed : 1; 
	xUWORD aiDiv : 8; 
#ifdef WARLORDS_3_DELUXE
	xUWORD aiGrade : 4; 
	xUWORD bPoisonDeduction : 2; 
#else
	xUWORD aiFree : 6; 
#endif

} ARMY;

#define ARMY_ORIGINAL_X 1
#define ARMY_ORIGINAL_Y 161
#define ARMY_WIDTH 48
#define ARMY_HEIGHT 48

typedef struct {
	xWORD nArmy;
	xWORD nSide;
	xWORD nHero;
	xWORD nLevel;
	xWORD nAbilitypts;
	xWORD nNextlevel;
	xWORD nNextxp;
} CHECKHEROLEVELS;

#define MAX_INITIALHEROES 5
typedef struct {
	xBOOL fUsed;
	char  szName[MAX_SHORTNAME];
	xWORD nUniqueId;
	xWORD nX;
	xWORD nY;
} INITIAL_HEROES;

typedef struct {
	xWORD nArmies[MAX_PLAYERS+1];
	xWORD nAllies[MAX_PLAYERS+1];
	xWORD nHeroes[MAX_PLAYERS+1];
	xWORD nShips[MAX_PLAYERS+1];
	xWORD nVictories[MAX_PLAYERS+1];
	xWORD nDefeats[MAX_PLAYERS+1];
} KILLS;

typedef struct {
	xWORD nItem;
	xWORD nCost;
	xWORD nArmy;
} MERCHANT;

//////////////////////////////////////////////////////////////////////////////////

#define TC_BASIC   0
#define TC_WATER   1
#define TC_BONUS1  2
#define TC_BONUS2  3
#define TC_FLIER   4
#define TC_ILLEGAL 5
#define TC_OTHER   6
#define TC_SPECIAL 7
#define TC_ANIM    8
#define TC_ROAD    9
#define TC_FOREST  10
#define TC_RIVER   11
#define TC_3x3     12

#define MAX_TERRAIN 22
#define MAX_ROAD    2
#define MAX_FOREST  4

typedef struct {
	char szName[MAX_SHORTNAME];
	char szCode[MAX_CODE];
	char szAdjoinsType[MAX_CODE];
	char szSubType[2][MAX_CODE];
	xWORD nMoveCost;
	xWORD nClass;

	xWORD nMoveCost2;	// For extra type in 3x3
	xWORD nClass2;		// For extra type in 3x3
	xBYTE bType3x3[9][3];
	xBOOL f3x3;
} TERRAIN;

typedef struct {
	xWORD   nNumTerrain;
	xWORD   nNumRoad;
	xWORD   nNumForest;
	TERRAIN terrain[MAX_TERRAIN];
	TERRAIN	road[MAX_ROAD];
	TERRAIN	river;
	TERRAIN forest[MAX_FOREST];
	char    szBonus[3][MAX_CODE];
	char    szBonusName[3][MAX_NAME];
	char    szWaterIcon[MAX_CODE];
	char    szShipIcon[MAX_CODE];
	char    szFlyingIcon[MAX_CODE];
	xBOOL   fMBForest[2];
} TERRAINLIST;

typedef struct {
	xWORD   nNumTerrain;
	xWORD   nNumRoad;
	xWORD   nNumForest;
	char    szTerrain[MAX_TERRAIN][MAX_CODE];
	xWORD   nTerrainClass[MAX_TERRAIN];
	char 	szRoad[MAX_ROAD][MAX_CODE];
	char    szForest[MAX_FOREST][MAX_CODE];
	char    szBonus[3][MAX_CODE];
	char    szBonusName[3][MAX_NAME];
	char    szWaterIcon[MAX_CODE];
	char    szShipIcon[MAX_CODE];
	char    szFlyingIcon[MAX_CODE];
	char 	szRiver[MAX_CODE];
	xWORD   nTerrainClass2[MAX_TERRAIN];
	xBOOL   fMBForest[2];
} SCENARIO_TERRAIN;

typedef struct {
	char szCode[MAX_CODE];
	char szName[MAX_SHORTNAME];
	char szCondensedName[MAX_SHORTNAME];
} TERRAIN_SUBTYPE;

#define CS_COLORSOLID   0
#define CS_COLORPATTERN 1
#define CS_COLORFRACTAL 2
#define CS_COLORRAISED  3
#define CS_COLORSUNKEN  4
#define CS_COLORFEATURE 5
#define CS_COLORRANDOM  6
#define CS_COLORRANDOMRAISED 7
#define CS_COLORPATTERNRAISED 8

typedef struct {
  xWORD nColor[7];
  xWORD nElevation;
  xWORD nPeak;
  xBYTE bType;
  xBYTE bPattern[65];
} COLORSCHEME;

typedef struct {
	xWORD nRoadColor;
	xWORD nCityColor;
	xWORD nRuinColor;
	xWORD nSiteColor;
	COLORSCHEME terrColor[MAX_TERRAIN];
	xWORD nRiverColor;
	COLORSCHEME forestColor;
} TERRAIN_COLOR;

extern TERRAINLIST   gTerrainList;
extern TERRAIN_COLOR gTerrCol;

////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////


#define MAX_FIGHTREPORT 80

#define k_FRPT_VICTORIES 0x01
#define k_FRPT_DEFEATS   0x02
#define k_FRPT_HEROES    0x04

typedef struct {
	xBOOL	fUsed;
	xBOOL	fDefenderWon;
	xBOOL	fDefenderHero;
	xBOOL	fAttackerHero;
	xBYTE	bAttacker;
	xBYTE	bDefender;
	//xBOOL   fSummonedArmyGraphic[MAX_ARMIESPERSQUARE];
	xWORD	nAttType[MAX_ARMIESPERSQUARE];
	xWORD	nX;
	xWORD	nY;
	xWORD	nArmiesKilled;
	xWORD	nHeroesKilled;
	xWORD   nPoison;
	xWORD	nDisease;
	char	szName[MAX_SHORTNAME];
} FIGHTREPORT;

typedef struct {
	xBYTE bFilter;
	xBOOL fMessage;
	xWORD nCount;
	xWORD nLastIndex;
} FIGHTREPORTSIDE;

////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////

typedef struct {
	xBOOL fGot5;
	xBOOL fGot10;
	xBOOL fGot15;
	xBOOL fGot20;
	xBOOL fGot25;
	xBOOL fGot30;
	xBOOL fGot35;
	xWORD nLastCities;
	xWORD nLastHeroes;
	xDWORD lLastGold;
	xWORD nLastEnemies;
} TALKING_HEAD;

typedef struct {
	xWORD nArmy[10];
} ARMY_SHORTCUT;

////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////

// 17
#define MAX_DISPPRI (MAX_AS_TYPES+2)

typedef struct {

	xBOOL  fUsed;
	xBOOL  fAlive;
	xBOOL  fObserve;
	xBYTE  bPCid;
	char   szName[MAX_NAME];
	char   szDescription[MAX_DESC];
	char   szShield[3][MAX_CODE];
	//char   szPadding0[MAX_CODE];
	xDWORD lPersonality;
	xBOOL  fDisbandedHero;
	xBOOL  fFreeToBeUsedByAnybody;
	xWORD  nHeroesAcquired;
	char   szPadding0[MAX_CODE-2];

	char   szAdvisor[MAX_CODE];
	xWORD  nStackingLimit;
	xWORD  nAllyId;
	xWORD  nManaType;
	xWORD  nManaLimit;
	xWORD  nMana;
	xWORD  nLevel;
	xDWORD lGold;
	xBOOL  fMercenaries;
	xBOOL  fSellItems;
	xBOOL  fHeroOnTurn1;
	xBOOL  fEnhanced;
	xBOOL  fGoneBankrupt;
	xWORD  nColor[2];
	xWORD  nHomeCity;
	xWORD  nCapitolCity;
	ARMYSET ArmySet;
	xWORD  nDisplayPriority[MAX_DISPPRI];
	xBOOL  fExposedMap;
	char   szArmyFlags[MAX_CODE];
	xWORD  nManaCrystals;
} PLAYER;

typedef struct {
	xWORD  nStackingLimit;
	xBOOL  fMercenaries;
	xBOOL  fSellItems;
	xDWORD lGold;
	xWORD  nManaType;
	xWORD  nManaLimit;
	xWORD  nMana;
	ARMYSET ArmySet;

} PREGENERATED_SIDE;

typedef struct {

	short X;
	short Y;
	short Left;
	short Top;
	short Right;
	short Bottom;

} VIEWPOS;

typedef struct {
	short Counter;
	short Index;
	short Order[MAX_PLAYERS];
	short Player;
	short LastPlayer;
	unsigned char fCheck         : 1;
	unsigned char fMessageEOG    : 1;
	unsigned char fMessageResign : 1;
	unsigned char fEOG           : 1;
	unsigned char fResign        : 1;
	unsigned char Padding        : 3;
} TURN;


typedef struct {
	xWORD nX;
	xWORD nY;
	char  szName[MAX_SHORTNAME];
    char  szDescription[MAX_DESC];
	xBYTE bType;
	xBOOL fRazed;
} SITE;

typedef struct {
	char  szName[MAX_SHORTNAME];
	char  szCode[MAX_CODE];
	POWER Power;
	xBOOL fCanRaze;
	xBOOL fRegularAnimation[2];
} SITEDATA;



#define MAX_SPELLPOWERS 4

// SPELLS & STUFF
typedef struct {
	char  szName[MAX_SHORTNAME];
	char  szDescription[MAX_DESC];
	xWORD nMana;
	POWER Power[MAX_SPELLPOWERS];
} SPELL;

typedef struct {
	char  szName[MAX_SHORTNAME];
	xWORD nMana;
	POWER Power[MAX_SPELLPOWERS];
} SPELLDATA;

#define MAX_CURRENTSPELL 40

typedef struct {
	xBOOL  fUsed;
	xWORD  nArmy;
	xWORD  nMana;
	char   szName[MAX_SHORTNAME];
	POWER  Power[MAX_SPELLPOWERS];
} CURRENTSPELL;


#define  MAX_RUINTYPE 8

#define ST_NULL         0
#define ST_TEMPLE       1
#define ST_ITEM         2
#define ST_SAGE         3
#define ST_GOLD         4    /* Chest of gold */
#define ST_ALLY         5

#define ST_NUM          3
#define ST_OFFSET       3


#define LT_NOTONMAP 0
#define LT_HERO     1
#define LT_RUIN     2
#define LT_GROUND   3

#define MAX_ITEMPOWERS 2

//
//	This is real data about the item
//	it is global
//
typedef struct {
	char  szName[MAX_SHORTNAME];
    char  szDescription[MAX_DESC];
	char  szCode[MAX_CODE];
	xWORD nX;
	xWORD nY;
	xWORD nPlaceId;
	xBYTE bLocationType : 2;
	xBYTE bIconId    : 6;
	xBYTE bId;
	xBYTE bStrength;		  // 0,1,2,3
	xWORD nCost;
	xBYTE bHasCharges : 1;
	xBYTE bCharges    : 7;
	xBYTE bHasTimeLimit : 1;
	xBYTE bTimeLimit  : 7;
	POWER Power[MAX_ITEMPOWERS];
} OLD_ITEM;

typedef struct {
	char  szName[MAX_NAME];
    char  szDescription[MAX_DESC];
	char  szCode[MAX_CODE];
	xWORD nX;
	xWORD nY;
	xWORD nPlaceId;
	xBYTE bLocationType : 2;
	xBYTE bIconId    : 6;
	xBYTE bId;
	xBYTE bStrength;		  // 0,1,2,3
	xWORD nCost;
	xBYTE bHasCharges : 1;
	xBYTE bCharges    : 7;
	xBYTE bHasTimeLimit : 1;
	xBYTE bTimeLimit  : 7;
	POWER Power[MAX_ITEMPOWERS];
} ITEM;


#define RC_EMPTY 0
#define RC_GOLD  1
#define RC_MANA  2
#define RC_ITEM  3
#define RC_ALLIES 4
#define RC_SPECIAL 5
#define RC_SAGE   6

#define MON_NULL  -2
#define MON_EMPTY -1
#define MON_REAL   0

typedef struct {
	xWORD nX;
	xWORD nY;
	char  szName[MAX_SHORTNAME];
    char  szDescription[MAX_DESC];
	xBYTE bType;
	xBOOL fExplored;
	xBYTE bContains;
	xWORD nMonster;
	xBOOL fAGrade;
	xBYTE bSeen;
	xBYTE bContainsData;
	char  szSpecialFile[9];
	POWER Special;
	xWORD nInitRecord;
} RUIN;

typedef struct {
	char  szCode[MAX_CODE];
	xBOOL fRemoveTop;
} RUINDATA;

#define RIM_EMPTY -2
#define RIM_ANYMONSTER -1

typedef struct {
	xWORD nRuin;
	xWORD nArmyId;
	xWORD nHeroId;
	xBOOL fKilled;
	xWORD nFound;
	xWORD nFoundData;
	xWORD nFoundAmount;

	char  szSpecialFile[9];
	POWER Special;
} RUINSEARCH;

#define MAX_SAGELIST 16
typedef struct {
	xWORD nCount;
	xWORD nType[MAX_SAGELIST];
	xWORD nRuin[MAX_SAGELIST];
	xWORD nItem[MAX_SAGELIST];
} SAGELIST;



#define CITY_NOT_CONNECTED -1

typedef struct
{
   xWORD   nX;
   xWORD   nY;   							// top left coords of the city
   char    szName[MAX_NAME];
   char    szDescription[MAX_DESC];
   xBYTE   bLevel;
   xBYTE   bOwner;
   xBYTE   bType;
   xBYTE   bIncome;
   xBYTE   bManaType;
   xBYTE   bMana;

   char    szProdCode[MAX_PROD][MAX_CODE];	// Codes of available armies
   xBYTE   fProdUsed[MAX_PROD];				// Is something here used

   xBYTE   bNumProd;						// Number of Units which the current owner can produce
   xBYTE   bProd[MAX_PROD];					// Indexes of Units which the current owner can produce

   xBYTE   bCurrent;						// Index of current prod unit
   xBYTE   bTime;							// How many turns to produce?
   xBOOL   fOrderOn;						// DO we vector this unit

   char    bOrderTo;						// Which city am I connected to??

   xBOOL   fAutoClean;
   xBOOL   fAutoDefend;
} CITY;




typedef struct {
	char bCity;
	char bType;
	char bArmyType;
	char bData;
} PRODUCTION_RECORD;

#define PR_PROD 0
#define PR_TO   1
#define PR_FROM 2

#define MAX_PRODRECS 100

typedef struct {
	xWORD nNumber;
	xWORD nSide;
	PRODUCTION_RECORD ProdRec[MAX_PRODRECS];
} PRODUCTION_DATA;



#define MAX_EPISODES 10
typedef struct {
	char  szCode[MAX_CODE];
	char  szName[MAX_NAME];
	xWORD nCurrentEpisode;
	xWORD nNumEpisodes;
	char  szScenario[MAX_EPISODES][MAX_CODE];
	char  szAnimationStart[MAX_EPISODES][MAX_CODE];
	char  szAnimationEnd[MAX_EPISODES][MAX_CODE];
	char  szTextStart[MAX_EPISODES][MAX_CODE];
	char  szTextEnd[MAX_EPISODES][MAX_CODE];
	char  szWorld[MAX_CODE];
} CAMPAIGN;

#define MAX_CAMPAIGN_REWARDS 4
#define CR_NULL     0
#define CR_STRENGTH 1
#define CR_MOVE     2
#define CR_HITS     3
#define CR_VIEW     4
#define CR_TIME     5
#define CR_MAX		6
typedef struct {
	xWORD nCount;
	xWORD nType[MAX_CAMPAIGN_REWARDS];
	xWORD nData[MAX_CAMPAIGN_REWARDS];
} CAMPAIGN_REWARDS;

#define MAX_CARRY_HEROES 6
#define MAX_CARRY_HERO_ITEMS 16
typedef struct {
	xWORD			nHeroes;
	SCENARIO_HERO	hero[MAX_CARRY_HEROES];
	xBOOL			fPoison[MAX_CARRY_HEROES];
	xBOOL			fDisease[MAX_CARRY_HEROES];
	xBOOL			fBless[MAX_CARRY_HEROES];
	char			szItemCodes[MAX_CARRY_HEROES][MAX_CARRY_HERO_ITEMS][MAX_CODE];
	char			szArmy[MAX_AS_REGULAR][MAX_CODE];
	xWORD			nArmyAdd[MAX_AS_REGULAR][CR_MAX];
} CAMPAIGN_CARRY_OVER;


#define MapTerr(m)     ((m).Terr)
#define MapType(m)     ((m).Terr*16 + (m).Type)
#define MapOwner(m)    ((m).Owner)
#define MapArmy(m)     ((m).fArmy)
#define MapRuinDone(md) ((md).Overlay & 0x08)
#define MapSeen(m)     ()

#define SetMapType(m,n)    ((m).Terr = (n)/16, (m).Type = (n)%16)
#define SetMapOwner(m,n)   ((m).Owner = (n))
#define SetMapArmy(m)      ((m).fArmy = 1)
#define SetMapRuinDone(md)  ((md).Overlay |= 0x08)
#define SetMapSeen(m)      ()
#define SetMapSeenP(m,p)   ()

#define DelMapArmy(m)      ((m).fArmy = 0)
#define DelMapRuinDone(md)  ((md).Overlay &= ~0x08)
#define DelMapSeen(m)      ()
#define DelMapSeenP(m,p)   ()

#define IsMapRoad(md)         ((md).Overlay & 0x40)
#define MapRoad(md)           ((md).Overlay & 0x3f)

#define IsMapCity(md)         (((md).Overlay & 0xf0)==0x30)
#define IsMapSite(md)         (((md).Overlay & 0xf0)==0x20)
#define IsMapRuin(md)         (((md).Overlay & 0xf0)==0x10)
#define IsMapBridge(md)       (((md).Overlay & 0x60)==0x60)

#define MapCityLevel(md)       ((md).Overlay & 0x03)

#define IsMapRazedCity(md)     (((md).Overlay & 0x70)==0x00)
#define MapRazedCity(md)       (((md).Overlay & 0x0f)-1)
#define SetMapRazedCity(md,s)  ( (md).Overlay = (s)+1)


#define InRange(x,a,b) (((x)>=(a) && (x)<=(b)) || ((x)<=(a) && (x)>=(b)))

#define OLD_MAP_Y_MAX 156
#define OLD_MAP_X_MAX 112
#define MAP_Y_MAX 160
#define MAP_X_MAX 128
#define MAX_MAP_SIZE 20480L

typedef struct {
	char szName[MAX_NAME];
	xWORD nColor;
} AREA;


#define OVR_NONE 	0
#define OVR_ROAD 	1
#define OVR_RUIN 	2
#define OVR_CITY 	3
#define OVR_SITE 	4
#define OVR_RIVER	5
#define OVR_1 		6
#define OVR_2 		7

typedef struct {
	xUWORD bRoad	: 4;
	xUWORD fBridge	: 1;
	xUWORD bType	: 5;
	xUWORD bPadding : 6;
} MAPROAD;

typedef struct {
	xUWORD bSeen 	: 8;
	xUWORD fDone	: 1;
	xUWORD bType	: 3;
	xUWORD bPadding : 4;
} MAPRUIN;

typedef struct {
	xUWORD bCorner	: 3;
	xUWORD bOwner 	: 4;
	xUWORD fRazed 	: 1;
	xUWORD bLevel	: 2;
	xUWORD bType    : 2;
	xUWORD bPadding : 4;
} MAPCITY;

typedef struct {
	xUWORD bType	: 3;
	xUWORD fRazed   : 1;
	xUWORD fRegularAnimation : 1;
	xUWORD fRegularAnimationRazed : 1;
	xUWORD bPadding : 2;
	xUWORD bPadding2: 8;
} MAPSITE;

typedef struct {
	xUWORD bRiver	: 4;
	xUWORD fBridge	: 1;
	xUWORD bType	: 5;
	xUWORD fPort    : 1;
	xUWORD bPadding : 5;
} MAPRIVER;

typedef struct {
	xUWORD bForest	: 3;
	xUWORD bType	: 5;
} MAPFOREST;

typedef struct {
	xUWORD bTerr     : 5;
	xUWORD bType     : 5;
	xUWORD bOwner    : 4;
	xUWORD fPort     : 1;
	xUWORD fArmy     : 1;

	xUWORD bArea     : 8;
	xUWORD bOvrType  : 3;
	xUWORD fSeen     : 1;	// Has the player seen this square (use for ai)
	xUWORD fViewSeen : 1;	// Has the viewer seen this square (use for drawing)
	xUWORD fFoggy    : 1;	// Do I have an army who can see into this square
	xUWORD fForest   : 1;
	xUWORD bPadding  : 1;

	xBYTE  bSideSeen;
	MAPFOREST forest;

	union {
		MAPROAD road;
		MAPRUIN ruin;
		MAPCITY city;
		MAPSITE site;
		MAPRIVER river;
	} ovr;


} MAP;

typedef struct {
	xWORD nWidth;
	xWORD nHeight;
	xWORD nPitch;
	xWORD nPitchLog;
	xWORD nSize;
	xWORD nStratWidth;
	xWORD nStratHeight;
	xWORD nStratX;
	xWORD nStratY;
} MAPHDR;

extern MAP     gMap[MAX_MAP_SIZE];
extern MAPHDR  gMapHdr;

#define MAPXY(x,y) (gMap[((y)<<gMapHdr.nPitchLog)+(x)])
#define PMAPXY(x,y) (&(gMap[((y)<<gMapHdr.nPitchLog)+(x)]))

#ifdef WARLORDS_3_DELUXE

#define MAX_A_GRADE_STACKS	10
typedef struct {
	// identifiers
	unsigned short active     : 1;		// is it currently active
	unsigned short evaluated  : 1;		// has it been evaluated
	unsigned short questing   : 1;		// is this a hero questing
	unsigned short heroDriven : 1;		// is it a hero driven stack
	unsigned short doneTurn	  : 1;		// has it completed this turn
	unsigned short canFly	  : 1;		// has flying ability as a stack
	unsigned short rating	  : 3;		// 'A' - 'E' grade stack (0-4)
	unsigned short size		  : 4;		// # of armies in stack
	unsigned short couldFly   : 1;		// Stack has the ability to fly
	unsigned short heroCanFly : 1;		// Hero has flying item/magic
	unsigned short freeFlag2  : 1;		// another flag
	// and values
	short personality;					// what personality has this stack (later)
	short priority;						// this stacks priority for action
	short aTask;						// current 'A' stack task
	short aTaskNum;						// current 'A' stack task target
	short formCity;						// current form city
	short armies[MAXGROUP];				// armies in the 'A' grade stack
	short gradeBias;					// bias towards this
	short gradeBiasNumber;				// by this amount
	short tarX;							// target x
	short tarY;							// target y
	short tarType;						// target type
	short tarNum;						// target number

	short qx;							// quest for location	'x'
	short qy;							// quest for location	'y'
	short qHero;						// quest for a hero
	short level;						// '0' or hero level
	short maxMove;						// stack rated at movement level 'x'
	short questNumber;					// number of turns a quest has been ignored
	short extra[6];						// buffer for later expansion
} AI_A_GRADE_DATA;

#else

typedef struct {
	short active;						// is the 'A' grade stack active
	short evaluated;					// initial scan complete
	short notPossible;					// no flying allies or mercs
	short heroCanFly;					// hero has flying item
	short aTask;						// current 'A' stack task
	short aTaskNum;						// current 'A' stack task target
	short formCity;						// current form city
	short formVectors;					// armies vectoring to form
	short armies[MAXGROUP];				// armies in the 'A' grade stack
	short gradeBias;					// bias towards this
	short gradeBiasNumber;				// by this amount
	short extra[4];						// buffer for 
} AI_A_GRADE_DATA;

#endif

#define MAX_EXPLORE 5
typedef struct {
	short explorer[MAX_EXPLORE];		// stores active exploring army
	xBYTE city[MAX_EXPLORE];			// city explorer attached to
	xBYTE exposedMap;					// city explorer attached to
	xBYTE freeBuff[4];					// city explorer attached to
} AI_EXPLORE_DATA;

// AI data for turn - turn info
typedef struct {
	xBOOL initialised;					// this matrix has been initialised
	xBYTE protoEnemy;					// this is your current 'worst' enemy
	// and army information
	xBYTE searcher;	
	xBYTE grunt;	
	xBYTE classGrunt;
	xBYTE arsonist;						// is this player the arsonist (level # 1-3)
	xBYTE heavyFlyer;
	xBYTE numberBuilds;
	xBYTE lostCities;					// number of my cities lost to enemies
	// quest sub-section
	xBYTE questHero;					// this is the current quest hero
	xBYTE questCity;					// this is the current quest city
	// and the 'A' grade stack sub-system
#ifdef WARLORDS_3_DELUXE
	AI_A_GRADE_DATA adata[MAX_A_GRADE_STACKS];			
#else
	AI_A_GRADE_DATA adata;			
#endif
	AI_EXPLORE_DATA aexp;			
	// record information about player behavior - this is for everyone - hate index
	xBYTE treachery[MAX_PLAYERS];	// records treachery on other players
	xBYTE razed;					// records number of cities razed
	unsigned short gold[MAX_PLAYERS];	// records given gold to 64000 gp's
		// city status information
	xBYTE cityStatus[MAX_CITIES];		// see CS_ABOVE
	xBYTE cityHero[MAX_CITIES];			// hero who 'owns' this city
	xBYTE cityAttack[MAX_CITIES];		// city CS_ATTACK is against
	xBYTE cityAttackCount[MAX_CITIES];	// count for attack phase calculations
	xBYTE cityTurns[MAX_CITIES];		// number of turns I have owned this city
	xBYTE cityFlags[MAX_CITIES];		// general flags see CF_ABOVE
} AI_Player_Data;						// ****** for turn 2 turn information



typedef struct {
	PLAYER   Player[MAX_PLAYERS+1];
	xWORD	 nThisPlayer;
	CITYSET  CitySet[MAX_CITYTYPES];
	xWORD    nMaxCities;
	CITY     City[MAX_CITIES];
	OPTIONS  Options;
	xBOOL    fDoneArmySetup;
	ARMYDATA ArmyData;
	xWORD    nMaxArmies;
	ARMY	 Army[MAX_ARMIES];
	HERO     Hero[MAX_HEROES];
	xWORD    nMaxRuins;
	RUIN	 Ruin[MAX_RUINS];
	RUINDATA RuinData[MAX_RUINTYPES];
	xWORD    nMaxSites;
	SITE	 Site[MAX_SITES];
	SITEDATA SiteData[MAX_SITETYPES];
	xWORD    nMaxItems;
	ITEM	 Item[MAX_ITEMS];
	MONSTER  Monster[MAX_MONSTERS];

	QUEST    Quest[MAX_PLAYERS];
	char	 QuestMessage[MAX_PLAYERS];

	DIPLOMACY Diplomacy[MAX_PLAYERS];

	char     szCitySet[MAX_CITYTYPES][MAX_CODE];

	CURRENTSPELL CurrentSpell[MAX_CURRENTSPELL];

	PRODUCTION_DATA ProdData;
	INITIAL_HEROES InitialHero[MAX_PLAYERS][MAX_INITIALHEROES];
	KILLS Kills[MAX_PLAYERS+1];

	xWORD nBribe[MAX_PLAYERS][MAX_PLAYERS];

	// Medal messages
	xBOOL fMedalMessage[MAX_PLAYERS];
	xWORD nMedalArmy[MAX_PLAYERS];

	// Miscellaneous game options
	xBOOL    fDiscreteMovement;
	xBOOL    fResignMessage;
	xWORD    nResignSide;
	xBOOL    fResign;
	xBOOL    fEOGMessage;
	xBOOL    fEOG;
	char     szPreGold[6];
	char     szPostGold[6];
	xWORD    nMaxBonus;
	xDWORD   lUniqueIdentifier;
	xBOOL    fRandomMap;
	xBOOL	 fManaDepletion;
	EMAIL_HEADER EMail;
	xWORD    nViewingPlayer;
	char     szPGSName[MAX_PLAYERS][MAX_NAME];
	xBOOL    fTutorial;
	TUTORIAL_FLAGS tutorialFlags;
	RESIGN   resign;
	xBYTE    nGameType;
	xBYTE    nTurnType;

	xWORD    nDurationType;
	xWORD    nDurationData;
	xWORD    nVictoryConditions;
	xBYTE	 bTurnsSinceQuest[MAX_PLAYERS];

	// Fight Reporting
	FIGHTREPORTSIDE frSide[MAX_PLAYERS];
	FIGHTREPORT fr[MAX_FIGHTREPORT];

	// Talking Head
	//TALKING_HEAD talkingHead[MAX_PLAYERS];
	ARMY_SHORTCUT ArmyShortcut[MAX_PLAYERS];

	// Campaign Stuff
	xBOOL    fCampaign;
	char     szCampaign[12];
	xWORD    nCampaignEpisode;
	xWORD    nCampaignTotalEpisodes;

#ifdef WARLORDS_3_DELUXE
	xWORD	 nKingCounter;
	xWORD	 nKingSide;
	xWORD    nKingCity;
	xWORD	 nQuestPenalty[MAX_PLAYERS];
#endif

	// AI data for turn - turn storage
	AI_Player_Data AI_PD[MAX_PLAYERS];

} GAMEDATA;

typedef struct {
	PLAYER   Player[MAX_PLAYERS+1];
	xWORD	 nThisPlayer;
	CITYSET  CitySet[MAX_CITYTYPES];
	xWORD    nMaxCities;
	CITY     City[MAX_CITIES];
	OPTIONS  Options;
	xBOOL    fDoneArmySetup;
	OLD_ARMYDATA ArmyData;
	xWORD    nMaxArmies;
	ARMY	 Army[MAX_ARMIES];
	HERO     Hero[MAX_HEROES];
	xWORD    nMaxRuins;
	RUIN	 Ruin[MAX_RUINS];
	RUINDATA RuinData[MAX_RUINTYPES];
	xWORD    nMaxSites;
	SITE	 Site[MAX_SITES];
	SITEDATA SiteData[MAX_SITETYPES];
	xWORD    nMaxItems;
	OLD_ITEM	 Item[MAX_ITEMS];
	MONSTER  Monster[MAX_MONSTERS];

	QUEST    Quest[MAX_PLAYERS];
	char	 QuestMessage[MAX_PLAYERS];

	DIPLOMACY Diplomacy[MAX_PLAYERS];

	char     szCitySet[MAX_CITYTYPES][MAX_CODE];

	CURRENTSPELL CurrentSpell[MAX_CURRENTSPELL];

	PRODUCTION_DATA ProdData;
	INITIAL_HEROES InitialHero[MAX_PLAYERS][MAX_INITIALHEROES];
	KILLS Kills[MAX_PLAYERS+1];

	xWORD nBribe[MAX_PLAYERS][MAX_PLAYERS];

	// Medal messages
	xBOOL fMedalMessage[MAX_PLAYERS];
	xWORD nMedalArmy[MAX_PLAYERS];

	// Miscellaneous game options
	xBOOL    fDiscreteMovement;
	xBOOL    fResignMessage;
	xWORD    nResignSide;
	xBOOL    fResign;
	xBOOL    fEOGMessage;
	xBOOL    fEOG;
	char     szPreGold[6];
	char     szPostGold[6];
	xWORD    nMaxBonus;
	xDWORD   lUniqueIdentifier;
	xBOOL    fRandomMap;
	xBOOL	 fManaDepletion;
	EMAIL_HEADER EMail;
	xWORD    nViewingPlayer;
	char     szPGSName[MAX_PLAYERS][MAX_NAME];
	xBOOL    fTutorial;
	TUTORIAL_FLAGS tutorialFlags;
	RESIGN   resign;
	xBYTE    nGameType;
	xBYTE    nTurnType;

	xWORD    nDurationType;
	xWORD    nDurationData;
	xWORD    nVictoryConditions;
	xBYTE	 bTurnsSinceQuest[MAX_PLAYERS];

	// Fight Reporting
	FIGHTREPORTSIDE frSide[MAX_PLAYERS];
	FIGHTREPORT fr[MAX_FIGHTREPORT];

	// Talking Head
	TALKING_HEAD talkingHead[MAX_PLAYERS];

	// Campaign Stuff
	xBOOL    fCampaign;
	char     szCampaign[12];
	xWORD    nCampaignEpisode;

	// AI data for turn - turn storage
	AI_Player_Data AI_PD[MAX_PLAYERS];

} OLD_GAMEDATA;


typedef struct {
	xWORD nBoatPenalty;
	xWORD nVectorLimit[3];
	xBOOL fVectoringDistance;
	xBOOL fHOMM2Movement;
	xBOOL fExposeMap[MAX_PLAYERS];
	xBOOL fNoHumanVectoring;
	char  bPadding[5];
} ADDITIONS_101;



#define OPTION_CAPITOLS (gAdditions101.bPadding[3])
#define OPTION_GETCAPITOL(opt) (OPTION_CAPITOLS & (opt))
#define OPTION_SETCAPITOL(opt,on) (if (on) {OPTION_CAPITOLS |= (opt);} else {{OPTION_CAPITOLS &= ~(opt);})
#define OPTION_GETQUESTLEVEL(lvl,loc) (gAdditions101.bPadding[(lvl)] & (loc))
#define OPTION_SETQUESTLEVEL(lvl,loc,on) {if (on) {gAdditions101.bPadding[(lvl)] |= (loc);} else {gAdditions101.bPadding[(lvl)] &= ~(loc);}}

#define CAP_FORTIFY   0x01
#define CAP_STRENGTH  0x02
#define CAP_HITS      0x04
#define CAP_PRODTIME  0x08
#define CAP_LOOTGOLD  0x10

#define QLVL_EASY    0
#define QLVL_AVERAGE 1
#define QLVL_HARD    2

#define QLOC_CITY1	 0x01
#define QLOC_CITY2	 0x02
#define QLOC_CITY3	 0x04
#define QLOC_CAPITOL 0x08
#define QLOC_SHRINE  0x10

extern SAVEGAME_HEADER gSaveGame;
extern GAMEDATA  g;
extern CURRENT   gCurrent[MAX_PLAYERS];
extern xWORD     gFindGroup[MAXGROUP];
extern STACKINFO gStackInfo;
extern char gSet[MAX_CODE];
extern xBOOL gMainScreenOn;
extern xBOOL gStandardSidesOnly;
extern xBYTE gPersonalityLimit;
extern CAMPAIGN_CARRY_OVER gCampaignCarryOver;
extern xBYTE gbCampaignLevel;
extern xBYTE gbCampaignLoadLevel;
extern PREFERENCES gPreferences;
extern xBOOL gStandardDataOnly;
extern xBOOL gAIChoosesPersonalities;

extern ADDITIONS_101 gAdditions101;

extern xBOOL gfWindowsCursors;

extern WAR3_SCRIPT gWar3Script;

// Darklords 1.01 additions
#define MAX_SUMMONED_ARMIES 15
extern xWORD	g_nSummonedArmies;
extern ARMYTYPE g_SummonedArmies[MAX_SUMMONED_ARMIES];


