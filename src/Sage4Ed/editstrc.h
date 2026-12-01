// editstrc.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditStrc dialog

class EditStrc : public CDialog
{
// Construction
public:
	EditStrc(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditStrc)
	enum { IDD = IDD_EDITSTRC };
	CComboBox	m_cmbFont;
	CComboBox	m_cmbColor2;
	CComboBox	m_cmbColor1;
	CComboBox	m_cmbColor0;
	CString	m_sColor0;
	CString	m_sColor1;
	CString	m_sColor2;
	CString	m_sFont;
	int		m_iJustify;
	CString	m_sName;
	int		m_iStyle;
	CString	m_sText;
	BOOL	m_fVisible;
	int		m_iX;
	int		m_iY;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditStrc)
	public:
	virtual int DoModal(xevoStrc *pstrc);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditStrc)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
