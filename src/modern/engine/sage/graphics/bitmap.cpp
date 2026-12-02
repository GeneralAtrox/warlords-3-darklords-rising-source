// bmap.cpp

#include "engine/sage/core/sage4.h"
#include "engine/sage/core/debug.h"

#define DL	9
static void CreateIdentityPalette (LPRGBQUAD aRGB, int nColors, xBYTE *anPalIndex);

xcBmapList gBmapList;

xcBmap::xcBmap(void)
{
	m_id = 0;
	m_nFlags = 0x00;
	m_fLoaded = FALSE;
	m_fTrans = FALSE;
	m_szFile[0] = 0;		
	m_idPath = 0;
	m_surface = NULL;
	m_iWidth = 0;
	m_iHeight = 0;
	m_lMutex = 0;
}

xcBmap::~xcBmap(void)
{
	if (m_fLoaded)
		xUnload();
}

xWORD xcBmap::xInit(xINT p_iW, xINT p_iH)
{
	return xInit(0,xk_BM_NONE, 0, 0, p_iW, p_iH, 0);
}

xWORD xcBmap::xInit(xID p_id, char *p_szFile, xID p_idPath, BOOL p_fTrans, 
					xINT p_iW, xINT p_iH, xDWORD p_lMutex)
{
	m_id = p_id;
	strcpy(m_szFile, p_szFile);
	m_idPath = p_idPath;
	m_fTrans = p_fTrans;
	if (p_iW > 0) 
		m_iWidth = p_iW;
	if (p_iH > 0) 
		m_iHeight = p_iH;
	m_lMutex = p_lMutex;

	return xk_NO_ERROR;
}

xWORD xcBmap::xLoad(xWORD p_nFlags)
{
	char szFile[256];
	BOOL fGotIt = FALSE;
	BOOL fOSBM  = FALSE;
	xcFile *pfile;
	xWORD nType = xk_BM_BMP;
	xWORD nRet = xk_NO_ERROR;

	if (m_fLoaded) return xk_NO_ERROR;

	// Check Mutex
	if (m_lMutex) {
		xcBmap *pmutex;
		pmutex = gBmapList.xFindLoadedBitmapInGroup(m_lMutex);
		if (pmutex) {
			pmutex->xUnload();	
		}
	}

	// Set up the file types
	sprintf(szFile,"%s.BMP",m_szFile);
	xcFile bmpFile(szFile, xk_MODE_READ, m_idPath);
 	sprintf(szFile,"%s.PCX",m_szFile);
	xcFile pcxFile(szFile, xk_MODE_READ, m_idPath);

	if (!m_szFile[0] || stricmp(m_szFile,xk_BM_NONE)==0) {
		fGotIt = TRUE;
		fOSBM  = TRUE;
		nType  = xk_BM_OSBM;
	}

	// Look for BMP file
	if (!fGotIt && bmpFile.xExists()) {
		fGotIt = TRUE;
		pfile = &bmpFile;
		nType = xk_BM_BMP;
	}

	// Look for PCX file
	if (!fGotIt && pcxFile.xExists()) {
		fGotIt = TRUE;
		pfile = &pcxFile;
		nType = xk_BM_PCX;
	}

	// Did we get one!
	if (!fGotIt) return xk_ERROR_FILENOTFOUND;

	// Load the file
	switch (nType) {
		case xk_BM_OSBM:
			nRet = xCreateIndexedSurface(p_nFlags);
			break;
		case xk_BM_BMP:
			nRet = xLoadBMP(pfile,p_nFlags);
			break;
		case xk_BM_PCX:
			nRet = xLoadPCX(pfile,p_nFlags);
			break;
		default:
			nRet = xk_ERROR_BADFORMAT;
			break;
	}

	// Transparency
	if (nRet == xk_NO_ERROR) {
		m_fLoaded = TRUE;

		if (m_fTrans) {
			xCreateTransparency(xk_PAL_TRANS);
		}
	}

	return nRet;
}

void xcBmap::xUnload(void)
{
	if (!m_fLoaded) return;

	// Only reduce W & H for LOADED bmaps
	if (stricmp(m_szFile,xk_BM_NONE)!=0 && m_szFile[0]) {
		m_iWidth = 0;
		m_iHeight = 0;
	}
	delete m_surface;
	m_surface = nullptr;

	m_fLoaded = FALSE;

	return;
}

xBOOL xcBmap::xRestore(void)
{
	//if (!gpDirectDraw) return FALSE;
	xUnload();
	if (xLoad()) return FALSE;
	return TRUE;
}


HDC xcBmap::xGetDC(void)
{
	return m_surface ? m_surface->AcquireDC(gpDirectDraw->Colors()) : nullptr;
}

void xcBmap::xReleaseDC(HDC p_hdc)
{
	if (p_hdc) m_surface->ReleaseDC(p_hdc);
}

void xcBmap::xBlitScr(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY)
{
	debugMsg((DL+0, "xBlitScr: (%d,%d,%d,%d)=>(%d,%d)\n", p_iSX,p_iSY,p_iW,p_iH,p_iDX,p_iDY));
	gDisplay.xModifyForOffset(&p_iDX, &p_iDY);
	xBlitScrAbs(p_iSX, p_iSY, p_iW, p_iH, p_iDX, p_iDY);
}

void xcBmap::xBlitScrAbs(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY)
{
	if (!m_fLoaded && xLoad()) return;
	if (p_iW < 0) p_iW = m_iWidth;
	if (p_iH < 0) p_iH = m_iHeight;
	gSage.xModifyForBaseOffset(&p_iDX, &p_iDY);
	WaitForSingleObject(ghScreenMutex, INFINITE);
	if (gAnimCursor) gAnimCursor->BeginSurfaceUpdate(p_iDX, p_iDY, p_iW, p_iH);
	RECT area = {p_iSX, p_iSY, p_iSX + p_iW, p_iSY + p_iH};
	gpDirectDraw->Screen()->Blit(p_iDX, p_iDY, m_surface, area, false);
	gpDirectDraw->MarkFrameDirty();
	if (gAnimCursor) gAnimCursor->EndSurfaceUpdate();
	ReleaseMutex(ghScreenMutex);
}


void xcBmap::xBlitTransparentToScreen(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY)
{
	debugMsg((DL+0, "xTransScr: (%d,%d,%d,%d)=>(%d,%d)\n", p_iSX,p_iSY,p_iW,p_iH,p_iDX,p_iDY));
	gDisplay.xModifyForOffset(&p_iDX, &p_iDY);
	xBlitTransparentToAbsoluteScreen(p_iSX, p_iSY, p_iW, p_iH, p_iDX, p_iDY);
}

void xcBmap::xBlitTransparentToAbsoluteScreen(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY)
{
	if (!m_fLoaded && xLoad()) return;
	if (p_iW < 0) p_iW = m_iWidth;
	if (p_iH < 0) p_iH = m_iHeight;
	gSage.xModifyForBaseOffset(&p_iDX, &p_iDY);
	WaitForSingleObject(ghScreenMutex, INFINITE);
	if (gAnimCursor) gAnimCursor->BeginSurfaceUpdate(p_iDX, p_iDY, p_iW, p_iH);
	RECT area = {p_iSX, p_iSY, p_iSX + p_iW, p_iSY + p_iH};
	gpDirectDraw->Screen()->Blit(p_iDX, p_iDY, m_surface, area, true);
	gpDirectDraw->MarkFrameDirty();
	if (gAnimCursor) gAnimCursor->EndSurfaceUpdate();
	ReleaseMutex(ghScreenMutex);
}

void xcBmap::xBlit(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xcBmap *p_pbm, xINT p_iDX, xINT p_iDY)
{
	if (!m_fLoaded && xLoad()) return;
	if (!p_pbm || (!p_pbm->m_fLoaded && p_pbm->xLoad())) return;
	if (p_iW < 0) p_iW = m_iWidth;
	if (p_iH < 0) p_iH = m_iHeight;
	RECT area = {p_iSX, p_iSY, p_iSX + p_iW, p_iSY + p_iH};
	p_pbm->m_surface->Blit(p_iDX, p_iDY, m_surface, area, false);
}


void xcBmap::xBlitTransparent(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xcBmap *p_pbm, xINT p_iDX, xINT p_iDY)
{
	if (!m_fLoaded && xLoad()) return;
	if (!p_pbm || (!p_pbm->m_fLoaded && p_pbm->xLoad())) return;
	if (p_iW < 0) p_iW = m_iWidth;
	if (p_iH < 0) p_iH = m_iHeight;
	RECT area = {p_iSX, p_iSY, p_iSX + p_iW, p_iSY + p_iH};
	p_pbm->m_surface->Blit(p_iDX, p_iDY, m_surface, area, true);
}

void xcBmap::xBlitFromScr(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY)
{
	gDisplay.xModifyForOffset(&p_iSX, &p_iSY);
	xBlitFromScrAbs(p_iSX,p_iSY,p_iW,p_iH,p_iDX,p_iDY);
}

void xcBmap::xBlitFromScrAbs(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY)
{
	if (!m_fLoaded && xLoad()) return;
	if (p_iW < 0) p_iW = m_iWidth;
	if (p_iH < 0) p_iH = m_iHeight;
	gSage.xModifyForBaseOffset(&p_iSX, &p_iSY);
	WaitForSingleObject(ghScreenMutex, INFINITE);
	if (gAnimCursor) gAnimCursor->BeginSurfaceUpdate(p_iSX, p_iSY, p_iW, p_iH);
	RECT area = {p_iSX, p_iSY, p_iSX + p_iW, p_iSY + p_iH};
	m_surface->Blit(p_iDX, p_iDY, gpDirectDraw->Screen(), area, false);
	if (gAnimCursor) gAnimCursor->EndSurfaceUpdate();
	ReleaseMutex(ghScreenMutex);
}


xWORD xcBmap::xCreateIndexedSurface(xWORD p_nFlags)
{
	m_surface = IndexedSurface::Create(m_iWidth, m_iHeight);
	return m_surface ? xk_NO_ERROR : xk_ERROR_CREATESURFACE;
}


#if 1

xWORD xcBmap::xLoadPCX(xcFile *p_pFile, xWORD p_nFlags)
{
	if (!(m_surface = ReadIndexedPcx(p_pFile->xGetName(), p_nFlags, m_iWidth, m_iHeight)))
		return xk_ERROR_BADPICTURE;

	return xk_NO_ERROR;
}


#else

xWORD xcBmap::xLoadPCX(xcFile *p_pFile, xWORD p_nFlags)
{
	xWORD 				nRet=xk_NO_ERROR;
	PDIB 				pDIB;
	LPBITMAPINFO        pBMI;
	HDC					hdc;
	xBYTE				*pBits;
	xWORD				i;

    //
	//	1. Convert the file to a DIB
	//
	pDIB = xReadPcx(p_pFile->xGetName());
	if (!pDIB) 
		return xk_ERROR_BADPICTURE;

			 
	//
	// 5. Post processing - Make sure that colors match our palette & that
	//						bpp format is the same
	//
	pBMI = (LPBITMAPINFO) pDIB;
	pBits= (xBYTE *)(DIB_PBITS(pDIB));


	// 
	// 5a. Ensure width & height are set up...
	//
	m_iHeight = DIB_HEIGHT(pDIB);
	m_iWidth  = DIB_WIDTH(pDIB);

	//
	// 6. Create a direct draw surface
	//
	nRet = xCreateIndexedSurface(p_nFlags);
	if (nRet) {
		return nRet;
	}

#if 0
	// 
	// 7. Remap colors
	// 
	xBYTE anPalIndex[xk_MAX_PAL];
	LPRGBQUAD prgb = DIB_PCLRTAB(pDIB);
	CreateIdentityPalette(prgb,xk_MAX_PAL,anPalIndex);
#endif
#if 1
	//
	// 7a. Identity Palette Table
	//
	xWORD *pWord = (xWORD *) DIB_PCLRTAB(pDIB);
	for (i=0;i<xk_MAX_PAL;i++)
			*(pWord++) = (xWORD) i;//anPalIndex[i];	   /* 1 to 1 mapping */
#endif

	//
	// 7b. Copy it
	//
	xBYTE r,g,b;
	struct {
		WORD Version;
		WORD NumberOfEntries;
		PALETTEENTRY aEntries[xk_MAX_PAL];
	} Palette = {
		0x300,
		256
	};
	for (i=0;i<xk_MAX_PAL;i++) {
		gPalette.xGetColor(i,&r,&g,&b);
		Palette.aEntries[i].peRed = r << 2;
		Palette.aEntries[i].peGreen = g << 2;
		Palette.aEntries[i].peBlue = b << 2;
		Palette.aEntries[i].peFlags = PC_NOCOLLAPSE;
	}
	HPALETTE hPal,hOldPal;

#if 0
	// create a palette for this surface that is the same as the dib we just loaded
	PALETTEENTRY thePalData[xk_MAX_PAL];
	LPDIRECTDRAWPALETTE thePal;
	for (i=0;i<xk_MAX_PAL;i++) {
		gPalette.xGetColor(i,&r,&g,&b);
		thePalData[i].peRed = r << 2;
		thePalData[i].peGreen = g << 2;
		thePalData[i].peBlue = b << 2;
		thePalData[i].peFlags = PC_RESERVED;
	}
	DD->CreatePalette(DDPCAPS_8BIT, thePalData, &thePal, 0);
	DDS->SetPalette(thePal);
#endif
	hdc = xGetDC();
	hPal = CreatePalette((LOGPALETTE *)&Palette);
	hOldPal = SelectPalette(hdc, hPal, FALSE);

	StretchDIBits(hdc,0,0,m_iWidth,m_iHeight,0,0,m_iWidth,m_iHeight,
					pBits, pBMI, DIB_PAL_COLORS, SRCCOPY);
#if 0
	thePal->Release();
#endif
	SelectPalette(hdc, hOldPal, FALSE);
	DeleteObject(hPal);

	xReleaseDC(hdc);

	// 
	// 8. Cleanup any buffers, etc...
	//
	xFreeMem(pDIB);
	
	
	return xk_NO_ERROR;
}
#endif


xWORD xcBmap::xLoadBMP(xcFile *p_pFile, xWORD p_nFlags)
{
	xDWORD				rc;
	xUINT				block;
	xDWORD				size;
	char  	    		*pdata=NULL;
	char    			*ptr;
	BITMAPFILEHEADER	bfHdr;
	xWORD				nRet;
	PDIB				pDIB;
	LPBITMAPINFO        pBMI;
	HDC					hdc;
	xBYTE				*pBits;
	xWORD				i;
	
        
    //
	//	1. Open file
	//
	if (!p_pFile->xOpen()) 
		return xk_ERROR_BADPICTURE;

	//
	//	2. Read in BITMAPFILEHEADER and verify that this is a bitmap file
	//
	rc = p_pFile->xRead((LPSTR)&bfHdr, sizeof(BITMAPFILEHEADER));
	if (rc != sizeof(BITMAPFILEHEADER) || bfHdr.bfType != ('B' + ('M' << 8)))
		return xk_ERROR_BADPICTURE;
			
	//
	//	2.1. Verify that the bfSize field is correct
	//
	xUDWORD	lOffset = p_pFile->xSeek(0L, xk_SEEK_FROMHERE);
	xUDWORD	lSize = p_pFile->xSeek(0L, xk_SEEK_FROMEND);
	p_pFile->xSeek(lOffset, xk_SEEK_FROMSTART);
	if (bfHdr.bfSize != lSize)
		bfHdr.bfSize = lSize;

	//
	//	3. Allocate storage for packed DIB
	//
	if (lSize < sizeof(BITMAPFILEHEADER) + sizeof(BITMAPINFOHEADER)) return xk_ERROR_BADPICTURE;
	size = bfHdr.bfSize - sizeof(BITMAPFILEHEADER);
	pdata = (char *) xAllocMem(size);
	if (!pdata)
		return xk_ERROR_OUTOFMEMORY;
	rc = -1;

	//
	//	4. Read in DIB header and bits into packed-DIB buffer
	//
	block = 16 * 1024;	/* size of chunks to read in */
	ptr = pdata;

	while (size > 0) {
		if (size < (long)block) {
			block = (int)size;
		}
		if (p_pFile->xRead((LPSTR)ptr, block) != block) {
			break;
		}
		size -= (long)block;
		ptr += block;
	}
	if (size == 0) {
		rc = 0;
	}
			 
	//
	// 5. Post processing - Make sure that colors match our palette & that
	//						bpp format is the same
	//
    if (rc != 0 || bfHdr.bfOffBits < sizeof(BITMAPFILEHEADER) || bfHdr.bfOffBits > lSize) {
        xFreeMem(pdata);
        return xk_ERROR_BADPICTURE;
    }
    pDIB = (PDIB) pdata;
	pBMI = (LPBITMAPINFO) pdata;
	pBits = reinterpret_cast<BYTE*>(pdata) + (bfHdr.bfOffBits - sizeof(BITMAPFILEHEADER));


	// 
	// 5a. Ensure width & height are set up...
	//
    if (DIB_HEIGHT(pDIB) == LONG_MIN) { xFreeMem(pdata); return xk_ERROR_BADPICTURE; }
    m_iHeight = abs(DIB_HEIGHT(pDIB));
	m_iWidth  = DIB_WIDTH(pDIB);

	//
	// 6. Create a direct draw surface
	//
	nRet = xCreateIndexedSurface(p_nFlags);
	if (nRet) {
		xFreeMem(pdata);
		return nRet;
	}


	// 
    // Game bitmaps store palette indices. Preserve them even during a fade to black.
    if (pBMI->bmiHeader.biBitCount == 8 && pBMI->bmiHeader.biCompression == BI_RGB) {
        size_t stride = m_surface->Pitch();
        if (stride * m_iHeight > lSize - bfHdr.bfOffBits) {
            delete m_surface;
            m_surface = nullptr;
            xFreeMem(pdata);
            return xk_ERROR_BADPICTURE;
        }
        for (int y = 0; y < m_iHeight; ++y) {
            int srcY = DIB_HEIGHT(pDIB) > 0 ? m_iHeight - 1 - y : y;
            memcpy(m_surface->Pixels() + stride * y, pBits + stride * srcY, m_iWidth);
        }
        xFreeMem(pdata);
        return xk_NO_ERROR;
    }
	// 7. Remap colors
	// 
//	xBYTE anPalIndex[xk_MAX_PAL];    
	LPRGBQUAD prgb = DIB_PCLRTAB(pDIB);
//	CreateIdentityPalette(prgb,xk_MAX_PAL,anPalIndex);
	
	//
	// 7a. Identity Palette Table
	//
	xWORD *pWord = (xWORD *) DIB_PCLRTAB(pDIB);
	for (i=0;i<xk_MAX_PAL;i++) {
			*(pWord++) = (xWORD) i;//anPalIndex[i];		/* 1 to 1 mapping */
	}

	//
	// 7b. Copy it
	//
	xBYTE r,g,b;
	struct {
		WORD Version;
		WORD NumberOfEntries;
		PALETTEENTRY aEntries[xk_MAX_PAL];
	} Palette = {
		0x300,
		256
	};
	for (i=0;i<xk_MAX_PAL;i++) {
		gPalette.xGetColor(i,&r,&g,&b);
		Palette.aEntries[i].peRed = r << 2;
		Palette.aEntries[i].peGreen = g << 2;
		Palette.aEntries[i].peBlue = b << 2;
		Palette.aEntries[i].peFlags = PC_NOCOLLAPSE;
	}
	HPALETTE hPal,hOldPal;

	hdc = xGetDC();
	hPal = CreatePalette((LOGPALETTE *)&Palette);
	hOldPal = SelectPalette(hdc, hPal, FALSE);


	StretchDIBits(hdc,0,0,m_iWidth,m_iHeight,0,0,m_iWidth,m_iHeight,
					pBits, pBMI, DIB_PAL_COLORS, SRCCOPY);


	SelectPalette(hdc, hOldPal, FALSE);
	DeleteObject(hPal);

	xReleaseDC(hdc);



	// 
	// 8. Cleanup any buffers, etc...
	//
	xFreeMem(pdata);
	
	return xk_NO_ERROR;
}


static void CreateIdentityPalette(LPRGBQUAD aRGB, int nColors, xBYTE *anPalIndex)
{
	xWORD i;
	xBYTE r,g,b;

	anPalIndex[0] = 0;
	for (i=1; i<nColors; i++) {
		r = (xBYTE) (aRGB[i].rgbRed >> 2);
		g = (xBYTE) (aRGB[i].rgbGreen >> 2);
		b = (xBYTE) (aRGB[i].rgbBlue >> 2);
		anPalIndex[i] = (xBYTE) gPalette.xGetClosestColor(r,g,b);
	}

    return;
}


xBYTE *xcBmap::xLockForDirectAccess(xDWORD *p_plPitch, BOOL *p_pfNeedOffset, RECT *p_pRect)
{
	if (!m_surface) return nullptr;
	if (p_plPitch) *p_plPitch = m_surface->Pitch();
	if (p_pfNeedOffset) *p_pfNeedOffset = FALSE;
	return m_surface->Pixels(p_pRect);
}

void   xcBmap::xFreeForDirectAccess(void)
{
	// DIB pixels remain addressable for the lifetime of the bitmap.
}


BOOL  xcBmap::xWriteBMP(char *p_szFile, RECT *p_pRect)
{
	xcFile f;
	BITMAPFILEHEADER bmfh;
	BITMAPINFOHEADER bmih;
	xBYTE bmppal[1024],r,g,b;
	xBYTE *mem;
	xWORD i;
	xDWORD lSize,lPitch,lOffset=0L;
	BOOL fNeedOffset;
	xINT iw,ih,iy;

	if (!f.xOpen(p_szFile, xk_MODE_WRITE)) return FALSE;

	if (p_pRect) {
		iw = p_pRect->right - p_pRect->left + 1;
		ih = p_pRect->bottom - p_pRect->top + 1;
	} else {
		iw = m_iWidth;
		ih = m_iHeight;
	}

	// File Header
	lSize = iw * ih;
	memset(&bmfh,0,sizeof(bmfh));
	memcpy(&bmfh.bfType,"BM",2);
	bmfh.bfOffBits = 1078L;
	bmfh.bfSize = bmfh.bfOffBits + lSize;

	// Info Header
	memset(&bmih,0,sizeof(bmih));
	bmih.biSize = 0x28L;
	bmih.biWidth = iw;
	bmih.biHeight = ih;
	bmih.biPlanes = 1;
	bmih.biBitCount = 8;
	bmih.biCompression = 0L;

	// Palette
	for (i=0;i<256;i++) {
		gPalette.xGetColor(i,&r,&g,&b);
		bmppal[i*4]   = b << 2;
		bmppal[i*4+1] = g << 2;
		bmppal[i*4+2] = r << 2;
		bmppal[i*4+3] = 0;
	}

	// Write the header
	f.xWrite(&bmfh,sizeof(bmfh));
	f.xWrite(&bmih,sizeof(bmih));
	f.xWrite(bmppal,sizeof(bmppal));

	mem = xLockForDirectAccess(&lPitch,&fNeedOffset,p_pRect);
	if (mem) {
		if (fNeedOffset && p_pRect)
			lOffset = p_pRect->bottom*lPitch + p_pRect->left;
		else
			lOffset = (ih-1)*lPitch;

		for (iy=0;iy<ih;iy++) {
			f.xWrite((mem+lOffset),iw);
			lOffset -= lPitch;
		}
		xFreeForDirectAccess();
	}

	f.xClose();

	return TRUE;
}


void xcBmap::xSlide(xWORD p_nDirection, xWORD p_nCount, xWORD p_nReplaceColor)
{
	BOOL fNeedOffset;
	xDWORD lPitch,lOffset=0L,lDiff;
	xBYTE *pmem,*ptemp,repcol;
	xINT y,ih,x,iw;

	xLoad();
	pmem = xLockForDirectAccess(&lPitch,&fNeedOffset);
	if (!pmem) return;

	ih = m_iHeight;
	iw = m_iWidth;
	repcol = (xBYTE) p_nReplaceColor;

	switch (p_nDirection) {

		case xk_SLIDE_UP:
			lOffset = 0;
			lDiff = p_nCount*lPitch;
			for (y=0;y<ih-p_nCount;y++) {
				ptemp = pmem+lOffset;
				for (x=0;x<iw;x++) {
					*ptemp = *(ptemp + lDiff);
					ptemp++;
				}
				lOffset += lPitch;	
			}
			for (;y<ih;y++) {
				ptemp = pmem+lOffset;
				for (x=0;x<iw;x++)
					*(ptemp++) = repcol;
				lOffset += lPitch;	
			}
			break;

		case xk_SLIDE_UPRIGHT:
			xSlide(xk_SLIDE_UP,p_nCount,p_nReplaceColor);
			xSlide(xk_SLIDE_RIGHT,p_nCount,p_nReplaceColor);
			break;

		case xk_SLIDE_RIGHT:
			lOffset = 0L;
			lDiff = p_nCount;
			for (y=0;y<ih;y++) {
				ptemp = pmem+lOffset+iw-1;
				for (x=iw-1;x>=p_nCount;x--) {
					*ptemp = *(ptemp - lDiff);
					ptemp--;
				}
				for (;x>=0;x--) {
					*(ptemp--) = repcol;
				}
				lOffset += lPitch;	
			}
			break;

		case xk_SLIDE_DOWNRIGHT:
			xSlide(xk_SLIDE_DOWN,p_nCount,p_nReplaceColor);
			xSlide(xk_SLIDE_RIGHT,p_nCount,p_nReplaceColor);
			break;

		case xk_SLIDE_DOWN:
			lOffset = (ih-1)*lPitch;
			lDiff = p_nCount*lPitch;
			for (y=ih-1;y>p_nCount;y--) {
				ptemp = pmem+lOffset;
				for (x=0;x<iw;x++) {
					*ptemp = *(ptemp - lDiff);
					ptemp++;
				}
				lOffset -= lPitch;	
			}
			for (;y>=0;y--) {
				ptemp = pmem+lOffset;
				for (x=0;x<iw;x++)
					*(ptemp++) = repcol;
				lOffset -= lPitch;
			}
			break;

		case xk_SLIDE_DOWNLEFT:
			xSlide(xk_SLIDE_DOWN,p_nCount,p_nReplaceColor);
			xSlide(xk_SLIDE_LEFT,p_nCount,p_nReplaceColor);
			break;

		case xk_SLIDE_LEFT:
			lOffset = 0L;
			lDiff = p_nCount;
			for (y=0;y<ih;y++) {
				ptemp = pmem+lOffset;
				for (x=0;x<iw-p_nCount;x++) {
					*ptemp = *(ptemp + lDiff);
					ptemp++;
				}
				for (;x<iw;x++) {
					*(ptemp++) = repcol;
				}
				lOffset += lPitch;	
			}
			break;

		case xk_SLIDE_UPLEFT:
			xSlide(xk_SLIDE_UP,p_nCount,p_nReplaceColor);
			xSlide(xk_SLIDE_LEFT,p_nCount,p_nReplaceColor);
			break;
	}

	xFreeForDirectAccess();
}




xcBmapList::xcBmapList(void)
			:xcList(sizeof(xcBmap))
{
		m_pDirDraw = NULL;
}

xcBmapList::~xcBmapList(void)
{
	// Unload any loaded bmaps
	xUnloadAll();
}

xWORD xcBmapList::xInit(void)
{
	// Load Bitmaps from resource file
	xRESHDR hdr;
	xDWORD i,lNum;
	xrBITMAP rbmp;

	// Init from resource file
	if (!gResource.xReadHdr(xk_RT_BMAP,0,&hdr))
		return xk_ERROR_NOBMAPRESOURCE;

	debugMsg((DL+1, "xcBmapList::xInit: %d bitmaps\n", hdr.lNum));
	// Read all the bmaps
	lNum = hdr.lNum;
	for (i=1;i<lNum;i++) {
		if (!gResource.xRead(xk_RT_BMAP,0,i,&rbmp)) {
			debugMsg((0, "xcBmapList::xInit: xk_ERROR_BMAPNOTFOUND\n"));
			return xk_ERROR_BMAPNOTFOUND;
		}
		

		// Create it & add it to the list
		{
			xcBmap bmp,*pbmp;
			bmp.xInit((xID)rbmp.lId, rbmp.szFile, rbmp.lPath, rbmp.fTransparent, (xINT)rbmp.lWidth, (xINT)rbmp.lHeight, rbmp.lMutex);
			xAppend(&bmp);

			if (rbmp.fPreLoad) {
				pbmp = GETBM((xID)rbmp.lId);	
				pbmp->xLoad();
			}
		}
			
	}

	return xk_NO_ERROR;
}

void xcBmapList::xUnloadAll(void)
{
	xcBmap *pBmp;

	// Unload any loaded bmaps
	for (pBmp = (xcBmap *) xGetFirst(); pBmp; pBmp = (xcBmap *) xGetNext()) {
		if (pBmp->xIsLoaded()) {
			pBmp->xUnload();
		}
	}
}

xcBmap *xcBmapList::xGetBmap(xID p_id)
{
	xcBmap *pBmp;

	for (pBmp = (xcBmap *) xGetFirst(); pBmp; pBmp = (xcBmap *) xGetNext()) {
		if (pBmp->xGetID() == p_id) {
			return pBmp;
		}
	}
	return NULL;
}

xcBmap *xcBmapList::xFindLoadedBitmapInGroup(xDWORD p_lMutex)
{
	xcBmap *pBmp;

	for (pBmp = (xcBmap *) xGetFirst(); pBmp; pBmp = (xcBmap *) xGetNext()) {
		if (pBmp->xGetExclusionGroupId() == p_lMutex && pBmp->xIsLoaded()) {
			return pBmp;
		}
	}
	
	return NULL;
}

void  xcBmapList::xSetDisplayRenderer(CDirDraw *p_pDirDraw)
{
	m_pDirDraw = p_pDirDraw;
}

xWORD xcBmap::xCreateTransparency(xWORD p_nColor)
{
	if (!m_surface) return xk_ERROR_CREATESURFACE;
	m_surface->colorKey = static_cast<BYTE>(p_nColor);
	m_fTrans = TRUE;
	return xk_NO_ERROR;
}


