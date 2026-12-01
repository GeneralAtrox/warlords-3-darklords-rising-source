// edithsb.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditHsb dialog

class EditHsb : public CDialog
{
// Construction
public:
	EditHsb(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditHsb)
	enum { IDD = IDD_EDITHSB };
	CComboBox	m_cmbLoColor;
	CComboBox	m_cmbImageSlider;
	CComboBox	m_cmbImageIncUp;
	CComboBox	m_cmbImageIncNA;
	CComboBox	m_cmbImageIncDown;
	CComboBox	m_cmbImageDecUp;
	CComboBox	m_cmbImageDecNA;
	CComboBox	m_cmbImageDecDown;
	CComboBox	m_cmbImageBg;
	CComboBox	m_cmbHiColor;
	CComboBox	m_cmbColor;
	CComboBox	m_cmbBorderColor;
	BOOL	m_fArrowKeys;
	CString	m_sBorderColor;
	CString	m_sColor;
	int		m_iHeight;
	CString	m_sHiColor;
	BOOL	m_fHomeEndKeys;
	CString	m_sImageBg;
	CString	m_sImageDecDown;
	CString	m_sImageDecNA;
	CString	m_sImageDecUp;
	CString	m_sImageIncDown;
	CString	m_sImageIncNA;
	CString	m_sImageIncUp;
	CString	m_sImageSlider;
	CString	m_sLoColor;
	CString	m_sName;
	BOOL	m_fPageKeys;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	int		m_iMax;
	int		m_iMin;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditHsb)
	public:
	virtual int DoModal(xevoHSBar *psb);
	virtual int DoModal(xevoVSBar *psb);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditHsb)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
