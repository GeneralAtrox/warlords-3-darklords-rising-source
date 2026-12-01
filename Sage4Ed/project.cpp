// project.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "dnewproj.h"
#include "pics32.h"
#include "viewobj.h"
#include "viewtool.h"
#include "resfile.h"
#include "addimag.h"
#include "addstr.h"
#include "addbutt.h"
#include "addlist.h"
#include "setdef.h"
#include "addbugt.h"

Project theProject;

Project::Project(void)
{
	CFile f;
	char buffer[32];

	m_szName = "";
	m_szDest = "";

	if (f.Open("SAGE4ED.INI",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(buffer,32);
		f.Close();
		Load(buffer);
	}
}

Project::~Project(void)
{
	// Save project name
	CFile f;
	char buffer[32];

	strcpy(buffer,(LPCTSTR)m_szName);

	if (f.Open("SAGE4ED.INI",CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		f.Write(buffer,32);
		f.Close();
	}
}

BOOL Project::New(void)
{
	CWnd wMsg;
	CFile f;
	

	DNewProj np;

	if (np.DoModal() == IDCANCEL)
		return FALSE;
	CString name;
	name = np.m_szName;

	m_szName = name;
	m_szDest = np.m_szDest;


	// Create Project File
	xePROJECT proj;
	char str[256];
	sprintf(str,"%s.RCP",(LPCTSTR)name);
	strcpy(proj.szName,(LPCTSTR)name);
	strcpy(proj.szDest,(LPCTSTR)m_szDest);
	if (!f.Open(str,CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	f.Write(&proj,sizeof(proj));
	f.Close();


	// Create Paths File
	xePATH path;
	long lNum;
	if (!f.Open("PATH.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(path.szPath,"kPathNull");
	f.Write(&lNum,sizeof(lNum));
	f.Write(&path,sizeof(path));
	f.Close();

	// Create Constant File
	xeCONSTANT constant;
	if (!f.Open("CONSTANT.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(constant.szConstant,"kBlack");
	constant.lValue = 0;
	f.Write(&lNum,sizeof(lNum));
	f.Write(&constant,sizeof(constant));
	f.Close();

	// Create Font File
	xeFONT fnt;
	if (!f.Open("FONT.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(fnt.szFont,"FO_NULL");
	strcpy(fnt.szName,"");
	fnt.lSize = 0;
	f.Write(&lNum,sizeof(lNum));
	f.Write(&fnt,sizeof(fnt));
	f.Close();

	// Create Bmap File
	xeBITMAP bmp;
	if (!f.Open("BMAP.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(bmp.szBmap,"BM_NULL");
	strcpy(bmp.szFile,"");
	strcpy(bmp.szFullPath,"");
	strcpy(bmp.szPath,"");
	bmp.fTransparent = FALSE;
	bmp.fPreLoad = FALSE;
	bmp.lMutex = 0;
	bmp.lWidth = 0;
	bmp.lHeight = 0;
	f.Write(&lNum,sizeof(lNum));
	f.Write(&bmp,sizeof(bmp));
	f.Close();

	// Create Multimedia File
	xeMULTIMEDIA mm;
	if (!f.Open("MMED.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(mm.szMm,"MM_NULL");
	strcpy(mm.szFile,"");
	strcpy(mm.szPath,"");
	mm.fPermanent = FALSE;
	mm.fLoop = FALSE;
	mm.lType = 0;
	f.Write(&lNum,sizeof(lNum));
	f.Write(&mm,sizeof(mm));
	f.Close();

	// Create IMAG File
	xeIMAG imd;
	if (!f.Open("IMAG.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(imd.szImag,"IMD_NULL");
	strcpy(imd.szBmap,"BM_NULL");
	imd.fTransparent = FALSE;
	imd.fUserDrawn = FALSE;
	imd.lX = 0;
	imd.lY = 0;
	imd.lWidth = 0;
	imd.lHeight = 0;
	f.Write(&lNum,sizeof(lNum));
	f.Write(&imd,sizeof(imd));
	f.Close();

	// Create SCRN File
	xeSCRN scr;
	if (!f.Open("SCRN.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(scr.szScrn,"SCR_NULL");
	strcpy(scr.szBmap,"BM_NULL");
	strcpy(scr.szView,"V_NULL");
	scr.lWidth = 0;
	scr.lHeight = 0;
	f.Write(&lNum,sizeof(lNum));
	f.Write(&scr,sizeof(scr));
	f.Close();

	// Create DLOG File
	xeDLOG dlg;
	if (!f.Open("DLOG.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(dlg.szDlog,"DLG_NULL");
	strcpy(dlg.szBmap,"BM_NULL");
	strcpy(dlg.szView,"V_NULL");
	dlg.lWidth = 0;
	dlg.lHeight = 0;
	dlg.lX = 0;
	dlg.lY = 0;						    
	dlg.fTransparent = 0;
	f.Write(&lNum,sizeof(lNum));
	f.Write(&dlg,sizeof(dlg));
	f.Close();

	// Create VIEW File
	xeVREC vrec;
	if (!f.Open("VREC.RCE",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		return FALSE;
	}
	lNum = 1;
	strcpy(vrec.szView,"V_NULL");
	strcpy(vrec.szTest,"DLG_NULL");
	strcpy(vrec.szName,"");
	f.Write(&lNum,sizeof(lNum));
	f.Write(&vrec,sizeof(vrec));
	f.Close();


	wMsg.MessageBox("The project has been created","New Project",MB_OK|MB_ICONINFORMATION);

	return TRUE;
}


BOOL Project::Load(char *name)
{
	CFile f;
	char realname[256];

	if (name) {
		sprintf(realname,"%s.RCP",name);
	} else {
		// Get file input
		CFileDialog fd(TRUE,NULL,"*.rcp",OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT,
					   "Project Files (*.rcp) | *.RCP | All Files (*.*) | *.* ||");

		if (fd.DoModal() != IDOK) {
			return FALSE;
		}

		sprintf(realname,"%s",(LPCTSTR)fd.GetPathName());

		CWnd w;
		w.MessageBox(realname,"Project Loaded",MB_OK|MB_ICONINFORMATION);

	}

	if (!f.Open(realname,CFile::modeRead|CFile::shareDenyWrite)) {
		return FALSE;
	}

	xePROJECT proj;
	f.Read(&proj, sizeof(proj));
	f.Close();
	m_szName = proj.szName;
	m_szDest = proj.szDest;

	return TRUE;
}


long Project::GetPathOrConstantValue(char *szName)
{
	CFile f;
	xePATH path;
	xeCONSTANT constant;
	long lNum,i;

	// Look through "PATH.RCE"
	if (f.Open("PATH.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&path,sizeof(xePATH));
			if (strcmp(path.szPath,szName)==0) {
				return i;
			}
		}
		f.Close();
	}

	// Look through "CONSTANT.RCE"
 	if (f.Open("CONSTANT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&constant,sizeof(xeCONSTANT));
			if (strcmp(constant.szConstant,szName)==0) {
				return constant.lValue;
			}
		}
		f.Close();
	}

	return 0L;
}


long Project::GetBmapValue(char *szName)
{
	CFile f;
	xeBITMAP bmp;
	long lNum,i;

	// Look through "BMAP.RCE"
	if (f.Open("BMAP.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&bmp,sizeof(xeBITMAP));
			if (strcmp(bmp.szBmap,szName)==0) {
				return i;
			}
		}
		f.Close();
	}

	return 0L;
}

long Project::GetImageValue(char *szName)
{
	CFile f;
	xeIMAG img;
	long lNum,i;

	// Look through "IMAG.RCE"
	if (f.Open("IMAG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&img,sizeof(xeIMAG));
			if (strcmp(img.szImag,szName)==0) {
				return i;
			}
		}
		f.Close();
	}

	return 0L;
}

long Project::GetViewValue(char *szName)
{
	CFile f;
	xeVREC vrec;
	long lNum,i;

	// Look through "VREC.RCE"
	if (f.Open("VREC.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&vrec,sizeof(xeVREC));
			if (strcmp(vrec.szView,szName)==0) {
				return i;
			}
		}
		f.Close();
	}

	return 0L;
}

long Project::GetFontValue(char *szName)
{
	CFile f;
	xeFONT font;
	long lNum,i;

	// Look through "FONT.RCE"
	if (f.Open("FONT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&font,sizeof(xeFONT));
			if (strcmp(font.szFont,szName)==0) {
				return i;
			}
		}
		f.Close();
	}

	return 0L;
}

long Project::GetScreenOrDialogValue(char *szName)
{
	CFile f;
	xeSCRN scrn;
	xeDLOG dlog;
	long lNum,i;

	// Look through "SCRN.RCE"
	if (f.Open("SCRN.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&scrn,sizeof(xeSCRN));
			if (strcmp(scrn.szScrn,szName)==0) {
				return i;
			}
		}
		f.Close();
	}

	// Look through "DLOG.RCE"
	if (f.Open("DLOG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&dlog,sizeof(xeDLOG));
			if (strcmp(dlog.szDlog,szName)==0) {
				return i;
			}
		}
		f.Close();
	}

	return 0L;
}



BOOL Project::Compile(BOOL fErrMsg)
{
	CStdioFile resHdr;
	CFile f,outf;
	long lNum,i;
	char buffer[256];
	CString outs;

	// Open header file
	if (!resHdr.Open("RES.H",CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open RES.H header file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	resHdr.WriteString("// RES.H  -  SAGE4 Resource Header file\n");
	resHdr.WriteString("//\n");
	resHdr.WriteString("\n\n");



	// The path file
	resHdr.WriteString("// ...............Path IDs.............\n");
	if (!f.Open("PATH.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find PATH.RCE paths file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xePATH path;
	f.Read(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&path,sizeof(xePATH));
		sprintf(buffer,"#define %s  %ld\n",path.szPath,i);
		resHdr.WriteString(buffer);
	}
	f.Close();
	resHdr.WriteString("\n\n");

	// The constant file
	resHdr.WriteString("// ..............Constants.............\n");
	if (!f.Open("CONSTANT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find CONSTANT.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeCONSTANT constant;
	f.Read(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&constant,sizeof(xeCONSTANT));
		sprintf(buffer,"#define %s  %ld\n",constant.szConstant,constant.lValue);
		resHdr.WriteString(buffer);
	}
	f.Close();
	resHdr.WriteString("\n\n");

	// The font file
	resHdr.WriteString("// ................Fonts...............\n");
	if (!f.Open("FONT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find FONT.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	outs = "FONT.RCG";
	if (!outf.Open((LPCTSTR)outs,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open FONT.RCG output file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeFONT fnt;
	xgFONT gfnt;
	f.Read(&lNum,sizeof(lNum));
	outf.Write(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&fnt,sizeof(xeFONT));
		sprintf(buffer,"#define %s  %ld\n",fnt.szFont,i);
		resHdr.WriteString(buffer);

		// Write out to "dest\\FONT.RCG" file
		strcpy(gfnt.szName, fnt.szName);
		gfnt.lId = i;
		gfnt.lSize = fnt.lSize;
		outf.Write(&gfnt,sizeof(gfnt));
	}
	outf.Close();
	f.Close();
	resHdr.WriteString("\n\n");



	// The bitmap file
	resHdr.WriteString("// ...............Bitmaps..............\n");
	if (!f.Open("BMAP.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find BMAP.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	outs = "BMAP.RCG";
	if (!outf.Open((LPCTSTR)outs,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open BMAP.RCG output file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeBITMAP bmp;
	xgBITMAP gbmp;
	f.Read(&lNum,sizeof(lNum));
	outf.Write(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&bmp,sizeof(xeBITMAP));
		sprintf(buffer,"#define %s  %ld\n",bmp.szBmap,i);
		resHdr.WriteString(buffer);

		// Write out to "dest\\BMAP.RCG" file
		strcpy(gbmp.szFile, bmp.szFile);
		gbmp.lId = i;
		gbmp.lPath = GetPathOrConstantValue(bmp.szPath);  
		gbmp.fTransparent = bmp.fTransparent;
		gbmp.lWidth = bmp.lWidth;
		gbmp.lHeight = bmp.lHeight;
		gbmp.lMutex = bmp.lMutex;
		gbmp.fPreLoad = bmp.fPreLoad;
		outf.Write(&gbmp,sizeof(gbmp));
	}
	outf.Close();
	f.Close();
	resHdr.WriteString("\n\n");


	// The multimedia file
	resHdr.WriteString("// ..............Multimedia............\n");
	if (!f.Open("MMED.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find MMED.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	outs = "MMED.RCG";
	if (!outf.Open((LPCTSTR)outs,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open MMED.RCG output file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeMULTIMEDIA mm;
	xgMULTIMEDIA gmm;
	f.Read(&lNum,sizeof(lNum));
	outf.Write(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&mm,sizeof(xeMULTIMEDIA));
		sprintf(buffer,"#define %s  %ld\n",mm.szMm,i);
		resHdr.WriteString(buffer);

		// Write out to "MMED.RCG" file
		strcpy(gmm.szFile, mm.szFile);
		gmm.lId = i;
		gmm.lPath = GetPathOrConstantValue(mm.szPath);  
		gmm.fPermanent = mm.fPermanent;
		gmm.fLoop = mm.fLoop;
		gmm.lType = mm.lType;
		outf.Write(&gmm,sizeof(gmm));
	}
	outf.Close();
	f.Close();
	resHdr.WriteString("\n\n");


  	// The IMAG file
	resHdr.WriteString("// ..............Image data............\n");
	if (!f.Open("IMAG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find IMAG.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	outs = "IMAG.RCG";
	if (!outf.Open((LPCTSTR)outs,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open IMAG.RCG output file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeIMAG imd;
	xgIMAG gimd;
	f.Read(&lNum,sizeof(lNum));
	outf.Write(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&imd,sizeof(xeIMAG));
		sprintf(buffer,"#define %s  %ld\n",imd.szImag,i);
		resHdr.WriteString(buffer);

		// Write out to "dest\\IMAG.RCG" file
		gimd.lId = i;
		gimd.lBmapId = GetBmapValue(imd.szBmap);  
		gimd.fTransparent = imd.fTransparent;
		gimd.fUserDrawn = imd.fUserDrawn;
		gimd.lWidth = imd.lWidth;
		gimd.lHeight = imd.lHeight;
		gimd.lX = imd.lX;
		gimd.lY = imd.lY;
		outf.Write(&gimd,sizeof(gimd));
	}
	outf.Close();
	f.Close();
	resHdr.WriteString("\n\n");



  	// The SCRN file
	resHdr.WriteString("// ..............Screen data...........\n");
	if (!f.Open("SCRN.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find SCRN.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	outs = "SCRN.RCG";
	if (!outf.Open((LPCTSTR)outs,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open SCRN.RCG output file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeSCRN scr;
	xgSCRN gscr;
	f.Read(&lNum,sizeof(lNum));
	outf.Write(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&scr,sizeof(xeSCRN));
		sprintf(buffer,"#define %s  %ld\n",scr.szScrn,i);
		resHdr.WriteString(buffer);

		// Write out to "dest\\SCRN.RCG" file
		gscr.lId = i;
		gscr.lView = GetViewValue(scr.szView);  
		gscr.lBmap = GetBmapValue(scr.szBmap);  
		gscr.lWidth = scr.lWidth;
		gscr.lHeight = scr.lHeight;
		outf.Write(&gscr,sizeof(gscr));
	}
	outf.Close();
	f.Close();
	resHdr.WriteString("\n\n");



  	// The DLOG file
	resHdr.WriteString("// ..............Dialog data............\n");
	if (!f.Open("DLOG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find DLOG.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	outs = "DLOG.RCG";
	if (!outf.Open((LPCTSTR)outs,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open DLOG.RCG output file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeDLOG dlg;
	xgDLOG gdlg;
	f.Read(&lNum,sizeof(lNum));
	outf.Write(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&dlg,sizeof(xeDLOG));
		sprintf(buffer,"#define %s  %ld\n",dlg.szDlog,i);
		resHdr.WriteString(buffer);

		// Write out to "dest\\DLOG.RCG" file
		gdlg.lId = i;
		gdlg.lView = GetViewValue(dlg.szView);  
		gdlg.lBmap = GetBmapValue(dlg.szBmap);  
		gdlg.lWidth = dlg.lWidth;
		gdlg.lHeight = dlg.lHeight;
		gdlg.lX = dlg.lX;
		gdlg.lY = dlg.lY;
		gdlg.fTransparent = dlg.fTransparent;
		outf.Write(&gdlg,sizeof(gdlg));
	}
	outf.Close();
	f.Close();
	resHdr.WriteString("\n\n");


 	// The View-Rec file (for View IDs Only)
	resHdr.WriteString("// ...............View IDs.............\n");
	if (!f.Open("VREC.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find VREC.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	xeVREC vrec;
	f.Read(&lNum,sizeof(lNum));
	for (i=0;i<lNum;i++) {
		f.Read(&vrec,sizeof(xeVREC));
		sprintf(buffer,"#define %s  %ld\n",vrec.szView,i);
		resHdr.WriteString(buffer);
	}
	f.Close();
	resHdr.WriteString("\n\n");

	// Go thru the view-recs finding each file
	CString sInname,sOutname,sVhdrname;
	if (!f.Open("VREC.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find VREC.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	f.Read(&lNum,sizeof(lNum));
	f.Seek(sizeof(xeVREC),CFile::current);
	for (i=1;i<lNum;i++) {
		f.Read(&vrec,sizeof(xeVREC));
		sInname.Format("V%s.RCE",vrec.szName);
		sOutname.Format("V%s.RCG",vrec.szName);
		sVhdrname.Format("V%s.H",vrec.szName);
		if (!CompileView(i,sInname,sOutname,sVhdrname)) {
			return FALSE;
		}
	}
	f.Close();




	// Close the header file
	resHdr.WriteString("// End of RES.H\n");
	resHdr.Close();


	// Now "link" the final file
	CResFile rf;
	outs = m_szDest + m_szName + ".RES";
	if (!rf.Open((LPCTSTR)outs,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open final .RES file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}

	// Write "normal" resources
	rf.WriteHeader();
	rf.AddFile("FONT.RCG",sizeof(xgFONT),xk_RT_FONT);
	rf.AddFile("BMAP.RCG",sizeof(xgBITMAP),xk_RT_BMAP);
	rf.AddFile("MMED.RCG",sizeof(xgMULTIMEDIA),xk_RT_MM);
	rf.AddFile("IMAG.RCG",sizeof(xgIMAG),xk_RT_IMAG);
	rf.AddFile("SCRN.RCG",sizeof(xgSCRN),xk_RT_SCRN);
	rf.AddFile("DLOG.RCG",sizeof(xgDLOG),xk_RT_DLOG);

	// Write "view" resources
	if (!f.Open("VREC.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find VREC.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	f.Read(&lNum,sizeof(lNum));
	f.Seek(sizeof(xeVREC),CFile::current);
	for (i=1;i<lNum;i++) {
		f.Read(&vrec,sizeof(xeVREC));
		sOutname.Format("V%s.RCG",vrec.szName);
		rf.AddView(i,(char *)((LPCTSTR)sOutname));
	}
	f.Close();

	// CLose the resource file
	rf.Close();


	// And to all a good-night...
	CWnd w;
	w.MessageBox("The resources have compiled successfully","Compile",MB_OK|MB_ICONINFORMATION);

	return TRUE;
}

BOOL Project::CompileView(long lId, CString sIn, CString sOut, CString sHdr, BOOL fErrMsg)
{
	CFile fIn,fOut;
	long lNum,i,lType;
	xeVIEW view;
	CStdioFile resHdr;
	CString sBuffer;
	char name[32];


	if (!fIn.Open(sIn,CFile::modeRead|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find VXXXX.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	if (!fOut.Open(sOut,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot find VXXXX.RCG file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}

	// Open header file
	if (!resHdr.Open(sHdr,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		if (fErrMsg) {
			CWnd w;
			w.MessageBox("Cannot open view-resource header file","Error!",MB_OK|MB_ICONEXCLAMATION);
		}
		return FALSE;
	}
	sBuffer.Format("// %s  -  SAGE4 View-Resource Header file\n",(LPCTSTR)sHdr);
	resHdr.WriteString(sBuffer);
	resHdr.WriteString("//\n");
	resHdr.WriteString("\n\n");

	fIn.Read(&lNum,sizeof(lNum));
	fIn.Read(&view,sizeof(view));
	fOut.Write(&lNum,sizeof(lNum));
	fOut.Write(&view,sizeof(view));

	for (i=0;i<view.lNumObjs;i++) {
		fIn.Read(&lType,sizeof(lType));
		fOut.Write(&lType,sizeof(lType));

		switch (lType) {

			case TOOL_LINE:	   //.........................LINE......................
				{
					xgLINE gline;
					xeLINE eline;
					fIn.Read(&eline,sizeof(eline));
					gline.lId = i+1;
					gline.lX1 = eline.lX1;
					gline.lY1 = eline.lY1;
					gline.lX2 = eline.lX2;
					gline.lY2 = eline.lY2;
					gline.lColor0 = GetPathOrConstantValue(eline.szColor0);
					gline.fVisible = eline.fVisible;
					fOut.Write(&gline,sizeof(gline));
					strcpy(name,eline.szName);
				}
				break;

			case TOOL_FILL:	   //.....................FILLED RECT...................
				{
					xgFILL gfill;
					xeFILL efill;
					fIn.Read(&efill,sizeof(efill));
					gfill.lId = i+1;
					gfill.lX1 = efill.lX1;
					gfill.lY1 = efill.lY1;
					gfill.lX2 = efill.lX2;
					gfill.lY2 = efill.lY2;
					gfill.lColor0 = GetPathOrConstantValue(efill.szColor0);
					gfill.fVisible = efill.fVisible;
					fOut.Write(&gfill,sizeof(gfill));
					strcpy(name,efill.szName);
				}
				break;

			case TOOL_RECT:	   //........................RECT......................
				{
					xgRECT grect;
					xeRECT erect;
					fIn.Read(&erect,sizeof(erect));
					grect.lId = i+1;
					grect.lX1 = erect.lX1;
					grect.lY1 = erect.lY1;
					grect.lX2 = erect.lX2;
					grect.lY2 = erect.lY2;
					grect.lColor0 = GetPathOrConstantValue(erect.szColor0);
					grect.fVisible = erect.fVisible;
					fOut.Write(&grect,sizeof(grect));
					strcpy(name,erect.szName);
				}
				break;

			case TOOL_SHADOW:	   //...................SHADOW RECT.................
				{
					xgSHADOW gshad;
					xeSHADOW eshad;
					fIn.Read(&eshad,sizeof(eshad));
					gshad.lId = i+1;
					gshad.lX1 = eshad.lX1;
					gshad.lY1 = eshad.lY1;
					gshad.lX2 = eshad.lX2;
					gshad.lY2 = eshad.lY2;
					gshad.lColor0 = GetPathOrConstantValue(eshad.szColor0);
					gshad.lColor1 = GetPathOrConstantValue(eshad.szColor1);
					gshad.fVisible = eshad.fVisible;
					fOut.Write(&gshad,sizeof(gshad));
					strcpy(name,eshad.szName);
				}
				break;

			case TOOL_ICON:	   //.......................ICON....................
				{
					xgICON gicon;
					xeICON eicon;
					fIn.Read(&eicon,sizeof(eicon));
					gicon.lId = i+1;
					gicon.lX1 = eicon.lX1;
					gicon.lY1 = eicon.lY1;
					gicon.lImag = GetImageValue(eicon.szImag);
					gicon.fVisible = eicon.fVisible;
					fOut.Write(&gicon,sizeof(gicon));
					strcpy(name,eicon.szName);
				}
				break;

			case TOOL_STRC:	   //.......................STRC....................
				{
					xgSTRC gstrc;
					xeSTRC estrc;
					fIn.Read(&estrc,sizeof(estrc));
					gstrc.lId = i+1;
					gstrc.lX = estrc.lX;
					gstrc.lY = estrc.lY;
					gstrc.lJustify = estrc.lJustify;
					gstrc.lStyle = estrc.lStyle;
					gstrc.lFont = GetFontValue(estrc.szFont);
					gstrc.lColor0 = GetPathOrConstantValue(estrc.szColor0);
					gstrc.lColor1 = GetPathOrConstantValue(estrc.szColor1);
					gstrc.lColor2 = GetPathOrConstantValue(estrc.szColor2);
					gstrc.fVisible = estrc.fVisible;
					strcpy(gstrc.szText,estrc.szText);
					fOut.Write(&gstrc,sizeof(gstrc));
					strcpy(name,estrc.szName);
				}
				break;

			case TOOL_STRV:	   //.......................STRV....................
				{
					xgSTRV gstrv;
					xeSTRV estrv;
					fIn.Read(&estrv,sizeof(estrv));
					gstrv.lId = i+1;
					gstrv.lX = estrv.lX;
					gstrv.lY = estrv.lY;
					gstrv.lJustify = estrv.lJustify;
					gstrv.lStyle = estrv.lStyle;
					gstrv.lFont = GetFontValue(estrv.szFont);
					gstrv.lColor0 = GetPathOrConstantValue(estrv.szColor0);
					gstrv.lColor1 = GetPathOrConstantValue(estrv.szColor1);
					gstrv.lColor2 = GetPathOrConstantValue(estrv.szColor2);
					gstrv.fVisible = estrv.fVisible;
					fOut.Write(&gstrv,sizeof(gstrv));
					strcpy(name,estrv.szName);
				}
				break;

			case TOOL_DOC:	   //.......................DOC....................
				{
					xgDOC gdoc;
					xeDOC edoc;
					fIn.Read(&edoc,sizeof(edoc));
					gdoc.lId = i+1;
					gdoc.lX = edoc.lX1;
					gdoc.lY = edoc.lY1;
					gdoc.lWidth = edoc.lWidth;
					gdoc.lHeight = edoc.lHeight;
					gdoc.lStyle = edoc.lStyle;
					gdoc.lFont = GetFontValue(edoc.szFont);
					gdoc.lColor0 = GetPathOrConstantValue(edoc.szColor0);
					gdoc.lColor1 = GetPathOrConstantValue(edoc.szColor1);
					gdoc.lColor2 = GetPathOrConstantValue(edoc.szColor2);
					gdoc.fVisible = edoc.fVisible;
					fOut.Write(&gdoc,sizeof(gdoc));
					strcpy(name,edoc.szName);
				}
				break;

			case TOOL_BUTTGFX:	   //.......................BUTG....................
				{
					xgBUTTGFX gbg;
					xeBUTTGFX ebg;
					fIn.Read(&ebg,sizeof(ebg));
					gbg.lId = i+1;
					gbg.lX = ebg.lX1;
					gbg.lY = ebg.lY1;
					gbg.lSX = ebg.lSX;
					gbg.lSY = ebg.lSY;
					gbg.lW = ebg.lW;
					gbg.lH = ebg.lH;
					gbg.lBmap = GetBmapValue(ebg.szBmap);
					gbg.fVisible = ebg.fVisible;
					gbg.fTransparent = ebg.fTransparent;
					gbg.fDefault = ebg.fDefault;
					gbg.lShortcut = ebg.lShortcut;
					strcpy(gbg.szHelp,ebg.szHelp);
					strcpy(gbg.szDesc,ebg.szDesc);
					fOut.Write(&gbg,sizeof(gbg));
					strcpy(name,ebg.szName);
				}
				break;

			case TOOL_BUTTGT:	   //.......................BUTGT....................
				{
					xgBUTTGT gbgt;
					xeBUTTGT ebgt;
					fIn.Read(&ebgt,sizeof(ebgt));
					gbgt.lId = i+1;
					gbgt.lX = ebgt.lX1;
					gbgt.lY = ebgt.lY1;
					gbgt.lSX = ebgt.lSX;
					gbgt.lSY = ebgt.lSY;
					gbgt.lW = ebgt.lW;
					gbgt.lH = ebgt.lH;
					gbgt.lBmap = GetBmapValue(ebgt.szBmap);
					gbgt.fVisible = ebgt.fVisible;
					gbgt.fTransparent = ebgt.fTransparent;
					gbgt.fDefault = ebgt.fDefault;
					gbgt.lShortcut = ebgt.lShortcut;
					strcpy(gbgt.szHelp,ebgt.szHelp);
					strcpy(gbgt.szDesc,ebgt.szDesc);

 					gbgt.lFont = GetFontValue(ebgt.szFont);
					gbgt.fSunkText = ebgt.fSunkText;
					strcpy(gbgt.szText,ebgt.szText);
					gbgt.lColor = GetPathOrConstantValue(ebgt.szColor);
					gbgt.lHiColor = GetPathOrConstantValue(ebgt.szHiColor);
					gbgt.lLoColor = GetPathOrConstantValue(ebgt.szLoColor);
					gbgt.lTextColor = GetPathOrConstantValue(ebgt.szTextColor);
					gbgt.lTextHiColor = GetPathOrConstantValue(ebgt.szTextHiColor);

					fOut.Write(&gbgt,sizeof(gbgt));
					strcpy(name,ebgt.szName);
				}
				break;

			case TOOL_BUTTTXT:	   //.......................BUTTTXT....................
				{
					xgBUTTTXT gbt;
					xeBUTTTXT ebt;
					fIn.Read(&ebt,sizeof(ebt));
					gbt.lId = i+1;
					gbt.lX = ebt.lX1;
					gbt.lY = ebt.lY1;
					gbt.lW = ebt.lW;
					gbt.lH = ebt.lH;
					gbt.lFont = GetFontValue(ebt.szFont);
					gbt.fVisible = ebt.fVisible;
					gbt.fSunkText = ebt.fSunkText;
					gbt.fDefault = ebt.fDefault;
					gbt.lShortcut = ebt.lShortcut;
					strcpy(gbt.szHelp,ebt.szHelp);
					strcpy(gbt.szDesc,ebt.szDesc);
					strcpy(gbt.szText,ebt.szText);
					gbt.lColor = GetPathOrConstantValue(ebt.szColor);
					gbt.lHiColor = GetPathOrConstantValue(ebt.szHiColor);
					gbt.lLoColor = GetPathOrConstantValue(ebt.szLoColor);
					gbt.lTextColor = GetPathOrConstantValue(ebt.szTextColor);
					gbt.lTextHiColor = GetPathOrConstantValue(ebt.szTextHiColor);
					fOut.Write(&gbt,sizeof(gbt));
					strcpy(name,ebt.szName);
				}
				break;

			case TOOL_BUTTCHK:	   //.......................BUTTCHK....................
				{
					xgBUTTCHK gbc;
					xeBUTTCHK ebc;
					fIn.Read(&ebc,sizeof(ebc));
					gbc.lId = i+1;
					gbc.lX = ebc.lX1;
					gbc.lY = ebc.lY1;
					gbc.lW = ebc.lW;
					gbc.lH = ebc.lH;
					gbc.lFont = GetFontValue(ebc.szFont);
					gbc.fVisible = ebc.fVisible;
					gbc.fSunkText = ebc.fSunkText;
					gbc.fTransparent = ebc.fTransparent;
					gbc.lShortcut = ebc.lShortcut;
					strcpy(gbc.szHelp,ebc.szHelp);
					strcpy(gbc.szDesc,ebc.szDesc);
					strcpy(gbc.szText,ebc.szText);
					gbc.lColor = GetPathOrConstantValue(ebc.szColor);
					gbc.lHiColor = GetPathOrConstantValue(ebc.szHiColor);
					gbc.lLoColor = GetPathOrConstantValue(ebc.szLoColor);
					gbc.lTextColor = GetPathOrConstantValue(ebc.szTextColor);
					gbc.lTextHiColor = GetPathOrConstantValue(ebc.szTextHiColor);
					gbc.lBmap = GetBmapValue(ebc.szBmap);
					gbc.lSX = ebc.lSX;
					gbc.lSY = ebc.lSY;
					fOut.Write(&gbc,sizeof(gbc));
					strcpy(name,ebc.szName);
				}
				break;
			case TOOL_BUTTRAD:	   //.......................BUTTRAD....................
				{
					xgBUTTRAD gbr;
					xeBUTTRAD ebr;
					fIn.Read(&ebr,sizeof(ebr));
					gbr.lId = i+1;
					gbr.lX = ebr.lX1;
					gbr.lY = ebr.lY1;
					gbr.lW = ebr.lW;
					gbr.lH = ebr.lH;
					gbr.lFont = GetFontValue(ebr.szFont);
					gbr.fVisible = ebr.fVisible;
					gbr.fSunkText = ebr.fSunkText;
					gbr.fTransparent = ebr.fTransparent;
					gbr.lShortcut = ebr.lShortcut;
					strcpy(gbr.szHelp,ebr.szHelp);
					strcpy(gbr.szDesc,ebr.szDesc);
					strcpy(gbr.szText,ebr.szText);
					gbr.lColor = GetPathOrConstantValue(ebr.szColor);
					gbr.lHiColor = GetPathOrConstantValue(ebr.szHiColor);
					gbr.lLoColor = GetPathOrConstantValue(ebr.szLoColor);
					gbr.lTextColor = GetPathOrConstantValue(ebr.szTextColor);
					gbr.lTextHiColor = GetPathOrConstantValue(ebr.szTextHiColor);
					gbr.lBmap = GetBmapValue(ebr.szBmap);
					gbr.lSX = ebr.lSX;
					gbr.lSY = ebr.lSY;
					gbr.lGroup = ebr.lGroup;
					fOut.Write(&gbr,sizeof(gbr));
					strcpy(name,ebr.szName);
				}
				break;

			case TOOL_BUTTPAD:	   //.......................BUTP....................
				{
					xgBUTTPAD gbp;
					xeBUTTPAD ebp;
					fIn.Read(&ebp,sizeof(ebp));
					gbp.lId = i+1;
					gbp.lX = ebp.lX1;
					gbp.lY = ebp.lY1;
					gbp.lW = ebp.lW;
					gbp.lH = ebp.lH;
					gbp.lImag = GetImageValue(ebp.szImag);
					gbp.fVisible = ebp.fVisible;
					strcpy(gbp.szHelp,ebp.szHelp);
					strcpy(gbp.szDesc,ebp.szDesc);
					fOut.Write(&gbp,sizeof(gbp));
					strcpy(name,ebp.szName);
				}
				break;

			case TOOL_BUTTEDIT:	   //.......................BUTTEDIT....................
				{
					xgBUTTEDIT gbe;
					xeBUTTEDIT ebe;
					fIn.Read(&ebe,sizeof(ebe));
					gbe.lId = i+1;
					gbe.lX = ebe.lX1;
					gbe.lY = ebe.lY1;
					gbe.lW = ebe.lW;
					gbe.lH = ebe.lH;
					gbe.lFont = GetFontValue(ebe.szFont);
					gbe.fVisible = ebe.fVisible;
					gbe.fSunk = ebe.fSunk;
					gbe.lMaxChars = ebe.lMaxChars;
					gbe.lTab = ebe.lTab;
					gbe.fInteger = ebe.fInteger;
					gbe.lMin = ebe.lMin;
					gbe.lMax = ebe.lMax;
					strcpy(gbe.szHelp,ebe.szHelp);
					strcpy(gbe.szDesc,ebe.szDesc);
					gbe.lColor = GetPathOrConstantValue(ebe.szColor);
					gbe.lHiColor = GetPathOrConstantValue(ebe.szHiColor);
					gbe.lLoColor = GetPathOrConstantValue(ebe.szLoColor);
					gbe.lTextColor = GetPathOrConstantValue(ebe.szTextColor);
					gbe.lBorderColor = GetPathOrConstantValue(ebe.szBorderColor);
					gbe.lCursColor = GetPathOrConstantValue(ebe.szCursColor);
					gbe.lCursHiColor = GetPathOrConstantValue(ebe.szCursHiColor);
					fOut.Write(&gbe,sizeof(gbe));
					strcpy(name,ebe.szName);
				}
				break;

			case TOOL_HSBAR:	   //........................HSBAR.....................
				{
					xgHSBAR gsb;
					xeHSBAR esb;
					fIn.Read(&esb,sizeof(esb));
					gsb.lId = i+1;
					gsb.lX1 = esb.lX1;
					gsb.lY1 = esb.lY1;
					gsb.lW = esb.lW;
					gsb.lH = esb.lH;
					gsb.fVisible = esb.fVisible;
					gsb.lMin = esb.lMin;
					gsb.lMax = esb.lMax;
					gsb.fArrowKeys = esb.fArrowKeys;
					gsb.fPageKeys = esb.fPageKeys;
					gsb.fHomeEndKeys = esb.fHomeEndKeys;
					gsb.lImageIncDown = GetImageValue(esb.szImageIncDown);
					gsb.lImageIncNA = GetImageValue(esb.szImageIncNA);
					gsb.lImageIncUp = GetImageValue(esb.szImageIncUp);
					gsb.lImageDecDown = GetImageValue(esb.szImageDecDown);
					gsb.lImageDecNA = GetImageValue(esb.szImageDecNA);
					gsb.lImageDecUp = GetImageValue(esb.szImageDecUp);
					gsb.lImageBg = GetImageValue(esb.szImageBg);
					gsb.lImageSlider = GetImageValue(esb.szImageSlider);
					gsb.lColor = GetPathOrConstantValue(esb.szColor);
					gsb.lHiColor = GetPathOrConstantValue(esb.szHiColor);
					gsb.lLoColor = GetPathOrConstantValue(esb.szLoColor);
					gsb.lBorderColor = GetPathOrConstantValue(esb.szBorderColor);
					fOut.Write(&gsb,sizeof(gsb));
					strcpy(name,esb.szName);
				}
				break;


			case TOOL_VSBAR:	   //........................VSBAR.....................
				{
					xgVSBAR gsb;
					xeVSBAR esb;
					fIn.Read(&esb,sizeof(esb));
					gsb.lId = i+1;
					gsb.lX1 = esb.lX1;
					gsb.lY1 = esb.lY1;
					gsb.lW = esb.lW;
					gsb.lH = esb.lH;
					gsb.fVisible = esb.fVisible;
					gsb.lMin = esb.lMin;
					gsb.lMax = esb.lMax;
					gsb.fArrowKeys = esb.fArrowKeys;
					gsb.fPageKeys = esb.fPageKeys;
					gsb.fHomeEndKeys = esb.fHomeEndKeys;
					gsb.lImageIncDown = GetImageValue(esb.szImageIncDown);
					gsb.lImageIncNA = GetImageValue(esb.szImageIncNA);
					gsb.lImageIncUp = GetImageValue(esb.szImageIncUp);
					gsb.lImageDecDown = GetImageValue(esb.szImageDecDown);
					gsb.lImageDecNA = GetImageValue(esb.szImageDecNA);
					gsb.lImageDecUp = GetImageValue(esb.szImageDecUp);
					gsb.lImageBg = GetImageValue(esb.szImageBg);
					gsb.lImageSlider = GetImageValue(esb.szImageSlider);
					gsb.lColor = GetPathOrConstantValue(esb.szColor);
					gsb.lHiColor = GetPathOrConstantValue(esb.szHiColor);
					gsb.lLoColor = GetPathOrConstantValue(esb.szLoColor);
					gsb.lBorderColor = GetPathOrConstantValue(esb.szBorderColor);
					fOut.Write(&gsb,sizeof(gsb));
					strcpy(name,esb.szName);
				}
				break;

			case TOOL_LBOX:	   //........................LBOX.....................
				{
					xgLBOX glb;
					xeLBOX elb;
					fIn.Read(&elb,sizeof(elb));
					glb.lId = i+1;
					glb.lX1 = elb.lX1;
					glb.lY1 = elb.lY1;
					glb.lW = elb.lW;
					glb.lH = elb.lH;
					glb.fVisible = elb.fVisible;
					glb.lNumLines = elb.lNumLines;
					glb.lTextHeight = elb.lTextHeight;
					glb.lFont = GetFontValue(elb.szFont);
					glb.lSbar = elb.lSbar;
					glb.lColor = GetPathOrConstantValue(elb.szColor);
					glb.lHiColor = GetPathOrConstantValue(elb.szHiColor);
					glb.lTextColor = GetPathOrConstantValue(elb.szTextColor);
					glb.lTextHiColor = GetPathOrConstantValue(elb.szTextHiColor);
					glb.lBorderColor = GetPathOrConstantValue(elb.szBorderColor);
					fOut.Write(&glb,sizeof(glb));
					strcpy(name,elb.szName);
				}
				break;

			case TOOL_LBOXGFX:	   //........................LBOX-GFX.....................
				{
					xgLBOXGFX glb;
					xeLBOXGFX elb;
					fIn.Read(&elb,sizeof(elb));
					glb.lId = i+1;
					glb.lX1 = elb.lX1;
					glb.lY1 = elb.lY1;
					glb.lW = elb.lW;
					glb.lH = elb.lH;
					glb.fVisible = elb.fVisible;
					glb.lNumLines = elb.lNumLines;
					glb.lTextHeight = elb.lTextHeight;
					glb.lSbar = elb.lSbar;
					glb.lColor = GetPathOrConstantValue(elb.szColor);
					glb.lHiColor = GetPathOrConstantValue(elb.szHiColor);
					glb.lBorderColor = GetPathOrConstantValue(elb.szBorderColor);
					fOut.Write(&glb,sizeof(glb));
					strcpy(name,elb.szName);
				}
				break;

		}

		sBuffer.Format("#define %s  %ld\n",name,i+1);
 		resHdr.WriteString(sBuffer);

	}

 	resHdr.WriteString("\n\n// End of file\n");
	resHdr.Close();
	fIn.Close();
	fOut.Close();
	return TRUE;
}


static SETDEF sd;

char *GetDefFont(void)
{
	CFile f;

	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
	} else {
		return "FO_NULL";
	}

	return sd.szFont;
}

char *GetDefColor(void)
{
	CFile f;

	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
	} else {
		return "kBlack";
	}

	return sd.szColor;
}
char *GetDefHiColor(void)
{
	CFile f;

	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
	} else {
		return "kBlack";
	}

	return sd.szHiColor;
}
char *GetDefLoColor(void)
{
	CFile f;

	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
	} else {
		return "kBlack";
	}

	return sd.szLoColor;
}
char *GetDefBorderColor(void)
{
	CFile f;

	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
	} else {
		return "kBlack";
	}

	return sd.szBorderColor;
}
char *GetDefTextColor(void)
{
	CFile f;

	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
	} else {
		return "kBlack";
	}

	return sd.szTextColor;
}
char *GetDefTextHiColor(void)
{
	CFile f;

	if (f.Open("DEFAULTS.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&sd,sizeof(sd));
		f.Close();
	} else {
		return "kBlack";
	}

	return sd.szTextHiColor;
}
