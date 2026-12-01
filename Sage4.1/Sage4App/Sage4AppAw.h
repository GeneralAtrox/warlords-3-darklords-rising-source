// Sage4Appaw.h : header file
//

class CDialogChooser;

// All function calls made by mfcapwz.dll to this custom AppWizard (except for
//  GetCustomAppWizClass-- see Sage4App.cpp) are through this class.  You may
//  choose to override more of the CCustomAppWiz virtual functions here to
//  further specialize the behavior of this custom AppWizard.
class CSage4AppAppWiz : public CCustomAppWiz
{
public:
	virtual CAppWizStepDlg* Next(CAppWizStepDlg* pDlg);
		
	virtual void InitCustomAppWiz();
	virtual void ExitCustomAppWiz();
};

// This declares the one instance of the CSage4AppAppWiz class.  You can access
//  m_Dictionary and any other public members of this class through the
//  global Sage4Appaw.  (Its definition is in Sage4Appaw.cpp.)
extern CSage4AppAppWiz Sage4Appaw;
