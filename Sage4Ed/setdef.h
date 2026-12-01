// setdef.h : header file
//

typedef struct {
	char szFont[32];
	char szColor[32];
	char szHiColor[32];
	char szLoColor[32];
	char szBorderColor[32];
	char szTextColor[32];
	char szTextHiColor[32];
} SETDEF;

/////////////////////////////////////////////////////////////////////////////
// SetDef dialog

class SetDef : public CDialog
{
// Construction
public:
	SetDef(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(SetDef)
	enum { IDD = IDD_DEFAULTS };
	CComboBox	m_cmbDefTextHiColor;
	CComboBox	m_cmbDefTextColor;
	CComboBox	m_cmbDefLoColor;
	CComboBox	m_cmbDefHiColor;
	CComboBox	m_cmbDefFont;
	CComboBox	m_cmbDefColor;
	CComboBox	m_cmbDefBorderColor;
	CString	m_sDefBorderColor;
	CString	m_sDefColor;
	CString	m_sDefFont;
	CString	m_sDefHiColor;
	CString	m_sDefLoColor;
	CString	m_sDefTextColor;
	CString	m_sDefTextHiColor;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(SetDef)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(SetDef)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
