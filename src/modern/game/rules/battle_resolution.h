// fight.h

#define MAX_ATTACKERS 8
#define MAX_DEFENDERS 32

#define MAX_ADVISORDATA    10


typedef struct {
	xWORD nX;
	xWORD nY;
	xWORD nCity;
	xWORD nCost;
} FIGHTLOC;

typedef struct {
	xWORD nArmy;
	char  bType;
	char  bStrength;
	char  bHits;
	char  bMoveLeft;
	char  bMoveMax;
	char  bUpkeep;
	char  bViewRange;
} ARMYSTATS;

typedef struct {
	xWORD nArmy;
	char  bType;
	char  bStrength;
	char  bHits;
	char  fBoat;
	char  fAlive;
	char  bHeroType;

	char bOriginalStrength;
	char bOriginalHits;

	xBOOL fFly;
	xBOOL fImmuneDisease;
	xBOOL fImmunePoison;
	xBOOL fImmuneParalysis;
	xBOOL fImmuneCurse;
	char  bDisease;
	char  bPoison;
	char  bMedals;
	char  bFirstStrike;
	char  bAssassin;
	char  bTrample;
	char  bLightning;
	char  bAcid;
	char  bGiantslayer;
	char  bCurse;
	char  bParalysis;

	xBOOL fPoisoned;
	xBOOL fDiseased;
	xBOOL fBlessed;
	xBOOL fParalyzed;

#ifdef WARLORDS_3_DELUXE
	unsigned char bWarding;
	unsigned char bSlayerTypes;
#endif
} FIGHTSTATS;

#ifdef WARLORDS_3_DELUXE
struct StackPowers {
	unsigned char acid, lightning, warding, lifeDrain, necromancy;
	unsigned char slayer[8];
};
#endif

typedef struct {
	char  bLeadership;
	char  bChaos;
	char  bMorale;
	char  bFear;
	char  bFortify;
	char  bSiege;
    char  bHits;
    char  bMagicStrength;
    char  bAntimagicStrength;
	char  bMedals;
#ifdef WARLORDS_3_DELUXE
	StackPowers stack;
#endif
} FIGHTBONUS;

typedef struct {
	char  bAttStrength;
	char  bDefStrength;
	char  bAttHits;
    char  bDefHits;
	char  bAttMedals;
	char  bDefMedals;
} FIGHTBONUSMERGE;

typedef struct {

	char  bAttSide;
	char  bDefSide;
	xWORD nCity;
	xWORD nX;
	xWORD nY;
	xWORD nFromX;
	xWORD nFromY;

	char  bAttNumber;
	char  bDefNumber;

	FIGHTSTATS Att[MAX_ATTACKERS];
	FIGHTSTATS Def[MAX_DEFENDERS];

	char bAttPoison;
	char bDefPoison;
	char bAttDisease;
	char bDefDisease;
	char bAttParalysis;
	char bDefParalysis;
	char bAttCurse;
	char bDefCurse;

#ifdef WARLORDS_3_DELUXE
	StackPowers attacking, defending;
#endif
} FIGHTDATA;

#define ATT_HIT       0
#define DEF_HIT       1
#define ATT_OPENMELEE 2
#define DEF_OPENMELEE 3
#define ATT_DIE       4
#define DEF_DIE       5
#define ATT_WON       6
#define DEF_WON       7
#define ATT_FIRSTSTRIKE 8
#define DEF_FIRSTSTRIKE 9
#define ATT_ASSASSIN   10
#define DEF_ASSASSIN   11

#define ATT_LIGHTNING  12
#define ATT_ACID       13
#define ATT_TRAMPLE    14
#define DEF_LIGHTNING  15
#define DEF_ACID       16
#define DEF_TRAMPLE    17
#define DEF_LIGHTNING_HIT  18
#define ATT_LIGHTNING_HIT  19

#define ATT_SLAYER 20
#define DEF_SLAYER 21
#define ATT_TRAMPLE_HIT2 22
#define DEF_TRAMPLE_HIT2 26

#define MAX_FIGHTRESULT 1024
#define ATTACKER 1
#define DEFENDER 0
#define ABORTED  -1

typedef struct {
	xWORD nWinner;
	xWORD nWonCity;
	xWORD nLoot;
	char  bResult[MAX_FIGHTRESULT];
	xWORD nDefPoison;
	xWORD nDefDisease;
	xWORD nDefParalyzed;
} FIGHTRESULT;


extern xWORD countAdvisorSimulationWins(xWORD p_side, xWORD p_x, xWORD p_y);

extern xBOOL findFightData(xWORD p_side, xWORD p_x, xWORD p_y, FIGHTDATA *p_fd);
extern xBOOL runFight(FIGHTDATA *p_fd, FIGHTRESULT *p_fr, xBOOL p_testOnly);
extern void  applyFightResults(FIGHTDATA *p_fd, FIGHTRESULT *p_fr);
extern void  fightDataReset(FIGHTDATA *p_fd);

extern void  sortFightGroup(xWORD p_num, xWORD *p_grp);
extern void  findFightStats(xWORD p_army, xWORD p_x, xWORD p_y, FIGHTSTATS *p_fs, xBOOL p_fCurrGroup=TRUE);
extern void  findFightBonus(xWORD p_num, xWORD *p_grp, xWORD x, xWORD y, FIGHTBONUS *p_fb);
extern void  fightBonusMerge(FIGHTBONUS *p_att, FIGHTBONUS *p_def, FIGHTBONUSMERGE *p_merge);
extern void  applyFightBonus(FIGHTDATA *p_fd, FIGHTBONUSMERGE *p_merge);

extern void  msgNotifyCombat(xWORD p_x, xWORD p_y);
extern void  msgNotifyCityWon(xWORD p_city);
extern void  msgFightRequest(xWORD p_side, xWORD p_x, xWORD p_y, xUINT p_uiSeed=0);
extern void  msgFightDone(xWORD p_side);
extern void  resolveSynchronizedBattle(xWORD p_side, xWORD p_x, xWORD p_y);
extern void  initFightManager(void);
extern xBOOL emitPendingCombatMovementChunk(xWORD p_side, MOVECHUNK *p_mc);

extern void  findArmyStats(xWORD p_army, xBOOL p_groupOnly, ARMYSTATS *p_as);

extern void  getCombatBonus(char *p_szCode, xWORD p_nBonus, char *p_szName, xBOOL p_fShort=FALSE);

extern xWORD doFight(xWORD p_side, xWORD p_x, xWORD p_y);

extern void setNewCityOwner(xWORD p_nCity, xWORD p_nSide);

extern void msgFightDropout(xWORD p_nId);

