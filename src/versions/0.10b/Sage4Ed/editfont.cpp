// editfont.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editfont.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listFont;

/////////////////////////////////////////////////////////////////////////////
// EditFont dialog


EditFont::EditFont(CWnd* pParent /*=NULL*/)
	: CDialog(EditFont::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditFont)
	m_szFont = _T("");
	m_szName = _T("");
	m_lSize = 0;
	//}}AFX_DATA_INIT


	CFile f;
	xeFONT *pData;
	long lNum,i;
	if (f.Open("FONT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeFONT;
			f.Read(pData,sizeof(xeFONT));
			listFont.AddTail(pData);
		}
		f.Close();
	}
}


void EditFont::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditFont)
	DDX_Control(pDX, IDC_LISTFONT, m_lbFont);
	DDX_Text(pDX, IDC_EDITFONT, m_szFont);
	DDV_MaxChars(pDX, m_szFont, 31);
	DDX_Text(pDX, IDC_EDITNAME, m_szName);
	DDV_MaxChars(pDX, m_szName, 31);
	DDX_Text(pDX, IDC_EDITSIZE, m_lSize);
	DDV_MinMaxLong(pDX, m_lSize, 0, 96);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditFont, CDialog)
	//{{AFX_MSG_MAP(EditFont)
	ON_EN_CHANGE(IDC_EDITFONT, OnChangeEditfont)
	ON_BN_CLICKED(IDC_EF_DELETE, OnEfDelete)
	ON_BN_CLICKED(IDC_EF_NEW, OnEfNew)
	ON_BN_CLICKED(IDC_FONTDATA, OnFontdata)
	ON_LBN_SELCHANGE(IDC_LISTFONT, OnSelchangeListfont)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	POSITION posn;
	xeFONT *pData;
	posn = listFont.GetHeadPosition();
	while (posn) {
		pData = (xeFONT *) listFont.GetNext(posn);
		delete pData;
	}
	listFont.RemoveAll();
}

void GetFontList(CComboBox *cmb, char *dflt)
{
	cmb->ResetContent();

	CFile f;
	xeFONT fnt;
	long lNum,i;
	int defpos=0;
	if (f.Open("FONT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&fnt,sizeof(xeFONT));
			cmb->AddString(fnt.szFont);
			if (dflt && strcmp(dflt,fnt.szFont)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(defpos);
		f.Close();
	}
}

BOOL GetFont(CString p_sName, xeFONT *p_pfont)
{
	CFile f;
	long lNum,i;
	if (f.Open("FONT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(p_pfont,sizeof(xeFONT));
			if (strcmp((LPCTSTR)p_sName,p_pfont->szFont)==0) {
				f.Close();
				return TRUE;
			}
		}
		f.Close();
	}
	return FALSE;
}


/////////////////////////////////////////////////////////////////////////////
// EditFont message handlers

BOOL EditFont::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	// Make up the lists
	POSITION posn;
	xeFONT *pData;
	m_lbFont.ResetContent();
	posn = listFont.GetHeadPosition();
	while (posn) {
		pData = (xeFONT *) listFont.GetNext(posn);

		m_lbFont.AddString(pData->szFont);
	}
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditFont::OnChangeEditfont() 
{
	// TODO: Add your control notification handler code here
	
	if (m_lbFont.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	UpdateData(TRUE);
	int id = m_lbFont.GetCurSel();
	m_lbFont.InsertString(id,(LPCTSTR)m_szFont);
	m_lbFont.DeleteString(id+1);
	m_lbFont.SetCurSel(id);

	// Change data in list
	POSITION posn = listFont.FindIndex(id);
	xeFONT *pData;
	if (posn) {
		pData = (xeFONT *) listFont.GetAt(posn);
		strcpy(pData->szFont, (LPCTSTR)m_szFont);
	}
	
}

void EditFont::OnEfDelete() 
{
	// TODO: Add your control notification handler code here
	if (m_lbFont.GetCurSel() == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no font is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (m_lbFont.GetCurSel() ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the first value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	int id = m_lbFont.GetCurSel();
	POSITION posn = listFont.FindIndex(id);
	if (posn) {
		m_szFont = "";
		m_szName = "";
		m_lSize = 0;
		UpdateData(FALSE);
		m_lbFont.DeleteString(id);
		m_lbFont.SetCurSel(-1);
		listFont.RemoveAt(posn);
	}
	
	
}

void EditFont::OnEfNew() 
{
	// TODO: Add your control notification handler code here
	int num = m_lbFont.GetCount() - 1;
	m_lbFont.AddString("FO_NEW");
	m_lbFont.SelectString(num,"FO_NEW");

	m_szFont = "FO_NEW";
	m_szName = "Arial";
	m_lSize  = 12;
	UpdateData(FALSE);

	// Add to list
	xeFONT *pData;
	pData = new xeFONT;
	strcpy(pData->szFont,"FO_NEW");
	strcpy(pData->szName,"Arial");
	pData->lSize = 12;
	listFont.AddTail(pData);
	
}

void EditFont::OnFontdata() 
{
	// TODO: Add your control notification handler code here
	if (m_lbFont.GetCurSel() == LB_ERR) return;
	if (m_lbFont.GetCurSel() == 0) return;

	CFontDialog fd(NULL,CF_SCREENFONTS|CF_TTONLY);

	if (fd.DoModal() == IDOK) {
		m_szName = fd.GetFaceName();
		m_lSize = (long) fd.GetSize()/10;
		UpdateData(FALSE);

		// Update data in list
		int id = m_lbFont.GetCurSel();
		POSITION posn = listFont.FindIndex(id);
		xeFONT *pData;
		if (posn) {
			pData = (xeFONT *) listFont.GetAt(posn);
			strcpy(pData->szName, (LPCTSTR)m_szName);
			pData->lSize = m_lSize;
		}
	}
}

void EditFont::OnSelchangeListfont() 
{
	// TODO: Add your control notification handler code here

	// No selection
	if (m_lbFont.GetCurSel() == LB_ERR) {
		m_szFont = "";
		m_szName = "";
		m_lSize = 0;
		UpdateData(FALSE);
		return;
	}

	// Normal selection - set edit box
	int id = m_lbFont.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listFont.FindIndex(id);
	if (!posn) return;
	xeFONT *pData = (xeFONT *) listFont.GetAt(posn);

	m_szFont = pData->szFont;
	m_szName = pData->szName;
	m_lSize  = pData->lSize;
	UpdateData(FALSE);

	
}

void EditFont::OnCancel() 
{
	// TODO: Add extra cleanup here
	// Free up the lists
	cleanUpLists();
	
	CDialog::OnCancel();
}

void EditFont::OnOK() 
{
	// TODO: Add extra validation here
	// Save the stuff
	long lNum = (long) m_lbFont.GetCount();
	CFile f;
	if (f.Open("FONT.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeFONT *pData;
		posn = listFont.GetHeadPosition();
		while (posn) {
			pData = (xeFONT *) listFont.GetNext(posn);
			f.Write(pData,sizeof(xeFONT));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();

	
	
	CDialog::OnOK();
}
