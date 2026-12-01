// editfont.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditFont dialog

class EditFont : public CDialog
{
// Construction
public:
	EditFont(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditFont)
	enum { IDD = IDD_EDITFONTS };
	CListBox	m_lbFont;
	CString	m_szFont;
	CString	m_szName;
	long	m_lSize;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditFont)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditFont)
	virtual BOOL OnInitDialog();
	afx_msg void OnChangeEditfont();
	afx_msg void OnEfDelete();
	afx_msg void OnEfNew();
	afx_msg void OnFontdata();
	afx_msg void OnSelchangeListfont();
	virtual void OnCancel();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetFontList(CComboBox *cmb, char *dflt);
extern BOOL GetFont(CString p_sName, xeFONT *p_pfont);
