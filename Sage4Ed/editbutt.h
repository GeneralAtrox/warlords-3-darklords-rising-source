// editbutt.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditButt dialog

class EditButt : public CDialog
{
// Construction
public:
	EditButt(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditButt)
	enum { IDD = IDD_EDITBUTT };
	CComboBox	m_cmbTextHiColor;
	CComboBox	m_cmbTextColor;
	CComboBox	m_cmbLoColor;
	CComboBox	m_cmbHiColor;
	CComboBox	m_cmbFont;
	CComboBox	m_cmbColor;
	CString	m_sColor;
	BOOL	m_fDefault;
	CString	m_sDesc;
	CString	m_sFont;
	int		m_iHeight;
	CString	m_sHelp;
	CString	m_sHiColor;
	CString	m_sLoColor;
	CString	m_sName;
	int		m_iShortcut;
	BOOL	m_fSunkText;
	CString	m_sText;
	CString	m_sTextColor;
	CString	m_sTextHiColor;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditButt)
	public:
	virtual int DoModal(xevoButtTxt *pbt);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditButt)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
