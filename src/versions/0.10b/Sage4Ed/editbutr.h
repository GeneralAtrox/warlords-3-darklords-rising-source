// editbutr.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditButr dialog

class EditButr : public CDialog
{
// Construction
public:
	EditButr(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditButr)
	enum { IDD = IDD_EDITBUTR };
	CComboBox	m_cmbTextHiColor;
	CComboBox	m_cmbTextColor;
	CComboBox	m_cmbLoColor;
	CComboBox	m_cmbHiColor;
	CComboBox	m_cmbFont;
	CComboBox	m_cmbColor;
	CComboBox	m_cmbBmap;
	CString	m_sBmap;
	CString	m_sColor;
	CString	m_sDesc;
	CString	m_sFont;
	int		m_iGroup;
	int		m_iHeight;
	CString	m_sHelp;
	CString	m_sHiColor;
	CString	m_sLoColor;
	CString	m_sName;
	int		m_iShortcut;
	BOOL	m_fSunkText;
	int		m_iSX;
	int		m_iSY;
	CString	m_sText;
	CString	m_sTextColor;
	CString	m_sTextHiColor;
	BOOL	m_fTransparent;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditButr)
	public:
	virtual int DoModal(xevoButtRad *pbr);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditButr)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
