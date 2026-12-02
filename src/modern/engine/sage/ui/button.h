// xbutton.h

#define xk_DISABLED  -1
#define xk_UP        0
#define xk_DOWN      1
#define xk_SELECTED  1
#define xk_NOTACTIVE 2
#define xk_HILITE    3

#define xk_DEFAULT   4   // Used for reference only, not for xSetState(...)


// ..............................Resource Reader Structures...........................

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		BOOL fTransparent;
		long lBmap;
		long lSX;
		long lSY;
		long lW;
		long lH;
		BOOL fDefault;		
		char szHelp[16];
		char szDesc[64];
		long lShortcut;
} xrBUTTGFX;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		BOOL fDefault;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;	
			
		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xrBUTTTXT;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		BOOL fTransparent;
		long lBmap;
		long lSX;
		long lSY;
		long lW;
		long lH;
		BOOL fDefault;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;	
		
		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xrBUTTGT;


typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;	
			
		BOOL fTransparent;
		long lBmap;
		long lSX;
		long lSY;

		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xrCHECKBOX;


typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;	
			
		BOOL fTransparent;
		long lBmap;
		long lSX;
		long lSY;

		long lGroup;

		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xrRADIOBUTT;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lImag;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];		
} xrPAD;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		long lTab;
		char szHelp[16];
		char szDesc[64];
		BOOL fSunk;		
			
		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lBorderColor;		
		long lTextColor;
		long lCursColor;
		long lCursHiColor;		
		long lFont;
		long lMaxChars;

		BOOL fInteger;
		long lMin;
		long lMax;

} xrEDITOR;

// ......................................Button Classes..............................

class xcButton : public xcViewObj
{
	public:
		xcButton(void);
		~xcButton(void);

		void xSetState(xWORD p_nState);
		xWORD xGetState(void);
		BOOL xIsEnabled(void);
		void xEnable(void);
		void xDisable(void);
		void xGetHelp(char *p_szHelp, char *p_szDesc=NULL);
		void xSetDefault(BOOL fDefault);
		BOOL xIsDefault(void);
		xWORD xGetShortcut(void);

	protected:
		xWORD m_nState;
		BOOL  m_fEnabled;
		char  m_szHelp[16];
		char  m_szDesc[64];
		BOOL  m_fDefault;
		xWORD m_nShortcut;
};
inline void  xcButton::xSetDefault(BOOL fDefault) {m_fDefault = fDefault;}
inline BOOL  xcButton::xIsDefault(void) {return m_fDefault;}
inline BOOL  xcButton::xIsEnabled(void) {return m_fEnabled;}
inline xWORD xcButton::xGetState(void) {return m_nState;}
inline xWORD xcButton::xGetShortcut(void) {return m_nShortcut;}


class xcButtonGfx : public xcButton
{
	public:
		xcButtonGfx(void);
		~xcButtonGfx(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);
		void xSetBmap(xID p_idBmap);
		void xSetSource(xINT p_iSX, xINT p_iSY);

	protected:
		xID  m_idBmap;
		xINT m_iSX;
		xINT m_iSY;
		BOOL m_fTransparent;
};

class xcButtonTxt : public xcButton
{
	public:
		xcButtonTxt(void);
		~xcButtonTxt(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);
		void xSetText(char *p_szText);

	protected:
		BOOL  m_fSunkText;
		xWORD m_nHiColor;		
		xWORD m_nLoColor;		
		xWORD m_nColor;		
		xWORD m_nTextColor;		
		xWORD m_nTextHiColor;		
		xID   m_idFont;
		char  m_szText[16];
};

class xcButtonGt : public xcButton
{
	public:
		xcButtonGt(void);
		~xcButtonGt(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);
		void xSetBmap(xID p_idBmap);
		void xSetSource(xINT p_iSX, xINT p_iSY);
		void xSetText(char *p_szText);

	protected:
		xID  m_idBmap;
		xINT m_iSX;
		xINT m_iSY;
		BOOL m_fTransparent;

		BOOL  m_fSunkText;
		xWORD m_nHiColor;		
		xWORD m_nLoColor;		
		xWORD m_nColor;		
		xWORD m_nTextColor;		
		xWORD m_nTextHiColor;		
		xID   m_idFont;
		char  m_szText[16];
};




class xcCheckBox : public xcButton
{
	public:
		xcCheckBox(void);
		~xcCheckBox(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);
		void xSetText(char *p_szText);
		void xSetBmap(xID p_idBmap);
		void xSetSource(xINT p_iSX, xINT p_iSY);
		void xSetValue(BOOL p_fValue);
		BOOL xGetValue(void);

	protected:
		BOOL  m_fValue;

		BOOL  m_fSunkText;
		xWORD m_nHiColor;		
		xWORD m_nLoColor;		
		xWORD m_nColor;		
		xWORD m_nTextColor;		
		xWORD m_nTextHiColor;		
		xID   m_idFont;
		char  m_szText[16];

		xID  m_idBmap;
		xINT m_iSX;
		xINT m_iSY;
		BOOL m_fTransparent;
};

inline BOOL xcCheckBox::xGetValue(void) { return m_fValue; }

class xcRadioButt : public xcButton
{
	public:
		xcRadioButt(void);
		~xcRadioButt(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);
		void xSetText(char *p_szText);
		void xSetBmap(xID p_idBmap);
		void xSetSource(xINT p_iSX, xINT p_iSY);
		void xSetValue(BOOL p_fValue);
		BOOL xGetValue(void);
		xWORD xGetGroup(void);

	protected:
		BOOL  m_fValue;

		BOOL  m_fSunkText;
		xWORD m_nHiColor;		
		xWORD m_nLoColor;		
		xWORD m_nColor;		
		xWORD m_nTextColor;		
		xWORD m_nTextHiColor;		
		xID   m_idFont;
		char  m_szText[16];

		xWORD m_nGroup;

		xID  m_idBmap;
		xINT m_iSX;
		xINT m_iSY;
		BOOL m_fTransparent;
};

inline BOOL  xcRadioButt::xGetValue(void) { return m_fValue; }
inline xWORD xcRadioButt::xGetGroup(void) { return m_nGroup; }

class xcPad : public xcButton
{
	public:
		xcPad(void);
		~xcPad(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);
		void xSetImage(xID p_idImage);

	protected:
		xID  m_idImage;
};

class xcEditor : public xcButton
{
	public:
		xcEditor(void);
		~xcEditor(void);

		void xDraw(void);
		void xDrawText(void);
		void xDrawCursor(BOOL p_fToggleState = FALSE);
		xBOOL xLoad(xcFile *f);
		void xSetText(char *p_szText);
		void xActivate(void);
		void xDeactivate(void);
		char *xGetText(void);
		BOOL xAddChar(xWORD p_c);
		void xSetMaxChars(xWORD p_nMaxChars);
		void xNextEditor(void);
		xBOOL xBreakUpLine(xWORD p_nLine, char *p_szText, char *str=NULL);

	protected:
		BOOL  m_fSunk;
		xWORD m_nHiColor;		
		xWORD m_nLoColor;		
		xWORD m_nColor;		
		xWORD m_nTextColor;		
		xWORD m_nBorderColor;		
		xWORD m_nCursColor;		
		xWORD m_nCursHiColor;		
		xID   m_idFont;
		char  m_szText[256]; // Was 64
		xWORD m_nTab;
		xWORD m_nMaxChars;
		BOOL  m_fInteger;
		xINT  m_iMin;
		xINT  m_iMax;
		BOOL  m_fActive;
		xWORD m_nCursorState;

		// Additions for multi-line
		xWORD m_nLines;
};

inline char *xcEditor::xGetText(void) {return m_szText;}




// ......................................Button System..............................

class xcButtonSys
{
	public:
		xcButtonSys(void);
		~xcButtonSys(void);

		BOOL xHandleTime(xUWORD p_nFlags=0);
		BOOL xHandleMouseMove(xINT p_iX, xINT p_iY, xUWORD p_nFlags=0);
		BOOL xHandleLButtonDblClick(xINT p_iX, xINT p_iY, xUWORD p_nFlags=0);
		BOOL xHandleLButtonDown(xINT p_iX, xINT p_iY, xUWORD p_nFlags=0);
		BOOL xHandleRButtonDown(xINT p_iX, xINT p_iY, xUWORD p_nFlags=0);
		BOOL xHandleLButtonUp(xINT p_iX, xINT p_iY, xUWORD p_nFlags=0);
		BOOL xHandleRButtonUp(xINT p_iX, xINT p_iY, xUWORD p_nFlags=0);

		BOOL xHandleShortcuts(xWORD p_nKey);

		xcButton *xGetButtonAt(xINT p_iX, xINT p_iY, xWORD p_nFlags=0);
		void xSetDefault(xID p_id);

		void xSetRadioGroup(xID p_id);
		void xClearRadioGroup(xWORD p_nGroup);
		xID  xGetRadioGroup(xWORD p_nGroup);

		xWORD xTranslateWin32ModifierFlags(xUWORD p_nFlags);

		void xDeactivateEditors(void);
		void xActivateEditor(xID p_id);
		void xClearActiveEditor(void);
		void xSetActiveEditor(xcEditor *p_pe);

		xWORD xGetMouseX(void);
		xWORD xGetMouseY(void);

		void xResetControlInteractionState(void);

		void xSetGfxTextButtonOptions(xWORD p_nStyle, xWORD p_nOffset);
		xWORD xGetGraphicsTextButtonStyle(void);
		xWORD xGetGraphicsTextButtonOffset(void);

	private:
		xcButton *m_pHiliteButton;
		xcButton *m_pCurrentButton;
		xcButton *m_pHelpButton;
		xcPad    *m_pCurrentPad;
		xcEditor *m_pCurrentEditor;
		BOOL m_fLeftButton;
		BOOL m_fRightButton;
		xWORD m_nPadButton;
		xINT m_iPadX;
		xINT m_iPadY;

		xINT m_iMouseX;
		xINT m_iMouseY;

		xID m_idHiliteView;
		xID m_idCurrentView;

		xWORD m_nGTBStyle;
		xWORD m_nGTBOffset;

};

inline xWORD xcButtonSys::xGetMouseX(void) {return (xWORD) m_iMouseX;}
inline xWORD xcButtonSys::xGetMouseY(void) {return (xWORD) m_iMouseY;}
inline void  xcButtonSys::xSetGfxTextButtonOptions(xWORD p_nStyle, xWORD p_nOffset) {m_nGTBStyle = p_nStyle;m_nGTBOffset = p_nOffset;}
inline xWORD xcButtonSys::xGetGraphicsTextButtonStyle(void) {return m_nGTBStyle;}
inline xWORD xcButtonSys::xGetGraphicsTextButtonOffset(void) {return m_nGTBOffset;}

extern xcButtonSys gButtonSys;


