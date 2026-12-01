///////////////////////////////////////////////////////////
// CDIRDRAW.H -- Header file for the CDirDraw class.
///////////////////////////////////////////////////////////

#ifndef __CDIRDRAW_H
#define __CDIRDRAW_H

#include <ddraw.h>

const BACKBUFFERNUM = 0;

#define CDD_MAX_SURFACES 1024

class CDirDraw
{
protected:
    LPDIRECTDRAW m_pDirectDrawObj;
    LPDIRECTDRAWPALETTE m_pDirectDrawPal;
    LPDIRECTDRAWSURFACE m_pPrimarySurface;
    //LPDIRECTDRAWSURFACE m_pBackBuffer;
    HWND m_hWindow;
    UINT m_currentSurfaceNum;
    LPDIRECTDRAWSURFACE m_surfacePointers[CDD_MAX_SURFACES];
    //CDib* m_surfaceDibPointers[101];
    BOOL m_colorKeySet[CDD_MAX_SURFACES];

public:
    CDirDraw(HWND hWnd);
    ~CDirDraw();
    UINT CreateOffScreenSurface(UINT width, UINT height, BOOL fVideo=FALSE);
    BOOL SetPalette(BYTE *p_pRGB);
    BOOL DirectDrawOK();
    BOOL ClearSurface(UINT surfaceNum);
    //BOOL FlipSurfaces();
    //BOOL CopyDibToSurface(UINT surfaceNum,
    //    CPoint* dstPoint, CDib* pDib, CRect* srcRect);
    BOOL SetTransparentColors(UINT surfaceNum,
        UINT lowColor=11, UINT hiColor=11);
    BOOL BlitImage(CPoint* point, UINT surfaceNum, CRect* rect);

protected:
    BOOL InitDirectDraw();
    BOOL CreateMainSurfaces();
    void ReleaseAll();
    void RestoreOffScreenSurfaces();
    virtual void RepaintOffScreenSurfaces();
};

#endif

