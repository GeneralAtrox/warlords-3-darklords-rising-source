// prim.cpp

#include "engine/sage/core/sage4.h"


// ...................................Color Stuff........................................

static xWORD l_nColor=0;
void xSetColor(xWORD p_nColor)
{
	l_nColor = p_nColor;
}
xWORD xGetColor(void)
{
	return l_nColor;
}

// ...................................Pixel Stuff........................................

void xSetPixel(xINT p_iX, xINT p_iY)
{
	xSetPixelBM(0,p_iX,p_iY,xGetColor());
}
void xSetPixel(xINT p_iX, xINT p_iY, xWORD p_nColor)
{
	xSetPixelBM(0,p_iX,p_iY,p_nColor);
}
void xSetPixelBM(xID p_idBmap, xINT p_iX, xINT p_iY)
{
	xSetPixelBM(p_idBmap,p_iX,p_iY,xGetColor());
}
void xSetPixelBM(xID p_idBmap, xINT p_iX, xINT p_iY, xWORD p_nColor)
{
	xcBmap *pbm;
	xBYTE *pmem;
	xDWORD lPitch, lOffset=0;
	RECT rect;
	BOOL fNeedOffset;

	if (!p_idBmap) {
		// Screen
		gSage.xModifyForBaseOffset(&p_iX, &p_iY);
		gDisplay.xModifyForOffset(&p_iX, &p_iY);
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+1;
		rect.bottom = p_iY+1;
	
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_iX, p_iY, 1, 1);

		pmem = gpDirectDraw->xLockScreenForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) {
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);
			return;
		}
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		*(pmem + lOffset) = (xBYTE) p_nColor;
		gpDirectDraw->xFreeScreenForDirectAccess();
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
	} else {
		// Offscreen
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+1;
		rect.bottom = p_iY+1;
		pbm = GETBM(p_idBmap);
		if (!pbm) return;
		pbm->xLoad();
		pmem = pbm->xLockForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) return;
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		*(pmem + lOffset) = (xBYTE) p_nColor;
		pbm->xFreeForDirectAccess();
	}
	return;
}

xWORD xGetPixel(xINT p_iX, xINT p_iY)
{
	return xGetPixelBM(0, p_iX, p_iY);
}
xWORD xGetPixelBM(xID p_idBmap, xINT p_iX, xINT p_iY)
{
	xcBmap *pbm;
	xBYTE *pmem;
	xDWORD lPitch, lOffset=0;
	xWORD nColor;
	RECT rect;
	BOOL fNeedOffset;

	if (!p_idBmap) {
		// Screen
		gSage.xModifyForBaseOffset(&p_iX, &p_iY);
		gDisplay.xModifyForOffset(&p_iX, &p_iY);
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+1;
		rect.bottom = p_iY+1;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_iX, p_iY, 1, 1);
		pmem = gpDirectDraw->xLockScreenForDirectAccess(&lPitch,&fNeedOffset,&rect);
		if (!pmem) {
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);
			return 0;
		}
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		nColor = *(pmem + lOffset);
		gpDirectDraw->xFreeScreenForDirectAccess();
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
	} else {
		// Offscreen
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+1;
		rect.bottom = p_iY+1;
		pbm = GETBM(p_idBmap);
		if (!pbm) return 0;
		pbm->xLoad();
		pmem = pbm->xLockForDirectAccess(&lPitch,&fNeedOffset,&rect);
		if (!pmem) return 0;
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		nColor = *(pmem + lOffset);
		pbm->xFreeForDirectAccess();
	}

	return nColor;
}


// ...................................Line Stuff........................................

void xLine(xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2)
{	
	xLineBM(0,p_iX,p_iY,p_iX2,p_iY2,xGetColor());
}
void xLine(xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2, xWORD p_nColor)
{
	xLineBM(0,p_iX,p_iY,p_iX2,p_iY2,p_nColor);
}
void xLineBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2)
{
	xLineBM(p_idBmap,p_iX,p_iY,p_iX2,p_iY2,xGetColor());
}

static void xHLineBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xWORD p_nColor)
{
	xcBmap *pbm;
	xBYTE *pmem,*ptemp;
	xDWORD lPitch, lOffset=0;
	RECT rect;
	xINT x;
	BOOL fNeedOffset;

	if (!p_idBmap) {
		// Screen
		gSage.xModifyForBaseOffset(&p_iX, &p_iY);
		gDisplay.xModifyForOffset(&p_iX, &p_iY);
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+p_iW;
		rect.bottom = p_iY+1;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_iX, p_iY, p_iW, 1);
		pmem = gpDirectDraw->xLockScreenForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) {
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);
			return;
		}
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		ptemp = (pmem + lOffset);
		for (x=0;x<p_iW;x++) {
			*(ptemp++) = (xBYTE) p_nColor;
		}
		gpDirectDraw->xFreeScreenForDirectAccess();
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
	} else {
		// Offscreen
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+p_iW;
		rect.bottom = p_iY+1;
		pbm = GETBM(p_idBmap);
		if (!pbm) return;
		pbm->xLoad();
		pmem = pbm->xLockForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) return;
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		ptemp = (pmem + lOffset);
		for (x=0;x<p_iW;x++) {
			*(ptemp++) = (xBYTE) p_nColor;
		}
		pbm->xFreeForDirectAccess();
	}
}

static void xVLineBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iH, xWORD p_nColor)
{
	xcBmap *pbm;
	xBYTE *pmem,*ptemp;
	xDWORD lPitch, lOffset=0;
	RECT rect;
	xINT y;
	BOOL fNeedOffset;

	if (!p_idBmap) {
		// Screen
		gSage.xModifyForBaseOffset(&p_iX, &p_iY);
		gDisplay.xModifyForOffset(&p_iX, &p_iY);
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+1;
		rect.bottom = p_iY+p_iH;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_iX, p_iY, 1, p_iH);
		pmem = gpDirectDraw->xLockScreenForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) {
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);
			return;
		}
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		ptemp = (pmem + lOffset);
		for (y=0;y<p_iH;y++) {
			*(ptemp) = (xBYTE) p_nColor;
			ptemp += lPitch;
		}
		gpDirectDraw->xFreeScreenForDirectAccess();
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
	} else {
		// Offscreen
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+1;
		rect.bottom = p_iY+p_iH;
		pbm = GETBM(p_idBmap);
		if (!pbm) return;
		pbm->xLoad();
		pmem = pbm->xLockForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) return;	
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		ptemp = (pmem + lOffset);
		for (y=0;y<p_iH;y++) {
			*(ptemp) = (xBYTE) p_nColor;
			ptemp += lPitch;
		}
		pbm->xFreeForDirectAccess();
	}
}

static void xDLineBM(xID p_idBmap, xINT p_iX, xINT p_iY,  xINT p_iX2, xINT p_iY2, xWORD p_nColor)
{
	// We can guarantee that p_iX is less than p_iX2 & the line is diagonal...
	xcBmap *pbm;
	xBYTE *pmem;
	xDWORD lPitch;
	RECT rect;
	xINT x,y;
	BOOL fNeedOffset;

	if (!p_idBmap) {
		// Screen
		gSage.xModifyForBaseOffset(&p_iX, &p_iY);
		gSage.xModifyForBaseOffset(&p_iX2, &p_iY2);
		gDisplay.xModifyForOffset(&p_iX, &p_iY);
		gDisplay.xModifyForOffset(&p_iX2, &p_iY2);
		rect.left = p_iX;
		rect.top = min(p_iY,p_iY2);
		rect.right = p_iX2+1;
		rect.bottom = max(p_iY,p_iY2)+1;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(rect.left, rect.top, rect.right-rect.left, rect.bottom-rect.top);
		pmem = gpDirectDraw->xLockScreenForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) {
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);
			return;
		}

		// Line drawing code ////
		xINT xtrig,xlim,ylim;
		xINT ytrig;
		xINT xadd;
		xINT yadd;
		xINT xcnt=0;
		xINT ycnt=0;
		xINT ydir = (p_iY < p_iY2) ? 1 : -1;

		if (p_iX2-p_iX >= abs(p_iY-p_iY2)) {
			xtrig = xadd = 1;
			ytrig = p_iX2 - p_iX + 1;
			yadd  = abs(p_iY-p_iY2)+1;
		} else {
			ytrig = yadd = 1;
			xtrig = abs(p_iY-p_iY2)+1;
			xadd  = p_iX2 - p_iX + 1;
		}

		if (fNeedOffset) {
			x = p_iX;
			y = p_iY;
			xlim = p_iX2;
			ylim = p_iY2;
		} else {
			x = 0;
			y = (ydir == 1) ? 0 : -(p_iY2 - p_iY);
			xlim = p_iX2 - p_iX;
			ylim = (ydir == 1) ? (p_iY2 - p_iY) : 0;
		}
		*(pmem + y*lPitch + x) = (xBYTE) p_nColor;
		do {
			if (xcnt + xadd >= xtrig) {
				xcnt += xadd - xtrig;
				x++;	
			} else {
				xcnt += xadd;
			}
			
			if (ycnt + yadd >= ytrig) {
				ycnt += yadd - ytrig;
				y += ydir;	
			} else {
				ycnt += yadd;
			}
			
			*(pmem + y*lPitch + x) = (xBYTE) p_nColor;
		} while (x != xlim || y != ylim);

		/////////////////////////

		gpDirectDraw->xFreeScreenForDirectAccess();
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
	} else {
		// Offscreen
		rect.left = p_iX;
		rect.top = min(p_iY,p_iY2);
		rect.right = p_iX2+1;
		rect.bottom = max(p_iY,p_iY2)+1;
		pbm = GETBM(p_idBmap);
		if (!pbm) return;
		pbm->xLoad();
		pmem = pbm->xLockForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) return;

		// Line drawing code ////
		xINT xtrig,xlim,ylim;
		xINT ytrig;
		xINT xadd;
		xINT yadd;
		xINT xcnt=0;
		xINT ycnt=0;
		xINT ydir = (p_iY < p_iY2) ? 1 : -1;

		if (p_iX2-p_iX >= abs(p_iY-p_iY2)) {
			xtrig = xadd = 1;
			ytrig = p_iX2 - p_iX + 1;
			yadd  = abs(p_iY-p_iY2)+1;
		} else {
			ytrig = yadd = 1;
			xtrig = abs(p_iY-p_iY2)+1;
			xadd  = p_iX2 - p_iX + 1;
		}

		if (fNeedOffset) {
			x = p_iX;
			y = p_iY;
			xlim = p_iX2;
			ylim = p_iY2;
		} else {
			//x = 0;
			//y = 0;
			//xlim = p_iX2 - p_iX;
			//ylim = p_iY2 - p_iY;
			x = 0;
			y = (ydir == 1) ? 0 : -(p_iY2 - p_iY);
			xlim = p_iX2 - p_iX;
			ylim = (ydir == 1) ? (p_iY2 - p_iY) : 0;
		}
		*(pmem + y*lPitch + x) = (xBYTE) p_nColor;
		do {
			if (xcnt + xadd >= xtrig) {
				xcnt += xadd - xtrig;
				x++;	
			} else {
				xcnt += xadd;
			}
			
			if (ycnt + yadd >= ytrig) {
				ycnt += yadd - ytrig;
				y += ydir;	
			} else {
				ycnt += yadd;
			}
			
			*(pmem + y*lPitch + x) = (xBYTE) p_nColor;
		} while (x != xlim || y != ylim);

		/////////////////////////

		pbm->xFreeForDirectAccess();
	}


}

void xLineBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2, xWORD p_nColor)
{
	if (p_iX == p_iX2 && p_iY == p_iY2) {
		xSetPixelBM(p_idBmap,p_iX,p_iY,p_nColor);
	} else if (p_iX == p_iX2) {
		if (p_iY < p_iY2) {
			xVLineBM(p_idBmap,p_iX,p_iY,  p_iY2 - p_iY + 1,p_nColor);
		} else {
			xVLineBM(p_idBmap,p_iX,p_iY2, p_iY - p_iY2 + 1,p_nColor);
		}
	} else if (p_iY == p_iY2) {
		if (p_iX < p_iX2) {
			xHLineBM(p_idBmap,p_iX,p_iY,  p_iX2 - p_iX + 1,p_nColor);
		} else {
			xHLineBM(p_idBmap,p_iX2,p_iY, p_iX - p_iX2 + 1,p_nColor);
		}
	} else {
		if (p_iX < p_iX2) {
			xDLineBM(p_idBmap,p_iX,p_iY,   p_iX2,p_iY2,p_nColor);
		} else {
			xDLineBM(p_idBmap,p_iX2,p_iY2, p_iX, p_iY, p_nColor);
		}
	}
}


// ..................................Hollow Rectangle......................................

void xDrawRect(RECT *p_prect)
{
	xDrawRectBM(0,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, xGetColor());
}
void xDrawRect(RECT *p_prect, xWORD p_nColor)
{
	xDrawRectBM(0,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, p_nColor);
}
void xDrawRectBM(xID p_idBmap, RECT *p_prect)
{
	xDrawRectBM(p_idBmap,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, xGetColor());
}
void xDrawRectBM(xID p_idBmap, RECT *p_prect, xWORD p_nColor)
{
	xDrawRectBM(p_idBmap,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, p_nColor);
}
void xDrawRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xDrawRectBM(0,p_iX,p_iY,p_iW,p_iH,xGetColor());
}
void xDrawRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor)
{
	xDrawRectBM(0,p_iX,p_iY,p_iW,p_iH,p_nColor);
}
void xDrawRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xDrawRectBM(p_idBmap,p_iX,p_iY,p_iW,p_iH,xGetColor());
}

void xDrawRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor)
{
	xLineBM(p_idBmap, p_iX,       p_iY,         p_iX+p_iW-1, p_iY,        p_nColor);
	xLineBM(p_idBmap, p_iX,       p_iY,         p_iX,        p_iY+p_iH-1, p_nColor);
	xLineBM(p_idBmap, p_iX+p_iW-1,p_iY,         p_iX+p_iW-1, p_iY+p_iH-1, p_nColor);
	xLineBM(p_idBmap, p_iX,       p_iY+p_iH-1,  p_iX+p_iW-1, p_iY+p_iH-1, p_nColor);
}

// ................................Filled Rectangle......................................

void xFillRect(RECT *p_prect)
{
	xFillRectBM(0,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, xGetColor());
}
void xFillRect(RECT *p_prect, xWORD p_nColor)
{
	xFillRectBM(0,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, p_nColor);
}
void xFillRectBM(xID p_idBmap, RECT *p_prect)
{
	xFillRectBM(p_idBmap,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, xGetColor());
}
void xFillRectBM(xID p_idBmap, RECT *p_prect, xWORD p_nColor)
{
	xFillRectBM(p_idBmap,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, p_nColor);
}
void xFillRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xFillRectBM(0,p_iX,p_iY,p_iW,p_iH,xGetColor());
}
void xFillRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor)
{
	xFillRectBM(0,p_iX,p_iY,p_iW,p_iH,p_nColor);
}
void xFillRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xFillRectBM(p_idBmap,p_iX,p_iY,p_iW,p_iH,xGetColor());
}

void xFillRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor)
{
	xcBmap *pbm;
	xBYTE *pmem,*ptemp;
	xDWORD lPitch, lOffset=0;
	RECT rect;
	xINT x,y;
	BOOL fNeedOffset;

	if (!p_idBmap) {
		// Screen
		gSage.xModifyForBaseOffset(&p_iX, &p_iY);
		gDisplay.xModifyForOffset(&p_iX, &p_iY);
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+p_iW;
		rect.bottom = p_iY+p_iH;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_iX, p_iY, p_iW, p_iH);
		pmem = gpDirectDraw->xLockScreenForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) {
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);
			return;
		}
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		for (y=0;y<p_iH;y++) {
			ptemp = (pmem + lOffset);
			for (x=0;x<p_iW;x++) {
				*(ptemp++) = (xBYTE) p_nColor;
			}
			lOffset += lPitch;
		}
		gpDirectDraw->xFreeScreenForDirectAccess();
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
		//DEBUG4("RECT %d %d %d %d",rect.left,rect.top,rect.right,rect.bottom);
		//DEBUG4("%d %ld %ld 0x%lx",fNeedOffset,lOffset,lPitch,pmem);
	} else {
		// Offscreen
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+p_iW;
		rect.bottom = p_iY+p_iH;
		pbm = GETBM(p_idBmap);
		if (!pbm) return;
		pbm->xLoad();
		pmem = pbm->xLockForDirectAccess(&lPitch, &fNeedOffset, &rect);
		if (!pmem) return;
		if (fNeedOffset)
			lOffset = lPitch * p_iY + p_iX;
		for (y=0;y<p_iH;y++) {
			ptemp = (pmem + lOffset);
			for (x=0;x<p_iW;x++) {
				*(ptemp++) = (xBYTE) p_nColor;
			}
			lOffset += lPitch;
		}
		pbm->xFreeForDirectAccess();
	}
}

// ...............................Shadowed Rectangle......................................

void xShadowRect(RECT *p_prect, xWORD p_nColor, xWORD p_nColor2)
{
	xShadowRectBM(0,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, p_nColor, p_nColor2);
}
void xShadowRectBM(xID p_idBmap, RECT *p_prect, xWORD p_nColor, xWORD p_nColor2)
{
	xShadowRectBM(p_idBmap,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1, p_nColor, p_nColor2);
}
void xShadowRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor, xWORD p_nColor2)
{
	xShadowRectBM(0,p_iX, p_iY, p_iW, p_iH, p_nColor, p_nColor2);
}

void xShadowRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor, xWORD p_nColor2)
{
	xLineBM(p_idBmap,p_iX,p_iY,  p_iX+p_iW-1,p_iY,        p_nColor);
	xLineBM(p_idBmap,p_iX,p_iY,  p_iX,       p_iY+p_iH-1, p_nColor);

	xLineBM(p_idBmap, p_iX+p_iW-1,p_iY,         p_iX+p_iW-1,p_iY+p_iH-1, p_nColor2);
	xLineBM(p_idBmap, p_iX,       p_iY+p_iH-1,  p_iX+p_iW-1,p_iY+p_iH-1, p_nColor2);
}


//////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////


//....................................LINE......................................

xcLine::xcLine(void)
	:xcViewObj()
{
	m_nColor0 = xk_BLACK;
}

xcLine::~xcLine(void)
{
}

void xcLine::xDraw(void)
{
	if (!m_fVisible) return;
	xLine(m_iX1,m_iY1,m_iX2,m_iY2,m_nColor0);
	m_fRefresh = FALSE;
}

xBOOL xcLine::xLoad(xcFile *f)
{
	xrLINE rln;

	f->xRead(&rln,sizeof(xrLINE));
	m_id = (xID) rln.lId;
	m_iX1 = (xINT) rln.lX1;
	m_iX2 = (xINT) rln.lX2;
	m_iY1 = (xINT) rln.lY1;
	m_iY2 = (xINT) rln.lY2;
	m_fVisible = rln.fVisible;
	m_nColor0 = (xWORD) rln.lColor0;

	m_iWidth = abs(m_iX2-m_iX1)+1; 
	m_iHeight = abs(m_iY2-m_iY1)+1; 

	m_iType = xk_VO_LINE;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}


//....................................RECT......................................

xcRect::xcRect(void)
	:xcViewObj()
{
	m_nColor0 = xk_BLACK;
}

xcRect::~xcRect(void)
{
}

void xcRect::xDraw(void)
{
	if (!m_fVisible) return;
	xDrawRect(m_iX1,m_iY1,m_iWidth,m_iHeight,m_nColor0);
	m_fRefresh = FALSE;
}

xBOOL xcRect::xLoad(xcFile *f)
{
	xrRECT rrct;

	f->xRead(&rrct,sizeof(xrRECT));
	m_id = (xID) rrct.lId;
	m_iX1 = (xINT) min(rrct.lX1,rrct.lX2);
	m_iX2 = (xINT) max(rrct.lX1,rrct.lX2);
	m_iY1 = (xINT) min(rrct.lY1,rrct.lY2);
	m_iY2 = (xINT) max(rrct.lY1,rrct.lY2);
	m_fVisible = rrct.fVisible;
	m_nColor0 = (xWORD) rrct.lColor0;

	m_iWidth = abs(m_iX2-m_iX1)+1; 
	m_iHeight = abs(m_iY2-m_iY1)+1; 

	m_iType = xk_VO_RECT;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

//..............................FILLED RECT...............................

xcFilledRect::xcFilledRect(void)
	:xcViewObj()
{
	m_nColor0 = xk_BLACK;
}

xcFilledRect::~xcFilledRect(void)
{
}

void xcFilledRect::xDraw(void)
{
	if (!m_fVisible) return;
	xFillRect(m_iX1,m_iY1,m_iWidth,m_iHeight,m_nColor0);
	m_fRefresh = FALSE;
}

xBOOL xcFilledRect::xLoad(xcFile *f)
{
	xrFILLEDRECT rfrct;

	f->xRead(&rfrct,sizeof(xrFILLEDRECT));
	m_id = (xID) rfrct.lId;
	m_iX1 = (xINT) min(rfrct.lX1,rfrct.lX2);
	m_iX2 = (xINT) max(rfrct.lX1,rfrct.lX2);
	m_iY1 = (xINT) min(rfrct.lY1,rfrct.lY2);
	m_iY2 = (xINT) max(rfrct.lY1,rfrct.lY2);
	m_fVisible = rfrct.fVisible;
	m_nColor0 = (xWORD) rfrct.lColor0;

	m_iWidth = abs(m_iX2-m_iX1)+1; 
	m_iHeight = abs(m_iY2-m_iY1)+1; 

	m_iType = xk_VO_FILLEDRECT;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}
//.................................SHADOW RECT.............................

xcShadowRect::xcShadowRect(void)
	:xcViewObj()
{
	m_nColor0 = xk_BLACK;
	m_nColor1 = xk_BLACK;
}

xcShadowRect::~xcShadowRect(void)
{
}

void xcShadowRect::xDraw(void)
{
	if (!m_fVisible) return;
	xShadowRect(m_iX1,m_iY1,m_iWidth,m_iHeight,m_nColor0,m_nColor1);
	m_fRefresh = FALSE;
}

xBOOL xcShadowRect::xLoad(xcFile *f)
{
	xrSHADOWRECT rsrct;

	f->xRead(&rsrct,sizeof(xrSHADOWRECT));
	m_id = (xID) rsrct.lId;
	m_iX1 = (xINT) min(rsrct.lX1,rsrct.lX2);
	m_iX2 = (xINT) max(rsrct.lX1,rsrct.lX2);
	m_iY1 = (xINT) min(rsrct.lY1,rsrct.lY2);
	m_iY2 = (xINT) max(rsrct.lY1,rsrct.lY2);
	m_fVisible = rsrct.fVisible;
	m_nColor0 = (xWORD) rsrct.lColor0;
	m_nColor1 = (xWORD) rsrct.lColor1;

	m_iWidth = abs(m_iX2-m_iX1)+1; 
	m_iHeight = abs(m_iY2-m_iY1)+1; 

	m_iType = xk_VO_SHADOWRECT;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

