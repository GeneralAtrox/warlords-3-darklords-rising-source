/*-----------------------[ WARLORDS III ]-----------------------
AIPRT.CPP	970103
---------------------------------------------------------------*/

#include <stdafx.h> 
#include <math.h>
#include <conio.h>
#include <sage4.h>
#include "res.h"

#include "war3.h"
#include "extern.h"
#include "mainscr.h"
#include "comms.h"
#include "action.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "infodisp.h"
#include "select.h"
#include "ds.h"
#include "army.h"
#include "move.h"
#include "war3move.h"
#include "ai.h"
#include "aiprt.h"

#define MAX_STRINGS		30

static char l_printTemp[MAX_STRINGS][80];

/*------------------------------------------------------------*/
/* 	setupPrintMatrix : 970107
*/
void setupPrintMatrix(short p_index, char *p_str)
{
	short len = strlen(p_str);

	if (! g_aiPrintOut) return;
	if (p_index >= MAX_STRINGS) return;
	if (len >= 80) p_str[79] = 0;

	strcpy(l_printTemp[p_index], p_str);
}

/*------------------------------------------------------------*/
/* 	setupPrintMatrix : 970107
*/
void printMatrixOnMap(void)
{
	short k, dx = 60, dy = 80, printed = FALSE;

	if (! g_aiPrintOut) return;
	xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTTOPSHADOW);
	for (k=MAX_STRINGS; k--;) {
		if (! l_printTemp[k][0]) continue;

		xStringLBM(BM_OSBM, dx, dy + 15*k, l_printTemp[k]);
		printed = TRUE;
	}
	if (printed)
		gMapDisplay.DirtyAll();
	//setupPrintMatrix(0, tempStr);
}

/*------------------------------------------------------------*/
/* 	setupPrintMatrix : 970107
*/
void clearPrintMatrix(void)
{
	short k;

	for (k=MAX_STRINGS; k--;)
		l_printTemp[k][0] = 0;
}

/*------------------------------------------------------------*/
/* 	printWait : 970128
*/
void printWaitOrEvent(short p_time)
{
	if (! g_aiPrintOut) return;
	gTimer.xWaitOrEvent(p_time);
}

// end of AIPRT.CPP