// war3curs.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"

#include "game/platform/game_application.h"
#include "game/rules/game_state.h"

static xWORD l_to_x[] = {256,224,192,160,128, 96, 64, 32,  0,256,
						 224,192,160,128, 96, 64, 32,  0,256,256};
static xWORD l_to_y[] = {125,125,125,125,125,125,125,125,125,100,
						 100,100,100,100,100,100,100,100, 75, 50};

xBOOL initCursors(void)
{
	xWORD i;

	// All animated cursors use this sheet. The alternate Windows cursors
	// are embedded in the executable.
	if (!gfWindowsCursors) {
		xcBmap *sheet = GETBM(BM_CURSORS);
		if (!sheet) return -1;
		xWORD error = sheet->xLoad();
		if (error == xk_ERROR_FILENOTFOUND)
			gfWindowsCursors = TRUE;
		else if (error != xk_NO_ERROR)
			return -1;
	}

	if (gfWindowsCursors) {
		delete gAnimCursor;
		gAnimCursor = NULL;
		gCursor.xSet(IDC_MYARROW);
		return xk_NO_ERROR;
	}

	if (gAnimCursor->xCreateType(CURS_ARROW,BM_CURSORS,
								 32,25, 0,0, 1,1, 
								 0,0)) {
		return -1; 
	}


	if (gAnimCursor->xCreateType(CURS_WAIT,BM_CURSORS,
								 32,25, 16,12, 8,2, 
								 0,150)) {
		return -1; 
	}


	if (gAnimCursor->xCreateType(CURS_POINTER,BM_CURSORS,
								 32,25, 3,0, 1,1, 
								 0,25)) {
		return -1; 
	}


	if (gAnimCursor->xCreateType(CURS_SEARCH,BM_CURSORS,
								 32,25, 6,11, 1,1, 
								 64,25)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_WALK,BM_CURSORS,
								 32,25, 13,11, 4,1, 
								 0,50)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_FLY,BM_CURSORS,
								 32,25, 13,11, 4,1, 
								 128,75)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_COMBAT,BM_CURSORS,
								 32,25, 12,11, 1,1, 
								 32,25)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_ADVISOR,BM_CURSORS,
								 32,25, 12,11, 1,1, 
								 96,25)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_MAGNIFY,BM_CURSORS,
								 32,25, 9,9, 1,1, 
								 128,25)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_PRODUCTION,BM_CURSORS,
								 32,25, 9,12, 4,1, 
								 160,0)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_RUIN,BM_CURSORS,
								 32,25, 7,12, 1,1, 
								 128,50)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_SELECT,BM_CURSORS,
								 32,25, 13,13, 4,1, 
								 0,75)) {
		return -1; 
	}


	if (gAnimCursor->xCreateType(CURS_DIPLOMACY,BM_CURSORS,
								 32,25, 13,10, 1,1, 
								 160,25)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_DRAG,BM_CURSORS,
								 32,25, 10,11, 1,1, 
								 192,25)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_ATTACKFRIEND,BM_CURSORS,
								 32,25, 10,11, 1,1, 
								 224,25)) {
		return -1; 
	}

	if (gAnimCursor->xCreateType(CURS_ATTACKALLY,BM_CURSORS,
								 32,25, 10,11, 1,1, 
								 256,25)) {
		return -1; 
	}


	// Timeout cursors
	for (i=0;i<20;i++) {
		if (gAnimCursor->xCreateType(CURS_TIMEOUT1+i,BM_CURSORS,
									 32,25, 0,0, 1,1, 
									 l_to_x[i],l_to_y[i])) {
			return -1; 
		}
	}

	// Vector cursors
	for (i=0;i<5;i++) {
		if (gAnimCursor->xCreateType(CURS_VECTOR1+i,BM_CURSORS,
									 32,25, 0,0, 1,1, 
									 i*32,175)) {
			return -1; 
		}
	}


	gAnimCursor->xSetType(CURS_ARROW);

	return xk_NO_ERROR;
}

