// newview.cpp : implementation file
//

#include <ctype.h>
#include "stdafx.h"
#include "sage4ed.h"
#include "editview.h"
#include "newview.h"
#include "project.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// NewView dialog


NewView::NewView(CWnd* pParent /*=NULL*/)
	: CDialog(NewView::IDD, pParent)
{
	//{{AFX_DATA_INIT(NewView)
	m_fArrowPtr = TRUE;
	m_fFnCursor = TRUE;
	m_fFnDraw = FALSE;
	m_fFnEvent = TRUE;
	m_fFnLegal = TRUE;
	m_fFnOpen = TRUE;
	m_fFnPrePost = TRUE;
	m_sName = _T("XXXX");
	m_fOkCancel = FALSE;
	m_fScreenCap = FALSE;
	m_fSource = TRUE;
	m_sView = _T("V_XXXX");
	m_fDone = FALSE;
	m_iScrnDlog = 1;
	m_fHelp = FALSE;
	m_fHelp = FALSE;
	m_fDropShadow = TRUE;
	//}}AFX_DATA_INIT
}


void NewView::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(NewView)
	DDX_Check(pDX, IDC_NV_ARROWPTR, m_fArrowPtr);
	DDX_Check(pDX, IDC_NV_FNCURSOR, m_fFnCursor);
	DDX_Check(pDX, IDC_NV_FNDRAW, m_fFnDraw);
	DDX_Check(pDX, IDC_NV_FNEVENT, m_fFnEvent);
	DDX_Check(pDX, IDC_NV_FNLEGAL, m_fFnLegal);
	DDX_Check(pDX, IDC_NV_FNOPEN, m_fFnOpen);
	DDX_Check(pDX, IDC_NV_FNPREPOST, m_fFnPrePost);
	DDX_Text(pDX, IDC_NV_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 7);
	DDX_Check(pDX, IDC_NV_OKCANCEL, m_fOkCancel);
	DDX_Check(pDX, IDC_NV_SCREENCAP, m_fScreenCap);
	DDX_Check(pDX, IDC_NV_SOURCE, m_fSource);
	DDX_Text(pDX, IDC_NV_VIEW, m_sView);
	DDX_Check(pDX, IDC_NVDONE, m_fDone);
	DDX_Radio(pDX, IDC_NV_SCRNDLOG0, m_iScrnDlog);
	DDX_Check(pDX, IDC_NV_HELP, m_fHelp);
	DDX_Check(pDX, IDC_NV_SHADOW, m_fDropShadow);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(NewView, CDialog)
	//{{AFX_MSG_MAP(NewView)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// NewView message handlers

int NewView::DoModal(EditView *p_pEditView) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_pEditView = p_pEditView;

	return CDialog::DoModal();
}

BOOL NewView::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void NewView::OnOK() 
{
	// TODO: Add extra validation here
	CString sFilename;
	CFile f;

	UpdateData(TRUE);
	if (m_sName == "") {
		CWnd w;
		w.MessageBox("Cannot create a View with a NULL name","Cannot Create",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	if (m_sView == "") {
		CWnd w;
		w.MessageBox("Cannot create a View with a NULL id","Cannot Create",MB_OK|MB_ICONEXCLAMATION);
		return;
	}

	sFilename = "V" + m_sName + ".RCE";
	if (f.Open(sFilename,CFile::modeRead|CFile::shareDenyWrite)) {
		CWnd w;
		w.MessageBox("An RCE already exists with this name","Cannot Create",MB_OK|MB_ICONEXCLAMATION);
		f.Close();
		return;
	}
	sFilename = "V" + m_sName + ".H";
	if (f.Open(sFilename,CFile::modeRead|CFile::shareDenyWrite)) {
		CWnd w;
		w.MessageBox("An H already exists with this name","Cannot Create",MB_OK|MB_ICONEXCLAMATION);
		f.Close();
		return;
	}
	sFilename = m_sName + ".CPP";
	if (m_fSource && f.Open(sFilename,CFile::modeRead|CFile::shareDenyWrite)) {
		CWnd w;
		w.MessageBox("A CPP already exists with this name","Cannot Create",MB_OK|MB_ICONEXCLAMATION);
		f.Close();
		return;
	}
	sFilename = m_sName + ".H";
	if (m_fSource && f.Open(sFilename,CFile::modeRead|CFile::shareDenyWrite)) {
		CWnd w;
		w.MessageBox("An H already exists with this name","Cannot Create",MB_OK|MB_ICONEXCLAMATION);
		f.Close();
		return;
	}

	// Create the view
	m_sName.MakeUpper();
	m_sView.MakeUpper();
	CreateResourceFile();
	CreateResourceHeaderFile();
	CreateSourceFile();
	CreateSourceHeaderFile();

	// Add it to list on previous screen
	m_pEditView->AddView(m_sView, m_sName, (m_iScrnDlog==1) ? TRUE : FALSE);
	
	CDialog::OnOK();
}


/////////////////////////////////////////////////////////////////////////////
// View File creation

void NewView::CreateResourceFile(void) 
{
	CString sFilename;
	CFile   f;
	xeVIEW  view;
	long lNum=1;

	strcpy(view.szView,m_sView);
	strcpy(view.szName,m_sName);
	view.lNumObjs = 0;

	sFilename = "V" + m_sName + ".RCE";

	if (f.Open(sFilename,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		f.Write(&lNum, sizeof(lNum));
		f.Write(&view, sizeof(xeVIEW));
		f.Close();
	}
}

void NewView::CreateResourceHeaderFile(void) 
{
	CString sFilename;
	CStdioFile   f;
	char buffer[256];

	sFilename = "V" + m_sName + ".H";

	if (f.Open(sFilename,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		sprintf(buffer,"// %s\n",(LPCTSTR)sFilename);
		f.WriteString(buffer);
		sprintf(buffer,"//\n// Resource Header for file %s.CPP (%s)\n//\n\n",(LPCTSTR)m_sName,(LPCTSTR)m_sView);
		f.WriteString(buffer);

		if (m_fSource && m_fOkCancel) {
			f.WriteString("#define BUTT_OKAY   1\n");
			f.WriteString("#define BUTT_CANCEL 2\n");
		}
		if (m_fSource && m_fDone) {
			f.WriteString("#define BUTT_DONE   3\n");
		}

		sprintf(buffer,"\n// End of %s\n",(LPCTSTR)sFilename);
		f.WriteString(buffer);
		f.Close();
	}
}

void NewView::CreateSourceHeaderFile(void) 
{
	if (!m_fSource) return;


	CString sFilename;
	CString sBuffer;
	CStdioFile   f;
	CString sCapName;

	sFilename = m_sName + ".H";

	sCapName = m_sName;
	sCapName.MakeLower();
	sCapName.SetAt(0,toupper(sCapName[0]));

	if (f.Open(sFilename,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		sBuffer.Format("// %s\n",(LPCTSTR)sFilename);
		f.WriteString(sBuffer);
		sBuffer.Format("//\n// Header for file %s.CPP (%s)\n//\n\n",(LPCTSTR)m_sName,(LPCTSTR)m_sView);
		f.WriteString(sBuffer);

		if (m_fSource && m_fFnOpen) {
			sBuffer.Format("extern void open%s(void);\n",sCapName);
			f.WriteString(sBuffer);
		}

		sBuffer.Format("\n// End of %s\n",(LPCTSTR)sFilename);
		f.WriteString(sBuffer);
		f.Close();
	}
}


void NewView::CreateSourceFile(void) 
{
	if (!m_fSource) return;


	CString sFilename;
	CString sBuffer;
	CStdioFile   f;
	CString sCapName;
	CString sLowerName;

	sFilename = m_sName + ".CPP";

	sLowerName = m_sName;
	sLowerName.MakeLower();

	sCapName = m_sName;
	sCapName.MakeLower();
	sCapName.SetAt(0,toupper(sCapName[0]));

	if (f.Open(sFilename,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {

		// Header
		sBuffer.Format("// %s\n",(LPCTSTR)sFilename);
		f.WriteString(sBuffer);
		sBuffer.Format("//\n// Code file for the view: %s\n//\n\n",(LPCTSTR)m_sView);
		f.WriteString(sBuffer);

		// Includes
		f.WriteString("#include <stdafx.h>\n");
		f.WriteString("#include <sage4.h>\n");
		f.WriteString("#include \"resource.h\"\n");
		f.WriteString("#include \"res.h\"\n");

		// User includes
		CStdioFile uif;
		if (uif.Open("SAGE.INC",CFile::modeRead|CFile::shareDenyWrite)) {
			CString uis;
			while (uif.ReadString(uis)) {
				f.WriteString((LPCTSTR)uis);
				f.WriteString((LPCTSTR)"\n");
			}
		}

		// Includes
		sBuffer.Format("#include \"%s.h\"\n",sLowerName);
		f.WriteString(sBuffer);
		sBuffer.Format("#include \"v%s.h\"\n",sLowerName);
		f.WriteString(sBuffer);
		if (m_fHelp) {
			sBuffer.Format("#include \"help.h\"\n",sLowerName);
		}
		f.WriteString("\n\n");

		
		// Static declarations
 		f.WriteString("// Static function declarations\n");
		if (m_fFnEvent) {
			sBuffer.Format("static xWORD %sEvent(xcEvent *p_e);\n",sLowerName);
			f.WriteString(sBuffer);
		}
		if (m_fFnLegal) {
			sBuffer.Format("static void %sLegal(void);\n",sLowerName);
			f.WriteString(sBuffer);
		}
		if (m_fFnEvent) {
			sBuffer.Format("static void %sCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);\n",sLowerName);
			f.WriteString(sBuffer);
		}
		if (m_fFnEvent) {
			sBuffer.Format("static void %sPrePost(xWORD p_nFlag);\n",sLowerName);
			f.WriteString(sBuffer);
		}
		if (m_fFnEvent) {
			sBuffer.Format("static void %sDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);\n",sLowerName);
			f.WriteString(sBuffer);
		}
		if (m_fFnOpen) {
			sBuffer.Format("static void draw_%s(BOOL p_fDrawAll);\n",sLowerName); // Special one!!
			f.WriteString(sBuffer);
		}

 		f.WriteString("\n\n\n");

		// The OPEN function
		if (m_fFnOpen) {
			f.WriteString("/////////////////////////////////////////////////////////\n");
			f.WriteString("//\n");
			sBuffer.Format("// open%s()\n",sCapName);
			f.WriteString(sBuffer);
			f.WriteString("//\n");
			sBuffer.Format("void open%s(void)\n",sCapName);
			f.WriteString(sBuffer);
			f.WriteString("{\n");
			if (m_iScrnDlog == 1)  	sBuffer.Format("    gDisplay.xOpenDialog(DLG_%s, ",m_sName);
			else					sBuffer.Format("    gDisplay.xOpenScreen(SCR_%s, ",m_sName);
			if (m_fFnEvent)			sBuffer += sLowerName + "Event, ";
			else					sBuffer += "NULL, ";
			if (m_fFnLegal)			sBuffer += sLowerName + "Legal, ";
			else					sBuffer += "NULL, ";
			if (m_fFnCursor)		sBuffer += sLowerName + "Cursor, ";
			else					sBuffer += "NULL, ";
			if (m_fFnPrePost)		sBuffer += sLowerName + "PrePost, ";
			else					sBuffer += "NULL, ";
			if (m_fFnDraw)			sBuffer += sLowerName + "Draw);\n\n";
			else					sBuffer += "NULL);\n\n";
			f.WriteString(sBuffer);

			sBuffer.Format("    draw_%s(TRUE);\n",sLowerName);
			f.WriteString(sBuffer);
			sBuffer.Format("    xLegalButtons();\n");
			f.WriteString(sBuffer);
			f.WriteString("    xRefresh();\n");
			f.WriteString("    return;\n");

			f.WriteString("}\n\n\n");
		}

		// The Event Function
		if (m_fFnEvent) {
			f.WriteString("/////////////////////////////////////////////////////////\n");
			f.WriteString("//\n");
			sBuffer.Format("// %sEvent()\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("//\n");
			sBuffer.Format("static xWORD %sEvent(xcEvent *p_e)\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("{\n");
			f.WriteString("    switch (p_e->xGetType()) {\n");
			f.WriteString("        case xk_ET_MOUSEMOVE:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_COMMAND:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_BUTTON:\n");
			if (m_fDone) {
				f.WriteString("            switch (p_e->xGetMessage()) {\n");
				f.WriteString("                case BUTT_DONE:\n");
				f.WriteString("                    gDisplay.xCloseDialog();\n");
				f.WriteString("                    break;\n");
				f.WriteString("            }\n");
			} 
			if (m_fOkCancel) {
				f.WriteString("            switch (p_e->xGetMessage()) {\n");
				f.WriteString("                case BUTT_OKAY:\n");
				f.WriteString("                    gDisplay.xCloseDialog();\n");
				f.WriteString("                    break;\n");
				f.WriteString("                case BUTT_CANCEL:\n");
				f.WriteString("                    gDisplay.xCloseDialog();\n");
				f.WriteString("                    break;\n");
				f.WriteString("            }\n");
			}
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_RADIOBUTT:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_CHECKBOX:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_PADDOWN:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_PADUP:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_PADMOVE:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_PADTIME:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_TIMER:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_KEY:\n");
			if (m_fScreenCap) {
				f.WriteString("            switch (p_e->xGetMessage()) {\n");
				f.WriteString("                case xk_K_CTRL_S:\n");
				f.WriteString("                    xScreenCapture();\n");
				f.WriteString("                    break;\n");
				f.WriteString("            }\n");
			}
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_STRING:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_LISTBOX:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_LBDCLICK:\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_ET_SCROLLBAR:\n");
			f.WriteString("            break;\n");
			if (m_fHelp) {
				f.WriteString("        case xk_ET_HELPON:\n");
				f.WriteString("            {\n");
				f.WriteString("            xcButton *pbutt = GETBUTT(p_e->xGetMessage());\n");
				f.WriteString("            char shorthelp[32],longhelp[64];\n");
				f.WriteString("            pbutt->xGetHelp(shorthelp,longhelp);\n");
				f.WriteString("            openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());\n");
				f.WriteString("            }\n");
				f.WriteString("            break;\n");
			}
			f.WriteString("        default:\n");
			f.WriteString("            break;\n");
			f.WriteString("    }\n");
			f.WriteString("    return xk_NO_ERROR;\n");
			f.WriteString("}\n\n\n");
		}

		// The Legal Button Function
		if (m_fFnLegal) {
			f.WriteString("/////////////////////////////////////////////////////////\n");
			f.WriteString("//\n");
			sBuffer.Format("// %sLegal()\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("//\n");
			sBuffer.Format("static void %sLegal(void)\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("{\n");
			if (m_fOkCancel) {
				f.WriteString("    xSetButton(BUTT_OKAY,xk_UP);\n");
				f.WriteString("    xSetButton(BUTT_CANCEL,xk_UP);\n");
			}
			if (m_fDone) {
				f.WriteString("    xSetButton(BUTT_DONE,xk_UP);\n");
			}
			f.WriteString("    xRefresh();\n");
			f.WriteString("    return;\n");
			f.WriteString("}\n\n\n");
		}

		// The Cursor Function
		if (m_fFnCursor) {
			f.WriteString("/////////////////////////////////////////////////////////\n");
			f.WriteString("//\n");
			sBuffer.Format("// %sCursor()\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("//\n");
			sBuffer.Format("static void %sCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("{\n");
			if (m_fArrowPtr) {
				f.WriteString("    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);\n");
				f.WriteString("    if (idButt) SETCURS(IDC_POINTER)\n");
				f.WriteString("    else        ARROWCURS\n");
			} else {
				f.WriteString("    ARROWCURS\n");
			}
			f.WriteString("    return;\n");
			f.WriteString("}\n\n\n");
		}

		// The PrePost Function
		if (m_fFnPrePost) {
			f.WriteString("/////////////////////////////////////////////////////////\n");
			f.WriteString("//\n");
			sBuffer.Format("// %sPrePost()\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("//\n");
			sBuffer.Format("static void %sPrePost(xWORD p_nFlag)\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("{\n");
			f.WriteString("    switch (p_nFlag) {\n");
			f.WriteString("        case xk_PRE_ON:\n");
			f.WriteString("            // This is called before the dialog/screen opens\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_PRE_OFF:\n");
			f.WriteString("            // This is called before the dialog/screen closes\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_POST_ON:\n");
			f.WriteString("            // This is called after the dialog/screen opens\n");
			if (m_fDropShadow)			
				f.WriteString("            gDisplay.xDropShadow();\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_POST_OFF:\n");
			f.WriteString("            // This is called after the dialog/screen closes\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_DEACT:\n");
			f.WriteString("            // This is called when the dialog/screen loses focus\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_REACT:\n");
			f.WriteString("            // This is called when the dialog/screen regains focus\n");
			f.WriteString("            xLegalButtons();\n");
			f.WriteString("            xRefresh();\n");
			f.WriteString("            break;\n");
			f.WriteString("        case xk_REDRAW:\n");
			f.WriteString("            // Emergency Redraw (after minimize etc...)! Redraw any weird stuff\n");
			f.WriteString("            break;\n");
			f.WriteString("        default:\n");
			f.WriteString("            break;\n");
			f.WriteString("    }\n");
			f.WriteString("    return;\n");
			f.WriteString("}\n\n\n");
		}

		// The Draw Function
		if (m_fFnDraw) {
			f.WriteString("/////////////////////////////////////////////////////////\n");
			f.WriteString("//\n");
			sBuffer.Format("// %sDraw()\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("//\n");
			sBuffer.Format("static void %sDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("{\n");
			f.WriteString("    switch (p_id) {\n");
			f.WriteString("        case 0:\n");
			f.WriteString("            break;\n");
			f.WriteString("        default:\n");
			f.WriteString("            break;\n");
			f.WriteString("    }\n");
			f.WriteString("    return;\n");
			f.WriteString("}\n\n\n");
		}

		// The Refresh Function
		if (m_fFnOpen) {
			f.WriteString("/////////////////////////////////////////////////////////\n");
			f.WriteString("//\n");
			sBuffer.Format("// draw_%s()\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("//\n");
			sBuffer.Format("static void draw_%s(BOOL p_fDrawAll)\n",sLowerName);
			f.WriteString(sBuffer);
			f.WriteString("{\n");
			f.WriteString("    return;\n");
			f.WriteString("}\n\n\n");
		}


		// End of File
		sBuffer.Format("\n// End of %s\n",(LPCTSTR)sFilename);
		f.WriteString(sBuffer);
		f.Close();
	}
}

