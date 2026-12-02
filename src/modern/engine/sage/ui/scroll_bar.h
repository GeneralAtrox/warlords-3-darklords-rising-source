// xsbar.h

#define xk_SBS_INACTIVE 0
#define xk_SBS_INC 		1
#define xk_SBS_DEC 		2
#define xk_SBS_PAGEINC  3
#define xk_SBS_PAGEDEC  4
#define xk_SBS_DRAG     5

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;

		long lMin;
		long lMax;

		BOOL fArrowKeys;
		BOOL fPageKeys;
		BOOL fHomeEndKeys;

		long lImageIncUp;
		long lImageIncDown;
		long lImageIncNA;
		long lImageDecUp;
		long lImageDecDown;
		long lImageDecNA;
		long lImageBg;
		long lImageSlider;
		long lColor;
		long lHiColor;
		long lLoColor;
		long lBorderColor;
} xrSBAR;

class xcListbox;

class xcScrollbar : public xcViewObj
{
	public:
		xcScrollbar(void);
		~xcScrollbar(void);

		xBOOL xLoad(xcFile *f);
		BOOL xIsEnabled(void);
		void xEnable(void);
		void xDisable(void);
		void xSetValue(xWORD p_nValue);
		xWORD xGetValue(void);
		void xSetRange(xWORD p_nMin, xWORD p_nMax, xWORD p_nPage=-1);
		void xSetPage(xWORD p_nPage);

		BOOL xIsArrowKeys(void);
		BOOL xIsHomeEndKeys(void);
		BOOL xIsPageKeys(void);
		BOOL xHasLinkedListbox(void);

		xWORD xGetPage(void);
		xWORD xGetMin(void);
		xWORD xGetMax(void);
		xWORD xGetState(void);
		void  xSetState(xWORD p_nState);
		void  xSetLbox(xcListbox *plb);

		virtual xWORD xHitTestScrollRegion(xINT p_iX, xINT p_iY);
		virtual void  xGetBgArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH);
		virtual void  xGetSliderArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH);

		virtual void xChangeValue(xWORD p_nValue);

	protected:
		BOOL  m_fEnabled;
		xWORD m_nState;
		xWORD m_nValue;
		xWORD m_nPage;

		xWORD  m_nMin;
		xWORD  m_nMax;

		BOOL  m_fArrowKeys;
		BOOL  m_fPageKeys;
		BOOL  m_fHomeEndKeys;

		xID   m_idImageIncUp;
		xID   m_idImageIncDown;
		xID   m_idImageIncNA;
		xID   m_idImageDecUp;
		xID   m_idImageDecDown;
		xID   m_idImageDecNA;
		xID   m_idImageBg;
		xID   m_idImageSlider;
		xWORD m_nColor;
		xWORD m_nHiColor;
		xWORD m_nLoColor;
		xWORD m_nBorderColor;

		xcListbox *m_pLbox;
};
inline BOOL  xcScrollbar::xIsEnabled(void) {return m_fEnabled;}
inline xWORD xcScrollbar::xGetValue(void)  {return m_nValue;}
inline BOOL  xcScrollbar::xIsArrowKeys(void) {return m_fArrowKeys;}
inline BOOL  xcScrollbar::xIsHomeEndKeys(void) {return m_fHomeEndKeys;}
inline BOOL  xcScrollbar::xIsPageKeys(void) {return m_fPageKeys;}
inline BOOL  xcScrollbar::xHasLinkedListbox(void) {return (m_pLbox) ? TRUE : FALSE;}
inline xWORD xcScrollbar::xGetPage(void) {return m_nPage;}
inline xWORD xcScrollbar::xGetMin(void) {return m_nMin;}
inline xWORD xcScrollbar::xGetMax(void) {return m_nMax;}
inline xWORD xcScrollbar::xGetState(void) {return m_nState;}
inline void  xcScrollbar::xSetState(xWORD p_nState) {m_nState = p_nState;}
inline void  xcScrollbar::xSetLbox(xcListbox *plb) {m_pLbox = plb;}

class xcHScrollbar : public xcScrollbar
{
	public:
		xcHScrollbar(void);
		~xcHScrollbar(void);

		xBOOL xLoad(xcFile *f);
		void xDraw(void);

		xWORD xHitTestScrollRegion(xINT p_iX, xINT p_iY);
		void  xGetBgArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH);
		void  xGetSliderArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH);

	protected:
		xINT m_iDecX;
		xINT m_iDecW;
		xINT m_iPageDecX;
		xINT m_iPageDecW;
		xINT m_iSliderX;
		xINT m_iSliderW;
		xINT m_iPageIncX;
		xINT m_iPageIncW;
		xINT m_iIncX;
		xINT m_iIncW;

};

class xcVScrollbar : public xcScrollbar
{
	public:
		xcVScrollbar(void);
		~xcVScrollbar(void);

		xBOOL xLoad(xcFile *f);
		void xDraw(void);

		xWORD xHitTestScrollRegion(xINT p_iX, xINT p_iY);
		void  xGetBgArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH);
		void  xGetSliderArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH);

	protected:
		xINT m_iDecY;
		xINT m_iDecH;
		xINT m_iPageDecY;
		xINT m_iPageDecH;
		xINT m_iSliderY;
		xINT m_iSliderH;
		xINT m_iPageIncY;
		xINT m_iPageIncH;
		xINT m_iIncY;
		xINT m_iIncH;
};

extern xcScrollbar *xGetScrollbarAt(xINT p_iX, xINT p_iY);
extern BOOL xHandleScrollbarMouseMove(xINT p_iX, xINT p_iY);
extern BOOL xHandleScrollbarMouseUp(xINT p_iX, xINT p_iY);
extern BOOL xHandleScrollbarMouseDown(xINT p_iX, xINT p_iY);
extern BOOL xHandleScrollbarKey(xWORD p_nKey);
extern BOOL xHandleScrollbarRepeatTimer(void);
extern void xInterruptScrollbar(void);
