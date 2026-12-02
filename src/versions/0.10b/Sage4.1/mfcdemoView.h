// mfcdemoView.h : interface of the CMfcdemoView class
//
/////////////////////////////////////////////////////////////////////////////

class CMfcdemoView : public CView
{
protected: // create from serialization only
	CMfcdemoView();
	DECLARE_DYNCREATE(CMfcdemoView)

// Attributes
public:
	CMfcdemoDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMfcdemoView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMfcdemoView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMfcdemoView)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnRButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnPaint();
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnLButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnDestroy();
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg BOOL OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message);
	afx_msg void OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnSysCommand(UINT nId, LONG lParam);
	afx_msg void OnNcLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnNcLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnNcLButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnNcRButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnNcRButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnNcRButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnNcMouseMove(UINT nFlags, CPoint point);
/*#ifdef USING_BRODERNET
	afx_msg LONG OnBNetStartup( UINT wParam, LONG lParam);
	afx_msg LONG OnBNetShutdown( UINT wParam, LONG lParam);
	afx_msg LONG OnBNetUpdateRestart( UINT wParam, LONG lParam);
#endif*/
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

protected:

	CDirDraw   *m_pDirDraw;
	BOOL        m_setupOK;
	BOOL		m_fSageMainDone;

/*#ifdef USING_BRODERNET
	LONG BNetUpdateRestartShutdown( UINT message, WPARAM wParam, LPARAM lParam);
#endif*/
};

#ifndef _DEBUG  // debug version in mfcdemoView.cpp
inline CMfcdemoDoc* CMfcdemoView::GetDocument()
   { return (CMfcdemoDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

extern CDirDraw *gpDirectDraw;

#define SAGEMAINTIMER 1