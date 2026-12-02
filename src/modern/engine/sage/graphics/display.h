// xdisplay.h

#define xk_MAX_DIALOGLEVEL 4

#define xk_PRE_ON  1
#define xk_POST_ON  2
#define xk_PRE_OFF  3
#define xk_POST_OFF  4
#define xk_DEACT 5
#define xk_REACT 6
#define xk_REDRAW 7

typedef struct {
	xINT 		iOffsetX;
	xINT		iOffsetY;
	xINT 		iSaveX;
	xINT		iSaveY;
	xINT		iSaveWidth;
	xINT		iSaveHeight;
	xcBmap		*pSaveBmap;	
} xDLGSAVE;

class xcDisplay 
{
	public:
		xcDisplay(void);
		~xcDisplay(void);
	
		xWORD xOpenScreen(xID p_id, 
						xWORD  (*p_pfnEvent)(xcEvent *p_e),
						void  (*p_pfnLegal)(void),
						void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
						void  (*p_pfnPrePost)(xWORD p_nFlags),
						void  (*p_pfnDraw)(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData), xID p_idView = -1);
		xWORD xOpenDialog(xID p_id,
						xWORD  (*p_pfnEvent)(xcEvent *p_e),
						void  (*p_pfnLegal)(void),
						void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
						void  (*p_pfnPrePost)(xWORD p_nFlags),
						void  (*p_pfnDraw)(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData), xINT p_iX = -1, xINT p_iY = -1, 
						xID p_idView = -1,
						xBOOL p_fSaveAll=FALSE);
		xWORD xRedrawCurrentView(xID p_idView);
		void xCloseScreen(void);
		void xCloseDialog(void);
		void xCloseAllDialogs(void);
		xWORD xGetDialogLevel(void);
		xID xGetCurrentView(void);
		xcView *xGetView(void);
		void xDropShadow(void);
		void xLightenBehind(void);
		void xLightenBehindCutout(xWORD p_nSize);

		void xRefresh(void);
		void xRedraw(RECT *p_pRect=NULL);
		void xRequestViewRedraw(void);
		void xRequestViewRedraw(xID p_id);
		void xRequestViewRedraw(RECT *p_pRect);
 		void xRedrawBackdrop(RECT *p_pRect=NULL);
 		void xRedrawBackdrop(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);

		void xModifyForOffset(xINT *p_piX, xINT *p_piY);
		void xModifyForOffset(POINT *p_pPoint);
		void xModifyForOffsetNeg(xINT *p_piX, xINT *p_piY);
		void xModifyForOffsetNeg(POINT *p_pPoint);
		void xSetOffset(xINT p_iX, xINT p_iY);
		void xSetOffset(POINT *p_pPoint);

		xWORD  xEventFn(xcEvent *p_e);
		void  xUpdateViewControlStates(void);
		void  xCursorFn(xINT x, xINT y, xWORD nFlags);
		void  xDispatchViewLifecycle(xWORD p_nFlags);
		void  xDrawFn(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);

		void xRedrawLevel(xWORD p_nLevel);

		xcViewObj *xGetViewObj(xID p_id);


	private:
		xWORD 	m_nDialogLevel;
		xcDialog 	m_aDlog[xk_MAX_DIALOGLEVEL];
		xcScreen 	m_Scrn;
		xINT       	m_iOffsetX;
		xINT       	m_iOffsetY;
		xDLGSAVE	m_aDlogSave[xk_MAX_DIALOGLEVEL];
		BOOL		m_fScreenOpen;
		xWORD		m_nLightenBehindCutout;

};

xWORD inline xcDisplay::xGetDialogLevel(void) {return m_nDialogLevel;}


extern xcDisplay gDisplay;

inline void xUpdateActiveControlStates(void) {gDisplay.xUpdateViewControlStates();}
inline void xRefresh(void) {gDisplay.xRefresh();}

#define GETSTRV(id) 	((xcStrv *)gDisplay.xGetViewObj(id))
#define GETDOC(id) 		((xcDoc *)gDisplay.xGetViewObj(id))
#define GETICON(id) 	((xcIcon *)gDisplay.xGetViewObj(id))
#define GETBUTT(id) 	((xcButton *)gDisplay.xGetViewObj(id))
#define GETBUTG(id) 	((xcButtonGfx *)gDisplay.xGetViewObj(id))
#define GETBUTTGT(id) 	((xcButtonGt *)gDisplay.xGetViewObj(id))
#define GETEDITOR(id) 	((xcEditor *)gDisplay.xGetViewObj(id))
#define GETPAD(id) 		((xcPad *)gDisplay.xGetViewObj(id))
#define GETCHECK(id) 	((xcCheckBox *)gDisplay.xGetViewObj(id))
#define GETRADIO(id) 	((xcRadioButt *)gDisplay.xGetViewObj(id))
#define GETLBOXTXT(id) 	((xcListboxTxt *)gDisplay.xGetViewObj(id))
#define GETLBOXGFX(id) 	((xcListboxGfx *)gDisplay.xGetViewObj(id))
#define GETLBOX(id) 	((xcListbox *)gDisplay.xGetViewObj(id))
#define GETHSBAR(id) 	((xcHScrollbar *)gDisplay.xGetViewObj(id))
#define GETVSBAR(id) 	((xcVScrollbar *)gDisplay.xGetViewObj(id))
#define GETSBAR(id) 	((xcScrollbar *)gDisplay.xGetViewObj(id))
