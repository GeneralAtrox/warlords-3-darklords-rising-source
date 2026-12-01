// font.cpp

// N.B.
//
// When getting DC's for font drawing, I am using the GDI DC (obtained with
// the call gMainWindow.xGetHDC())
// This does not need releasing!
// The Direct Draw DC seems to have trouble releasing itself and eventually 
// uses all the system resources
//
// This *may* mean trouble later on with the bitmap loading...
//

#include <string.h>
#include <sage4.h>

xcFontList gFontList;

//..........................................FONTS..............................................

xcFont::xcFont(void)
{
	m_idFont = 0;
	m_nSize = 0;
	m_hFont = 0;
	m_szName[0] = 0;
	m_fLoaded = 0;	
}

xcFont::~xcFont(void)
{
	if (m_fLoaded) {
		xDestroy();
	}
}

xWORD xcFont::xCreate(xID p_idFont, char *p_szName, xWORD p_nSize)
{
	if (m_fLoaded)
		xDestroy();

	m_hFont = CreateFont(-p_nSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, p_szName);
	if (m_hFont) {
		m_fLoaded = TRUE;
		m_nSize = p_nSize;
		m_idFont = p_idFont;
		strcpy(m_szName, p_szName);
		return xk_NO_ERROR;
	}
	return xk_ERROR_FONTNOTCREATED;
}


void xcFont::xDestroy(void)
{
	m_fLoaded = FALSE;
	if (m_hFont)
		DeleteObject(m_hFont);
	return;
}

//.........................................FONT LIST..........................................

static xWORD xGetFontIndex(xID p_idFont);


xcFontList::xcFontList(void)
{
	xWORD i;

	for (i=0; i<xk_MAX_FONTS; i++) {
		m_afUsed[i] = FALSE;
	}
	m_nCurrInd = -1;
	m_nStyle = xk_FONTNORMAL;
	m_nColor0 = m_nColor1 = m_nColor2 = 0;
}

xcFontList::~xcFontList(void)
{
	xWORD i;

	for (i=0; i<xk_MAX_FONTS; i++) {
		if (m_afUsed[i]) {
			m_afontList[i].xDestroy();
		}
	}
	
}

xWORD xcFontList::xInit(void)
{
	xRESHDR hdr;
	xDWORD i,lNum;
	xrFONT rfnt;

	// Init from resource file
	if (!gResource.xReadHdr(xk_RT_FONT,0,&hdr))
		return xk_ERROR_NOFONTRESOURCE;

	// Read all the fonts
	lNum = min(hdr.lNum,xk_MAX_FONTS);
	for (i=1;i<lNum;i++) {
		if (!gResource.xRead(xk_RT_FONT,0,i,&rfnt)) {
			return xk_ERROR_FONTNOTFOUND;
		}
		if (xAdd((xID)rfnt.lId,rfnt.szName,(xWORD)rfnt.lSize)) {
			return xk_ERROR_FONTNOTCREATED;
		}
			
	}

	return xk_NO_ERROR;
}

void xcFontList::xSet(xID p_idFont, xWORD p_nColor0, xWORD p_nColor1, xWORD p_nColor2, xWORD p_nStyle)
{
	xSetId(p_idFont);
	xSetStyle(p_nStyle);
	xSetColor(p_nColor0,p_nColor1,p_nColor2);
	return;
}

void xcFontList::xSetId(xID p_idFont)
{
	m_nCurrInd = xGetIndex(p_idFont);
	return;
}

xcFont *xcFontList::xGet(xID p_idFont)
{
	xWORD nInd;

	nInd = xGetIndex(p_idFont);
	if (nInd < 0) return NULL;
	return &(m_afontList[nInd]);
}

xWORD xcFontList::xAdd(xID p_idFont, char *p_szName, xWORD p_nSize)
{
	xWORD i,nRet;
	xWORD nInd;

	// Already got it?
	nInd = xGetIndex(p_idFont);
	if (nInd >= 0)
		return xk_NO_ERROR;

	// Get a free space
	for (i=0;i<xk_MAX_FONTS;i++) {
		if (!m_afUsed[i]) {
			break;
		}
	}
	if (i >= xk_MAX_FONTS) 
		return xk_ERROR_NOFREEFONTS;

	// Create it!
	nRet = m_afontList[i].xCreate(p_idFont,p_szName,p_nSize);
	if (nRet)
		return nRet;

	m_afUsed[i] = TRUE;

	return xk_NO_ERROR;
}

void xcFontList::xRemove(xID p_idFont)
{
	xWORD nInd;

	nInd = xGetIndex(p_idFont);
	if (nInd < 0) return;

	m_afontList[nInd].xDestroy();
	m_afUsed[nInd] = FALSE;
	
	return;
}

//#define CONVRGB(i,r,g,b) RGB(r,g,b)
#define CONVRGB(i,r,g,b) PALETTERGB(r,g,b)
//#define CONVRGB(i,r,g,b) PALETTEINDEX(i)

void  xcFontList::xDraw(HFONT hfont, xINT iX, xINT iY, char *szString, 
					  xWORD nColor0, xWORD nColor1, xWORD nColor2,
					  xWORD nStyle, xWORD nJustify, HDC p_hdc)
{
	HDC hdc;
	xINT bkmode;
	COLORREF txtcol;
	HFONT oldfont;   
	SIZE size; 
	xBYTE br[3],bg[3],bb[3];
	LPDIRECTDRAWSURFACE lpdds = gpDirectDraw->GetDDPrimarySurface();
	HRESULT hr;

	if (!lpdds) return;
	                
	if (!p_hdc)
		gDisplay.xModifyForOffset(&iX, &iY);

	gPalette.xGetColor(nColor0,&(br[0]),&(bg[0]),&(bb[0]));	              
	gPalette.xGetColor(nColor1,&(br[1]),&(bg[1]),&(bb[1]));	              
	gPalette.xGetColor(nColor2,&(br[2]),&(bg[2]),&(bb[2]));
	br[0] <<= 2;	              
	br[1] <<= 2;	              
	br[2] <<= 2;	              
	bg[0] <<= 2;	              
	bg[1] <<= 2;	              
	bg[2] <<= 2;	              
	bb[0] <<= 2;	              
	bb[1] <<= 2;	              
	bb[2] <<= 2;	              
	      
	// Find text size
	if (p_hdc) {  
		hdc = p_hdc;
	} else {       
		hdc = gSage.xGetHMainDC();
	}
	oldfont = (HFONT) SelectObject(hdc,hfont); 
	GetTextExtentPoint(hdc,szString,lstrlen(szString),&size);
	SelectObject(hdc,oldfont);	              
	

	// Modify coords for justification
	if (nJustify == xk_CENTRE)
		iX -= size.cx/2;
	else if (nJustify == xk_RIGHT)
		iX -= size.cx;
	                  
	WaitForSingleObject(ghScreenMutex, INFINITE);
	if (gAnimCursor)
		gAnimCursor->startUpd(iX-1, iY-1, size.cx+2, size.cy+2);


	if (p_hdc) {  
		hdc = p_hdc;
	} else {       
		//hdc = gSage.xGetHMainDC();
		while (1) {
			hr = lpdds->GetDC(&hdc);
			if (hr == DDERR_SURFACELOST) {
				if (lpdds->Restore() != DD_OK) {
					if (gAnimCursor)
						gAnimCursor->endUpd();
					ReleaseMutex(ghScreenMutex);
					return;
				}
				continue;
			}
			if (hr == DDERR_WASSTILLDRAWING) {
				continue;
			}
			if (hr != DD_OK) {
				if (gAnimCursor)
					gAnimCursor->endUpd();
				ReleaseMutex(ghScreenMutex);
				return;
			}
			break;
		}
	}

	bkmode = SetBkMode(hdc,TRANSPARENT);
	oldfont = (HFONT) SelectObject(hdc,hfont); 

	if (nStyle == xk_FONTSHADOW) {
		
		txtcol = SetTextColor(hdc, CONVRGB(nColor1,br[1],bg[1],bb[1]) );
		TextOut(hdc,iX+1,iY+1,szString,lstrlen(szString));
		SetTextColor(hdc, CONVRGB(nColor0,br[0],bg[0],bb[0]) );
		
	} else if (nStyle == xk_FONTTOPSHADOW) {  
	
		txtcol = SetTextColor(hdc, CONVRGB(nColor1,br[1],bg[1],bb[1]) );
		TextOut(hdc,iX-1,iY-1,szString,lstrlen(szString));
		SetTextColor(hdc, CONVRGB(nColor0,br[0],bg[0],bb[0]) );
		
	} else if (nStyle == xk_FONTTRICOLOR) {
	
		txtcol = SetTextColor(hdc, CONVRGB(nColor1,br[1],bg[1],bb[1]) );
		TextOut(hdc,iX-1,iY-1,szString,lstrlen(szString));
		TextOut(hdc,iX  ,iY-1,szString,lstrlen(szString));
		SetTextColor(hdc, CONVRGB(nColor2,br[2],bg[2],bb[2]) );
		TextOut(hdc,iX  ,iY+1,szString,lstrlen(szString));
		TextOut(hdc,iX+1,iY+1,szString,lstrlen(szString));
		SetTextColor(hdc, CONVRGB(nColor0,br[0],bg[0],bb[0]) );
		
	} else if (nStyle == xk_FONTNORMAL) {  
	
		txtcol = SetTextColor(hdc, CONVRGB(nColor0,br[0],bg[0],bb[0]) );
		
	}               
	                  
	TextOut(hdc,iX,iY,szString,lstrlen(szString));

	SelectObject(hdc,oldfont);	              
	SetTextColor(hdc,txtcol);  
	SetBkMode(hdc,bkmode);

	if (!p_hdc) {
		//gMainWindow.xReleaseDC(hdc);
		lpdds->ReleaseDC(hdc);
	}
	
	if (gAnimCursor)
		gAnimCursor->endUpd();
	ReleaseMutex(ghScreenMutex);
	              
	return;
}

xWORD xcFontList::xGetIndex(xID p_idFont)
{             
	xWORD i;
	
	for (i=0;i<xk_MAX_FONTS;i++) {
		if (m_afUsed[i] && m_afontList[i].xGetId() == p_idFont) {
			return i;
		}
	}

	return -1;
}
  
              
void xcFontList::xDrawL(xINT p_iX, xINT p_iY, char *p_szString, xcBmap *p_pbm)
{
	if (m_nCurrInd < 0) return;
	
	if (!p_pbm) {
		xDraw(m_afontList[m_nCurrInd].xGetHandle(), p_iX, p_iY, p_szString, 
			  m_nColor0, m_nColor1, m_nColor2,
			  m_nStyle, xk_LEFT);
	} else {

		HDC hdc;
		hdc = p_pbm->xGetDC();
		if (hdc) {
			xDraw(m_afontList[m_nCurrInd].xGetHandle(), p_iX, p_iY, p_szString, 
			  	m_nColor0, m_nColor1, m_nColor2,
			  	m_nStyle, xk_LEFT, hdc);
			p_pbm->xReleaseDC(hdc);
		}

	}
}             

void xcFontList::xDrawC(xINT p_iX, xINT p_iY, char *p_szString, xcBmap *p_pbm)
{
	if (m_nCurrInd < 0) return;
	
	if (!p_pbm) {
		xDraw(m_afontList[m_nCurrInd].xGetHandle(), p_iX, p_iY, p_szString, 
			  m_nColor0, m_nColor1, m_nColor2,
			  m_nStyle, xk_CENTRE);
	} else {

		HDC hdc;
		hdc = p_pbm->xGetDC();
		if (hdc) {
			xDraw(m_afontList[m_nCurrInd].xGetHandle(), p_iX, p_iY, p_szString, 
			  	m_nColor0, m_nColor1, m_nColor2,
			  	m_nStyle, xk_CENTRE, hdc);
			p_pbm->xReleaseDC(hdc);
		}

	}
}             

void xcFontList::xDrawR(xINT p_iX, xINT p_iY, char *p_szString, xcBmap *p_pbm)
{
	if (m_nCurrInd < 0) return;
	
	if (!p_pbm) {
		xDraw(m_afontList[m_nCurrInd].xGetHandle(), p_iX, p_iY, p_szString, 
			  m_nColor0, m_nColor1, m_nColor2,
			  m_nStyle, xk_RIGHT);
	} else {

		HDC hdc;
		hdc = p_pbm->xGetDC();
		if (hdc) {
			xDraw(m_afontList[m_nCurrInd].xGetHandle(), p_iX, p_iY, p_szString, 
			  	m_nColor0, m_nColor1, m_nColor2,
			  	m_nStyle, xk_RIGHT, hdc);
			p_pbm->xReleaseDC(hdc);
		}

	}
}             


xINT   xcFontList::xGetStringLength(char *p_szString, xID p_idFont)
{
	xWORD nInd;
	HDC hdc;
	HFONT oldfont;   
	SIZE size; 
	

	// Get the index
	if (p_idFont < 0) {
		nInd = m_nCurrInd;
	} else {
		nInd = xGetIndex(p_idFont);
	}
	if (nInd < 0) return 0;

	hdc = gSage.xGetHMainDC();
	oldfont = (HFONT) SelectObject(hdc,m_afontList[nInd].xGetHandle()); 
	GetTextExtentPoint(hdc,p_szString,lstrlen(p_szString),&size); 
	SelectObject(hdc,oldfont);
	//gMainWindow.xReleaseDC(hdc);
	
	return (xINT) size.cx;
}

xINT   xcFontList::xGetStringHeight(char *p_szString, xID p_idFont)
{
	xWORD nInd;
	HDC hdc;
	HFONT oldfont;   
	SIZE size; 
	

	// Get the index
	if (p_idFont < 0) {
		nInd = m_nCurrInd;
	} else {
		nInd = xGetIndex(p_idFont);
	}
	if (nInd < 0) return 0;

	hdc = gSage.xGetHMainDC();
	oldfont = (HFONT) SelectObject(hdc,m_afontList[nInd].xGetHandle()); 
	GetTextExtentPoint(hdc,p_szString,lstrlen(p_szString),&size); 
	SelectObject(hdc,oldfont);
	//gMainWindow.xReleaseDC(hdc);
	
	return (xINT) size.cy;
}



