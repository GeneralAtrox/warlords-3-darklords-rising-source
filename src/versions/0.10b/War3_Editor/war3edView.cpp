// war3edView.cpp : implementation of the CWar3edView class
//

#include "stdafx.h"
#include "war3ed.h"

#include "war3edDoc.h"
#include "war3edView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWar3edView

IMPLEMENT_DYNCREATE(CWar3edView, CView)

BEGIN_MESSAGE_MAP(CWar3edView, CView)
	//{{AFX_MSG_MAP(CWar3edView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWar3edView construction/destruction

CWar3edView::CWar3edView()
{
	// TODO: add construction code here

}

CWar3edView::~CWar3edView()
{
}

BOOL CWar3edView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CWar3edView drawing

void CWar3edView::OnDraw(CDC* pDC)
{
	CWar3edDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CWar3edView diagnostics

#ifdef _DEBUG
void CWar3edView::AssertValid() const
{
	CView::AssertValid();
}

void CWar3edView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CWar3edDoc* CWar3edView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CWar3edDoc)));
	return (CWar3edDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWar3edView message handlers
