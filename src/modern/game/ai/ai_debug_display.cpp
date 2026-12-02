/*-----------------------[ WARLORDS III ]-----------------------
AIPRT.CPP	970103
---------------------------------------------------------------*/

#include "game/platform/game_pch.h" 
#include <math.h>
#include <conio.h>
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"

#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/setup/main_screen.h"
#include "game/network/game_communications.h"
#include "game/rules/game_actions.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/selection.h"
#include "game/rules/game_state_access.h"
#include "game/rules/army_data.h"
#include "game/rules/army_movement.h"
#include "game/rules/movement_grid.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_debug_display.h"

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

		xDrawBitmapTextLeftAligned(BM_OSBM, dx, dy + 15*k, l_printTemp[k]);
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