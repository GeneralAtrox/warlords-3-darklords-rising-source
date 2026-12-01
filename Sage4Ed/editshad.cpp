// editshad.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "viewobj.h"
#include "editcons.h"
#include "editshad.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditShadow dialog


EditShadow::EditShadow(CWnd* pParent /*=NULL*/)
	: CDialog(EditShadow::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditShadow)
	m_sColor1 = _T("");
	m_sColor0 = _T("");
	m_sName = _T("");
	m_fVisible = FALSE;
	m_iX1 = 0;
	m_iX2 = 0;
	m_iY1 = 0;
	m_iY2 = 0;
	//}}AFX_DATA_INIT
}


void EditShadow::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditShadow)
	DDX_Control(pDX, IDC_VES_COLOR1, m_cmbColor1);
	DDX_Control(pDX, IDC_VES_COLOR0, m_cmbColor0);
	DDX_CBString(pDX, IDC_VES_COLOR1, m_sColor1);
	DDV_MaxChars(pDX, m_sColor1, 31);
	DDX_CBString(pDX, IDC_VES_COLOR0, m_sColor0);
	DDV_MaxChars(pDX, m_sColor0, 31);
	DDX_Text(pDX, IDC_VES_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Check(pDX, IDC_VES_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VES_X1, m_iX1);
	DDV_MinMaxInt(pDX, m_iX1, 0, 1600);
	DDX_Text(pDX, IDC_VES_X2, m_iX2);
	DDV_MinMaxInt(pDX, m_iX2, 0, 1600);
	DDX_Text(pDX, IDC_VES_Y1, m_iY1);
	DDV_MinMaxInt(pDX, m_iY1, 0, 1200);
	DDX_Text(pDX, IDC_VES_Y2, m_iY2);
	DDV_MinMaxInt(pDX, m_iY2, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditShadow, CDialog)
	//{{AFX_MSG_MAP(EditShadow)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditShadow message handlers

BOOL EditShadow::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetConstantList(&m_cmbColor0,(char *)((LPCTSTR)m_sColor0));
	GetConstantList(&m_cmbColor1,(char *)((LPCTSTR)m_sColor1));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditShadow::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditShadow::DoModal(xevoShadow *pshad) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pshad->m_szName;
	m_sColor0 = pshad->m_szColor0;
	m_sColor1 = pshad->m_szColor1;
	m_iX1 = (int) pshad->m_lX1;
	m_iX2 = (int) pshad->m_lX2;
	m_iY1 = (int) pshad->m_lY1;
	m_iY2 = (int) pshad->m_lY2;
	m_fVisible = pshad->m_fVisible;
	
	return CDialog::DoModal();
}
