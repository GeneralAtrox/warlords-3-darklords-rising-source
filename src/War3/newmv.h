// newmv.h - trial movement system for warlords

#ifndef NEWMV_H
#define NEWMV_H

#define MAXSTORE 20
typedef struct storeStruct
{
	short count;
	short status;
	short bonus;
	xPOINT from;
	xPOINT to;
	xBYTE pathWay[MAX_MOVEPATH];
}StorePath;

typedef struct moveStruct
{
	xPOINT from;
	xPOINT to;
	short bonus;		// BONUS_HILLS(1) . WOODS(2)     . NO_ROADS(4)
	short status;		// GROUP_SEA      . GROUP_NORMAL . GROUP_FLY
	xBYTE side;
	xBYTE *path;
}MoveData;

typedef struct
{
	xBYTE 	 terrVal[OLD_MAP_X_MAX][OLD_MAP_Y_MAX];
	StorePath tryThese[MAXSTORE];
	short  	 map[OLD_MAP_X_MAX][OLD_MAP_Y_MAX];
}MovementData;

extern short testMovement(MoveData *mv);
extern void setMoveData(short p_side, MoveData *mv, xBYTE *path);
extern short generateCosting(MoveData *mv, short mps, xBYTE *cost);
extern void setTerrain(short player, xBOOL forced);
extern void scanThisArmyLoc(short AI_ScanDist, short x, short y, short status, short bonus);
extern MovementData *lockMapSystem(void);
extern void unlockMapSystem(void);
extern short inPortCity(short xp, short yp);
extern void clearStorePaths(void);
extern short terrainInfo(short xp, short yp, short *sea, short *land);

extern void setupRandomMoveCost(void);

#endif // end of newmv.h
