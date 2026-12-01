// editicon.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditIcon dialog

class EditIcon : public CDialog
{
// Construction
public:
	EditIcon(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditIcon)
	enum { IDD = IDD_EDITICON };
	CComboBox	m_cmbImag;
	CComboBox	m_cmbTest;
	CString	m_sName;
	CString	m_sImag;
	CString	m_sTest;
	BOOL	m_fVisible;
	int		m_iX1;
	int		m_iY1;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditIcon)
	public:
	virtual int DoModal(xevoIcon *picon);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditIcon)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
