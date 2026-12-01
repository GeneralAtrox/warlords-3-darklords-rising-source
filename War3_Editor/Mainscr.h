// MAINSCR.H
//
// Header for file MAINSCR.CPP (V_MAINSCR)
//

extern void openMainscr(void);

#define MODE_TERRAIN 0
#define MODE_ERASER 1
#define MODE_EDITOR 2
#define MODE_ARMY 3
#define MODE_HERO 4
#define MODE_ITEM 5
#define MODE_CITY 6
#define MODE_RUIN 7
#define MODE_SITE 8

extern void doSave(void);

extern xWORD brushNum(xWORD brsh=-1);
extern void  brushMod(xWORD n, xWORD mx, xWORD my, xWORD *modx, xWORD *mody, xWORD brsh=-1);

// End of MAINSCR.H
