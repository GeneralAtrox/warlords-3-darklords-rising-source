// MyConnect.h : header file
//

extern xWORD CreateMyConnection(LPSTR FullName, LPSTR NickName);

#define MYCONNECT_MAX 16

#define k_MCNAME 40
extern char gPlayerNames[MYCONNECT_MAX][k_MCNAME+1];


/////////////////////////////////////////////////////////////////////////////
// MyConnect dialog

class MyConnect : public CDialog
{
// Construction
public:
	MyConnect(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(MyConnect)
	enum { IDD = IDD_CONNECT };
	CEdit	m_editNetID;
	CEdit	m_editName;
	CButton	m_buttType;
	CButton	m_buttOK;
	CButton	m_buttJoinGame;
	CButton	m_buttCancelGame;
	CButton	m_buttCreate;
	CButton	m_buttConnect;
	CListBox	m_lbProvider;
	CListBox	m_lbGame;
	int		m_iIsNetworkGame;
	CString	m_sNetID;
	CString	m_sName;
	int     m_iResolution;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(MyConnect)
	public:
	virtual int DoModal();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(MyConnect)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	virtual void OnCancel();
	afx_msg void OnType0();
	afx_msg void OnType1();
	afx_msg void OnCreatenet();
	afx_msg void OnConnectnet();
	afx_msg void OnDblclkListprovider();
	afx_msg void OnCancelnet();
	afx_msg void OnJoinnet();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnDblclkListgame();
	afx_msg void OnRadio1024();
	afx_msg void OnRadio640();
	afx_msg void OnRadio800();
	afx_msg void OnBrodernet();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()


	void SetButtonsForSolo(void);
	void SetButtonsForNet(void);
	void SetButtonsForCreate(void);
	void SetButtonsForConnect(void);
	void SetButtonsForJoin(void);

	BOOL m_fOK;
	BOOL m_fCreated;
	BOOL m_fDPStarted;
	int  m_iDPIndex;

public:
	BOOL IsOK(void);
};

inline BOOL	MyConnect::IsOK(void) {return m_fOK;}
