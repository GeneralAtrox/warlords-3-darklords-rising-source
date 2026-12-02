// editrect.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "viewobj.h"
#include "editcons.h"
#include "editrect.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditRect dialog


EditRect::EditRect(CWnd* pParent /*=NULL*/)
	: CDialog(EditRect::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditRect)
	m_sColor = _T("");
	m_sName = _T("");
	m_fVisible = TRUE;
	m_iX1 = 0;
	m_iX2 = 0;
	m_iY1 = 0;
	m_iY2 = 0;
	//}}AFX_DATA_INIT
}


void EditRect::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditRect)
	DDX_Control(pDX, IDC_VER_COLOR, m_cmbColor);
	DDX_CBString(pDX, IDC_VER_COLOR, m_sColor);
	DDV_MaxChars(pDX, m_sColor, 31);
	DDX_Text(pDX, IDC_VER_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Check(pDX, IDC_VER_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VER_X1, m_iX1);
	DDV_MinMaxInt(pDX, m_iX1, 0, 1600);
	DDX_Text(pDX, IDC_VER_X2, m_iX2);
	DDV_MinMaxInt(pDX, m_iX2, 0, 1600);
	DDX_Text(pDX, IDC_VER_Y1, m_iY1);
	DDV_MinMaxInt(pDX, m_iY1, 0, 1200);
	DDX_Text(pDX, IDC_VER_Y2, m_iY2);
	DDV_MinMaxInt(pDX, m_iY2, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditRect, CDialog)
	//{{AFX_MSG_MAP(EditRect)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditRect message handlers

BOOL EditRect::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetConstantList(&m_cmbColor,(char *)((LPCTSTR)m_sColor));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditRect::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditRect::DoModal(xevoRect *prect) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = prect->m_szName;
	m_sColor = prect->m_szColor0;
	m_iX1 = (int) prect->m_lX1;
	m_iX2 = (int) prect->m_lX2;
	m_iY1 = (int) prect->m_lY1;
	m_iY2 = (int) prect->m_lY2;
	m_fVisible = prect->m_fVisible;
	
	return CDialog::DoModal();
}

int EditRect::DoModal(xevoFill *pfill) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pfill->m_szName;
	m_sColor = pfill->m_szColor0;
	m_iX1 = (int) pfill->m_lX1;
	m_iX2 = (int) pfill->m_lX2;
	m_iY1 = (int) pfill->m_lY1;
	m_iY2 = (int) pfill->m_lY2;
	m_fVisible = pfill->m_fVisible;
	
	return CDialog::DoModal();
}
