// editdlog.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditDlog dialog

class EditDlog : public CDialog
{
// Construction
public:
	EditDlog(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditDlog)
	enum { IDD = IDD_EDITDIALOGS };
	CListBox	m_lbDlog;
	CComboBox	m_cmbView;
	CComboBox	m_cmbBmap;
	int		m_iHeight;
	BOOL	m_fTransparent;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	CString	m_sDlog;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditDlog)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditDlog)
	virtual BOOL OnInitDialog();
	afx_msg void OnSelchangeEdCombobmap();
	afx_msg void OnSelchangeEdComboview();
	afx_msg void OnEdDelete();
	afx_msg void OnChangeEdHeight();
	afx_msg void OnEdNew();
	afx_msg void OnEdTransparent();
	afx_msg void OnChangeEdWidth();
	afx_msg void OnChangeEdX();
	afx_msg void OnChangeEdY();
	afx_msg void OnChangeEditdlog();
	afx_msg void OnSelchangeListdlog();
	virtual void OnCancel();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetDlogList(CComboBox *cmb, char *dflt, BOOL fReset=TRUE);
extern BOOL GetDlog(CString p_sName, xeDLOG *p_pDlg);
