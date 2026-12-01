// editbmap.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditBmap dialog

class EditBmap : public CDialog
{
// Construction
public:
	EditBmap(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditBmap)
	enum { IDD = IDD_EDITBMAP };
	CComboBox	m_cmbPath;
	CListBox	m_lbBmap;
	CString	m_sFile;
	CString	m_sFullPath;
	BOOL	m_fTransparent;
	CString	m_sBmap;
	int		m_iMutex;
	int		m_iHeight;
	int		m_iWidth;
	BOOL	m_fPreLoad;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditBmap)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditBmap)
	virtual BOOL OnInitDialog();
	afx_msg void OnSelchangeEbCombopath();
	afx_msg void OnEbDelete();
	afx_msg void OnChangeEbEditfile();
	afx_msg void OnChangeEbEditfullpath();
	afx_msg void OnEbNew();
	afx_msg void OnEbTransparent();
	afx_msg void OnChangeEditbmap();
	afx_msg void OnSelchangeListbmap();
	virtual void OnCancel();
	virtual void OnOK();
	afx_msg void OnChangeEbHeight();
	afx_msg void OnSelchangeEbMutex();
	afx_msg void OnChangeEbWidth();
	afx_msg void OnEbPreload();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetBmapList(CComboBox *cmb, char *dflt);
extern BOOL GetBmap(CString p_sName, xeBITMAP *p_pbmp);
