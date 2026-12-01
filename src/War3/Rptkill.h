// RPTKILL.H
//
// Header for file RPTKILL.CPP (V_RPTKILL)
//

extern void openRptkill(void);

extern void initKills(void);

#define KILL_ARMY 0
#define KILL_HERO 1
#define KILL_ALLY 2
#define KILL_SHIP 3
#define KILL_VICTORY 4
#define KILL_DEFEAT 5

extern void addKills(xWORD p_nType, xWORD p_nSource, xWORD p_nDest, xWORD p_nNumber=1);

// End of RPTKILL.H
