// editdlog.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editbmap.h"
#include "editview.h"
#include "editdlog.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listDlog;

/////////////////////////////////////////////////////////////////////////////
// EditDlog dialog


EditDlog::EditDlog(CWnd* pParent /*=NULL*/)
	: CDialog(EditDlog::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditDlog)
	m_iHeight = 0;
	m_fTransparent = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	m_sDlog = _T("");
	//}}AFX_DATA_INIT

	CFile f;
	xeDLOG *pData;
	long lNum,i;
	if (f.Open("DLOG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeDLOG;
			f.Read(pData,sizeof(xeDLOG));
			listDlog.AddTail(pData);
		}
		f.Close();
	}
}


void EditDlog::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditDlog)
	DDX_Control(pDX, IDC_LISTDLOG, m_lbDlog);
	DDX_Control(pDX, IDC_ED_COMBOVIEW, m_cmbView);
	DDX_Control(pDX, IDC_ED_COMBOBMAP, m_cmbBmap);
	DDX_Text(pDX, IDC_ED_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_Check(pDX, IDC_ED_TRANSPARENT, m_fTransparent);
	DDX_Text(pDX, IDC_ED_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_ED_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_ED_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	DDX_Text(pDX, IDC_EDITDLOG, m_sDlog);
	DDV_MaxChars(pDX, m_sDlog, 31);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditDlog, CDialog)
	//{{AFX_MSG_MAP(EditDlog)
	ON_CBN_SELCHANGE(IDC_ED_COMBOBMAP, OnSelchangeEdCombobmap)
	ON_CBN_SELCHANGE(IDC_ED_COMBOVIEW, OnSelchangeEdComboview)
	ON_BN_CLICKED(IDC_ED_DELETE, OnEdDelete)
	ON_EN_CHANGE(IDC_ED_HEIGHT, OnChangeEdHeight)
	ON_BN_CLICKED(IDC_ED_NEW, OnEdNew)
	ON_BN_CLICKED(IDC_ED_TRANSPARENT, OnEdTransparent)
	ON_EN_CHANGE(IDC_ED_WIDTH, OnChangeEdWidth)
	ON_EN_CHANGE(IDC_ED_X, OnChangeEdX)
	ON_EN_CHANGE(IDC_ED_Y, OnChangeEdY)
	ON_EN_CHANGE(IDC_EDITDLOG, OnChangeEditdlog)
	ON_LBN_SELCHANGE(IDC_LISTDLOG, OnSelchangeListdlog)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	POSITION posn;
	xeDLOG *pData;
	posn = listDlog.GetHeadPosition();
	while (posn) {
		pData = (xeDLOG *) listDlog.GetNext(posn);
		delete pData;
	}
	listDlog.RemoveAll();
}

void GetDlogList(CComboBox *cmb, char *dflt, BOOL fReset)
{
	if (fReset)
		cmb->ResetContent();

	CFile f;
	xeDLOG dlg;
	long lNum,i;
	int defpos=0;
	if (f.Open("DLOG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&dlg,sizeof(xeDLOG));
			cmb->AddString(dlg.szDlog);
			if (dflt && strcmp(dflt,dlg.szDlog)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(defpos);
		f.Close();
	}
}

BOOL GetDlog(CString p_sName, xeDLOG *p_pDlg)
{
	CFile f;
	long lNum,i;
	if (f.Open("DLOG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(p_pDlg,sizeof(xeDLOG));
			if (strcmp((LPCTSTR)p_sName,p_pDlg->szDlog)==0) {
				f.Close();
				return TRUE;
			}
		}
		f.Close();
	}
	return FALSE;
}


/////////////////////////////////////////////////////////////////////////////
// EditDlog message handlers

BOOL EditDlog::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here

	// Make up the lists
	POSITION posn;
	xeDLOG *pData;
	m_lbDlog.ResetContent();
	posn = listDlog.GetHeadPosition();
	while (posn) {
		pData = (xeDLOG *) listDlog.GetNext(posn);

		m_lbDlog.AddString(pData->szDlog);
	}

	// Add bmaps to the combo box
	GetBmapList(&m_cmbBmap,NULL); 
	
	// Add views to the combo box
	GetViewList(&m_cmbView,NULL);
	
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditDlog::OnSelchangeEdCombobmap() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbBmap.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbBmap.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbDlog.GetCurSel();
	xeDLOG *pData;
	POSITION posn = listDlog.FindIndex(id);
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		strcpy(pData->szBmap, buffer); 
	}
	
	
}

void EditDlog::OnSelchangeEdComboview() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbView.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbView.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbDlog.GetCurSel();
	xeDLOG *pData;
	POSITION posn = listDlog.FindIndex(id);
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		strcpy(pData->szView, buffer); 
	}
	
	
}

void EditDlog::OnEdDelete() 
{
	// TODO: Add your control notification handler code here
	int id = m_lbDlog.GetCurSel();

	if (id == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no item is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (id ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the first value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	POSITION posn = listDlog.FindIndex(id);
	if (posn) {
		m_sDlog = "";
		m_cmbBmap.SelectString(-1,"BM_NULL");
		m_cmbView.SelectString(-1,"V_NULL");
		m_iWidth = m_iHeight = m_iX = m_iY = 0;
		m_fTransparent = FALSE;
		UpdateData(FALSE);
		m_lbDlog.DeleteString(id);
		m_lbDlog.SetCurSel(-1);
		listDlog.RemoveAt(posn);
	}
	
	
}

void EditDlog::OnChangeEdHeight() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbDlog.GetCurSel();
	POSITION posn = listDlog.FindIndex(id);
	xeDLOG *pData;
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		pData->lHeight = (long)m_iHeight;	
	}
	
	
}

void EditDlog::OnEdNew() 
{
	// TODO: Add your control notification handler code here
	int num = m_lbDlog.GetCount() - 1;
	m_lbDlog.AddString("DLG_NEW");
	m_lbDlog.SelectString(num,"DLG_NEW");

	m_sDlog = "DLG_NEW";
	m_cmbBmap.SelectString(-1,"BM_NULL");
	m_cmbView.SelectString(-1,"V_NULL");
	m_iWidth  = 0;
	m_iHeight  = 0;
	m_iX  = 0;
	m_iY  = 0;
	m_fTransparent  = FALSE;
	UpdateData(FALSE);

	// Add to list
	xeDLOG *pData;
	pData = new xeDLOG;
	strcpy(pData->szDlog,"DLG_NEW");
	strcpy(pData->szBmap,"BM_NULL");
	strcpy(pData->szView,"V_NULL");
	pData->lWidth = 0;
	pData->lHeight = 0;
	pData->lX = 0;
	pData->lY = 0;
	pData->fTransparent = 0;
	listDlog.AddTail(pData);
	
}

void EditDlog::OnEdTransparent() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbDlog.GetCurSel();
	POSITION posn = listDlog.FindIndex(id);
	xeDLOG *pData;
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		pData->fTransparent = (long)m_fTransparent;	
	}
	
	
}

void EditDlog::OnChangeEdWidth() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbDlog.GetCurSel();
	POSITION posn = listDlog.FindIndex(id);
	xeDLOG *pData;
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		pData->lWidth = (long)m_iWidth;	
	}
	
	
}

void EditDlog::OnChangeEdX() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbDlog.GetCurSel();
	POSITION posn = listDlog.FindIndex(id);
	xeDLOG *pData;
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		pData->lX = (long)m_iX;	
	}
	
	
}

void EditDlog::OnChangeEdY() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbDlog.GetCurSel();
	POSITION posn = listDlog.FindIndex(id);
	xeDLOG *pData;
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		pData->lY = (long)m_iY;	
	}
	
	
}

void EditDlog::OnChangeEditdlog() 
{
	// TODO: Add your control notification handler code here
	if (m_lbDlog.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	UpdateData(TRUE);
	int id = m_lbDlog.GetCurSel();
	m_lbDlog.InsertString(id,(LPCTSTR)m_sDlog);
	m_lbDlog.DeleteString(id+1);
	m_lbDlog.SetCurSel(id);

	// Change data in list
	POSITION posn = listDlog.FindIndex(id);
	xeDLOG *pData;
	if (posn) {
		pData = (xeDLOG *) listDlog.GetAt(posn);
		strcpy(pData->szDlog, (LPCTSTR)m_sDlog);
	}
	
}

void EditDlog::OnSelchangeListdlog() 
{
	// TODO: Add your control notification handler code here
	// No selection
	if (m_lbDlog.GetCurSel() == LB_ERR) {
		m_sDlog = "";
		m_iWidth = 0;
		m_iHeight = 0;
		m_iX = 0;
		m_iY = 0;
		m_fTransparent = 0;
		m_cmbBmap.SelectString(-1,"BM_NULL");
		m_cmbView.SelectString(-1,"V_NULL");
		UpdateData(FALSE);
		return;
	}

	// Normal selection - set edit box
	int id = m_lbDlog.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listDlog.FindIndex(id);
	if (!posn) return;
	xeDLOG *pData = (xeDLOG *) listDlog.GetAt(posn);

	m_sDlog = pData->szDlog;
	m_cmbBmap.SelectString(-1,pData->szBmap);
	m_cmbView.SelectString(-1,pData->szView);
	m_iWidth  = (int)pData->lWidth;
	m_iHeight  = (int)pData->lHeight;
	m_iX  = (int)pData->lX;
	m_iY  = (int)pData->lY;
	m_fTransparent  = (int)pData->fTransparent;
	UpdateData(FALSE);

	
}

void EditDlog::OnCancel() 
{
	// TODO: Add extra cleanup here
	cleanUpLists();
	
	CDialog::OnCancel();
}

void EditDlog::OnOK() 
{
	// TODO: Add extra validation here

	// Save the stuff
	long lNum = (long) m_lbDlog.GetCount();
	CFile f;
	if (f.Open("DLOG.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeDLOG *pData;
		posn = listDlog.GetHeadPosition();
		while (posn) {
			pData = (xeDLOG *) listDlog.GetNext(posn);
			f.Write(pData,sizeof(xeDLOG));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();
	
	
	CDialog::OnOK();
}
