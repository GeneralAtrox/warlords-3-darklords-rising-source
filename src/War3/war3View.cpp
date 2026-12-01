// war3View.cpp : implementation of the CWar3View class
//

#include "stdafx.h"
#include "war3.h"

#include "war3Doc.h"
#include "war3View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWar3View

IMPLEMENT_DYNCREATE(CWar3View, CView)

BEGIN_MESSAGE_MAP(CWar3View, CView)
	//{{AFX_MSG_MAP(CWar3View)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWar3View construction/destruction

CWar3View::CWar3View()
{
	// TODO: add construction code here

}

CWar3View::~CWar3View()
{
}

BOOL CWar3View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CWar3View drawing

void CWar3View::OnDraw(CDC* pDC)
{
	CWar3Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CWar3View diagnostics

#ifdef _DEBUG
void CWar3View::AssertValid() const
{
	CView::AssertValid();
}

void CWar3View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CWar3Doc* CWar3View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CWar3Doc)));
	return (CWar3Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWar3View message handlers
