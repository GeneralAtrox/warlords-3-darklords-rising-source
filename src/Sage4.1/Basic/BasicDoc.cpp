// BasicDoc.cpp : implementation of the CBasicDoc class
//

#include "stdafx.h"
#include "Basic.h"

#include "BasicDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBasicDoc

IMPLEMENT_DYNCREATE(CBasicDoc, CDocument)

BEGIN_MESSAGE_MAP(CBasicDoc, CDocument)
	//{{AFX_MSG_MAP(CBasicDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBasicDoc construction/destruction

CBasicDoc::CBasicDoc()
{
	// TODO: add one-time construction code here

}

CBasicDoc::~CBasicDoc()
{
}

BOOL CBasicDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CBasicDoc serialization

void CBasicDoc::Serialize(CArchive& ar)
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
// CBasicDoc diagnostics

#ifdef _DEBUG
void CBasicDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CBasicDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBasicDoc commands
