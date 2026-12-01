// ExtractStrings.cpp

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

static CStdioFile l_textFile;

static BOOL ExtractStringsFromView(int i, char *szFile);
static void skipObject(CFile *f, long lType);

void ExtractStrings(void)
{
	// Look through each view
	// Extracting the following things:
	//
	//		1. String Constants
	//		2. Text Buttons
	//		3. Graphic Text Buttons
	//		4. Radio Buttons
	//		5. Checkboxes
	//		6. Help fields from any button sub-class objects
	//

	// Open the output file
	if (!l_textFile.Open("SAGE4LOC.DOC",CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)) {
		CWnd w;
		w.MessageBox("Cannot open SAGE4LOC.DOC file","Error!",MB_OK|MB_ICONEXCLAMATION);
		return;
	}

	// Go thru the view-recs finding each file
	// And extracting from it
	CString sInname;
	CFile f;
	xeVREC vrec;
	long lNum,i;
	if (!f.Open("VREC.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		CWnd w;
		w.MessageBox("Cannot find VREC.RCE file","Error!",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	f.Read(&lNum,sizeof(lNum));
	f.Seek(sizeof(xeVREC),CFile::current);
	for (i=1;i<lNum;i++) {
		f.Read(&vrec,sizeof(xeVREC));
		sInname.Format("V%s.RCE",vrec.szName);
		if (!ExtractStringsFromView(i,(char *)(LPCTSTR)sInname)) {
			return;
		}
	}
	f.Close();

	// Close the output
	l_textFile.Close();


	CWnd w;
	w.MessageBox("Strings extracted to SAGE4LOC.DOC","Success!",MB_OK|MB_ICONEXCLAMATION);
}


static void skipObject(CFile *f, long lType)
{
	switch (lType) {

	case TOOL_LINE:	   //.........................LINE......................
		f->Seek(sizeof(xeLINE),CFile::current);
		break;

	case TOOL_FILL:	   //.....................FILLED RECT...................
		f->Seek(sizeof(xeFILL),CFile::current);
		break;

	case TOOL_RECT:	   //........................RECT......................
		f->Seek(sizeof(xeRECT),CFile::current);
		break;

	case TOOL_SHADOW:	   //...................SHADOW RECT.................
		f->Seek(sizeof(xeSHADOW),CFile::current);
		break;

	case TOOL_ICON:	   //.......................ICON....................
		f->Seek(sizeof(xeICON),CFile::current);
		break;

	case TOOL_STRC:	   //.......................STRC....................
		f->Seek(sizeof(xeSTRC),CFile::current);
		break;

	case TOOL_STRV:	   //.......................STRV....................
		f->Seek(sizeof(xeSTRV),CFile::current);
		break;

	case TOOL_DOC:	   //.......................DOC....................
		f->Seek(sizeof(xeDOC),CFile::current);
		break;

	case TOOL_BUTTGFX:	   //.......................BUTG....................
		f->Seek(sizeof(xeBUTTGFX),CFile::current);
		break;

	case TOOL_BUTTGT:	   //.......................BUTGT....................
		f->Seek(sizeof(xeBUTTGT),CFile::current);
		break;

	case TOOL_BUTTTXT:	   //.......................BUTTTXT....................
		f->Seek(sizeof(xeBUTTTXT),CFile::current);
		break;

	case TOOL_BUTTCHK:	   //.......................BUTTCHK....................
		f->Seek(sizeof(xeBUTTCHK),CFile::current);
		break;
	case TOOL_BUTTRAD:	   //.......................BUTTRAD....................
		f->Seek(sizeof(xeBUTTRAD),CFile::current);
		break;

	case TOOL_BUTTPAD:	   //.......................BUTP....................
		f->Seek(sizeof(xeBUTTPAD),CFile::current);
		break;

	case TOOL_BUTTEDIT:	   //.......................BUTTEDIT....................
		f->Seek(sizeof(xeBUTTEDIT),CFile::current);
		break;

	case TOOL_HSBAR:	   //........................HSBAR.....................
		f->Seek(sizeof(xeHSBAR),CFile::current);
		break;


	case TOOL_VSBAR:	   //........................VSBAR.....................
		f->Seek(sizeof(xeVSBAR),CFile::current);
		break;

	case TOOL_LBOX:	   //........................LBOX.....................
		f->Seek(sizeof(xeLBOX),CFile::current);
		break;

	case TOOL_LBOXGFX:	   //........................LBOX-GFX.....................
		f->Seek(sizeof(xeLBOXGFX),CFile::current);
		break;
	}

}


static BOOL ExtractStringsFromView(int id, char *szFile)
{
	CString sOut;
	long lNum,i,lType;
	xeVIEW view;

	// Open module text
	sOut.Format("\n%03d. ******************** %s ********************\n",id,szFile);
	l_textFile.WriteString(sOut);

	// open it
	CFile fIn;
	if (!fIn.Open(szFile,CFile::modeRead|CFile::shareDenyWrite)) {
		CWnd w;
		w.MessageBox("Cannot open file",szFile,MB_OK|MB_ICONEXCLAMATION);
		return FALSE;
	}

	//		1. String constants
	l_textFile.WriteString("\n  STRING CONSTANTS...\n\n");
	fIn.Seek(0,CFile::begin);
	fIn.Read(&lNum,sizeof(lNum));
	fIn.Read(&view,sizeof(view));
	for (i=0;i<view.lNumObjs;i++) {
		fIn.Read(&lType,sizeof(lType));
		if (lType == TOOL_STRC) {
			xeSTRC estrc;
			fIn.Read(&estrc,sizeof(estrc));
			sOut.Format("    #ID:    %s\n",estrc.szName);
			l_textFile.WriteString(sOut);
			sOut.Format("    #ENG:   <%s>\n",estrc.szText);
			l_textFile.WriteString(sOut);
			l_textFile.WriteString("    #LOC:   <>\n");
			l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
		} else {
			skipObject(&fIn,lType);
		}
	}
	l_textFile.WriteString("\n");


	//		2. Text Buttons
	l_textFile.WriteString("\n  BUTTONS...\n\n");
	fIn.Seek(0,CFile::begin);
	fIn.Read(&lNum,sizeof(lNum));
	fIn.Read(&view,sizeof(view));
	for (i=0;i<view.lNumObjs;i++) {
		fIn.Read(&lType,sizeof(lType));
		if (lType == TOOL_BUTTTXT) {
			xeBUTTTXT ebt;
			fIn.Read(&ebt,sizeof(ebt));
			sOut.Format("    #ID:    %s\n",ebt.szName);
			l_textFile.WriteString(sOut);
			sOut.Format("    #ENG:   <%s>\n",ebt.szText);
			l_textFile.WriteString(sOut);
			l_textFile.WriteString("    #LOC:   <>\n");
			l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			if (ebt.szHelp[0]) {
				sOut.Format("    #HELP0: <%s>\n",ebt.szHelp);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			}
			if (ebt.szDesc[0]) {
				sOut.Format("    #HELP1: <%s>\n",ebt.szDesc);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
			}
		} else if (lType == TOOL_BUTTGT) {
			xeBUTTGT ebgt;
			fIn.Read(&ebgt,sizeof(ebgt));
			sOut.Format("    #ID:    %s\n",ebgt.szName);
			l_textFile.WriteString(sOut);
			sOut.Format("    #ENG:   <%s>\n",ebgt.szText);
			l_textFile.WriteString(sOut);
			l_textFile.WriteString("    #LOC:   <>\n");
			l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			if (ebgt.szHelp[0]) {
				sOut.Format("    #HELP0: <%s>\n",ebgt.szHelp);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			}
			if (ebgt.szDesc[0]) {
				sOut.Format("    #HELP1: <%s>\n",ebgt.szDesc);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
			}
		} else if (lType == TOOL_BUTTGFX) {
			xeBUTTGFX ebg;
			fIn.Read(&ebg,sizeof(ebg));
			if (!ebg.szHelp[0] && !ebg.szDesc[0]) continue;
			sOut.Format("    #ID:    %s\n",ebg.szName);
			l_textFile.WriteString(sOut);
			if (ebg.szHelp[0]) {
				sOut.Format("    #HELP0: <%s>\n",ebg.szHelp);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			}
			if (ebg.szDesc[0]) {
				sOut.Format("    #HELP1: <%s>\n",ebg.szDesc);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
			}
		} else {
			skipObject(&fIn,lType);
		}
	}
	l_textFile.WriteString("\n");

	//		4. Radio Buttons
	l_textFile.WriteString("\n  RADIO BUTTONS...\n\n");
	fIn.Seek(0,CFile::begin);
	fIn.Read(&lNum,sizeof(lNum));
	fIn.Read(&view,sizeof(view));
	for (i=0;i<view.lNumObjs;i++) {
		fIn.Read(&lType,sizeof(lType));
		if (lType == TOOL_BUTTRAD) {
			xeBUTTRAD ebr;
			fIn.Read(&ebr,sizeof(ebr));
			if (!ebr.szHelp[0] && !ebr.szDesc[0]&& !ebr.szText[0]) continue;
			sOut.Format("    #ID:    %s\n",ebr.szName);
			l_textFile.WriteString(sOut);
			sOut.Format("    #ENG:   <%s>\n",ebr.szText);
			l_textFile.WriteString(sOut);
			l_textFile.WriteString("    #LOC:   <>\n");
			l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			if (ebr.szHelp[0]) {
				sOut.Format("    #HELP0: <%s>\n",ebr.szHelp);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			}
			if (ebr.szDesc[0]) {
				sOut.Format("    #HELP1: <%s>\n",ebr.szDesc);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
			}
		} else {
			skipObject(&fIn,lType);
		}
	}
	l_textFile.WriteString("\n");

	//		5. Checkboxes
	l_textFile.WriteString("\n  CHECK BOXES...\n\n");
	fIn.Seek(0,CFile::begin);
	fIn.Read(&lNum,sizeof(lNum));
	fIn.Read(&view,sizeof(view));
	for (i=0;i<view.lNumObjs;i++) {
		fIn.Read(&lType,sizeof(lType));
		if (lType == TOOL_BUTTCHK) {
			xeBUTTCHK ebc;
			fIn.Read(&ebc,sizeof(ebc));
			if (!ebc.szHelp[0] && !ebc.szDesc[0]&& !ebc.szText[0]) continue;
			sOut.Format("    #ID:    %s\n",ebc.szName);
			l_textFile.WriteString(sOut);
			sOut.Format("    #ENG:   <%s>\n",ebc.szText);
			l_textFile.WriteString(sOut);
			l_textFile.WriteString("    #LOC:   <>\n");
			l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			if (ebc.szHelp[0]) {
				sOut.Format("    #HELP0: <%s>\n",ebc.szHelp);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			}
			if (ebc.szDesc[0]) {
				sOut.Format("    #HELP1: <%s>\n",ebc.szDesc);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
			}
		} else {
			skipObject(&fIn,lType);
		}
	}
	l_textFile.WriteString("\n");

	//		6. Pads
	l_textFile.WriteString("\n  PADS...\n\n");
	fIn.Seek(0,CFile::begin);
	fIn.Read(&lNum,sizeof(lNum));
	fIn.Read(&view,sizeof(view));
	for (i=0;i<view.lNumObjs;i++) {
		fIn.Read(&lType,sizeof(lType));
		if (lType == TOOL_BUTTPAD) {
			xeBUTTPAD ebp;
			fIn.Read(&ebp,sizeof(ebp));
			if (!ebp.szHelp[0] && !ebp.szDesc[0]) continue;
			sOut.Format("    #ID:    %s\n",ebp.szName);
			l_textFile.WriteString(sOut);
			if (ebp.szHelp[0]) {
				sOut.Format("    #HELP0: <%s>\n",ebp.szHelp);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			}
			if (ebp.szDesc[0]) {
				sOut.Format("    #HELP1: <%s>\n",ebp.szDesc);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
			}
		} else {
			skipObject(&fIn,lType);
		}
	}
	l_textFile.WriteString("\n");

	//		7. String Editors
	l_textFile.WriteString("\n  EDITORS...\n\n");
	fIn.Seek(0,CFile::begin);
	fIn.Read(&lNum,sizeof(lNum));
	fIn.Read(&view,sizeof(view));
	for (i=0;i<view.lNumObjs;i++) {
		fIn.Read(&lType,sizeof(lType));
		if (lType == TOOL_BUTTEDIT) {
			xeBUTTEDIT ebe;
			fIn.Read(&ebe,sizeof(ebe));
			if (!ebe.szHelp[0] && !ebe.szDesc[0]) continue;
			sOut.Format("    #ID:    %s\n",ebe.szName);
			l_textFile.WriteString(sOut);
			if (ebe.szHelp[0]) {
				sOut.Format("    #HELP0: <%s>\n",ebe.szHelp);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 15 characters\n\n");
			}
			if (ebe.szDesc[0]) {
				sOut.Format("    #HELP1: <%s>\n",ebe.szDesc);
				l_textFile.WriteString(sOut);
				l_textFile.WriteString("    #LOC:   <>\n");
				l_textFile.WriteString("    #NOTES: Limited to 63 characters\n\n");
			}
		} else {
			skipObject(&fIn,lType);
		}
	}
	l_textFile.WriteString("\n");




	// close it
	fIn.Close();

	// Close module text
	l_textFile.WriteString("*********************************************************\n\n\n\n");

	return TRUE;
}

static void getTextFromLine(char *szLine, char *szText)
{
	szText[0] = 0;

	// Look for the first '<'
	short i;
	for (i=0;i<(short)strlen(szLine);i++) {
		if (szLine[i] == '<') break;
	}
	if (i >= (short)strlen(szLine)) return;

	// Look for the last '>'
	strcpy(szText,&(szLine[i+1]));
	for (i=strlen(szText)-1;i>=0;i--) {
		if (szText[i] == '>') {
			szText[i] = 0;
			break;
		}
	}
	return;
}

static void addTextFromLine(char *pMem, short nMode, short nPosn, char *szId, char *szText)
{
	long *larr,i,lType,lNum;
	xeVIEW *pView;
	xeSTRC *pStrc;
	xeBUTTGFX *pButtgfx;
	xeBUTTGT  *pButtgt;
	xeBUTTTXT *pButttxt;
	xeBUTTCHK *pButtchk;
	xeBUTTRAD *pButtrad;
	xeBUTTPAD *pButtpad;
	xeBUTTEDIT *pButtedit;
	CWnd w;
	

	larr = (long *) pMem;
	lNum = *larr;
	pMem += sizeof(long);
	pView = (xeVIEW *) pMem;
	pMem += sizeof(xeVIEW);

	for (i=0;i<pView->lNumObjs;i++) {
		larr = (long *) pMem;
		pMem += sizeof(long);
		lType = *larr;
		switch (lType) {

		case TOOL_LINE:	   //.........................LINE......................
			pMem += sizeof(xeLINE);
			break;

		case TOOL_FILL:	   //.....................FILLED RECT...................
			pMem += sizeof(xeFILL);
			break;

		case TOOL_RECT:	   //........................RECT......................
			pMem += sizeof(xeRECT);
			break;

		case TOOL_SHADOW:	   //...................SHADOW RECT.................
			pMem += sizeof(xeSHADOW);
			break;

		case TOOL_ICON:	   //.......................ICON....................
			pMem += sizeof(xeICON);
			break;

		case TOOL_STRC:	   //.......................STRC....................
			pStrc = (xeSTRC *) pMem;
			pMem += sizeof(xeSTRC);
			if (/*nMode == 1 && */strcmp(szId,pStrc->szName)==0) {
				switch (nPosn) {
				case 0:
					strcpy(pStrc->szText,szText);
					break;
				case 1:
					break;
				case 2:
					break;
				}
			}
			break;

		case TOOL_STRV:	   //.......................STRV....................
			pMem += sizeof(xeSTRV);
			break;

		case TOOL_DOC:	   //.......................DOC....................
			pMem += sizeof(xeDOC);
			break;

		case TOOL_BUTTGFX:	   //.......................BUTG....................
			pButtgfx = (xeBUTTGFX *) pMem;
			pMem += sizeof(xeBUTTGFX);
			if (/*nMode == 2 && */strcmp(szId,pButtgfx->szName)==0) {
				switch (nPosn) {
				case 0:
					break;
				case 1:
					strcpy(pButtgfx->szHelp,szText);
					break;
				case 2:
					strcpy(pButtgfx->szDesc,szText);
					break;
				}
			}
			break;

		case TOOL_BUTTGT:	   //.......................BUTGT....................
			pButtgt = (xeBUTTGT *) pMem;
			pMem += sizeof(xeBUTTGT);
			if (/*nMode == 2 && */strcmp(szId,pButtgt->szName)==0) {
				switch (nPosn) {
				case 0:
					strcpy(pButtgt->szText,szText);
					break;
				case 1:
					strcpy(pButtgt->szHelp,szText);
					break;
				case 2:
					strcpy(pButtgt->szDesc,szText);
					break;
				}
			}
			break;

		case TOOL_BUTTTXT:	   //.......................BUTTTXT....................
			pButttxt = (xeBUTTTXT *) pMem;
			pMem += sizeof(xeBUTTTXT);
			if (/*nMode == 2 && */strcmp(szId,pButttxt->szName)==0) {
				switch (nPosn) {
				case 0:
					strcpy(pButttxt->szText,szText);
					break;
				case 1:
					strcpy(pButttxt->szHelp,szText);
					break;
				case 2:
					strcpy(pButttxt->szDesc,szText);
					break;
				}
			}
			break;

		case TOOL_BUTTCHK:	   //.......................BUTTCHK....................
			pButtchk = (xeBUTTCHK *) pMem;
			pMem += sizeof(xeBUTTCHK);
			if (/*nMode == 2 && */strcmp(szId,pButtchk->szName)==0) {
				switch (nPosn) {
				case 0:
					strcpy(pButtchk->szText,szText);
					break;
				case 1:
					strcpy(pButtchk->szHelp,szText);
					break;
				case 2:
					strcpy(pButtchk->szDesc,szText);
					break;
				}
			}
			break;
		case TOOL_BUTTRAD:	   //.......................BUTTRAD....................
			pButtrad = (xeBUTTRAD *) pMem;
			pMem += sizeof(xeBUTTRAD);
			if (/*nMode == 2 && */strcmp(szId,pButtrad->szName)==0) {
				switch (nPosn) {
				case 0:
					strcpy(pButtrad->szText,szText);
					break;
				case 1:
					strcpy(pButtrad->szHelp,szText);
					break;
				case 2:
					strcpy(pButtrad->szDesc,szText);
					break;
				}
			}
			break;

		case TOOL_BUTTPAD:	   //.......................BUTP....................
			pButtpad = (xeBUTTPAD *) pMem;
			pMem += sizeof(xeBUTTPAD);
			if (/*nMode == 2 && */strcmp(szId,pButtpad->szName)==0) {
				switch (nPosn) {
				case 0:
					break;
				case 1:
					strcpy(pButtpad->szHelp,szText);
					break;
				case 2:
					strcpy(pButtpad->szDesc,szText);
					break;
				}
			}
			break;

		case TOOL_BUTTEDIT:	   //.......................BUTTEDIT....................
			pButtedit = (xeBUTTEDIT *) pMem;
			pMem += sizeof(xeBUTTEDIT);
			if (/*nMode == 2 && */strcmp(szId,pButtedit->szName)==0) {
				switch (nPosn) {
				case 0:
					break;
				case 1:
					strcpy(pButtedit->szHelp,szText);
					break;
				case 2:
					strcpy(pButtedit->szDesc,szText);
					break;
				}
			}
			break;

		case TOOL_HSBAR:	   //........................HSBAR.....................
			pMem += sizeof(xeHSBAR);
			break;


		case TOOL_VSBAR:	   //........................VSBAR.....................
			pMem += sizeof(xeVSBAR);
			break;

		case TOOL_LBOX:	   //........................LBOX.....................
			pMem += sizeof(xeLBOX);
			break;

		case TOOL_LBOXGFX:	   //........................LBOX-GFX.....................
			pMem += sizeof(xeLBOXGFX);
			break;
		}
	}

}


//#define MSG1(zzstr) w.MessageBox(zzstr,"Message",MB_OK|MB_ICONEXCLAMATION)
//#define MSG2(zzstr,zzstr2) {char zzstr3[256];sprintf(zzstr3,"%s: <%s>",zzstr,zzstr2); w.MessageBox(zzstr3,"Message",MB_OK|MB_ICONEXCLAMATION);}
#define MSG1(zzstr) 
#define MSG2(zzstr,zzstr2) 

void InsertStrings(void)
{
	// Look through each view
	// Extracting the following things:
	//
	//		1. String Constants
	//		2. Text Buttons
	//		3. Graphic Text Buttons
	//		4. Radio Buttons
	//		5. Checkboxes
	//		6. Help fields from any button sub-class objects
	//

	CWnd w;

	MSG1("Inserting Strings: Begin");

	// Open the input file
	if (!l_textFile.Open("SAGE4LOC.DOC",CFile::modeRead|CFile::shareDenyWrite)) {
		w.MessageBox("Cannot open SAGE4LOC.DOC file","Error!",MB_OK|MB_ICONEXCLAMATION);
		return;
	}

	// Go thru the view-recs finding each file
	// And extracting from it
	BOOL fDone=FALSE,fRead;
	char szLine[256],szFile[80],szId[80],szNextLine[256];
	//short fileId;
	CFile resFile;
	char *pMem,*pAlloc;
	long lLength;
	short mode = 0;
	char szNewText[256],*str,*nextstr,szNextNewText[256];

	while (!fDone) {
		// Look for the next header (*'s)
		if (!l_textFile.ReadString(szLine,255)) break;
		MSG2("Read Line",szLine);
		if (!strstr(szLine,"********************")) continue;
		MSG1("It's a heading");
		//sscanf(&szLine[26],"%d. ******************** %s *",&fileId,szFile);
		sscanf(&(szLine[26]),"%s",szFile);
		MSG2("RCE File",szFile);
		if (!szFile[0]) continue;

		// Load the file
		if (!resFile.Open(szFile,CFile::modeRead|CFile::shareDenyWrite)) continue;
		lLength = resFile.GetLength();
		pAlloc = pMem = (char *) GlobalAlloc(GMEM_FIXED,lLength);
		resFile.Read(pMem,lLength);
		resFile.Close();

		// 1. Look for STRING CONSTANTS (str)
		// 2. Look for BUTTONS (str,help0,help1)
		// 3. Look for RADIO BUTTONS (str,help0,help1)
		// 4. Look for CHECK BOXES (str,help0,help1)
		// 5. Look for PADS (help0,help1)
		// 6. Look for EDITORS (help0,help1)
		fRead = FALSE;
		while (!fRead) {

			// Mode setting
			if (!l_textFile.ReadString(szLine,255)) {
				MSG1("Nothing more to read");
				fDone = TRUE;
				break;
			}
			MSG2("Read another line",szLine);
			if (strstr(szLine,"********************")) {
				MSG1("End");
				break;
			} else if (strstr(szLine,"STRING CONSTANTS...")) {
				MSG1("STRC MODE");
				mode=1;continue;
			} else if (strstr(szLine,"RADIO BUTTONS...")) {
				MSG1("RAD MODE");
				mode=3;continue;
			} else if (strstr(szLine,"BUTTONS...")) {
				MSG1("VUTT MODE");
				mode=2;continue;
			} else if (strstr(szLine,"CHECK BOXES...")) {
				MSG1("CHK MODE");
				mode=4;continue;
			} else if (strstr(szLine,"PADS...")) {
				MSG1("PAD MODE");
				mode=5;continue;
			} else if (strstr(szLine,"EDITORS...")) {
				MSG1("EDIT MODE");
				mode=6;continue;
			} else if (str=strstr(szLine,"#ID:")) {
				sscanf(str,"#ID:    %s",szId);
				MSG2("ID found",szId);
				continue;
			} else if (str=strstr(szLine,"#ENG:")) {
				MSG1("#ENG");
				getTextFromLine(str,szNewText);

				if (l_textFile.ReadString(szNextLine,255)) {
					if (nextstr=strstr(szNextLine,"#LOC:")) {
						getTextFromLine(nextstr,szNextNewText);
						if (szNextNewText[0] && strcmp(szNextNewText," ")!=0) {
							strcpy(szNewText,szNextNewText);
						}
					}
				}

				if (mode == 1)
					szNewText[63] = 0;
				else
					szNewText[15] = 0;
				MSG2("Text",szNewText);
				addTextFromLine(pMem,mode,0,szId,szNewText);
			} else if (str=strstr(szLine,"#HELP0:")) {
				MSG1("#HELP0");
				getTextFromLine(str,szNewText);

				if (l_textFile.ReadString(szNextLine,255)) {
					if (nextstr=strstr(szNextLine,"#LOC:")) {
						getTextFromLine(nextstr,szNextNewText);
						if (szNextNewText[0] && strcmp(szNextNewText," ")!=0) {
							strcpy(szNewText,szNextNewText);
						}
					}
				}

				szNewText[15] = 0;
				MSG2("Text",szNewText);
				addTextFromLine(pMem,mode,1,szId,szNewText);
			} else if (str=strstr(szLine,"#HELP1:")) {
				MSG1("#HELP1");
				getTextFromLine(str,szNewText);

				if (l_textFile.ReadString(szNextLine,255)) {
					if (nextstr=strstr(szNextLine,"#LOC:")) {
						getTextFromLine(nextstr,szNextNewText);
						if (szNextNewText[0] && strcmp(szNextNewText," ")!=0) {
							strcpy(szNewText,szNextNewText);
						}
					}
				}

				szNewText[63] = 0;
				MSG2("Text",szNewText);
				addTextFromLine(pMem,mode,2,szId,szNewText);
			}

		}


		// Write the file back out
		if (resFile.Open(szFile,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
			MSG1("Writing it back");
			resFile.Write(pAlloc,lLength);
			resFile.Close();
		}
		GlobalFree(pAlloc);

	}


	// Close the output
	l_textFile.Close();


	w.MessageBox("Strings inserted from SAGE4LOC.DOC","Success!",MB_OK|MB_ICONEXCLAMATION);
}

