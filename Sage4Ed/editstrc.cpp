// editstrc.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editfont.h"
#include "addstr.h"
#include "editstrc.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditStrc dialog


EditStrc::EditStrc(CWnd* pParent /*=NULL*/)
	: CDialog(EditStrc::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditStrc)
	m_sColor0 = _T("");
	m_sColor1 = _T("");
	m_sColor2 = _T("");
	m_sFont = _T("");
	m_iJustify = 0;
	m_sName = _T("");
	m_iStyle = 0;
	m_sText = _T("");
	m_fVisible = FALSE;
	m_iX = 0;
	m_iY = 0;
	//}}AFX_DATA_INIT
}


void EditStrc::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditStrc)
	DDX_Control(pDX, IDC_VES_FONT, m_cmbFont);
	DDX_Control(pDX, IDC_VES_COLOR2, m_cmbColor2);
	DDX_Control(pDX, IDC_VES_COLOR1, m_cmbColor1);
	DDX_Control(pDX, IDC_VES_COLOR0, m_cmbColor0);
	DDX_CBString(pDX, IDC_VES_COLOR0, m_sColor0);
	DDV_MaxChars(pDX, m_sColor0, 31);
	DDX_CBString(pDX, IDC_VES_COLOR1, m_sColor1);
	DDV_MaxChars(pDX, m_sColor1, 31);
	DDX_CBString(pDX, IDC_VES_COLOR2, m_sColor2);
	DDV_MaxChars(pDX, m_sColor2, 31);
	DDX_CBString(pDX, IDC_VES_FONT, m_sFont);
	DDV_MaxChars(pDX, m_sFont, 31);
	DDX_CBIndex(pDX, IDC_VES_JUSTIFY, m_iJustify);
	DDX_Text(pDX, IDC_VES_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_CBIndex(pDX, IDC_VES_STYLE, m_iStyle);
	DDX_Text(pDX, IDC_VES_TEXT, m_sText);
	DDV_MaxChars(pDX, m_sText, 63);
	DDX_Check(pDX, IDC_VES_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VES_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VES_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditStrc, CDialog)
	//{{AFX_MSG_MAP(EditStrc)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditStrc message handlers

BOOL EditStrc::OnInitDialog() 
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

void EditStrc::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditStrc::DoModal(xevoStrc *pstrc) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pstrc->m_szName;
	m_sFont = pstrc->m_szFont;
	m_sText = pstrc->m_szText;
	m_sColor0 = pstrc->m_szColor0;
	m_sColor1 = pstrc->m_szColor1;
	m_sColor2 = pstrc->m_szColor2;
	m_iX = (int) pstrc->m_lX;
	m_iY = (int) pstrc->m_lY;
	m_iStyle = (int) pstrc->m_lStyle;
	m_iJustify = (int) pstrc->m_lJustify;
	m_fVisible = pstrc->m_fVisible;
	
	return CDialog::DoModal();
}
