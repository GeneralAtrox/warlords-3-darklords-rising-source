// resfile.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "resfile.h"

class CResFile myResFile;

CResFile::CResFile(void)
		:CFile()
{
}


void CResFile::WriteHeader(void)
{
	Write("[SAGE40]",8);
}

void CResFile::AddFile(char *fname, long recsize, long type, long lId)
{
	CFile f;
	long lNum,i;
	xRESHDR hdr;
	char *buffer;

	if (!f.Open(fname,CFile::modeRead|CFile::shareDenyWrite)) {
		return;
	}
	f.Read(&lNum,sizeof(lNum));

	buffer = new char[recsize];

	hdr.lType = type;
	hdr.lId = lId;
	hdr.lNum = lNum;
	hdr.lRecSize = recsize;
	hdr.lTotalSize = recsize*lNum;
	Write(&hdr,sizeof(hdr));

	for (i=0;i<lNum;i++) {
		f.Read(buffer,recsize);
		Write(buffer,recsize);
	}

	f.Close();

	delete buffer;
}

void CResFile::AddView(long lId, char *fname)
{
	CFile f;
	long lNum,recsize;
	xRESHDR hdr;
	char *buffer;
	xeVIEW view;

	if (!f.Open(fname, CFile::modeRead|CFile::shareDenyWrite)) {
		return;
	}
	f.Read(&lNum,sizeof(lNum));
	f.Read(&view,sizeof(view));
	recsize = f.GetLength() - sizeof(lNum) - sizeof(view);

	buffer = new char[recsize];

	hdr.lType = xk_RT_VIEW;
	hdr.lId = lId;
	hdr.lNum = view.lNumObjs;
	hdr.lRecSize = recsize;
	hdr.lTotalSize = recsize;
	Write(&hdr,sizeof(hdr));

	f.Read(buffer,recsize);
	Write(buffer,recsize);

	f.Close();

	delete buffer;
	return;
}
