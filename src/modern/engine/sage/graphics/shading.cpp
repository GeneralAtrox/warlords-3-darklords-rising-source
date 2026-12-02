// shade.cpp

#include "engine/sage/core/sage4.h"

static void remapRectanglePaletteIndices(xID p_idBmap, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xBYTE *table);
static void blitRemappedPaletteIndices(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy, BOOL fTrans, xBYTE *table);
static void remapDestinationThroughMask(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy, xBYTE *table);

void xDarken(RECT *p_prect)
{
	xDarkenBM(0,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1);
}

void xDarken(INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xDarkenBM(0,p_iX,p_iY,p_iW,p_iH);
}

void xDarkenBM(xID p_idBmap, RECT *p_prect)
{
	xDarkenBM(p_idBmap,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1);
}

void xDarkenBM(xID p_idBmap, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xBYTE *darken = gPalette.xDarkenTable();
	remapRectanglePaletteIndices(p_idBmap,p_iX,p_iY,p_iW,p_iH,darken);
}


void xLighten(RECT *p_prect)
{
	xLightenBM(0,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1);
}

void xLighten(INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xLightenBM(0,p_iX,p_iY,p_iW,p_iH);
}

void xLightenBM(xID p_idBmap, RECT *p_prect)
{
	xLightenBM(p_idBmap,p_prect->left, p_prect->top, p_prect->right-p_prect->left + 1, p_prect->bottom-p_prect->top + 1);
}

void xLightenBM(xID p_idBmap, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	xBYTE *lighten = gPalette.xLightenTable();
	remapRectanglePaletteIndices(p_idBmap,p_iX,p_iY,p_iW,p_iH,lighten);
}


void xBlitDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *darken = gPalette.xDarkenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,p_dest,p_idx,p_idy,FALSE,darken);
}

void xBlitDarkenedTransparent(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *darken = gPalette.xDarkenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,p_dest,p_idx,p_idy,TRUE,darken);
}

void xBlitScrDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy)
{
	xBYTE *darken = gPalette.xDarkenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,0,p_idx,p_idy,FALSE,darken);
}

void xBlitDarkenedTransparentToScreen(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy)
{
	xBYTE *darken = gPalette.xDarkenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,0,p_idx,p_idy,TRUE,darken);
}


void xBlitLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *lighten = gPalette.xLightenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,p_dest,p_idx,p_idy,FALSE,lighten);
}

void xBlitLightenedTransparent(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *lighten = gPalette.xLightenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,p_dest,p_idx,p_idy,TRUE,lighten);
}

void xBlitScrLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy)
{
	xBYTE *lighten = gPalette.xLightenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,0,p_idx,p_idy,FALSE,lighten);
}

void xBlitLightenedTransparentToScreen(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy)
{
	xBYTE *lighten = gPalette.xLightenTable();
	blitRemappedPaletteIndices(p_src,p_ix,p_iy,p_iw,p_ih,0,p_idx,p_idy,TRUE,lighten);
}

void xMaskDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *darken = gPalette.xDarkenTable();
	remapDestinationThroughMask(p_src,p_ix,p_iy,p_iw,p_ih,p_dest,p_idx,p_idy,darken);
}

void xMaskScrDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *darken = gPalette.xDarkenTable();
	remapDestinationThroughMask(p_src,p_ix,p_iy,p_iw,p_ih,0,p_idx,p_idy,darken);
}

void xMaskLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *lighten = gPalette.xLightenTable();
	remapDestinationThroughMask(p_src,p_ix,p_iy,p_iw,p_ih,p_dest,p_idx,p_idy,lighten);
}

void xMaskScrLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xBYTE *lighten = gPalette.xLightenTable();
	remapDestinationThroughMask(p_src,p_ix,p_iy,p_iw,p_ih,0,p_idx,p_idy,lighten);
}



//////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////

static void remapRectanglePaletteIndices(xID p_idBmap, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xBYTE *table)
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
		rect.right = p_iX+p_iW-1;
		rect.bottom = p_iY+p_iH-1;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_iX,p_iY,p_iW,p_iH);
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
				*ptemp = (xBYTE) table[*ptemp];
				ptemp++;
			}
			lOffset += lPitch;
		}
		gpDirectDraw->xFreeScreenForDirectAccess();
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
	} else {
		// Offscreen
		rect.left = p_iX;
		rect.top = p_iY;
		rect.right = p_iX+p_iW-1;
		rect.bottom = p_iY+p_iH-1;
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
				*ptemp = table[*ptemp];
				ptemp++;
			}
			lOffset += lPitch;
		}
		pbm->xFreeForDirectAccess();
	}
}


//////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////

static void blitRemappedPaletteIndices(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy, BOOL fTrans, xBYTE *table)
{
	xcBmap *pbm,*pdestbm;
	xBYTE *pdestmem,*psrcmem,*pdesttemp,*psrctemp;
	xDWORD lDestPitch, lSrcOffset=0,lSrcPitch,lDestOffset=0;
	RECT rect;
	xINT x,y;
	BOOL fNeedOffset;

	if (!p_dest) {

		// ......................Screen............................
		pbm = GETBM(p_src);
		if (!pbm) return;
		gSage.xModifyForBaseOffset(&p_idx, &p_idy);
		gDisplay.xModifyForOffset(&p_idx, &p_idy);
		rect.left = p_idx;
		rect.top = p_idy;
		rect.right = p_idx+p_iw-1;
		rect.bottom = p_idy+p_ih-1;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_idx,p_idy,p_iw,p_ih);
		pdestmem = gpDirectDraw->xLockScreenForDirectAccess(&lDestPitch, &fNeedOffset, &rect);
		if (pdestmem) {
			if (fNeedOffset)
				lDestOffset = lDestPitch * p_idy + p_idx;

			rect.left = p_ix;
			rect.top = p_iy;
			rect.right = p_ix+p_iw-1;
			rect.bottom = p_iy+p_ih-1;
			pbm->xLoad();
			psrcmem = pbm->xLockForDirectAccess(&lSrcPitch, &fNeedOffset, &rect);
			if (psrcmem) {
				if (fNeedOffset)
					lSrcOffset = lSrcPitch * p_iy + p_ix;

				for (y=0;y<p_ih;y++) {
					psrctemp = (psrcmem + lSrcOffset);
					pdesttemp = (pdestmem + lDestOffset);
					if (fTrans) {
						for (x=0;x<p_iw;x++) {
							if (*psrctemp != xk_PAL_TRANS) {
								*(pdesttemp++) = table[*(psrctemp++)];
							} else {
								psrctemp++;
								pdesttemp++;
							}
						}
					} else {
						for (x=0;x<p_iw;x++) {
							*(pdesttemp++) = table[*(psrctemp)++];
						}
					}
					lSrcOffset += lSrcPitch;
					lDestOffset += lDestPitch;
				}
				pbm->xFreeForDirectAccess();
			}



			gpDirectDraw->xFreeScreenForDirectAccess();
		}
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);

	} else {

		// ......................Bitmap............................
		pbm = GETBM(p_src);
		if (!pbm) return;
		pdestbm = GETBM(p_dest);
		if (!pdestbm) return;
		rect.left = p_idx;
		rect.top = p_idy;
		rect.right = p_idx+p_iw-1;
		rect.bottom = p_idy+p_ih-1;
		pdestbm->xLoad();
		pdestmem = pdestbm->xLockForDirectAccess(&lDestPitch, &fNeedOffset, &rect);
		if (pdestmem) {
			if (fNeedOffset)
				lDestOffset = lDestPitch * p_idy + p_idx;

			rect.left = p_ix;
			rect.top = p_iy;
			rect.right = p_ix+p_iw-1;
			rect.bottom = p_iy+p_ih-1;
			pbm->xLoad();
			psrcmem = pbm->xLockForDirectAccess(&lSrcPitch, &fNeedOffset, &rect);
			if (psrcmem) {
				if (fNeedOffset)
					lSrcOffset = lSrcPitch * p_iy + p_ix;

				for (y=0;y<p_ih;y++) {
					psrctemp = (psrcmem + lSrcOffset);
					pdesttemp = (pdestmem + lDestOffset);
					if (fTrans) {
						for (x=0;x<p_iw;x++) {
							if (*psrctemp != xk_PAL_TRANS) {
								*(pdesttemp++) = table[*(psrctemp++)];
							} else {
								psrctemp++;
								pdesttemp++;
							}
						}
					} else {
						for (x=0;x<p_iw;x++) {
							*(pdesttemp++) = table[*(psrctemp)++];
						}
					}
					lSrcOffset += lSrcPitch;
					lDestOffset += lDestPitch;
				}
				pbm->xFreeForDirectAccess();
			}



			pdestbm->xFreeForDirectAccess();
		}

	}
}

//////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////

static void remapDestinationThroughMask(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy, xBYTE *table)
{
	xcBmap *pbm,*pdestbm;
	xBYTE *pdestmem,*psrcmem,*pdesttemp,*psrctemp;
	xDWORD lDestPitch, lSrcOffset=0,lSrcPitch,lDestOffset=0;
	RECT rect;
	xINT x,y;
	BOOL fNeedOffset;

	if (!p_dest) {

		// ......................Screen............................
		pbm = GETBM(p_src);
		if (!pbm) return;
		gSage.xModifyForBaseOffset(&p_idx, &p_idy);
		gDisplay.xModifyForOffset(&p_idx, &p_idy);
		rect.left = p_idx;
		rect.top = p_idy;
		rect.right = p_idx+p_iw-1;
		rect.bottom = p_idy+p_ih-1;
		WaitForSingleObject(ghScreenMutex, INFINITE);
		if (gAnimCursor)
			gAnimCursor->BeginSurfaceUpdate(p_idx,p_idy,p_iw,p_ih);
		pdestmem = gpDirectDraw->xLockScreenForDirectAccess(&lDestPitch, &fNeedOffset, &rect);
		if (pdestmem) {
			if (fNeedOffset)
				lDestOffset = lDestPitch * p_idy + p_idx;

			rect.left = p_ix;
			rect.top = p_iy;
			rect.right = p_ix+p_iw-1;
			rect.bottom = p_iy+p_ih-1;
			pbm->xLoad();
			psrcmem = pbm->xLockForDirectAccess(&lSrcPitch, &fNeedOffset, &rect);
			if (psrcmem) {
				if (fNeedOffset)
					lSrcOffset = lSrcPitch * p_iy + p_ix;

				for (y=0;y<p_ih;y++) {
					psrctemp = (psrcmem + lSrcOffset);
					pdesttemp = (pdestmem + lDestOffset);

					for (x=0;x<p_iw;x++) {
						if (*psrctemp != xk_PAL_TRANS) {
							*(pdesttemp) = table[*(pdesttemp)];
						} 
						psrctemp++;
						pdesttemp++;
					}

 					lSrcOffset += lSrcPitch;
					lDestOffset += lDestPitch;
				}
				pbm->xFreeForDirectAccess();
			}



			gpDirectDraw->xFreeScreenForDirectAccess();
		}
		if (gAnimCursor)
			gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);

	} else {

		// ......................Bitmap............................
		pbm = GETBM(p_src);
		if (!pbm) return;
		pdestbm = GETBM(p_dest);
		if (!pdestbm) return;
		rect.left = p_idx;
		rect.top = p_idy;
		rect.right = p_idx+p_iw-1;
		rect.bottom = p_idy+p_ih-1;
		pdestbm->xLoad();
		pdestmem = pdestbm->xLockForDirectAccess(&lDestPitch, &fNeedOffset, &rect);
		if (pdestmem) {
			if (fNeedOffset)
				lDestOffset = lDestPitch * p_idy + p_idx;

			rect.left = p_ix;
			rect.top = p_iy;
			rect.right = p_ix+p_iw-1;
			rect.bottom = p_iy+p_ih-1;
			pbm->xLoad();
			psrcmem = pbm->xLockForDirectAccess(&lSrcPitch, &fNeedOffset, &rect);
			if (psrcmem) {
				if (fNeedOffset)
					lSrcOffset = lSrcPitch * p_iy + p_ix;

				for (y=0;y<p_ih;y++) {
					psrctemp = (psrcmem + lSrcOffset);
					pdesttemp = (pdestmem + lDestOffset);
				 
					for (x=0;x<p_iw;x++) {
						if (*psrctemp != xk_PAL_TRANS) {
							*(pdesttemp) = table[*(pdesttemp)];
						} 
						psrctemp++;
						pdesttemp++;
					}
					 
					lSrcOffset += lSrcPitch;
					lDestOffset += lDestPitch;
				}
				pbm->xFreeForDirectAccess();
			}



			pdestbm->xFreeForDirectAccess();
		}

	}
}



