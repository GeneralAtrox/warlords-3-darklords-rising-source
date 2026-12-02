// xbmap.h

#define xk_BM_NONE "None"
#define xk_BM_VIDEOMEM 0x01
#define xk_BM_PRELOAD 0x02

#define xk_BM_OSBM 0
#define xk_BM_BMP  1
#define xk_BM_PCX  2

#define xk_SLIDE_UP 0
#define xk_SLIDE_UPRIGHT 1
#define xk_SLIDE_RIGHT 2
#define xk_SLIDE_DOWNRIGHT 3
#define xk_SLIDE_DOWN 4
#define xk_SLIDE_DOWNLEFT 5
#define xk_SLIDE_LEFT 6
#define xk_SLIDE_UPLEFT 7


class xcBmap
{
	public:
		xcBmap(void);
		~xcBmap(void);

		xWORD xInit(xID p_id, char *p_szFile, xID p_idPath=0, BOOL p_fTrans=FALSE, xINT p_iW=-1, xINT p_iH=-1, xDWORD p_lMutex=0);
		xWORD xInit(xINT p_iW, xINT p_iH);
		xWORD xLoad(xWORD p_nFlags=0);
		void  xUnload(void);

		xWORD xCreateTransparency(xWORD p_nColor=xk_PAL_TRANS);
		
		HDC   xGetDC(void);
		void  xReleaseDC(HDC p_hdc);

		xID   xGetID(void);
		xINT  xGetWidth(void);
		xINT  xGetHeight(void);
		xDWORD xGetExclusionGroupId(void);
		BOOL  xIsLoaded(void);

		void  xSetFile(char *p_szFile, xID p_idPath=0);

		void  xBlitScr(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY);
		void  xBlitTransparentToScreen(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY);
		void  xBlitScrAbs(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY);
		void  xBlitTransparentToAbsoluteScreen(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY);
		void  xBlit(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xcBmap *p_pbm, xINT p_iDX, xINT p_iDY);
		void  xBlitTransparent(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xcBmap *p_pbm, xINT p_iDX, xINT p_iDY);
		void  xBlitFromScr(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY);
		void  xBlitFromScrAbs(xINT p_iSX, xINT p_iSY, xINT p_iW, xINT p_iH, xINT p_iDX, xINT p_iDY);

		xBYTE *xLockForDirectAccess(xDWORD *p_plPitch, BOOL *p_pfNeedOffset, RECT *p_pRect=NULL);
		void   xFreeForDirectAccess(void);

		BOOL  xWriteBMP(char *p_szFile, RECT *p_pRect=NULL);
		void  xSlide(xWORD p_nDirection=xk_SLIDE_UP, xWORD p_nCount=1, xWORD p_nReplaceColor=10);

		xBOOL xRestore(void);

	private:
		xID   m_id;
		xWORD m_nFlags;
		BOOL  m_fLoaded;
		BOOL  m_fTrans;
		char  m_szFile[32];
		xID   m_idPath;
		xINT  m_iWidth;
		xINT  m_iHeight;
		IndexedSurface* m_surface;
		xDWORD m_lMutex;


		xWORD xCreateIndexedSurface(xWORD p_nFlags);
		xWORD xLoadPCX(xcFile *p_pFile, xWORD p_nFlags);
		xWORD xLoadBMP(xcFile *p_pFile, xWORD p_nFlags);

};

inline xINT xcBmap::xGetHeight(void)
{
	return m_iHeight;
}

inline xINT xcBmap::xGetWidth(void)
{
	return m_iWidth;
}

inline xID xcBmap::xGetID(void)
{
	return m_id;
}

inline xDWORD xcBmap::xGetExclusionGroupId(void)
{
	return m_lMutex;
}

inline BOOL xcBmap::xIsLoaded(void)
{
	return m_fLoaded;
}

inline void xcBmap::xSetFile(char *p_szFile, xID p_idPath)
{
	m_idPath = p_idPath;
	strcpy(m_szFile,p_szFile);
	xUnload();
	return;
}


//
// macros to access the fields in a BITMAPINFO struct
// field_value = macro(pBitmapInfo)
//

#define BI_WIDTH(pBI)       (int)((pBI)->bmiHeader.biWidth)
#define BI_HEIGHT(pBI)      (int)((pBI)->bmiHeader.biHeight)
#define BI_PLANES(pBI)      ((pBI)->bmiHeader.biPlanes)
#define BI_BITCOUNT(pBI)    ((pBI)->bmiHeader.biBitCount)
#define BI_CLRUSED(pBI)     ((pBI)->bmiHeader.biClrUsed)

//
// macros to access BITMAPINFO fields in a DIB
// field_value = macro(pDIB)
//

#define DIB_WIDTH(pDIB)     (BI_WIDTH((LPBITMAPINFO)(pDIB)))
#define DIB_HEIGHT(pDIB)    (BI_HEIGHT((LPBITMAPINFO)(pDIB)))
#define DIB_PLANES(pDIB)    (BI_PLANES((LPBITMAPINFO)(pDIB)))
#define DIB_BITCOUNT(pDIB)  (BI_BITCOUNT((LPBITMAPINFO)(pDIB)))
#define DIB_CLRUSED(pDIB)   (BI_CLRUSED((LPBITMAPINFO)(pDIB)))
#define DIB_COLORS(pDIB)    ((BI_CLRUSED(pDIB)) ? (BI_CLRUSED(pDIB)) : \
                            (1<<(BI_BITCOUNT(pDIB))))
#define DIB_PCLRTAB(pDIB)   ((LPRGBQUAD)(((LPSTR)((LPBITMAPINFO)(pDIB))) \
                            + sizeof(BITMAPINFOHEADER)))
#define DIB_BISIZE(pDIB)    (sizeof(BITMAPINFOHEADER) \
                            + DIB_COLORS(pDIB) * sizeof(RGBQUAD))
#define DIB_PBITS(pDIB)     (((LPSTR)((LPBITMAPINFO)(pDIB))) \
                            + DIB_BISIZE(pDIB))
#define DIB_PBI(pDIB)       ((LPBITMAPINFO)(pDIB))
#define DIB_STORAGEWIDTH(pDIB) ((DIB_WIDTH(pDIB) + 3) & ~3)


class xcBmapList : public xcList
{
	public:
		xcBmapList(void);
		~xcBmapList(void);

		void  xSetDisplayRenderer(CDirDraw *p_pDirDraw);

		xWORD xInit(void);

		void xUnloadAll(void);
		xcBmap *xGetBmap(xID p_id);
 		xcBmap *xFindLoadedBitmapInGroup(xDWORD p_lMutex);
		CDirDraw *xGetDisplayRenderer(void);

	private:
		CDirDraw   *m_pDirDraw;


};

inline CDirDraw *xcBmapList::xGetDisplayRenderer(void) {return m_pDirDraw;}
#define GETDD (gBmapList.xGetDisplayRenderer())

extern xcBmapList gBmapList;

#define GETBM(id) gBmapList.xGetBmap(id)
