// frame.cpp

// LOCALIZATION FRIENDLY!


#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file

#include "game/ui/game_frame.h"

#define F128_WIDTH  142
#define F128_HEIGHT 168
#define F128_X 7
#define F128_Y 4

#define F200_WIDTH  208
#define F200_HEIGHT 274
#define F200_X 4
#define F200_Y 20

void drawFrame128(xID idImage, xWORD p_nX, xWORD p_nY)
{
	xcBmap bm,*pframebm,*pimagebm;
	xcImage *pimage;
	xID idImageBitmap;
	xINT imX,imY,imW,imH;

	// Get the image
	pimage = GETIMAGE(idImage);
	if (!pimage) return;
	idImageBitmap = pimage->xGetBitmap();
	pimage->xWhere(&imX,&imY,&imW,&imH);
	pimagebm = GETBM(idImageBitmap);
	if (!pimagebm) return;
	
	// Get the frame bitmap
	pframebm = GETBM(BM_FRAME128);
	if (!pframebm) return;

	bm.xInit(0,"",0,TRUE,F128_WIDTH,F128_HEIGHT,0);
	if (bm.xLoad()) return;

	pframebm->xBlit(0,0,F128_WIDTH,F128_HEIGHT,&bm,0,0);
	pimagebm->xBlit(imX,imY,imW,imH,&bm,F128_X,F128_Y);
	pframebm->xTrans(0,0,F128_WIDTH,F128_HEIGHT,&bm,0,0);

	bm.xTransScr(0,0,F128_WIDTH,F128_HEIGHT, p_nX, p_nY);

	return;
}

void drawFrame128(xID idBmap, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY)
{
	xcBmap bm,*pframebm,*psourcebm;

	// Get the source bm
	psourcebm = GETBM(idBmap);
	if (!psourcebm) return;
	
	// Get the frame bitmap
	pframebm = GETBM(BM_FRAME128);
	if (!pframebm) return;

	bm.xInit(0,"",0,TRUE,F128_WIDTH,F128_HEIGHT,0);
	if (bm.xLoad()) return;

	pframebm->xBlit(0,0,F128_WIDTH,F128_HEIGHT,&bm,0,0);
	psourcebm->xBlit(p_nSX,p_nSY,p_nW,p_nH,&bm,F128_X,F128_Y);
	pframebm->xTrans(0,0,F128_WIDTH,F128_HEIGHT,&bm,0,0);

	bm.xTransScr(0,0,F128_WIDTH,F128_HEIGHT, p_nX, p_nY);

	return;
}

void drawFrame128(char *p_szFile, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY,
						 xID p_idPath)
{
	xcBmap bm,*pframebm,imagebm;

	// Get the image
	imagebm.xInit(0,p_szFile,p_idPath,FALSE,0,0,0);
	if (imagebm.xLoad()) return;
	
	// Get the frame bitmap
	pframebm = GETBM(BM_FRAME128);
	if (!pframebm) return;

	bm.xInit(0,"",0,TRUE,F128_WIDTH,F128_HEIGHT,0);
	if (bm.xLoad()) return;

	pframebm->xBlit(0,0,F128_WIDTH,F128_HEIGHT,&bm,0,0);
	imagebm.xBlit(p_nSX,p_nSY,p_nW,p_nH,&bm,F128_X,F128_Y);
	pframebm->xTrans(0,0,F128_WIDTH,F128_HEIGHT,&bm,0,0);

	bm.xTransScr(0,0,F128_WIDTH,F128_HEIGHT, p_nX, p_nY);

	return;
}




void drawFrame200(xID idImage, xWORD p_nX, xWORD p_nY)
{
	xcBmap bm,*pframebm,*pimagebm;
	xcImage *pimage;
	xID idImageBitmap;
	xINT imX,imY,imW,imH;

	// Get the image
	pimage = GETIMAGE(idImage);
	if (!pimage) return;
	idImageBitmap = pimage->xGetBitmap();
	pimage->xWhere(&imX,&imY,&imW,&imH);
	pimagebm = GETBM(idImageBitmap);
	if (!pimagebm) return;
	
	// Get the frame bitmap
	pframebm = GETBM(BM_FRAME200);
	if (!pframebm) return;

	bm.xInit(0,"",0,TRUE,F200_WIDTH,F200_HEIGHT,0);
	if (bm.xLoad()) return;

	pframebm->xBlit(0,0,F200_WIDTH,F200_HEIGHT,&bm,0,0);
	pimagebm->xBlit(imX,imY,imW,imH,&bm,F200_X,F200_Y);
	pframebm->xTrans(0,0,F200_WIDTH,F200_HEIGHT,&bm,0,0);

	bm.xTransScr(0,0,F200_WIDTH,F200_HEIGHT, p_nX, p_nY);

	return;
}

void drawFrame200(xID idBmap, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY)
{
	xcBmap bm,*pframebm,*psourcebm;

	// Get the source bm
	psourcebm = GETBM(idBmap);
	if (!psourcebm) return;
	
	// Get the frame bitmap
	pframebm = GETBM(BM_FRAME200);
	if (!pframebm) return;

	bm.xInit(0,"",0,TRUE,F200_WIDTH,F200_HEIGHT,0);
	if (bm.xLoad()) return;

	pframebm->xBlit(0,0,F200_WIDTH,F200_HEIGHT,&bm,0,0);
	psourcebm->xBlit(p_nSX,p_nSY,p_nW,p_nH,&bm,F200_X,F200_Y);
	pframebm->xTrans(0,0,F200_WIDTH,F200_HEIGHT,&bm,0,0);

	bm.xTransScr(0,0,F200_WIDTH,F200_HEIGHT, p_nX, p_nY);

	return;
}

void drawFrame200(char *p_szFile, xWORD p_nSX, xWORD p_nSY,
						 xWORD p_nW, xWORD p_nH,
						 xWORD p_nX, xWORD p_nY,
						 xID p_idPath)
{
	xcBmap bm,*pframebm,imagebm;

	// Get the image
	imagebm.xInit(0,p_szFile,p_idPath,FALSE,0,0,0);
	if (imagebm.xLoad()) return;
	
	// Get the frame bitmap
	pframebm = GETBM(BM_FRAME200);
	if (!pframebm) return;

	bm.xInit(0,"",0,TRUE,F200_WIDTH,F200_HEIGHT,0);
	if (bm.xLoad()) return;

	pframebm->xBlit(0,0,F200_WIDTH,F200_HEIGHT,&bm,0,0);
	imagebm.xBlit(p_nSX,p_nSY,p_nW,p_nH,&bm,F200_X,F200_Y);
	pframebm->xTrans(0,0,F200_WIDTH,F200_HEIGHT,&bm,0,0);

	bm.xTransScr(0,0,F200_WIDTH,F200_HEIGHT, p_nX, p_nY);

	return;
}


void drawIconicButton(xWORD p_nButton, xWORD p_nX, xWORD p_nY, 
					  xWORD p_nState, xID p_idPad/*=0*/)
{
	if (p_idPad) {
		xcButton *pbutton = GETBUTT(p_idPad);
		if (pbutton) {
			if (!pbutton->xIsEnabled() || pbutton->xGetState() == xk_NOTACTIVE) {
				p_nState = IB_NOTACTIVE;
			}
		}
	}

	switch (p_nButton) {
	case IB_ADD:
		xTransScr(BM_ICONBUTT,0,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_REMOVE:
		xTransScr(BM_ICONBUTT,24,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_SELECT:
		xTransScr(BM_ICONBUTT,48,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_DESELECT:
		xTransScr(BM_ICONBUTT,72,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_GROUPALL:
		xTransScr(BM_ICONBUTT,96,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_UNGROUPALL:
		xTransScr(BM_ICONBUTT,120,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_BUILD:
		xTransScr(BM_ICONBUTT,144,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_LEAVEGROUP:
		xTransScr(BM_ICONBUTT,168,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_DEFENDGROUP:
		xTransScr(BM_ICONBUTT,192,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_MOVEGROUP:
		xTransScr(BM_ICONBUTT,216,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_PRODUCTION:
		xTransScr(BM_ICONBUTT,240,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_VECTORING:
		xTransScr(BM_ICONBUTT,264,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_RUINREPORT:
		xTransScr(BM_ICONBUTT,288,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_SITEREPORT:
		xTransScr(BM_ICONBUTT,312,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_ITEMS:
		xTransScr(BM_ICONBUTT,336,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_MAPINFO:
		xTransScr(BM_ICONBUTT,360,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_SELECTALL:
		xTransScr(BM_ICONBUTT,384,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_CANCELPATH:
		xTransScr(BM_ICONBUTT,408,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_STACKDIALOG:
		xTransScr(BM_ICONBUTT,432,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_RAZE:
		xTransScr(BM_ICONBUTT,456,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_VECTORGROUP:
		xTransScr(BM_ICONBUTT,480,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_SEARCH:
		xTransScr(BM_ICONBUTT,504,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_GETQUEST:
		xTransScr(BM_ICONBUTT,528,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_SPELL:
		xTransScr(BM_ICONBUTT,552,24*p_nState,24,24,p_nX,p_nY);
		break;
	case IB_VIEWSPELLS:
		xTransScr(BM_ICONBUTT,576,24*p_nState,24,24,p_nX,p_nY);
		break;

	}
}


