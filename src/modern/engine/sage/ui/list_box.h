// xlbox.h

#define xk_LBOX_MAXENTRIES 1000
#define xk_LBOX_MAXWIDTH   32

#define xk_LBOX_BLOCKSIZE  16000L

#define xk_LBOX_TXT 0
#define xk_LBOX_GFX 1


typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lW;
		long lH;
		BOOL fVisible;

		long lSbar;
		long lNumLines;
		long lTextHeight;

		long lFont;
		long lColor;
		long lHiColor;
		long lTextColor;
		long lTextHiColor;
		long lBorderColor;
} xrLISTBOXTXT;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lW;
		long lH;
		BOOL fVisible;

		long lSbar;
		long lNumLines;
		long lTextHeight;

		long lColor;
		long lHiColor;
		long lBorderColor;
} xrLISTBOXGFX;

typedef struct lbb_struct {          // New for dynamic memory alloc!
	struct lbb_struct *nextblock;
	xWORD min_id;
	xWORD max_id;
	xWORD next_id;
	char  data[4];
} xLISTBOXBLOCK;


class xcListbox : public xcViewObj
{
	public:
		xcListbox(void);
		~xcListbox(void);

		xWORD xGetCurrent(void);
		xWORD xGetTop(void);
		xWORD xGetBottom(void);
		xWORD xGetNumLines(void);
		xWORD xGetNumDisplayed(void);
		xWORD xGetNumTotal(void);

		virtual void xResetData(void);

		void xSetCurrent(xWORD nPos);
		void xSetTop(xWORD nPos);
		void xShowPosition(xWORD nPos);

		xID  xGetSbarId(void);
		void xSetSbar(xcScrollbar *psb);
		xINT xGetLineHeight(void);

	protected:
		xID		m_idSbar;
		xcScrollbar *m_pSbar;
		xWORD   m_nNumLines;
		xWORD 	m_nColor;
		xWORD 	m_nHiColor;
		xWORD 	m_nBorderColor;

		xWORD   m_nLineHeight;

		BOOL 	m_fUpdate;
		BOOL 	m_fUpdateList;

		xWORD   m_nTop;
		xWORD   m_nBottom;
		xWORD   m_nCurrent;
		xWORD   m_nNumDisplayed;
		xWORD   m_nNumTotal;
		xWORD   m_nLastCurrent;

		xWORD   m_nLboxType;
};

inline xWORD xcListbox::xGetCurrent(void) { return m_nCurrent;}
inline xWORD xcListbox::xGetTop(void) { return m_nTop;}
inline xWORD xcListbox::xGetBottom(void) { return m_nBottom;}
inline xWORD xcListbox::xGetNumLines(void) { return m_nNumLines;}
inline xWORD xcListbox::xGetNumDisplayed(void) { return m_nNumDisplayed;}
inline xWORD xcListbox::xGetNumTotal(void) { return m_nNumTotal;}
inline xID   xcListbox::xGetSbarId(void) {return m_idSbar;}
inline void  xcListbox::xSetSbar(xcScrollbar *psb) {m_pSbar = psb;};
inline xINT  xcListbox::xGetLineHeight(void) { return (xINT)m_nLineHeight;}

class xcListboxTxt : public xcListbox
{
	public:
		xcListboxTxt(void);
		~xcListboxTxt(void);


		xBOOL xLoad(xcFile *f);
		void xDraw(void);

		void xResetData(void);

		void xAddData(char *p_pData);
		void xAddData_NoUpdate(char *p_pData);
		void xSetData(xWORD p_nPos, char *p_pData);
		void xGetData(xWORD p_nPos, char *p_pData);
		void xSort(xWORD p_nStart=-1, xWORD p_nNum=-1);
		void xAddDataList(char *p_data[], xWORD p_nNum);

		void xSetWidth(xWORD p_nWidth);

	protected:
		xID 	m_idFont;
		xWORD 	m_nTextColor;
		xWORD 	m_nTextHiColor;

		xLISTBOXBLOCK *m_pBlock;       
		xWORD          m_nTextWidth;    
		xWORD          m_nMaxNum;  

		void xReleaseExtraRowBlocks();
		void xAppendRowText(char *p_str);
		void xReplaceRowText(int p_ind, char *p_str);
		void xCopyRowText(int p_ind, char *p_str);

};

class xcListboxGfx : public xcListbox
{
	public:
		xcListboxGfx(void);
		~xcListboxGfx(void);

		xBOOL xLoad(xcFile *f);
		void xDraw(void);

		void xResetData(void);

 		void xAddData(BOOL p_fUpdateOnly=FALSE);
		void xAddData_NoUpdate(void);
		void xAddDataList(xWORD p_nNum);

	protected:
};

extern void xLinkLboxAndSbar(void);
extern xcListbox *xGetListboxAt(xINT p_iX, xINT p_iY);
extern BOOL xHandleListboxMouseMove(xINT p_iX, xINT p_iY);
extern BOOL xHandleListboxMouseUp(xINT p_iX, xINT p_iY);
extern BOOL xHandleListboxMouseDown(xINT p_iX, xINT p_iY, BOOL p_fDoubleClick=FALSE, xWORD p_nButton=xk_LEFTMOUSE);
extern BOOL xHandleListboxKey(xWORD p_nKey);
