// xview.h

#define xk_VM_OFFSET 0
#define xk_VM_LIST   1

typedef struct {
	xID   idObject;
	xBOOL fUsed;
	xINT  iX;
	xINT  iY;
	xINT  iWidth;
	xINT  iHeight;
} xVIEWMOD;

typedef struct {
	xBOOL fUsed;
	xWORD nType;
	xINT  iOffX;
	xINT  iOffY;
	xWORD nCount;
	xVIEWMOD *vmList;
	xID   idBackdrop;
	xINT  iViewWidth;
	xINT  iViewHeight;
} xVIEWMOD_HDR;

extern void xDisableViewModifier(void);
extern void xSetViewModOffset(xINT iX, xINT iY);
extern void xSetViewModList(xWORD nCount, xVIEWMOD *list);
extern void xSetViewBackdropAndDimensions(xID idBmap, xINT iWidth, xINT iHeight);
extern xBOOL xApplyViewOriginModifier(xID idObject, xINT *iX, xINT *iY);
extern xBOOL xApplyViewCornerModifier(xID idObject, xINT *iX2, xINT *iY2);
extern xBOOL xApplyViewSizeModifier(xID idObject, xINT *iW, xINT *iH);
extern xBOOL xApplyViewBackdropAndDimensions(xDWORD *id, xDWORD *w, xDWORD *h);

class xcView : public xcList
{
	public:
		xcView(void);
		~xcView(void);

		xWORD xOpen(xID    p_idView,
				    xWORD  (*p_pfnEvent)(xcEvent *p_e),
			  		void   (*p_pfnLegal)(void),
			  		void   (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
			  		void   (*p_pfnPrePost)(xWORD p_nFlags),
			  		void   (*p_pfnDraw)(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
		     		);
		void xClose(void);
		void xDraw(RECT *p_prect=NULL);

		xWORD xEventFn(xcEvent *p_e);
		void  xUpdateViewControlStates(void);
		void  xCursorFn(xINT x, xINT y, xWORD nFlags);
		void  xDispatchViewLifecycle(xWORD p_nFlags);
		void  xDrawFn(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);

		BOOL  xIsOpened(void);
		void  xSetOpened(BOOL p_fOpened);
		xID   xGetViewID(void);
		void  xSetViewID(xID p_id);

	protected:
        void   (*m_pfnDraw)(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
        xWORD  (*m_pfnEvent)(xcEvent *p_e);
        void   (*m_pfnLegal)(void);
        void   (*m_pfnCursor)(xINT x, xINT y, xWORD p_nFlags);
        void   (*m_pfnPrePost)(xWORD p_nFlags);

		BOOL   m_fScreen;
		xID	   m_idView;
		BOOL   m_fOpened;		
};

BOOL inline xcView::xIsOpened(void) {return m_fOpened;}
void inline xcView::xSetOpened(BOOL p_fOpened) {m_fOpened = p_fOpened;}
xID  inline xcView::xGetViewID(void) {return m_idView;}
void inline xcView::xSetViewID(xID p_id) {m_idView = p_id;}


class xcViewObj
{
	public:
		xcViewObj(void);
		~xcViewObj(void);

		xINT xLeft(void);
		xINT xTop(void);

		BOOL xContains(xINT ix, xINT iy);
		BOOL xContains(POINT *pt);
		BOOL xIsContained(RECT *rect);
		BOOL xIsContained(POINT *pt1, POINT *pt2);
		BOOL xIsContained(xINT ix, xINT iy, xINT ix2, xINT iy2);
		BOOL xOverlaps(xINT ix, xINT iy, xINT ix2, xINT iy2);
		BOOL xOverlaps(RECT *rect);
		BOOL xOverlaps(POINT *pt1, POINT *pt2);

		virtual void xDraw(void);
		virtual xBOOL xLoad(xcFile *f);

		RECT *xGetRect(RECT *p_prect);

		xID  xGetID(void);
		BOOL xGetRefresh(void);
		void xSetRefresh(BOOL p_fRefresh);
		xINT xGetType(void);
		BOOL xIsVisible(void);
		void xSetVisible(BOOL p_fVisible);

		void xOffsetXY(xINT ix, xINT iy);

	protected:
		xID  m_id;
		xINT m_iX1;
		xINT m_iY1;
		xINT m_iX2;
		xINT m_iY2;
		xINT m_iWidth;
		xINT m_iHeight;
		BOOL m_fVisible;
		BOOL m_fRefresh;
		xINT m_iType;
};
inline xINT xcViewObj::xLeft(void) {return min(m_iX1,m_iX2);}
inline xINT xcViewObj::xTop (void) {return min(m_iY1,m_iY2);}
inline xINT xcViewObj::xGetType(void) {return m_iType;}
inline xID  xcViewObj::xGetID(void) {return m_id;}
inline BOOL xcViewObj::xIsVisible(void) {return m_fVisible;}
inline void xcViewObj::xSetVisible(BOOL p_fVisible) {m_fVisible = p_fVisible; m_fRefresh = TRUE;}
inline BOOL xcViewObj::xGetRefresh(void) {return m_fRefresh;}
inline void xcViewObj::xSetRefresh(BOOL p_fRefresh) {m_fRefresh = p_fRefresh;}





