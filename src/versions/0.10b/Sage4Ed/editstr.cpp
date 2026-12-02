// editstr.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "editstr.h"

#define     GlobalPtrHandle(lp)         \
                ((HGLOBAL)GlobalHandle(lp))

#define     GlobalLockPtr(lp)                \
                ((BOOL)GlobalLock(GlobalPtrHandle(lp)))
#define     GlobalUnlockPtr(lp)      \
                GlobalUnlock(GlobalPtrHandle(lp))

#define     GlobalAllocPtr(flags, cb)        \
                (GlobalLock(GlobalAlloc((flags), (cb))))
#define     GlobalReAllocPtr(lp, cbNew, flags)       \
                (GlobalUnlockPtr(lp), GlobalLock(GlobalReAlloc(GlobalPtrHandle(lp) , (cbNew), (flags))))
#define     GlobalFreePtr(lp)                \
                (GlobalUnlockPtr(lp), (BOOL)GlobalFree(GlobalPtrHandle(lp)))

#define AllocMem(cb) GlobalAllocPtr(GMEM_FIXED,cb)
#define FreeMem(lp) GlobalFreePtr(lp)

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditStr dialog


EditStr::EditStr(CWnd* pParent /*=NULL*/)
	: CDialog(EditStr::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditStr)
	m_sString = _T("");
	//}}AFX_DATA_INIT
}


void EditStr::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditStr)
	DDX_Control(pDX, IDC_EDITSTR, m_sData);
	DDX_Text(pDX, IDC_EDITSTR, m_sString);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditStr, CDialog)
	//{{AFX_MSG_MAP(EditStr)
	ON_BN_CLICKED(IDC_COMPILE, OnCompile)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditStr message handlers

BOOL EditStr::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here

	// Read data from the SAGETEXT.TXT file
	CStdioFile f;
	char szLine[512];

	m_sString = "";
	if (f.Open("SAGETEXT.TXT",CFile::modeRead|CFile::shareDenyWrite)) {

		while(f.ReadString(szLine,511)) {
			if (strlen(szLine) > 0) szLine[strlen(szLine)-1] = 0;
			m_sString += szLine;
			m_sString += (char) 0x0d;
			m_sString += (char) 0x0a;
		}

		f.Close();

	}
	UpdateData(FALSE);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditStr::OnOK() 
{
	// TODO: Add extra validation here
	// Save it
	CStdioFile f;
	if (f.Open("SAGETEXT.TXT",CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {

		int i,iLines = m_sData.GetLineCount();
		int iLength,iIndex;
		char szLine[512];
		for (i=0;i<iLines-1;i++) {
			iIndex  = m_sData.LineIndex(i);
			iLength = m_sData.LineLength(iIndex);
			int iGot = m_sData.GetLine(i,szLine,510);
			szLine[iLength] = '\n';
			szLine[iLength+1] = 0;
			f.WriteString(szLine);
		}

		f.Close();

	}
	CDialog::OnOK();
}

void EditStr::OnCompile() 
{
	// TODO: Add your control notification handler code here
	
	// Save it
 	UpdateData(TRUE);
	CStdioFile f;
	if (f.Open("SAGETEXT.TXT",CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {

		int i,iLines = m_sData.GetLineCount();
		int iLength,iIndex;
		char szLine[512];
		for (i=0;i<iLines-1;i++) {
			iIndex  = m_sData.LineIndex(i);
			iLength = m_sData.LineLength(iIndex);
			m_sData.GetLine(i,szLine,510);
			szLine[iLength] = '\n';
			szLine[iLength+1] = 0;
			f.WriteString(szLine);
		}

		f.Close();

	}

	// Compile it
	CompileStrings();
}


#define ERROUT(str) wMsg.MessageBox(str,"Error",MB_OK|MB_ICONHAND);

void CompileStrings(void)
{
	// Read data from the SAGETEXT.TXT file	  
	// Create data int the SAGETEXT.TEX file
	// Create a header in the SAGETEXT.H file
 	CWnd wMsg;

	unsigned long *o,*a,uo,ua,ud,num,size;
	char *d,*l;
	char line[512],buffer[80],name[80];
	short maxLine=511,ind;
	BOOL gotTopic=0,gotId;
	short stringid=-1,substringid,i,j;
	short verbose = 0;
	unsigned long *offset,*offsetarr;
	char *data;

	// Allocate memory
	data = (char *) AllocMem(60000L);
	if (!data) {
		ERROUT("Insufficient memory for data buffer");
		return;
	}
	offsetarr = (unsigned long *) AllocMem(10000L);
	if (!offsetarr) {
		ERROUT("Insufficient memory for offset-array buffer");
		FreeMem(data);
		return;
	}
	offset = (unsigned long *) AllocMem(5000L);
	if (!offset) {
		ERROUT("Insufficient memory for offset buffer");
		FreeMem(data);
		FreeMem(offsetarr);
		return;
	}
	o = offset;
	a = offsetarr;
	d = data;
	uo = ua = ud = 0;


	// Open files
	CFile outfile;
	CStdioFile infile,hdrfile;

	if (!infile.Open("SAGETEXT.TXT",CFile::modeRead|CFile::shareDenyWrite) ||
	    !outfile.Open("SAGETEXT.TEX",CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite) ||
	    !hdrfile.Open("SAGETEXT.H",CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite) ) {

			ERROUT("Trouble opening files")
			FreeMem(data);
			FreeMem(offsetarr);
			FreeMem(offset);
	}

	strcpy(buffer,"// SAGETEXT.H\n//\n// Header file for the SAGE4 text resource\n\n\nenum {\n");
	hdrfile.WriteString(buffer);

	// Start processing the file
	while (infile.ReadString(line,maxLine)) {

		// Kill the \n
		line[maxLine-1] = 0;
		if (strlen(line) > 0) line[strlen(line)-1] = 0;

		// Skip blanks
		l = line;
		while (*l == ' ' || *l == 0x09) l++;

		// Check comments & blanks
		if (l[0] == '/' && l[1] == '/') continue;
		if (! l[0]) continue;

		// If not .', then it's a heading
		if (l[0] != '.' && *l) {

			if (gotTopic) {
				// Increment the offset-arr pointer
				a += (1 + (substringid+1));
			}

			gotTopic = 1;
			stringid += 1;

			*o = ua;
			o++;
			uo += sizeof(unsigned long);

			substringid = -1;
			*a = 0;
			ua += sizeof(unsigned long);

			gotId = 0;
			ind = 0;
			while (*l != '.' && *l) {

				if (!gotId) {
					if (*l == ' ' || *l == 0x09 || *l == '.' || ! *l) {
						gotId = 1;
						name[ind] = 0;

						//printf("STRINGID %d:%s\n",stringid,name);

						sprintf(buffer,"   %s,\n",name);
						hdrfile.WriteString(buffer);

					} else {
						name[ind++] = *l;

					}
				}

				l++;
			}

		}

		// Else its a string
		if (l[0] == '.') {
			if (!gotTopic) {
				ERROUT("Syntax Error: Data before ID");
				break;
			}

			substringid += 1;

			//printf("    STRING %d:%s\n",substringid,l);

			*a = substringid + 1;
			*(a+substringid+1) = ud;
			ua += sizeof(unsigned long);

			//l++;

			do {
				l++;
				*d = *l;
				d++;
				ud += 1;

			} while (*l);

		}
	}

	sprintf(buffer,"};\n");
	hdrfile.WriteString(buffer);


	// Write output to files
	if (gotTopic) {

		// Add offsets to everything
		o = offset;
		for (i=0; i<stringid+1; i++) {
			*o += uo;
			o++;
		}

		a = offsetarr;
		for (i=0; i<stringid+1; i++) {
			num = *a;
			a++;
			for (j=0;j<(short)num;j++) {
				*a += ua + uo;
				a++;
			}
		}

		size = ud + ua + uo;

		outfile.Write(&size,sizeof(size));
		outfile.Write(offset,uo);
		outfile.Write(offsetarr,ua);
		outfile.Write(data,ud);

	}


	// Close files
	infile.Close();
	outfile.Close();
	hdrfile.Close();


	// Free memory
	FreeMem(data);
	FreeMem(offsetarr);
	FreeMem(offset);


	// Success Message
 	wMsg.MessageBox("The strings have compiled successfully","Compile Strings",MB_OK|MB_ICONINFORMATION);


}
