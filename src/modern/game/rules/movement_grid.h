// war3move.h

#ifndef WAR3MOVE_H
#define WAR3MOVE_H

// for terrainCost
#define TERN_C_TYPE1		0x80
#define TERN_C_TYPE2 		0x40
#define TERN_C_ROAD			0x20
#define TERN_C_CITY			0x10 
#define TERN_C_COST			0x0f
// for terrainInfo
#define TERN_I_SEA			0x80
#define TERN_I_LAND 		0x40
#define TERN_I_ENEMYARMY	0x20 // for computer only and implemented later
#define TERN_I_FREE3		0x10
#define TERN_I_FREE4		0x0f // RJK - this is for the army in the AI turn

// SCF - Added this line to help generate roads in
//       Random Maps
extern void setRandomMapAI(xBOOL p_fOn);

extern void doInitMapScan		(void);
extern void invalidateMovementGridCache	(void);
extern short getMapCost			(short p_player, short p_x, short p_y);
extern short doStackMovePath	(short p_player, short p_opsOn);
extern short computeMovementPathBetweenTiles			(short p_player, short p_fromX, short p_fromY, short p_toX, short p_toY, short p_bonus, short p_status);
extern void drawAIDiagnosticOverlay	(MAPDRAWDATA *p_mdd, short p_left, short p_top, short p_down, short p_across);
extern void runPathfindingTimingDiagnostic		(void);
extern short computeReachableMovementCosts			(short p_player, short p_fromX, short p_fromY, short p_ops, short p_bonus, short p_status);
extern xBYTE *getMovePath		(short p_side);
extern short evaluateMovePathCosts	(short p_player, short p_mps, xBYTE *p_cost, xBYTE *p_sea);
extern void getTerrainInfo		(short p_x, short p_y, xBYTE *p_info, xBYTE *p_cost);
extern short isThisAPort		(short p_x, short p_y);	
extern void setNoHiddenEffect	(short p_hidden);
extern short lordsDirection		(short x1, short y1, short x2, short y2);

extern short l_yinc[];
extern short l_xinc[];

typedef struct
{
	// the movement demand from each player
	xPOINT from;
	xPOINT to;
	short opsLeft;	// current maximum move points remaining for this group
	short bonus;	// BONUS_AI	- BONUS_TYPE2 - BONUS_TYPE1
	short status;	// GROUP_FLY - GROUP_NORMAL
	xBYTE movePath[MAX_MOVEPATH];
	// and the old comparison values
	xPOINT oldFrom;
	xPOINT oldTo;
	short oldOpsLeft;
	short oldBonus;
	short oldStatus;
}NewMoveData;
#endif 
// end of war3move.h
