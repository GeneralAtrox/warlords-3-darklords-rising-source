// setdef.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editfont.h"
#include "setdef.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// SetDef dialog


SetDef::SetDef(CWnd* pParent /*=NULL*/)
	: CDialog(SetDef::IDD, pParent)
{
	//{{AFX_DATA_INIT(SetDef)
	m_sDefBorderColor = _T("");
	m_sDefColor = _T("");
	m_sDefFont = _T("");
	m_sDefHiColor = _T("");
	m_sDefLoColor = _T("");
	m_sDefTextColor = _T("");
	m_sDefTextHiColor = _T("");
	//}}AFX_DATA_INIT
}


void SetDef::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(SetDef)
	DDX_Control(pDX, IDC_DEFTEXTHICOLOR, m_cmbDefTextHiColor);
	DDX_Control(pDX, IDC_DEFTEXTCOLOR, m_cmbDefTextColor);
	DDX_Control(pDX, IDC_DEFLOCOLOR, m_cmbDefLoColor);
	DDX_Control(pDX, IDC_DEFHICOLOR, m_cmbDefHiColor);
	DDX_Control(pDX, IDC_DEFFONT, m_cmbDefFont);
	DDX_Control(pDX, IDC_DEFCOLOR, m_cmbDefColor);
	DDX_Control(pDX, IDC_DEFBORDERCOLOR, m_cmbDefBorderColor);
	DDX_CBString(pDX, IDC_DEFBORDERCOLOR, m_sDefBorderColor);
	DDV_MaxChars(pDX, m_sDefBorderColor, 31);
	DDX_CBString(pDX, IDC_DEFCOLOR, m_sDefColor);
	DDV_MaxChars(pDX, m_sDefColor, 31);
	DDX_CBString(pDX, IDC_DEFFONT, m_sDefFont);
	DDV_MaxChars(pDX, m_sDefFont, 31);
	DDX_CBString(pDX, IDC_DEFHICOLOR, m_sDefHiColor);
	DDV_MaxChars(pDX, m_sDefHiColor, 31);
	DDX_CBString(pDX, IDC_DEFLOCOLOR, m_sDefLoColor);
	DDV_MaxChars(pDX, m_sDefLoColor, 31);
	DDX_CBString(pDX, IDC_DEFTEXTCOLOR, m_sDefTextColor);
	DDV_MaxChars(pDX, m_sDefTextColor, 31);
	DDX_CBString(pDX, IDC_DEFTEXTHICOLOR, m_sDefTextHiColor);
	DDV_MaxChars(pDX, m_sDefTextHiColor, 31);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(SetDef, CDialog)
	//{{AFX_MSG_MAP(SetDef)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// SetDef message handlers

BOOL SetDef::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here

	// Load the file
	CFile f;
	SETDEF sd;
	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
		m_sDefFont = sd.szFont;
		m_sDefColor = sd.szColor;
		m_sDefHiColor = sd.szHiColor;
		m_sDefLoColor = sd.szLoColor;
		m_sDefBorderColor = sd.szBorderColor;
		m_sDefTextColor = sd.szTextColor;
		m_sDefTextHiColor = sd.szTextHiColor;
	} else {
		m_sDefFont = "FO_NULL";
		m_sDefColor = "kBlack";
		m_sDefHiColor = "kBlack";
		m_sDefLoColor = "kBlack";
		m_sDefBorderColor = "kBlack";
		m_sDefTextColor = "kBlack";
		m_sDefTextHiColor = "kBlack";
	}


	// Apply Data
	UpdateData(FALSE);
	
	// Load the combo boxes
	GetFontList(&m_cmbDefFont,(char *)((LPCTSTR)m_sDefFont));
	GetConstantList(&m_cmbDefColor,(char *)((LPCTSTR)m_sDefColor));
	GetConstantList(&m_cmbDefHiColor,(char *)((LPCTSTR)m_sDefHiColor));
	GetConstantList(&m_cmbDefLoColor,(char *)((LPCTSTR)m_sDefLoColor));
	GetConstantList(&m_cmbDefBorderColor,(char *)((LPCTSTR)m_sDefBorderColor));
	GetConstantList(&m_cmbDefTextColor,(char *)((LPCTSTR)m_sDefTextColor));
	GetConstantList(&m_cmbDefTextHiColor,(char *)((LPCTSTR)m_sDefTextHiColor));

	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void SetDef::OnOK() 
{
	// TODO: Add extra validation here

	// Retrieve the data
	UpdateData(TRUE);

	// Save the stuff to our file
	SETDEF sd;
	CFile f;
	strcpy(sd.szFont,(LPCTSTR)m_sDefFont);
	strcpy(sd.szColor,(LPCTSTR)m_sDefColor);
	strcpy(sd.szHiColor,(LPCTSTR)m_sDefHiColor);
	strcpy(sd.szLoColor,(LPCTSTR)m_sDefLoColor);
	strcpy(sd.szBorderColor,(LPCTSTR)m_sDefBorderColor);
	strcpy(sd.szTextColor,(LPCTSTR)m_sDefTextColor);
	strcpy(sd.szTextHiColor,(LPCTSTR)m_sDefTextHiColor);
	if (f.Open("DEFAULTS.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&sd,sizeof(sd));
		f.Close();
	}
	CDialog::OnOK();
}
