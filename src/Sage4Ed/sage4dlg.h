// sage4dlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSage4edDlg dialog

class CSage4edDlg : public CDialog
{
// Construction
public:
	CSage4edDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CSage4edDlg)
	enum { IDD = IDD_SAGE4ED_DIALOG };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSage4edDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	virtual BOOL OnCommand(WPARAM wParam, LPARAM lParam);
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CSage4edDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnEditpaths();
	afx_msg void OnEditconstants();
	afx_msg void OnEditbitmaps();
	afx_msg void OnEditfonts();
	afx_msg void OnEditmm();
	afx_msg void OnEditimages();
	afx_msg void OnEditscreens();
	afx_msg void OnEditdialogs();
	afx_msg void OnEditviews();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
