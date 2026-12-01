///////////////////////////////////////////////////////////
// CDIRDRAW.H -- Header file for the CDirDraw class.
///////////////////////////////////////////////////////////

#ifndef __CDIRDRAW_H
#define __CDIRDRAW_H

#include <ddraw.h>

const int BACKBUFFERNUM = 0;

#define CDD_MAX_SURFACES 8

class CDirDraw
{
protected:
    LPDIRECTDRAW m_pDirectDrawObj;
    LPDIRECTDRAWPALETTE m_pDirectDrawPal;
    LPDIRECTDRAWSURFACE m_pPrimarySurface;
    LPDIRECTDRAWSURFACE m_pBackBuffer;
    HWND m_hWindow;
    UINT m_currentSurfaceNum;
    LPDIRECTDRAWSURFACE m_surfacePointers[CDD_MAX_SURFACES];
    //CDib* m_surfaceDibPointers[101];
    BOOL m_colorKeySet[CDD_MAX_SURFACES];

	xBYTE *m_pLockScreen;

public:
    CDirDraw(HWND hWnd);
    ~CDirDraw();
    UINT CreateOffScreenSurface(UINT width, UINT height, BOOL fVideo=FALSE);
    BOOL SetPalette(BYTE *p_pRGB);
    BOOL DirectDrawOK();
    BOOL ClearSurface(UINT surfaceNum);
    BOOL FlipSurfaces();
    //BOOL CopyDibToSurface(UINT surfaceNum,
    //    CPoint* dstPoint, CDib* pDib, CRect* srcRect);
    BOOL SetTransparentColors(UINT surfaceNum,
        UINT lowColor=11, UINT hiColor=11);
    BOOL BlitImage(CPoint* point, UINT surfaceNum, CRect* rect);

    LPDIRECTDRAW GetDD(void);
    LPDIRECTDRAWPALETTE GetDDPalette(void);
    LPDIRECTDRAWSURFACE GetDDPrimarySurface(void);
    LPDIRECTDRAWSURFACE GetDDSurface(UINT p_uiId);

	xBYTE *xLockScreenForDirectAccess(xDWORD *p_plPitch, BOOL *p_pfNeedOffset, RECT *p_pRect);
	void   xFreeScreenForDirectAccess(void);


protected:
    BOOL InitDirectDraw();
    BOOL CreateMainSurfaces();
    void ReleaseAll();
    void RestoreOffScreenSurfaces();
    virtual void RepaintOffScreenSurfaces();
};

inline LPDIRECTDRAW		   CDirDraw::GetDD(void)						{return m_pDirectDrawObj;}
inline LPDIRECTDRAWPALETTE CDirDraw::GetDDPalette(void)		{return m_pDirectDrawPal;};
inline LPDIRECTDRAWSURFACE CDirDraw::GetDDPrimarySurface(void){return m_pPrimarySurface;};
inline LPDIRECTDRAWSURFACE CDirDraw::GetDDSurface(UINT p_uiId){return m_surfacePointers[p_uiId];};
#endif

