// editpath.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "editpath.h"
#include "project.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listPath;

/////////////////////////////////////////////////////////////////////////////
// EditPath dialog


EditPath::EditPath(CWnd* pParent /*=NULL*/)
	: CDialog(EditPath::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditPath)
	//}}AFX_DATA_INIT

	// Read in the data
	CFile f;
	xePATH *pPath;
	long lNum,i;
	if (f.Open("PATH.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pPath = new xePATH;
			f.Read(pPath,sizeof(xePATH));
			listPath.AddTail(pPath);
		}
		f.Close();
	}
}


void EditPath::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditPath)
	DDX_Control(pDX, IDC_EDITPATH, m_editPath);
	DDX_Control(pDX, IDC_LISTPATH, m_lbPath);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditPath, CDialog)
	//{{AFX_MSG_MAP(EditPath)
	ON_BN_CLICKED(IDC_EP_NEW, OnEpNew)
	ON_BN_CLICKED(IDC_EP_DELETE, OnEpDelete)
	ON_BN_CLICKED(IDOK, OnOk)
	ON_LBN_SELCHANGE(IDC_LISTPATH, OnSelchangeListpath)
	ON_EN_CHANGE(IDC_EDITPATH, OnChangeEditpath)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	POSITION posn;
	xePATH *pPath;
	posn = listPath.GetHeadPosition();
	while (posn) {
		pPath = (xePATH *) listPath.GetNext(posn);
		delete pPath;
	}
	listPath.RemoveAll();
}

void GetPathList(CComboBox *cmb, char *dflt)
{
	cmb->ResetContent();

	CFile f;
	xePATH path;
	long lNum,i;
	int defpos=0;
	if (f.Open("PATH.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&path,sizeof(xePATH));
			cmb->AddString(path.szPath);
			if (dflt && strcmp(dflt,path.szPath)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(defpos);
		f.Close();
	}
}

/////////////////////////////////////////////////////////////////////////////
// EditPath message handlers

void EditPath::OnCancel() 
{
	// TODO: Add extra cleanup here
	
	// Free up the lists
	cleanUpLists();

	CDialog::OnCancel();
}

void EditPath::OnEpNew() 
{
	// TODO: Add your control notification handler code here
	int num = m_lbPath.GetCount() - 1;
	m_lbPath.AddString("kPathNew");
	m_lbPath.SelectString(num,"kPathNew");

	m_editPath.SetSel(0,-1);
	m_editPath.ReplaceSel("kPathNew");

	// Add to list
	xePATH *pData;
	pData = new xePATH;
	strcpy(pData->szPath,"kPathNew");
	listPath.AddTail(pData);
}

void EditPath::OnEpDelete() 
{
	// TODO: Add your control notification handler code here
	if (m_lbPath.GetCurSel() == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no path is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (m_lbPath.GetCurSel() ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the NULL value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	int id = m_lbPath.GetCurSel();
	POSITION posn = listPath.FindIndex(id);
	if (posn) {
		m_editPath.SetSel(0,-1);
		m_editPath.ReplaceSel("");
		m_lbPath.DeleteString(id);
		m_lbPath.SetCurSel(-1);
		listPath.RemoveAt(posn);
	}
	
}

BOOL EditPath::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	// Make up the lists
	POSITION posn;
	xePATH *pPath;
	m_lbPath.ResetContent();
	posn = listPath.GetHeadPosition();
	while (posn) {
		pPath = (xePATH *) listPath.GetNext(posn);

		m_lbPath.AddString(pPath->szPath);
	}
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditPath::OnOk() 
{
	// TODO: Add your control notification handler code here
	
	// Save the stuff
	long lNum = (long) m_lbPath.GetCount();
	CFile f;
	if (f.Open("PATH.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xePATH *pPath;
		posn = listPath.GetHeadPosition();
		while (posn) {
			pPath = (xePATH *) listPath.GetNext(posn);
			f.Write(pPath,sizeof(xePATH));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();

 	CDialog::OnOK();

}

void EditPath::OnSelchangeListpath() 
{
	// TODO: Add your control notification handler code here

	// No selection
	if (m_lbPath.GetCurSel() == LB_ERR) {
		m_editPath.SetSel(0,-1);
		m_editPath.ReplaceSel("");
		return;
	}

	// Normal selection - set edit box
	char buffer[32];
	int id;
	id = m_lbPath.GetCurSel();
	m_lbPath.GetText(id,buffer);

	m_editPath.SetSel(0,-1);
	m_editPath.ReplaceSel(buffer);
	m_editPath.SetModify(FALSE);

	m_lbPath.SetCurSel(id);
	
}

void EditPath::OnChangeEditpath() 
{
	// TODO: Add your control notification handler code here

	if (m_lbPath.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	char buffer[32];
	int id = m_lbPath.GetCurSel();
	m_editPath.GetLine(0,buffer,31);
	buffer[m_editPath.LineLength()] = 0;
	m_lbPath.InsertString(id,buffer);
	m_lbPath.DeleteString(id+1);
	m_lbPath.SetCurSel(id);

	// Change data in list
	POSITION posn = listPath.FindIndex(id);
	xePATH *pPath;
	if (posn) {
		pPath = (xePATH *) listPath.GetAt(posn);
		strcpy(pPath->szPath, buffer);
	}
	
}

