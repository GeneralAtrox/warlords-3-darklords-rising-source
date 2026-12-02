// frame.h

extern void drawFrame128(xID idImage, xWORD p_nX, xWORD p_nY);
extern void drawFrame128(xID idBmap, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY);
extern void drawFrame128(char *p_szFile, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY,
						 xID p_idPath=0);

extern void drawFrame200(xID idImage, xWORD p_nX, xWORD p_nY);
extern void drawFrame200(xID idBmap, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY);
extern void drawFrame200(char *p_szFile, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY,
						 xID p_idPath=0);


#define IB_UP 0
#define IB_DOWN 1
#define IB_NOTACTIVE 2

#define IB_ADD  0
#define IB_REMOVE 1
#define IB_SELECT 2
#define IB_DESELECT 3
#define IB_GROUPALL 4
#define IB_UNGROUPALL 5
#define IB_LEAVEGROUP 6
#define IB_DEFENDGROUP 7
#define IB_SITEREPORT 8
#define IB_MOVEGROUP 9
#define IB_PRODUCTION 10
#define IB_BUILD 11
#define IB_VECTORING 12
#define IB_RUINREPORT 13
#define IB_ITEMS 14
#define IB_MAPINFO 15
#define IB_SELECTALL 16
#define IB_CANCELPATH 17
#define IB_STACKDIALOG 18
#define IB_RAZE 19
#define IB_VECTORGROUP 20
#define IB_SEARCH 21
#define IB_GETQUEST 22
#define IB_SPELL 23
#define IB_VIEWSPELLS 24

extern void drawIconicButton(xWORD p_nButton, xWORD p_nX, xWORD p_nY, xWORD p_nState,xID p_idPad=0);


