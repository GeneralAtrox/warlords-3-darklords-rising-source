// text.cpp

#include "engine/sage/core/sage4.h"

xcText gText("SAGETEXT.TEX");

xcText::xcText(char *p_szFile)
{
	strcpy(m_szFile,p_szFile);
	m_id = 0;
	m_pMem = NULL;
	m_fOpened = FALSE;
}

xcText::~xcText(void)
{
	if (m_fOpened)
		xClose();
}

BOOL xcText::xOpen(char *p_szFile)
{
	xcFile f;
	xDWORD lSize;

	if (m_fOpened) return TRUE;

	if (p_szFile) strcpy(m_szFile,p_szFile);

	if (!f.xOpen(m_szFile,xk_MODE_READ))
		return FALSE;
	f.xRead(&lSize,sizeof(lSize));
	m_pMem = (xBYTE *) xAllocMem(lSize);
	if (!m_pMem) return FALSE;
	f.xRead(m_pMem,lSize);
	f.xClose();

	m_fOpened = TRUE;
	return TRUE;
}

char *xcText::xGet(xID p_stringid, xWORD p_substringid)
{
	unsigned long offset,realoffset,*u,useek;
	long numentries;
	short entry;
	char *mem;
	short oldid;

	if (!m_fOpened) return "";

	// Offset of "Offset array"
	useek = p_stringid*sizeof(unsigned long);
	mem = (char *) (m_pMem + useek);
	u = (unsigned long *) mem;
	offset = *u;

	// Offset array -> get entry offset
	useek = offset;
	mem = (char *) (m_pMem + useek);
	u = (unsigned long *) mem;
	numentries = (short) *u;
	entry = (p_substringid == xk_TEXT_RANDOM) ? xDice(1,(short)numentries,-1) : p_substringid;
	useek = offset + sizeof(numentries) + entry*sizeof(unsigned long);
	mem = (char *) (m_pMem + useek);
	u = (unsigned long *) mem;
	realoffset = *u;

	// Entry
	oldid = m_id;
	useek = realoffset;
	mem = (char *) (m_pMem + useek);
	strncpy(m_szString[oldid],mem,79);
	m_szString[oldid][79] = 0;

	m_id = (m_id+1)%4;

	return m_szString[oldid];

}

void xcText::xClose(void)
{					 
	if (m_pMem) xFreeMem(m_pMem);
	m_pMem = NULL;
	m_fOpened = FALSE;
	//if (!m_fOpened) return;
}
