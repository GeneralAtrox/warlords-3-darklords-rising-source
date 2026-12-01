// dnewproj.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "dnewproj.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// DNewProj dialog


DNewProj::DNewProj(CWnd* pParent /*=NULL*/)
	: CDialog(DNewProj::IDD, pParent)
{
	//{{AFX_DATA_INIT(DNewProj)
	m_szDest = _T("DATA\\");
	m_szName = _T("Res");
	//}}AFX_DATA_INIT
}


void DNewProj::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(DNewProj)
	DDX_Text(pDX, IDC_NP_DEST, m_szDest);
	DDV_MaxChars(pDX, m_szDest, 255);
	DDX_Text(pDX, IDC_NP_NAME, m_szName);
	DDV_MaxChars(pDX, m_szName, 31);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(DNewProj, CDialog)
	//{{AFX_MSG_MAP(DNewProj)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// DNewProj message handlers
