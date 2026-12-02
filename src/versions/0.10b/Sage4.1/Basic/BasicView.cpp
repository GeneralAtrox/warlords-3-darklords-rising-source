// BasicView.cpp : implementation of the CBasicView class
//

#include "stdafx.h"
#include "Basic.h"

#include "BasicDoc.h"
#include "BasicView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBasicView

IMPLEMENT_DYNCREATE(CBasicView, CView)

BEGIN_MESSAGE_MAP(CBasicView, CView)
	//{{AFX_MSG_MAP(CBasicView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBasicView construction/destruction

CBasicView::CBasicView()
{
	// TODO: add construction code here

}

CBasicView::~CBasicView()
{
}

BOOL CBasicView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CBasicView drawing

void CBasicView::OnDraw(CDC* pDC)
{
	CBasicDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CBasicView diagnostics

#ifdef _DEBUG
void CBasicView::AssertValid() const
{
	CView::AssertValid();
}

void CBasicView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CBasicDoc* CBasicView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CBasicDoc)));
	return (CBasicDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBasicView message handlers
