// BasicView.h : interface of the CBasicView class
//
/////////////////////////////////////////////////////////////////////////////

class CBasicView : public CView
{
protected: // create from serialization only
	CBasicView();
	DECLARE_DYNCREATE(CBasicView)

// Attributes
public:
	CBasicDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBasicView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CBasicView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CBasicView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in BasicView.cpp
inline CBasicDoc* CBasicView::GetDocument()
   { return (CBasicDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////
