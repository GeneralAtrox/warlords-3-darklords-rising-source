// editlbox.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditLBox dialog

class EditLBox : public CDialog
{
// Construction
public:
	EditLBox(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditLBox)
	enum { IDD = IDD_EDITLBOX };
	CComboBox	m_cmbTextHiColor;
	CComboBox	m_cmbTextColor;
	CComboBox	m_cmbHiColor;
	CComboBox	m_cmbFont;
	CComboBox	m_cmbColor;
	CComboBox	m_cmbBorderColor;
	CString	m_sBorderColor;
	CString	m_sColor;
	CString	m_sFont;
	int		m_iHeight;
	CString	m_sHiColor;
	CString	m_sName;
	int		m_iNumLines;
	CString	m_sTextColor;
	int		m_iTextHeight;
	CString	m_sTextHiColor;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	CString	m_sSBar;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditLBox)
	public:
	virtual int DoModal(xevoLBox *plb);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditLBox)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
