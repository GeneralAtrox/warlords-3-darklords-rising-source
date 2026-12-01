// war3edView.h : interface of the CWar3edView class
//
/////////////////////////////////////////////////////////////////////////////

class CWar3edView : public CView
{
protected: // create from serialization only
	CWar3edView();
	DECLARE_DYNCREATE(CWar3edView)

// Attributes
public:
	CWar3edDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWar3edView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWar3edView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWar3edView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in war3edView.cpp
inline CWar3edDoc* CWar3edView::GetDocument()
   { return (CWar3edDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////
