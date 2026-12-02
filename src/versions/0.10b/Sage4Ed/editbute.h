// editbute.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditBute dialog

class EditBute : public CDialog
{
// Construction
public:
	EditBute(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditBute)
	enum { IDD = IDD_EDITBUTE };
	CComboBox	m_cmbBorderColor;
	CComboBox	m_cmbTextColor;
	CComboBox	m_cmbLoColor;
	CComboBox	m_cmbHiColor;
	CComboBox	m_cmbFont;
	CComboBox	m_cmbCursHiColor;
	CComboBox	m_cmbCursColor;
	CComboBox	m_cmbColor;
	CString	m_sColor;
	CString	m_sCursColor;
	CString	m_sCursHiColor;
	CString	m_sDesc;
	CString	m_sFont;
	int		m_iHeight;
	CString	m_sHelp;
	CString	m_sHiColor;
	CString	m_sLoColor;
	int		m_iMaxChars;
	CString	m_sName;
	BOOL	m_fSunk;
	int		m_iTab;
	CString	m_sTextColor;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	CString	m_sBorderColor;
	BOOL	m_fInteger;
	int		m_iMax;
	int		m_iMin;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditBute)
	public:
	virtual int DoModal(xevoButtEdit *pbe);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditBute)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
