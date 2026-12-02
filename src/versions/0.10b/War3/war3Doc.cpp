// war3Doc.cpp : implementation of the CWar3Doc class
//

#include "stdafx.h"
#include "war3.h"

#include "war3Doc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWar3Doc

IMPLEMENT_DYNCREATE(CWar3Doc, CDocument)

BEGIN_MESSAGE_MAP(CWar3Doc, CDocument)
	//{{AFX_MSG_MAP(CWar3Doc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWar3Doc construction/destruction

CWar3Doc::CWar3Doc()
{
	// TODO: add one-time construction code here

}

CWar3Doc::~CWar3Doc()
{
}

BOOL CWar3Doc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CWar3Doc serialization

void CWar3Doc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CWar3Doc diagnostics

#ifdef _DEBUG
void CWar3Doc::AssertValid() const
{
	CDocument::AssertValid();
}

void CWar3Doc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWar3Doc commands
