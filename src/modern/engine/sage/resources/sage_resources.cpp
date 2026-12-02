// res.cpp

#include "engine/sage/core/sage4.h"

xcResource gResource;


xcResource::xcResource(void)
{
	strcpy(m_szFile,"RESOURCE.RES");
}

xcResource::~xcResource(void)
{
	m_file.xClose();
}

xWORD xcResource::xInit(void)
{
	char buff[xk_HDR_SIZE+1];
	long lRd;

	// Open the resource file
	if (!m_file.xOpen(m_szFile,xk_MODE_READ))
		return xk_ERROR_FILENOTFOUND;

	// Verify that it is a resource file
	lRd = m_file.xRead(buff,xk_HDR_SIZE);
	if (lRd != xk_HDR_SIZE || strncmp(buff,xk_HDR,xk_HDR_SIZE) != 0)
		return xk_ERROR_BADRESOURCEFILE;

	return xk_NO_ERROR;
}

BOOL xcResource::xRead(xDWORD p_lType, xDWORD p_lId, xDWORD p_lNumber, void *p_pData)
{
	xRESHDR hdr;
	xDWORD lRd,lOffset;

	// Start at the beginning
	if (!xReadHdr(p_lType,p_lId,&hdr)) return FALSE;



	// Where exactly to read
	if (p_lNumber >= hdr.lNum) return FALSE;
	lOffset = p_lNumber * hdr.lRecSize;
	m_file.xSeek(lOffset, xk_SEEK_FROMHERE);

	// Read it
	lRd = m_file.xRead(p_pData, hdr.lRecSize);
	if (lRd != hdr.lRecSize) return FALSE;

	return TRUE;
}

BOOL xcResource::xReadHdr(xDWORD p_lType, xDWORD p_lId, xRESHDR *p_pHdr)
{
	BOOL fFound = FALSE;
	xRESHDR hdr;
	xDWORD lRd;

	// Start at the beginning
	if (!m_file.xOpened()) return FALSE;
	m_file.xSeek(xk_HDR_SIZE,xk_SEEK_FROMSTART);

	// Look through till we find it
	while (!fFound) {
		lRd = m_file.xRead(&hdr,sizeof(hdr));
		if (lRd != sizeof(hdr)) return FALSE;

		if (hdr.lType == p_lType && hdr.lId == p_lId) {
			fFound = TRUE;
		} else {
			m_file.xSeek(hdr.lTotalSize, xk_SEEK_FROMHERE);
		}
	}

	*p_pHdr = hdr;

	return TRUE;
}

BOOL xcResource::xReadView(xID p_id, xrVIEW *p_pView)
{
	xRESHDR hdr;

	if (p_id <= 0) return FALSE;
	if (!xReadHdr(xk_RT_VIEW, p_id, &hdr)) return FALSE;

	p_pView->lId = p_id;
	p_pView->lNumObjs = hdr.lNum;
	p_pView->fileView = &m_file;

	return TRUE;
}
