// war3edDoc.cpp : implementation of the CWar3edDoc class
//

#include "stdafx.h"
#include "war3ed.h"

#include "war3edDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWar3edDoc

IMPLEMENT_DYNCREATE(CWar3edDoc, CDocument)

BEGIN_MESSAGE_MAP(CWar3edDoc, CDocument)
	//{{AFX_MSG_MAP(CWar3edDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWar3edDoc construction/destruction

CWar3edDoc::CWar3edDoc()
{
	// TODO: add one-time construction code here

}

CWar3edDoc::~CWar3edDoc()
{
}

BOOL CWar3edDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CWar3edDoc serialization

void CWar3edDoc::Serialize(CArchive& ar)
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
// CWar3edDoc diagnostics

#ifdef _DEBUG
void CWar3edDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CWar3edDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWar3edDoc commands
