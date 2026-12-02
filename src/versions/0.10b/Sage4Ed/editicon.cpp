// editicon.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editimag.h"
#include "addimag.h"
#include "editicon.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditIcon dialog


EditIcon::EditIcon(CWnd* pParent /*=NULL*/)
	: CDialog(EditIcon::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditIcon)
	m_sName = _T("");
	m_sImag = _T("");
	m_sTest = _T("");
	m_fVisible = FALSE;
	m_iX1 = 0;
	m_iY1 = 0;
	//}}AFX_DATA_INIT
}


void EditIcon::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditIcon)
	DDX_Control(pDX, IDC_VEI_IMAGE, m_cmbImag);
	DDX_Control(pDX, IDC_VEI_TEST, m_cmbTest);
	DDX_Text(pDX, IDC_VEI_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_CBString(pDX, IDC_VEI_IMAGE, m_sImag);
	DDV_MaxChars(pDX, m_sImag, 31);
	DDX_CBString(pDX, IDC_VEI_TEST, m_sTest);
	DDV_MaxChars(pDX, m_sTest, 31);
	DDX_Check(pDX, IDC_VEI_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEI_X1, m_iX1);
	DDV_MinMaxInt(pDX, m_iX1, 0, 1600);
	DDX_Text(pDX, IDC_VEI_Y1, m_iY1);
	DDV_MinMaxInt(pDX, m_iY1, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditIcon, CDialog)
	//{{AFX_MSG_MAP(EditIcon)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditIcon message handlers

BOOL EditIcon::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetImagList(&m_cmbImag,(char *)((LPCTSTR)m_sImag));
	GetImagList(&m_cmbTest,(char *)((LPCTSTR)m_sTest));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditIcon::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditIcon::DoModal(xevoIcon *picon) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = picon->m_szName;
	m_sImag = picon->m_szImag;
	m_sTest = picon->m_szTest;
	m_iX1 = (int) picon->m_lX1;
	m_iY1 = (int) picon->m_lY1;
	m_fVisible = picon->m_fVisible;
	
	return CDialog::DoModal();
}
