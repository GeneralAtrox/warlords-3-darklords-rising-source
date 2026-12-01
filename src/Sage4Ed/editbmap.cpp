// editbmap.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editbmap.h"
#include "editpath.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listBmap;

/////////////////////////////////////////////////////////////////////////////
// EditBmap dialog


EditBmap::EditBmap(CWnd* pParent /*=NULL*/)
	: CDialog(EditBmap::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditBmap)
	m_sFile = _T("");
	m_sFullPath = _T("");
	m_fTransparent = FALSE;
	m_sBmap = _T("");
	m_iMutex = -1;
	m_iHeight = 0;
	m_iWidth = 0;
	m_fPreLoad = FALSE;
	//}}AFX_DATA_INIT


	CFile f;
	xeBITMAP *pData;
	long lNum,i;
	if (f.Open("BMAP.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeBITMAP;
			f.Read(pData,sizeof(xeBITMAP));
			listBmap.AddTail(pData);
		}
		f.Close();
	}
}


void EditBmap::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditBmap)
	DDX_Control(pDX, IDC_EB_COMBOPATH, m_cmbPath);
	DDX_Control(pDX, IDC_LISTBMAP, m_lbBmap);
	DDX_Text(pDX, IDC_EB_EDITFILE, m_sFile);
	DDV_MaxChars(pDX, m_sFile, 32);
	DDX_Text(pDX, IDC_EB_EDITFULLPATH, m_sFullPath);
	DDV_MaxChars(pDX, m_sFullPath, 256);
	DDX_Check(pDX, IDC_EB_TRANSPARENT, m_fTransparent);
	DDX_Text(pDX, IDC_EDITBMAP, m_sBmap);
	DDV_MaxChars(pDX, m_sBmap, 32);
	DDX_CBIndex(pDX, IDC_EB_MUTEX, m_iMutex);
	DDX_Text(pDX, IDC_EB_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1000);
	DDX_Text(pDX, IDC_EB_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 2000);
	DDX_Check(pDX, IDC_EB_PRELOAD, m_fPreLoad);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditBmap, CDialog)
	//{{AFX_MSG_MAP(EditBmap)
	ON_CBN_SELCHANGE(IDC_EB_COMBOPATH, OnSelchangeEbCombopath)
	ON_BN_CLICKED(IDC_EB_DELETE, OnEbDelete)
	ON_EN_CHANGE(IDC_EB_EDITFILE, OnChangeEbEditfile)
	ON_EN_CHANGE(IDC_EB_EDITFULLPATH, OnChangeEbEditfullpath)
	ON_BN_CLICKED(IDC_EB_NEW, OnEbNew)
	ON_BN_CLICKED(IDC_EB_TRANSPARENT, OnEbTransparent)
	ON_EN_CHANGE(IDC_EDITBMAP, OnChangeEditbmap)
	ON_LBN_SELCHANGE(IDC_LISTBMAP, OnSelchangeListbmap)
	ON_EN_CHANGE(IDC_EB_HEIGHT, OnChangeEbHeight)
	ON_CBN_SELCHANGE(IDC_EB_MUTEX, OnSelchangeEbMutex)
	ON_EN_CHANGE(IDC_EB_WIDTH, OnChangeEbWidth)
	ON_BN_CLICKED(IDC_EB_PRELOAD, OnEbPreload)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

static void cleanUpLists(void)
{
	POSITION posn;
	xeBITMAP *pData;
	posn = listBmap.GetHeadPosition();
	while (posn) {
		pData = (xeBITMAP *) listBmap.GetNext(posn);
		delete pData;
	}
	listBmap.RemoveAll();
}

void GetBmapList(CComboBox *cmb, char *dflt)
{
	cmb->ResetContent();

	CFile f;
	xeBITMAP bmp;
	long lNum,i;
	int defpos=0;
	if (f.Open("BMAP.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&bmp,sizeof(xeBITMAP));
			cmb->AddString(bmp.szBmap);
			if (dflt && strcmp(dflt,bmp.szBmap)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(defpos);
		f.Close();
	}
}

BOOL GetBmap(CString p_sName, xeBITMAP *p_pbmp)
{
	CFile f;
	long lNum,i;
	if (f.Open("BMAP.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(p_pbmp,sizeof(xeBITMAP));
			if (strcmp((LPCTSTR)p_sName,p_pbmp->szBmap)==0) {
				f.Close();
				return TRUE;
			}
		}
		f.Close();
	}
	return FALSE;
}

/////////////////////////////////////////////////////////////////////////////
// EditBmap message handlers

BOOL EditBmap::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	// Make up the lists
	POSITION posn;
	xeBITMAP *pData;
	m_lbBmap.ResetContent();
	posn = listBmap.GetHeadPosition();
	while (posn) {
		pData = (xeBITMAP *) listBmap.GetNext(posn);

		m_lbBmap.AddString(pData->szBmap);
	}

	// Add paths to the combo box
	GetPathList(&m_cmbPath,NULL);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditBmap::OnSelchangeEbCombopath() 
{
	// TODO: Add your control notification handler code here

	if (m_lbBmap.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbPath.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbPath.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbBmap.GetCurSel();
	xeBITMAP *pData;
	POSITION posn = listBmap.FindIndex(id);
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		strcpy(pData->szPath, buffer); 
	}
	
}

void EditBmap::OnEbDelete() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no bitmap is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (m_lbBmap.GetCurSel() ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the first value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	if (posn) {
		m_sBmap = "";
		m_cmbPath.SelectString(-1,"kPathNull");
		m_fTransparent = FALSE;
		m_sFile = "";
		m_sFullPath = "";
		m_iWidth = m_iHeight = m_iMutex = 0;
		m_fPreLoad = FALSE;
		UpdateData(FALSE);
		m_lbBmap.DeleteString(id);
		m_lbBmap.SetCurSel(-1);
		listBmap.RemoveAt(posn);
	}
	
	
}

void EditBmap::OnChangeEbEditfile() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		strcpy(pData->szFile, (LPCTSTR)m_sFile);	
	}
}

void EditBmap::OnChangeEbEditfullpath() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		strcpy(pData->szFullPath, (LPCTSTR)m_sFullPath);	
	}
}

void EditBmap::OnEbNew() 
{
	// TODO: Add your control notification handler code here
	
	int num = m_lbBmap.GetCount() - 1;
	m_lbBmap.AddString("BM_NEW");
	m_lbBmap.SelectString(num,"BM_NEW");

	m_sBmap = "BM_NEW";
	m_sFile = "FileName";
	m_cmbPath.SelectString(-1,"kPathNull");
	m_sFullPath  = "FileName";
	m_fTransparent  = FALSE;
	m_fPreLoad  = FALSE;
	m_iWidth  = 0;
	m_iHeight  = 0;
	m_iMutex  = 0;
	UpdateData(FALSE);

	// Add to list
	xeBITMAP *pData;
	pData = new xeBITMAP;
	strcpy(pData->szBmap,"BM_NEW");
	strcpy(pData->szFile,"FileName");
	strcpy(pData->szFullPath,"FileName");
	strcpy(pData->szPath,"kPathNull");
	pData->fTransparent = FALSE;
	pData->fPreLoad = FALSE;
	pData->lWidth = 0;
	pData->lHeight = 0;
	pData->lMutex = 0;
	listBmap.AddTail(pData);
	
}

void EditBmap::OnEbTransparent() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		pData->fTransparent = m_fTransparent;	
	}
}

void EditBmap::OnChangeEditbmap() 
{
	// TODO: Add your control notification handler code here
	
	if (m_lbBmap.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	UpdateData(TRUE);
	int id = m_lbBmap.GetCurSel();
	m_lbBmap.InsertString(id,(LPCTSTR)m_sBmap);
	m_lbBmap.DeleteString(id+1);
	m_lbBmap.SetCurSel(id);

	// Change data in list
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		strcpy(pData->szBmap, (LPCTSTR)m_sBmap);
	}
	
}

void EditBmap::OnSelchangeListbmap() 
{
	// TODO: Add your control notification handler code here
	
	// No selection
	if (m_lbBmap.GetCurSel() == LB_ERR) {
		m_sBmap = "";
		m_sFile = "";
		m_sFullPath = "";
		m_fTransparent = 0;
		m_fPreLoad = 0;
		m_iWidth = 0;
		m_iHeight = 0;
		m_iMutex = 0;
		m_cmbPath.SelectString(-1,"kPathNull");
		UpdateData(FALSE);
		return;
	}

	// Normal selection - set edit box
	int id = m_lbBmap.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listBmap.FindIndex(id);
	if (!posn) return;
	xeBITMAP *pData = (xeBITMAP *) listBmap.GetAt(posn);

	m_sBmap = pData->szBmap;
	m_sFile = pData->szFile;
	m_sFullPath = pData->szFullPath;
	m_cmbPath.SelectString(-1,pData->szPath);
	m_fTransparent  = pData->fTransparent;
	m_fPreLoad  = pData->fPreLoad;
	m_iWidth  = (int)pData->lWidth;
	m_iHeight  = (int)pData->lHeight;
	m_iMutex  = (int)pData->lMutex;
	UpdateData(FALSE);

}

void EditBmap::OnCancel() 
{
	cleanUpLists();
	
	CDialog::OnCancel();
}

void EditBmap::OnOK() 
{
	// Save the stuff
	long lNum = (long) m_lbBmap.GetCount();
	CFile f;
	if (f.Open("BMAP.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeBITMAP *pData;
		posn = listBmap.GetHeadPosition();
		while (posn) {
			pData = (xeBITMAP *) listBmap.GetNext(posn);
			f.Write(pData,sizeof(xeBITMAP));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();
	
	
	CDialog::OnOK();
}

void EditBmap::OnChangeEbHeight() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		pData->lHeight = (long)m_iHeight;	
	}
	
}

void EditBmap::OnSelchangeEbMutex() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		pData->lMutex = (long)m_iMutex;	
	}
	
}

void EditBmap::OnChangeEbWidth() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		pData->lWidth = (long)m_iWidth;	
	}
	
}

void EditBmap::OnEbPreload() 
{
	// TODO: Add your control notification handler code here
	if (m_lbBmap.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbBmap.GetCurSel();
	POSITION posn = listBmap.FindIndex(id);
	xeBITMAP *pData;
	if (posn) {
		pData = (xeBITMAP *) listBmap.GetAt(posn);
		pData->fPreLoad = m_fPreLoad;	
	}
	
}
