// editscrn.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditScrn dialog

class EditScrn : public CDialog
{
// Construction
public:
	EditScrn(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditScrn)
	enum { IDD = IDD_EDITSCRN };
	CListBox	m_lbScrn;
	CComboBox	m_cmbView;
	CComboBox	m_cmbBmap;
	CString	m_sScrn;
	int		m_iHeight;
	int		m_iWidth;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditScrn)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditScrn)
	virtual BOOL OnInitDialog();
	afx_msg void OnChangeEditscrn();
	afx_msg void OnSelchangeEsCombobmap();
	afx_msg void OnSelchangeEsComboview();
	afx_msg void OnEsDelete();
	afx_msg void OnChangeEsHeight();
	afx_msg void OnEsNew();
	afx_msg void OnChangeEsWidth();
	afx_msg void OnSelchangeListscrn();
	virtual void OnCancel();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetScrnList(CComboBox *cmb, char *dflt, BOOL fReset=TRUE);
extern BOOL GetScrn(CString p_sName, xeSCRN *p_pScr);
