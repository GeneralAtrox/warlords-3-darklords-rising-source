// move.h

#define MOVE_WAIT       -2
#define MOVE_ILLEGAL    -1
#define MOVE_OK         0
#define MOVE_GOTTHERE   1
#define MOVE_ENEMYARMY  2
#define MOVE_ENEMYCITY  3
#define MOVE_SQUAREFULL 4
#define MOVE_NOMPS      5
#define MOVE_COMBAT     6
#define MOVE_NEUTRALARMY 7
#define MOVE_NOCOMBAT   8


typedef struct {
	xWORD  nMaxAllowed;
	xWORD  nMPsLeft[MAX_MOVEPATH];
	xPOINT ptPath[MAX_MOVEPATH];
} MOVEPATH;

extern xBOOL isSideMoving(xWORD p_nSide);
extern void  msgMoveDropout(xWORD p_nId);

extern short doMove(short p_side);
extern short findMovePath(short p_side, MOVEPATH *p_mp);

extern void  refreshVacatedTileArmyState(short p_x, short p_y);
extern void  checkBoatsOnMove(short p_side, short p_oldx, short p_oldy, short p_x, short p_y);
extern void  checkBlessingsOnMove(xWORD p_side, short p_x, short p_y);

extern void  msgMoveDone(short p_side, short p_code);
extern void  msgMove(short p_side);
extern void  msgMoveGroup(MOVECHUNK *p_mc);
extern void  msgMoveGroupInit(void);
extern void  msgMoveGroupEnd(void);

extern void  movementManager(void);
extern void  initMovementManager(void);

extern void  getEnemyArmySquare(xWORD p_nSide, xWORD *p_npX, xWORD *p_npY);

extern short gDirDataX[8];
extern short gDirDataY[8];

extern xBOOL  g_fMoveTimeout;
extern xDWORD g_lMoveTimeout;
extern xBOOL  g_fMoveCountdown;
extern xDWORD g_lMoveCountdown;

extern xBOOL  g_fGetMoveMessages;


#define NO_LOCK   0
#define TEMP_LOCK 1
#define PERM_LOCK 2

typedef struct {
	short Type;
	short X;
        short Y;
} SQUARELOCK;

extern void  initLockSquares(void);
extern short lockSquares(short num, short x[4], short y[4], short type);
extern short lockSquare(short x, short y, short type);
extern xBOOL isSquareLocked(short x, short y);
extern void  unlockSquares(short num, short x[4], short y[4]);
extern void  unlockSquare(short x, short y);
extern void  freeTempLocks(void);
