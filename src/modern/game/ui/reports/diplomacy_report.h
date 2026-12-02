// DIPRPT.H
//
// Header for file DIPRPT.CPP (V_DIPRPT)
//

typedef struct {
	xWORD nMe;
	xWORD nCount;
	xWORD nSide[MAX_PLAYERS-1];
	xWORD nIndex[MAX_PLAYERS-1];
	xWORD nTitle[MAX_PLAYERS-1];
	xWORD nColor[MAX_PLAYERS-1];
} DR_INFO;

extern void openDiplomacyReport(void);

#define DRI_SOURCE 0
#define DRI_TARGET 1

extern void collectDiplomacyReportData(xWORD p_nSide, DR_INFO *pdri, xWORD p_nType=DRI_TARGET);

// End of DIPRPT.H
