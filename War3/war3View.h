// war3View.h : interface of the CWar3View class
//
/////////////////////////////////////////////////////////////////////////////

class CWar3View : public CView
{
protected: // create from serialization only
	CWar3View();
	DECLARE_DYNCREATE(CWar3View)

// Attributes
public:
	CWar3Doc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWar3View)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWar3View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWar3View)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in war3View.cpp
inline CWar3Doc* CWar3View::GetDocument()
   { return (CWar3Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////
