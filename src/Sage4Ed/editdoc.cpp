// editdoc.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editfont.h"
#include "addstr.h"
#include "editdoc.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditDoc dialog


EditDoc::EditDoc(CWnd* pParent /*=NULL*/)
	: CDialog(EditDoc::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditDoc)
	m_sColor0 = _T("");
	m_sColor1 = _T("");
	m_sColor2 = _T("");
	m_sFont = _T("");
	m_iHeight = 0;
	m_sName = _T("");
	m_iStyle = 0;
	m_iWidth = 0;
	m_fVisible = FALSE;
	m_iX = 0;
	m_iY = 0;
	//}}AFX_DATA_INIT
}


void EditDoc::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditDoc)
	DDX_Control(pDX, IDC_VED_FONT, m_cmbFont);
	DDX_Control(pDX, IDC_VED_COLOR2, m_cmbColor2);
	DDX_Control(pDX, IDC_VED_COLOR1, m_cmbColor1);
	DDX_Control(pDX, IDC_VED_COLOR0, m_cmbColor0);
	DDX_CBString(pDX, IDC_VED_COLOR0, m_sColor0);
	DDV_MaxChars(pDX, m_sColor0, 31);
	DDX_CBString(pDX, IDC_VED_COLOR1, m_sColor1);
	DDV_MaxChars(pDX, m_sColor1, 31);
	DDX_CBString(pDX, IDC_VED_COLOR2, m_sColor2);
	DDV_MaxChars(pDX, m_sColor2, 31);
	DDX_CBString(pDX, IDC_VED_FONT, m_sFont);
	DDV_MaxChars(pDX, m_sFont, 31);
	DDX_Text(pDX, IDC_VED_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_Text(pDX, IDC_VED_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_CBIndex(pDX, IDC_VED_STYLE, m_iStyle);
	DDX_Text(pDX, IDC_VED_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Check(pDX, IDC_VED_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VED_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VED_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditDoc, CDialog)
	//{{AFX_MSG_MAP(EditDoc)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditDoc message handlers

BOOL EditDoc::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetConstantList(&m_cmbColor0,(char *)((LPCTSTR)m_sColor0));
	GetConstantList(&m_cmbColor1,(char *)((LPCTSTR)m_sColor1));
	GetConstantList(&m_cmbColor2,(char *)((LPCTSTR)m_sColor2));
	GetFontList(&m_cmbFont,(char *)((LPCTSTR)m_sFont));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditDoc::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditDoc::DoModal(xevoDoc *pdoc) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pdoc->m_szName;
	m_sFont = pdoc->m_szFont;
	m_sColor0 = pdoc->m_szColor0;
	m_sColor1 = pdoc->m_szColor1;
	m_sColor2 = pdoc->m_szColor2;
	m_iX = (int) pdoc->m_lX1;
	m_iY = (int) pdoc->m_lY1;
	m_iWidth= (int) pdoc->m_lWidth;
	m_iHeight = (int) pdoc->m_lHeight;
	m_iStyle = (int) pdoc->m_lStyle;
	m_fVisible = pdoc->m_fVisible;
	
	return CDialog::DoModal();
}
