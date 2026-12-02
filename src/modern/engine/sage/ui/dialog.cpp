// dialog.cpp

#include "engine/sage/core/sage4.h"

xcDialog::xcDialog(void)
	:xcView()
{
	m_idDialog = 0;
	m_idBmap = 0;
	m_fTransparent = FALSE;
}

xcDialog::~xcDialog(void)
{
}

void xcDialog::xGetGlobalCentreCoords(xINT p_iX, xINT p_iY, xINT *p_piX, xINT *p_piY)
{
	*p_piX = p_iX - m_iWidth/2;	
	*p_piY = p_iY - m_iHeight/2;	
	gSage.xModifyForBaseOffset(p_piX, p_piY);
	gDisplay.xModifyForOffset(p_piX, p_piY);

	if (*p_piX < 8)	*p_piX = 8;
	if (*p_piY < 8)	*p_piY = 8;
	if (*p_piX + m_iWidth > gSage.xGetResolutionX() - 8) *p_piX = gSage.xGetResolutionX() - 8 - m_iWidth;
	if (*p_piY + m_iHeight > gSage.xGetResolutionY() - 8) *p_piY = gSage.xGetResolutionY() - 8 - m_iHeight;
}

void xcDialog::xDropShadow(void)
{
	if (m_fTransparent) {
		// Go through each pixel of the bitmap
		// If it is non-transparent && [(+8,+8) is transparent OR it's in right/bottom
		// border] then shade the pixels at (+8,+8)

		xcBmap *pbm;
		pbm = GETBM(xGetBitmapID());
		if (!pbm) return;
		pbm->xLoad();

		xBYTE *pbmmem,*pscrmem,*pbmtemp,*pscrtemp;
		xINT   ix,iy,iw,ih,x,y;
		BOOL   fNeedOffset;
		xDWORD lBmPitch,lScrPitch,lBmOffset=0L,lScrOffset=0L;
		RECT   rect;
		xBYTE *table = gPalette.xDarkenTable();

		ix = m_iX;
		iy = m_iY; 
		gSage.xModifyForBaseOffset(&ix,&iy);
		iw = min(xGetWidth(), pbm->xGetWidth());
		ih = min(xGetHeight(), pbm->xGetHeight());

		pbmmem = pbm->xLockForDirectAccess(&lBmPitch,&fNeedOffset,NULL);
		if (pbmmem) {

			rect.left = ix+8;
			rect.top = iy+8;
			rect.right = ix+iw+8;
			rect.bottom = iy+ih+8;
			WaitForSingleObject(ghScreenMutex, INFINITE);
			if (gAnimCursor)
				gAnimCursor->BeginSurfaceUpdate(ix+8,iy+8,iw,ih);
			pscrmem = gpDirectDraw->xLockScreenForDirectAccess(&lScrPitch,&fNeedOffset,&rect);
			if (pscrmem) {
				if (fNeedOffset)
					lScrOffset = (iy+8) * lScrPitch + (ix+8);

				for (y=0;y<ih;y++) {

					pscrtemp = pscrmem + lScrOffset;
					pbmtemp  = pbmmem  + lBmOffset;

					for (x=0;x<iw;x++) {

						if (*pbmtemp != xk_PAL_TRANS) {

							if (y >= ih-8 || x >= iw-8 || *(pbmtemp+(lBmPitch<<3)+8) == xk_PAL_TRANS) {
								*pscrtemp = table[*pscrtemp];
							}

						}

						pbmtemp++;
						pscrtemp++;

					}

					lScrOffset += lScrPitch;
					lBmOffset += lBmPitch;
				}

				gpDirectDraw->xFreeScreenForDirectAccess();
			}
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);

			pbm->xFreeForDirectAccess();
		}

	} else {
		xDarken(8,m_iHeight,m_iWidth,8);
		xDarken(m_iWidth,8,8,m_iHeight-8);
	}
}


void xcDialog::xLightenBehind(void)
{
	xLighten(-m_iX,-m_iY,gSage.xGetResolutionX(),m_iY);
	xLighten(-m_iX,0,m_iX,gSage.xGetResolutionY()-m_iY);
	xLighten(0,m_iHeight,gSage.xGetResolutionX()-m_iX,gSage.xGetResolutionY()-m_iY-m_iHeight);
	xLighten(m_iWidth,0,gSage.xGetResolutionX()-m_iX-m_iWidth,m_iHeight);

	if (m_fTransparent) {
		xcBmap *pbm;
		pbm = GETBM(xGetBitmapID());
		if (!pbm) return;
		pbm->xLoad();

		xBYTE *pbmmem,*pscrmem,*pbmtemp,*pscrtemp;
		xINT   ix,iy,iw,ih,x,y;
		BOOL   fNeedOffset;
		xDWORD lBmPitch,lScrPitch,lBmOffset=0L,lScrOffset=0L;
		RECT   rect;
		xBYTE *table = gPalette.xLightenTable();

		ix = m_iX;
		iy = m_iY; 
		gSage.xModifyForBaseOffset(&ix,&iy);
		iw = min(xGetWidth(), pbm->xGetWidth());
		ih = min(xGetHeight(), pbm->xGetHeight());

		pbmmem = pbm->xLockForDirectAccess(&lBmPitch,&fNeedOffset,NULL);
		if (pbmmem) {

			rect.left = ix;
			rect.top = iy;
			rect.right = ix+iw;
			rect.bottom = iy+ih;
			WaitForSingleObject(ghScreenMutex, INFINITE);
			if (gAnimCursor)
				gAnimCursor->BeginSurfaceUpdate(ix,iy,iw,ih);
			pscrmem = gpDirectDraw->xLockScreenForDirectAccess(&lScrPitch,&fNeedOffset,&rect);
			if (pscrmem) {
				if (fNeedOffset)
					lScrOffset = (iy) * lScrPitch + (ix);

				for (y=0;y<ih;y++) {

					pscrtemp = pscrmem + lScrOffset;
					pbmtemp  = pbmmem  + lBmOffset;

					for (x=0;x<iw;x++) {


						if (*(pbmtemp) == xk_PAL_TRANS) {
							*pscrtemp = table[*pscrtemp];
						}


						pbmtemp++;
						pscrtemp++;

					}

					lScrOffset += lScrPitch;
					lBmOffset += lBmPitch;
				}

				gpDirectDraw->xFreeScreenForDirectAccess();
			}
			if (gAnimCursor)
				gAnimCursor->EndSurfaceUpdate();
			ReleaseMutex(ghScreenMutex);

			pbm->xFreeForDirectAccess();
		}
	}
}



