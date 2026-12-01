// pack.cpp

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainmnu.h"
#include "string.h"
#include "message.h"
#include "yesno.h"
#include "help.h"
#include "power.h"
#include "scenmnu.h"
// End of user include file

#include "sides.h"
#include "load.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "progres.h"
#include "pack.h"
#include "itemed.h"
#include "unpkscn.h"

static xBOOL fileExists(char *str);
static void copyFile2File(xcFile *fin, xcFile*fout, xDWORD size=-1);
static void writeItem(xcFile *fout, char *code);
static void writeHero(xcFile *fout, char *code);
static void writeArmy(xcFile *fout, char *code);

static void unpackFile(xcFile *fin, char *file, xDWORD size); 

void packScenario(char *p_lpszScenario)
{
	char szFile[80],str[256],szPath[80];
	xcFile f,f_in;
	xcFile fsi;
	char filename[256],*fname;
	SCENARIO_INFO si;
	W3S_HEADER w3shdr;
	W3S_FILE_HEADER w3sfhdr;
	SCENARIO_ITEMS sitm;
	xWORD i,j;


	WAITCURS;

	sprintf(szFile,"%s.w3s",p_lpszScenario);

	// Open the file
	if (!f.xOpen(szFile,xk_MODE_WRITE)) goto error_nodel;

	// ...Header...
	strcpy(w3shdr.szIdentifier,W3S_IDENTIFIER);
	strcpy(w3shdr.szCode,p_lpszScenario);
	sprintf(filename,"SCENARIO\\%s\\SCENARIO.DAT",p_lpszScenario);
	if (!fsi.xOpen(filename,xk_MODE_READ)) goto error_del;
	fsi.xRead(&si,sizeof(si));
	fsi.xClose();
	strcpy(w3shdr.szName,si.szScenarioName);
	f.xWrite(&w3shdr,sizeof(w3shdr));


	// ...Armies & Heroes...
	sprintf(filename,"SCENARIO\\%s\\SIDES.DAT",p_lpszScenario);
	if (f_in.xOpen(filename,xk_MODE_READ)) {
		for (i=0;i<MAX_PLAYERS+1;i++) {
			f_in.xRead(&(g_ss[i]),sizeof(SCENARIO_SIDE));
		}
		f_in.xClose();

		for (i=0;i<MAX_PLAYERS+1;i++) {
			for (j=0;j<MAX_AS_TOTAL;j++) {
				if (g_ss[i].ArmySet.szRegular[j][0] &&
					!isStdArmy(g_ss[i].ArmySet.szRegular[j])) {

					writeArmy(&f,g_ss[i].ArmySet.szRegular[j]);
				}
			}
			for (j=0;j<AT_HERO;j++) {
				if (g_ss[i].ArmySet.szHero[j][0] &&
					!isStdHero(g_ss[i].ArmySet.szHero[j])) {

					writeHero(&f,g_ss[i].ArmySet.szHero[j]);
				}
			}
		}
	}


	// ...Items...
	sprintf(filename,"SCENARIO\\%s\\ITEM.DAT",p_lpszScenario);
	if (f_in.xOpen(filename,xk_MODE_READ)) {
		f_in.xRead(&sitm,sizeof(sitm));
		f_in.xClose();
		for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
			if (sitm.szCompulsoryCode[i][0] &&
				!isStdItem(sitm.szCompulsoryCode[i])) {
					writeItem(&f,sitm.szCompulsoryCode[i]);
			}
		}
		for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
			if (sitm.szOptionalCode[i][0] &&
				!isStdItem(sitm.szOptionalCode[i])) {
					writeItem(&f,sitm.szOptionalCode[i]);
			}
		}
		for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
			if (sitm.szUnplacedCode[i][0] &&
				!isStdItem(sitm.szUnplacedCode[i])) {
					writeItem(&f,sitm.szUnplacedCode[i]);
			}
		}
	}

	// ...Scenario...
	sprintf(szPath,"SCENARIO\\%s\\",p_lpszScenario);
	sprintf(str,"%s*.*",szPath);
	fname = xFileFindFirst(str);
	while (fname) {
		sprintf(filename,"%s%s",szPath,fname);
		if (f_in.xOpen(filename,xk_MODE_READ)) {
			strcpy(w3sfhdr.szFile, filename);
			w3sfhdr.lSize = f_in.xLength();
			w3sfhdr.lEnd = FALSE;
			f.xWrite(&w3sfhdr,sizeof(w3sfhdr));
			copyFile2File(&f_in, &f);
			f_in.xClose();
		}
		fname = xFileFindNext();
	}
	xFileFindClose();

	// ...End marker...
	strcpy(w3sfhdr.szFile, "");
	w3sfhdr.lSize = 0;
	w3sfhdr.lEnd = TRUE;
	f.xWrite(&w3sfhdr,sizeof(w3sfhdr));
	f.xClose();

	// Success
	sprintf(str,wtText(k_TXT_SCENPACKED),szFile);
	openMessage(wtText(k_TXT_SUCCESS),str);
	return;

	// Oops
error_del:
	f.xClose();
	xFileDelete(szFile);
error_nodel:
	openMessage(wtText(k_TXT_ERRORPACKING));
	return;
}



void unpackScenario(char *p_lpszFile)
{
	char filename[256],name[80];
	W3S_HEADER w3shdr;
	xcFile f;
	xBOOL fScenario = TRUE;
	xBOOL fDone = FALSE;
	W3S_FILE_HEADER w3sfhdr;

	if (!f.xOpen(p_lpszFile,xk_MODE_READ)) {
		openMessage(wtText(k_TXT_ERROR),wtText(k_TXT_FILENOTFOUND));
		return;
	}
	f.xRead(&w3shdr,sizeof(w3shdr));

	if (stricmp(w3shdr.szIdentifier,W3S_IDENTIFIER) !=0) {
		f.xClose();
		openMessage(wtText(k_TXT_ERROR),wtText(k_TXT_CORRUPTFILE));
		return;
	}

	// Check scenario existence
	sprintf(filename,"SCENARIO\\%s\\SCENARIO.DAT",w3shdr.szCode);
	if (fileExists(filename)) {
		if (!g_fOverwriteScenario) {
			sprintf(name,"\"%s\"",w3shdr.szName);
			if (openYesno(wtTextId(k_TXT_SCENOVERWRITE,0),
						  wtTextId(k_TXT_SCENOVERWRITE,1),
						  name,
						  wtTextId(k_TXT_SCENOVERWRITE,2),
						  wtTextId(k_TXT_SCENOVERWRITE,3),
						  NULL,FALSE,TRUE) == k_ANSWER_CANCEL) fScenario = FALSE;
		}
	} else {
		sprintf(filename,"SCENARIO\\%s",w3shdr.szCode);
		xFileMakeDir(filename);
	}

	// Start overwriting the files
	while (!fDone) {
		if (f.xRead(&w3sfhdr,sizeof(w3sfhdr)) == xk_EOF) break;
		if (w3sfhdr.lEnd) {
			fDone = TRUE;
		} else if (strnicmp("SCENARIO",w3sfhdr.szFile,8)==0) {
	
			if (!fScenario) {
				f.xSeek(w3sfhdr.lSize,xk_SEEK_FROMHERE);
			} else {
				unpackFile(&f, w3sfhdr.szFile, w3sfhdr.lSize);
			}

		} else if (strnicmp("ITEMS",w3sfhdr.szFile,5)==0) {
	
			sprintf(name,"\"%s\"",w3sfhdr.szFile);
			if (fileExists(w3sfhdr.szFile) && 
				!g_fOverwriteItems && 
				openYesno(wtTextId(k_TXT_ITEMOVERWRITE,0),
						  wtTextId(k_TXT_ITEMOVERWRITE,1),
						  name,
						  wtTextId(k_TXT_ITEMOVERWRITE,2),
						  wtTextId(k_TXT_ITEMOVERWRITE,3),
						  NULL,FALSE,TRUE) == k_ANSWER_CANCEL) {
				f.xSeek(w3sfhdr.lSize,xk_SEEK_FROMHERE);
			} else {
				unpackFile(&f, w3sfhdr.szFile, w3sfhdr.lSize);
			}

		} else if (strnicmp("ARMY",w3sfhdr.szFile,4)==0) {

			sprintf(name,"\"%s\"",w3sfhdr.szFile);
			if (fileExists(w3sfhdr.szFile) && 
				!g_fOverwriteItems && 
				openYesno(wtTextId(k_TXT_ARMYOVERWRITE,0),
						  wtTextId(k_TXT_ARMYOVERWRITE,1),
						  name,
						  wtTextId(k_TXT_ARMYOVERWRITE,2),
						  wtTextId(k_TXT_ARMYOVERWRITE,3),
						  NULL,FALSE,TRUE) == k_ANSWER_CANCEL) {
				f.xSeek(w3sfhdr.lSize,xk_SEEK_FROMHERE);
			} else {
				unpackFile(&f, w3sfhdr.szFile, w3sfhdr.lSize);
			}

		} else if (strnicmp("HERO",w3sfhdr.szFile,4)==0) {

			sprintf(name,"\"%s\"",w3sfhdr.szFile);
			if (fileExists(w3sfhdr.szFile) && 
				!g_fOverwriteItems && 
				openYesno(wtTextId(k_TXT_HEROOVERWRITE,0),
						  wtTextId(k_TXT_HEROOVERWRITE,1),
						  name,
						  wtTextId(k_TXT_HEROOVERWRITE,2),
						  wtTextId(k_TXT_HEROOVERWRITE,3),
						  NULL,FALSE,TRUE) == k_ANSWER_CANCEL) {
				f.xSeek(w3sfhdr.lSize,xk_SEEK_FROMHERE);
			} else {
				unpackFile(&f, w3sfhdr.szFile, w3sfhdr.lSize);
			}

		}
	}

	f.xClose();

	if (fScenario) openMessage(wtText(k_TXT_SUCCESS),wtText(k_TXT_SCENUNPACKED));

	return;
}



static xBOOL fileExists(char *str)
{
	xcFile f;

	if (!f.xOpen(str,xk_MODE_READ)) return FALSE;
	f.xClose();
	return TRUE;
}

static void copyFile2File(xcFile *fin, xcFile*fout, xDWORD size/*=-1*/)
{
	xDWORD lCount,lSize,lCopy;
	xBYTE *pMem;
#define MEMSIZE 2048

	lSize = (size==-1) ? fin->xLength() : size;
	lCount = lSize;
	pMem = (xBYTE *) xAllocMem(MEMSIZE);
	if (!pMem) return;

	while (lCount > 0) {
		lCopy = min(lCount,MEMSIZE);
		fin->xRead(pMem,lCopy);
		fout->xWrite(pMem,lCopy);
		lCount -= lCopy;
	}


	xFreeMem(pMem);
	return;
}

static void writeItem(xcFile *fout, char *code)
{
	xcFile f;
	char filename[256];
	W3S_FILE_HEADER hdr;

	sprintf(filename,"ITEMS\\%s.ITM",code);


	if (f.xOpen(filename,xk_MODE_READ)) {
		strcpy(hdr.szFile,filename);
		hdr.lSize = f.xLength();
		hdr.lEnd = FALSE;
		fout->xWrite(&hdr,sizeof(hdr));
		copyFile2File(&f,fout);
		f.xClose();
	}
}

static void writeArmy(xcFile *fout, char *code)
{
	xcFile f;
	char filename[256];
	W3S_FILE_HEADER hdr;

	sprintf(filename,"ARMY\\%s.ARM",code);

	if (f.xOpen(filename,xk_MODE_READ)) {
		strcpy(hdr.szFile,filename);
		hdr.lSize = f.xLength();
		hdr.lEnd = FALSE;
		fout->xWrite(&hdr,sizeof(hdr));
		copyFile2File(&f,fout);
		f.xClose();
	}

	sprintf(filename,"ARMY\\%s.PCX",code);

	if (f.xOpen(filename,xk_MODE_READ)) {
		strcpy(hdr.szFile,filename);
		hdr.lSize = f.xLength();
		hdr.lEnd = FALSE;
		fout->xWrite(&hdr,sizeof(hdr));
		copyFile2File(&f,fout);
		f.xClose();
	}
}

static void writeHero(xcFile *fout, char *code)
{
	xcFile f;
	char filename[256];
	W3S_FILE_HEADER hdr;

	sprintf(filename,"HERO\\%s.HER",code);

	if (f.xOpen(filename,xk_MODE_READ)) {
		strcpy(hdr.szFile,filename);
		hdr.lSize = f.xLength();
		hdr.lEnd = FALSE;
		fout->xWrite(&hdr,sizeof(hdr));
		copyFile2File(&f,fout);
		f.xClose();
	}

	sprintf(filename,"HERO\\%sF.PCX",code);

	if (f.xOpen(filename,xk_MODE_READ)) {
		strcpy(hdr.szFile,filename);
		hdr.lSize = f.xLength();
		hdr.lEnd = FALSE;
		fout->xWrite(&hdr,sizeof(hdr));
		copyFile2File(&f,fout);
		f.xClose();
	}

	sprintf(filename,"HERO\\%sM.PCX",code);

	if (f.xOpen(filename,xk_MODE_READ)) {
		strcpy(hdr.szFile,filename);
		hdr.lSize = f.xLength();
		hdr.lEnd = FALSE;
		fout->xWrite(&hdr,sizeof(hdr));
		copyFile2File(&f,fout);
		f.xClose();
	}
}

xBOOL isStdArmy(char *idstr)
{
	xcTextFile f;
	char line[80];
	xBOOL fMatch = FALSE;

	if (f.xOpen("EdData\\Army.Lst",xk_MODE_READ)) {
		while (f.xReadLineNL(line,79) != xk_EOF) {
			if (stricmp(line,idstr)==0) {
				fMatch = TRUE;
				break;
			}
		}
		f.xClose();
	}

	return fMatch;
}

xBOOL isStdHero(char *idstr)
{
	xcTextFile f;
	char line[80];
	xBOOL fMatch = FALSE;

	if (f.xOpen("EdData\\Hero.Lst",xk_MODE_READ)) {
		while (f.xReadLineNL(line,79) != xk_EOF) {
			if (stricmp(line,idstr)==0) {
				fMatch = TRUE;
				break;
			}
		}
		f.xClose();
	}

	return fMatch;
}

static void unpackFile(xcFile *fin, char *file, xDWORD size)
{
	xcFile f;

	//char str[256];
	//sprintf(str,"<%s> size=%ld",file,size);
	//openMessage("New File",str);

	WAITCURS;

	if (f.xOpen(file,xk_MODE_WRITE)) {
		copyFile2File(fin,&f,size);
		f.xClose();
	}

	return;
}

