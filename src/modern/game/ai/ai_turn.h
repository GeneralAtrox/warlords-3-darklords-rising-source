// ai.h

#ifndef __AI_H__
#define __AI_H__

#define RJK_ANIMATION_ON  // this should be define in final version
//#define RJK_AI_KEYS_ON		// this should not be defined in final version
// lets give the players names so that we can keep up with them
#define SIRIAN			0
#define STORM_GIANT		1
#define DWARVES			2
#define ELVES			3
#define ORCS			4
#define SELENTINES		5
#define HORSE_LORDS		6
#define LORD_BANE		7

#define LINK_NORMAL 0
#define LINK_TYPE1 	1
#define LINK_TYPE2 	2
#define LINK_FLY 	3

#define AI_NO_ARMY_DEFINED		0x80

// for the aiTask in each army
#define ATASK_MAX				8	// no more than this
#define ATASK_NULL				0	// * NULL NULL NULL
#define ATASK_WAITING			1	// * NULL NULL NULL
#define ATASK_SEARCHING			2	// * NULL NULL NULL	
#define ATASK_CITY_POINT		3	// * city pt.x pt.y - this is the neutral city fn   
#define ATASK_CITY_DIRECT		4	// * city NULL NULL   
#define ATASK_CITY_MOVE			5	// * city NULL NULL
#define ATASK_TO_ENEMY			6	// * NULL pt.x pt.y
#define ATASK_TO_POINT			7	// * NULL pt.x pt.y
#define ATASK_TO_RUIN			8	// * ruin NULL NULL
// return messages
// MOVE_WAIT		-2
// MOVE_ILLEGAL		-1
// MOVE_OK			 0
// MOVE_GOTTHERE	 1
// MOVE_ENEMYARMY	 2
// MOVE_ENEMYCITY	 3
// MOVE_SQUAREFULL	 4
// MOVE_NOMPS		 5
// MOVE_COMBAT		 6
// MOVE_NEUTRALARMY	 7
// MOVE_NOCOMBAT	 8

extern char tempStr[80];

typedef struct {
	// first the current state of the cities
	xBYTE myCities;						// # of my current cities
	xBYTE enemyCities;					// # of current enemy cities
	xBYTE neutralCities;				// # of current neutral cities
	xBYTE razedCities;					// # of current razed cities
	xBYTE peaceCities;					// # of enemy cities with 'peace' diplomacy
	xBYTE alliedCities;					// # of enemy cities with 'allied' diplomacy
	xBYTE warCities;					// # of enemy cities with 'war' diplomacy
	// and for saving information
	xBYTE herosAllowed;					// heros currently allowed
	xBYTE herosCurrent;					// heros currently owned (could be vectoring)
	xBYTE herosOnBoard;					// heros currently on board
	xBYTE flyArmies;					// fly 4+SP and fly
	xBYTE fastArmies;					// fast 4+SP and 16+MP
	xBYTE goodArmies;					// good 4+SP
	// search sub-section
	// quest sub-section
	// attack information
	xBYTE flyCities;					// 4+SP flyers
	xBYTE fastCities;					// 4+SP 16+MP armies
	xBYTE goodCities;					// 4+SP armies
	xBYTE attackCities;					// number of current attacks underway
	// city information for this current turn
	xBYTE cityFlags[MAX_CITIES];		// city flags
	//xBYTE cityAttack[MAX_CITIES];		// number of armies in 'attack' position
} AI_Current_Player_Data;				// ****** for current turn info only

// City Status
// update printCityStatus when changing this
#define CYS_MAX_TYPES		15	// for checking
#define CYS_NULL			 0	// not mine or not allocated
#define CYS_NEW				 1	// just acquired  so who knows
#define CYS_SEARCH			 2	// search for them phase
#define CYS_NEUTRAL			 3	// neutral phase
#define CYS_LEAVE			 4	// to be implemented later
// these are the production options
#define CYS_ACTIVE			 5	// active for allocation  -- this is the first active mode	
#define CYS_FLYER			 6	// produce flyers
#define CYS_SIEGE			 7	// produce siege engines
#define CYS_SCOUT			 8	// produce scouts
#define CYS_FAST			 9	// produce fast men
#define CYS_VERY_FAST		10	// produce very fast men  -- this is the last active mode
// these are the attack options
#define CYS_ATTACK			11	// standard attack mode -- this is the first attack mode
#define CYS_FLY_ATTACK		12	// attack with flyers
#define CYS_QUESTING		13	// this is the quest attack
#define CYS_VERY_FAST_ATTACK 14	// very fast attackers  -- this is the last attack mode
// the following instruct the city to build 'biased' men (later)
//#define CS_WOODS		9	// make woods bonus men
//#define CS_MOUNTAIN 10	// make mountain bonus men
//#define CS_FLYER	  11	// flying army maker
//#define CS_NAVAL	  12	// naval army maker
//#define CS_BAT	  	  13	// build a bat for a hero - searching/quest
//#define CS_REBUILD  14	// should rebuild this city as it is WEAK
// flags for cityFlags
#define CF_HIDDEN		0x01	// this city is currently hidden (oh yeh!)
#define CF_FLYER		0x02	// this city can produce a flyer
#define CF_CLEAN		0x04	// this city has been 'cleaned'
#define CF_VFAST		0x08	// vector for fast  XX
#define CF_VFLY			0x10	// vector for fly   XX
#define CF_HERO			0x20	// has hero in the city
#define CF_FREE1		0x40	// free flag
#define CF_FREE2		0x80	// free flag
#if 0
typedef struct {
	xBOOL initialised;					// this matrix has been initialised
	xBYTE protoEnemy;					// this is your current 'worst' enemy
	// and army information
	xBYTE grunt;	
	xBYTE classGrunt;
	xBYTE lightFlyer;
	xBYTE heavyFlyer;
	xBYTE numberBuilds;
	xBYTE lostCities;
	// quest sub-section
	xBYTE questHero;					// this is the current quest hero
	xBYTE questCity;					// this is the current quest city
	// personality sub-section TBD
	// search sub-section TBD
	// quest sub-section TBD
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
#endif
typedef struct {
	xBYTE x;
	xBYTE y;
	xBYTE ops;
} AILinkAttack;

typedef struct {
	xBYTE linkCity;								// MAX_CITIES is the null city
	xBYTE linkQuadrant;
	AILinkAttack linkPt[4];
} AILink;

typedef struct {
	xBYTE ruinCity;								// MAX_CITIES is the null ruin
	xBYTE ruinOp;
} AIRuin;

// this is the real database for the cities
#define MAX_LINKS 12
typedef struct {
	xBOOL matrixActive;
	short scenarioCities;						// number of cities in scenario
	short scenarioRazedCities;					// number of those cities currently razed
	xBYTE claimNeutral[MAX_CITIES];				// allocated at start
	// xBYTE claimAttack[MAX_CITIES];			// claimed during the game
	AILink link[MAX_CITIES][MAX_LINKS];
	AIRuin ruin[MAX_RUINS];
} AILinkData;

#ifdef WARLORDS_3_DELUXE
extern short g_line;
#endif
extern AI_Current_Player_Data g_AI_CPD;
extern AI_Player_Data g_AI_PD[MAX_PLAYERS];
extern AILinkData g_AIMatrix;
extern short g_currentPlayer, g_aiPrintOut;
extern xBOOL g_BailOut;

extern void runComputerPlayerTurnWithDiagnostics				(short p_do);
extern void aiPrintRoutine		(void);
extern void recalculateAIMatrix	(short p_andInit, short p_newGame);
extern void skipDisabledAIArmyDiagnostics			(short p_num);

#endif
// end of ai.h
