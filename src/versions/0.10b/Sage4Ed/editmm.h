// editmm.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditMM dialog

class EditMM : public CDialog
{
// Construction
public:
	EditMM(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditMM)
	enum { IDD = IDD_EDITMM };
	CComboBox	m_cmbPath;
	CListBox	m_lbMm;
	CString	m_sMm;
	CString	m_sFile;
	BOOL	m_fLoop;
	BOOL	m_fPermanent;
	int		m_iType;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditMM)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditMM)
	virtual BOOL OnInitDialog();
	afx_msg void OnChangeEditmm();
	afx_msg void OnSelchangeListmm();
	afx_msg void OnSelchangeMmCombopath();
	afx_msg void OnMmDelete();
	afx_msg void OnChangeMmEditfile();
	afx_msg void OnMmLoop();
	afx_msg void OnMmNew();
	afx_msg void OnMmPermanent();
	afx_msg void OnSelchangeMmType();
	virtual void OnCancel();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
