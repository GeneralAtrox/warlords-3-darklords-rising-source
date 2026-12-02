// addbutt.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editview.h"
#include "editbmap.h"
#include "pics32.h"
#include "viewtool.h"
#include "viewobj.h"
#include "addbutt.h"
#include "editfont.h"
#include "editimag.h"

// .................... BUTTGFX - VIEW OBJECT ........................................

xevoButtGfx::xevoButtGfx(void)
		:xeViewObj()
{
	strcpy(m_szBmap,"BM_NULL");
	m_lBmap = 0;
	m_lType = TOOL_BUTTGFX;
	strcpy(m_szHelp,"");
	strcpy(m_szDesc,"");
	m_fDefault = FALSE;
	m_lShortcut = 0;
}

xevoButtGfx::~xevoButtGfx(void)
{
}


void xevoButtGfx::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,newpen;

	if (m_lBmap == 0) {
		// The Box
		newpen.CreatePen(PS_SOLID,1,RGB(200,0,200));
		poldpen = pdc->SelectObject(&newpen);
		pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->SelectObject(poldpen);
	} else {
		CopyBM(m_szBmap, m_lSX, m_lSY, m_lWidth, m_lHeight, m_lX1, m_lY1);
	}

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoButtGfx::Update(char *name, int x1, int y1, int w, int h, BOOL vis, BOOL trans,
						  char *bmap, int sx, int sy, char *help, char *desc, BOOL deflt,
						  int shortcut)
{
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	m_fTransparent = trans;
	strcpy(m_szBmap,bmap);
	m_lBmap = theProject.GetBmapValue(m_szBmap);
	m_lSX = sx;
	m_lSY = sy;
	strcpy(m_szHelp,help);
	strcpy(m_szDesc,desc);
	m_fDefault = deflt;
	m_lShortcut = shortcut;
}

void xevoButtGfx::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("BUTT_GFX",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,FALSE,"BM_NULL",0,0,"","",FALSE,0);
}

void xevoButtGfx::Save(CFile *f)
{
	xeBUTTGFX butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	strcpy(butt.szBmap,m_szBmap);
	strcpy(butt.szHelp,m_szHelp);
	strcpy(butt.szDesc,m_szDesc);
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;
	butt.fTransparent = m_fTransparent;
	butt.lSX = m_lSX;
	butt.lSY = m_lSY;
	butt.fDefault = m_fDefault;
	butt.lShortcut = m_lShortcut;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoButtGfx::Load(CFile *f)
{
	xeBUTTGFX butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	strcpy(m_szBmap,butt.szBmap);
	strcpy(m_szHelp,butt.szHelp);
	strcpy(m_szDesc,butt.szDesc);
	m_lSX = butt.lSX;
	m_lSY = butt.lSY;
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_fTransparent = butt.fTransparent;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lBmap = theProject.GetBmapValue(m_szBmap);
	m_fDefault = butt.fDefault;
	m_fSelected = FALSE;
	m_lShortcut = butt.lShortcut;
}

// .................... BUTTTXT - VIEW OBJECT ........................................

xevoButtTxt::xevoButtTxt(void)
		:xeViewObj()
{
	m_lType = TOOL_BUTTTXT;
	strcpy(m_szHelp,"");
	strcpy(m_szDesc,"");
	m_fDefault = FALSE;
	m_lShortcut = 0;
	m_fSunkText = FALSE;
	m_szHiColor[0] = 0;
	m_szLoColor[0] = 0;
	m_szColor[0] = 0;
	m_szTextHiColor[0] = 0;
	m_szTextColor[0] = 0;
	strcpy(m_szFont,"FO_NULL");
}

xevoButtTxt::~xevoButtTxt(void)
{
}


void xevoButtTxt::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,hi_pen,lo_pen;
	unsigned char rgb[3];
	CBrush newbr;
	RECT rect;

	// The Button Box...

	// Inside
	if (m_lColor) {
		gpViewTool->m_pBgPic->GetRGB((int)m_lColor, rgb);
	} else {
		rgb[0] = rgb[1] = rgb[2] = 140;
	}
	newbr.CreateSolidBrush(RGB(rgb[0],rgb[1],rgb[2]));
	rect.left  = min(m_lX1,m_lX2)+VIEWX;
	rect.right = max(m_lX1,m_lX2)+VIEWX+1;
	rect.top   = min(m_lY1,m_lY2)+VIEWY;
	rect.bottom= max(m_lY1,m_lY2)+VIEWY+1;
	pdc->FillRect(&rect,&newbr);

	// Top Left
	if (m_lHiColor) {
		gpViewTool->m_pBgPic->GetRGB((int)m_lHiColor, rgb);
	} else {
		rgb[0] = rgb[1] = rgb[2] = 200;
	}
	hi_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
	poldpen = pdc->SelectObject(&hi_pen);
	pdc->MoveTo(m_lX1+VIEWX, m_lY2+VIEWY);
	pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
	pdc->MoveTo(m_lX1+VIEWX+1, m_lY2+VIEWY);
	pdc->LineTo(m_lX1+VIEWX+1, m_lY1+VIEWY+1);
	pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY+1);
	pdc->SelectObject(poldpen);

	// Bottom Right
	if (m_lLoColor) {
		gpViewTool->m_pBgPic->GetRGB((int)m_lLoColor, rgb);
	} else {
		rgb[0] = rgb[1] = rgb[2] = 80;
	}
	lo_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
	poldpen = pdc->SelectObject(&lo_pen);
	pdc->MoveTo(m_lX1+VIEWX, m_lY2+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
	pdc->MoveTo(m_lX1+VIEWX+1, m_lY2+VIEWY-1);
	pdc->LineTo(m_lX2+VIEWX-1, m_lY2+VIEWY-1);
	pdc->LineTo(m_lX2+VIEWX-1, m_lY1+VIEWY+1);
	pdc->SelectObject(poldpen);

	// Text
	if (m_lFont) {

		unsigned char rgb0[3],rgb1[3],rgb2[3];
		xeFONT fnt;
		CFont *pOldFont,myFont;
		COLORREF oldCR;

		if (!GetFont(m_szFont,&fnt))
			return;
		if (!myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName))
			return;

		gpViewTool->m_pBgPic->GetRGB((int)m_lTextColor, rgb0);
		gpViewTool->m_pBgPic->GetRGB((int)m_lLoColor, rgb1);
		gpViewTool->m_pBgPic->GetRGB((int)m_lHiColor, rgb2);

		pOldFont = pdc->SelectObject(&myFont);
   		int bkmode = pdc->SetBkMode(TRANSPARENT);

		SIZE size;
		GetTextExtentPoint(pdc->m_hDC,m_szText,lstrlen(m_szText),&size);
		int ix,iy;
		ix = (m_lX1 + m_lX2)/2 - size.cx/2;
		iy = (m_lY1 + m_lY2)/2 - size.cy/2;

		// Tricolor
		if (m_fSunkText) {
			oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
			pdc->TextOut(VIEWX+ix-1,VIEWY+iy-1,m_szText,strlen(m_szText));
			pdc->TextOut(VIEWX+ix  ,VIEWY+iy-1,m_szText,strlen(m_szText));
			pdc->SetTextColor(oldCR);

			oldCR = pdc->SetTextColor(RGB(rgb2[0],rgb2[1],rgb2[2]));
			pdc->TextOut(VIEWX+ix+1,VIEWY+iy+1,m_szText,strlen(m_szText));
			pdc->TextOut(VIEWX+ix  ,VIEWY+iy+1,m_szText,strlen(m_szText));
			pdc->SetTextColor(oldCR);
		}

		// Main Text
		oldCR = pdc->SetTextColor(RGB(rgb0[0],rgb0[1],rgb0[2]));
		pdc->TextOut(VIEWX+ix,VIEWY+iy,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);

		pdc->SetBkMode(bkmode);
		pdc->SelectObject(pOldFont);
	}

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoButtTxt::Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
					   	  char *help, char *desc, BOOL deflt, char *text,
						  int shortcut, BOOL sunktext,
						  char *szHiColor, char *szLoColor, char *szColor,
						  char *szTextColor, char *szTextHiColor, char *szFont)
{
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szHelp,help);
	strcpy(m_szDesc,desc);
	m_fDefault = deflt;
	m_lShortcut = shortcut;

	strcpy(m_szText,text);
	m_fSunkText = sunktext;
	strcpy(m_szHiColor,szHiColor);
	strcpy(m_szLoColor,szLoColor);
	strcpy(m_szColor,szColor);
	strcpy(m_szTextColor,szTextColor);
	strcpy(m_szTextHiColor,szTextHiColor);
	strcpy(m_szFont,szFont);

	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lTextHiColor = theProject.GetPathOrConstantValue(m_szTextHiColor);
	m_lFont = theProject.GetFontValue(m_szFont);
}

void xevoButtTxt::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("BUTT_TXT",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,"","",FALSE,"Button",0,TRUE,
			GetDefHiColor(),GetDefLoColor(),GetDefColor(),GetDefTextColor(),GetDefTextHiColor(),GetDefFont());
}

void xevoButtTxt::Save(CFile *f)
{
	xeBUTTTXT butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	strcpy(butt.szText,m_szText);
	strcpy(butt.szHelp,m_szHelp);
	strcpy(butt.szDesc,m_szDesc);
	strcpy(butt.szFont,m_szFont);
	strcpy(butt.szHiColor,m_szHiColor);
	strcpy(butt.szLoColor,m_szLoColor);
	strcpy(butt.szColor,m_szColor);
	strcpy(butt.szTextColor,m_szTextColor);
	strcpy(butt.szTextHiColor,m_szTextHiColor);
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;
	butt.fSunkText = m_fSunkText;
	butt.fDefault = m_fDefault;
	butt.lShortcut = m_lShortcut;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoButtTxt::Load(CFile *f)
{
	xeBUTTTXT butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	strcpy(m_szText,butt.szText);
	strcpy(m_szHelp,butt.szHelp);
	strcpy(m_szDesc,butt.szDesc);
	strcpy(m_szFont,butt.szFont);
	strcpy(m_szHiColor,butt.szHiColor);
	strcpy(m_szLoColor,butt.szLoColor);
	strcpy(m_szColor,butt.szColor);
	strcpy(m_szTextColor,butt.szTextColor);
	strcpy(m_szTextHiColor,butt.szTextHiColor);
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_fSunkText = butt.fSunkText;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_fDefault = butt.fDefault;
	m_fSelected = FALSE;
	m_lShortcut = butt.lShortcut;

	m_lFont = theProject.GetFontValue(m_szFont);
	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lTextHiColor = theProject.GetPathOrConstantValue(m_szTextHiColor);
}

// .................... BUTTCHK - VIEW OBJECT ........................................

xevoButtChk::xevoButtChk(void)
		:xeViewObj()
{
	m_lType = TOOL_BUTTCHK;
	strcpy(m_szHelp,"");
	strcpy(m_szDesc,"");
	strcpy(m_szText,"");
	strcpy(m_szBmap,"BM_NULL");
	m_lShortcut = 0;
	m_fSunkText = FALSE;
	m_szHiColor[0] = 0;
	m_szLoColor[0] = 0;
	m_szColor[0] = 0;
	m_szTextHiColor[0] = 0;
	m_szTextColor[0] = 0;
	strcpy(m_szFont,"FO_NULL");
	m_lSX = 0;
	m_lSY = 0;
	m_fTransparent = FALSE;
}

xevoButtChk::~xevoButtChk(void)
{
}


void xevoButtChk::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,hi_pen,lo_pen,black_pen;
	unsigned char rgb[3];
	CBrush newbr;
	RECT rect;
	int x1,y1,x2,y2;

	x1 = m_lX1;
	y1 = m_lY1;
	x2 = m_lX1 + m_lHeight-1;
	y2 = m_lY1 + m_lHeight-1;

	// The Box Bit
	if (m_lBmap) {

		// ............................Graphic one.........................
		CopyBM(m_szBmap, m_lSX, m_lSY, m_lHeight, m_lHeight, m_lX1, m_lY1);

	} else {

		// .............................Hand drawn.........................

		black_pen.CreatePen(PS_SOLID,1,RGB(0,0,0));

		// Inner box
		if (m_lColor) {
			gpViewTool->m_pBgPic->GetRGB((int)m_lColor, rgb);
		} else {
			rgb[0] = rgb[1] = rgb[2] = 140;
		}
		newbr.CreateSolidBrush(RGB(rgb[0],rgb[1],rgb[2]));
		if (m_fSunkText) {
			rect.left  = min(x1,x2)+VIEWX   +2;
			rect.right = max(x1,x2)+VIEWX+1 -2;
			rect.top   = min(y1,y2)+VIEWY   +2;
			rect.bottom= max(y1,y2)+VIEWY+1 -2;
			pdc->FillRect(&rect,&newbr);
		} else {
			rect.left  = min(x1,x2)+VIEWX   +1;
			rect.right = max(x1,x2)+VIEWX+1 -1;
			rect.top   = min(y1,y2)+VIEWY   +1;
			rect.bottom= max(y1,y2)+VIEWY+1 -1;
			pdc->FillRect(&rect,&newbr);
		}
		// Outer box
		if (m_fSunkText) {

			if (m_lHiColor) {
				gpViewTool->m_pBgPic->GetRGB((int)m_lHiColor, rgb);
			} else {
				rgb[0] = rgb[1] = rgb[2] = 200;
			}
			hi_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
			poldpen = pdc->SelectObject(&hi_pen);
			pdc->MoveTo(x1+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y1+VIEWY);
			pdc->SelectObject(poldpen);

			if (m_lLoColor) {
				gpViewTool->m_pBgPic->GetRGB((int)m_lLoColor, rgb);
			} else {
				rgb[0] = rgb[1] = rgb[2] = 80;
			}
			lo_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
			poldpen = pdc->SelectObject(&lo_pen);
			pdc->MoveTo(x1+VIEWX, y2+VIEWY);
			pdc->LineTo(x1+VIEWX, y1+VIEWY);
			pdc->LineTo(x2+VIEWX, y1+VIEWY);
			pdc->SelectObject(poldpen);

			poldpen = pdc->SelectObject(&black_pen);
			pdc->MoveTo(x1+VIEWX+1, y1+VIEWY+1);
			pdc->LineTo(x1+VIEWX+1, y2+VIEWY-1);
			pdc->LineTo(x2+VIEWX-1, y2+VIEWY-1);
			pdc->LineTo(x2+VIEWX-1, y1+VIEWY+1);
			pdc->LineTo(x1+VIEWX+1, y1+VIEWY+1);
			pdc->SelectObject(poldpen);

		} else {
			poldpen = pdc->SelectObject(&black_pen);
			pdc->MoveTo(x1+VIEWX, y1+VIEWY);
			pdc->LineTo(x1+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y1+VIEWY);
			pdc->LineTo(x1+VIEWX, y1+VIEWY);
			pdc->SelectObject(poldpen);

		}


	}

	// The Text Bit
	x1 += m_lHeight + 8;
	if (m_lFont && m_szText[0]) {

		unsigned char rgb0[3],rgb1[3],rgb2[3];
		xeFONT fnt;
		CFont *pOldFont,myFont;
		COLORREF oldCR;

		if (!GetFont(m_szFont,&fnt))
			return;
		if (!myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName))
			return;

		gpViewTool->m_pBgPic->GetRGB((int)m_lTextColor, rgb0);
		gpViewTool->m_pBgPic->GetRGB((int)m_lLoColor, rgb1);
		gpViewTool->m_pBgPic->GetRGB((int)m_lHiColor, rgb2);

		pOldFont = pdc->SelectObject(&myFont);
   		int bkmode = pdc->SetBkMode(TRANSPARENT);

		// XY pos of text
		int ix,iy;
		SIZE size;
		ix = x1;
		GetTextExtentPoint(pdc->m_hDC,m_szText,lstrlen(m_szText),&size);
		iy = y1 + m_lHeight/2 - size.cy/2;

		// Tricolor
		if (m_fSunkText) {
			oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
			pdc->TextOut(VIEWX+ix-1,VIEWY+iy-1,m_szText,strlen(m_szText));
			pdc->TextOut(VIEWX+ix  ,VIEWY+iy-1,m_szText,strlen(m_szText));
			pdc->SetTextColor(oldCR);

			oldCR = pdc->SetTextColor(RGB(rgb2[0],rgb2[1],rgb2[2]));
			pdc->TextOut(VIEWX+ix+1,VIEWY+iy+1,m_szText,strlen(m_szText));
			pdc->TextOut(VIEWX+ix  ,VIEWY+iy+1,m_szText,strlen(m_szText));
			pdc->SetTextColor(oldCR);
		}

		// Main Text
		oldCR = pdc->SetTextColor(RGB(rgb0[0],rgb0[1],rgb0[2]));
		pdc->TextOut(VIEWX+ix,VIEWY+iy,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);

		pdc->SetBkMode(bkmode);
		pdc->SelectObject(pOldFont);
	}

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoButtChk::Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
					   	  char *help, char *desc, char *text,
						  int shortcut, BOOL sunktext,
						  char *szHiColor, char *szLoColor, char *szColor,
						  char *szTextColor, char *szTextHiColor, char *szFont,
						  char *szBmap, int sx, int sy, BOOL trans)
{

	int swidth=0, sheight=h, extraw=0;
	xeFONT fnt;
	CFont *pOldFont,myFont;

	// Fix width and height to correspond with string
	if (strcmp(szFont,"FO_NULL")!=0 && text[0]) {
		extraw = 8;

		if (GetFont(szFont,&fnt)) {
			if (myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName)) {

				SIZE size;
				CDC *pdc = gpViewTool->GetDC();
				pOldFont = pdc->SelectObject(&myFont);
				GetTextExtentPoint(pdc->m_hDC,text,lstrlen(text),&size);

				swidth = size.cx + 2;
				sheight = size.cy + 2;
				if (sheight > h)
					h = sheight;

				pdc->SelectObject(pOldFont);
				gpViewTool->ReleaseDC(pdc);

			}
		}
	}

	// Change width to a sensible value
	w = h + extraw + swidth;

	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szHelp,help);
	strcpy(m_szDesc,desc);
	m_fTransparent = trans;
	m_lShortcut = shortcut;
	m_lSX = sx;
	m_lSY = sy;

	strcpy(m_szText,text);
	m_fSunkText = sunktext;
	strcpy(m_szHiColor,szHiColor);
	strcpy(m_szLoColor,szLoColor);
	strcpy(m_szColor,szColor);
	strcpy(m_szTextColor,szTextColor);
	strcpy(m_szTextHiColor,szTextHiColor);
	strcpy(m_szFont,szFont);
	strcpy(m_szBmap,szBmap);

	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lTextHiColor = theProject.GetPathOrConstantValue(m_szTextHiColor);
	m_lFont = theProject.GetFontValue(m_szFont);
	m_lBmap = theProject.GetBmapValue(m_szBmap);
}

void xevoButtChk::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("BUTT_CHK",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,"","","",0,TRUE,
			GetDefHiColor(),GetDefLoColor(),GetDefColor(),GetDefTextColor(),GetDefTextHiColor(),GetDefFont(),"BM_NULL",0,0, FALSE);
}

void xevoButtChk::Save(CFile *f)
{
	xeBUTTCHK butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	strcpy(butt.szText,m_szText);
	strcpy(butt.szHelp,m_szHelp);
	strcpy(butt.szDesc,m_szDesc);
	strcpy(butt.szFont,m_szFont);
	strcpy(butt.szBmap,m_szBmap);
	strcpy(butt.szHiColor,m_szHiColor);
	strcpy(butt.szLoColor,m_szLoColor);
	strcpy(butt.szColor,m_szColor);
	strcpy(butt.szTextColor,m_szTextColor);
	strcpy(butt.szTextHiColor,m_szTextHiColor);
	butt.lSX = m_lSX;
	butt.lSY = m_lSY;
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;
	butt.fSunkText = m_fSunkText;
	butt.fTransparent = m_fTransparent;
	butt.lShortcut = m_lShortcut;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoButtChk::Load(CFile *f)
{
	xeBUTTCHK butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	strcpy(m_szText,butt.szText);
	strcpy(m_szHelp,butt.szHelp);
	strcpy(m_szDesc,butt.szDesc);
	strcpy(m_szFont,butt.szFont);
	strcpy(m_szBmap,butt.szBmap);
	strcpy(m_szHiColor,butt.szHiColor);
	strcpy(m_szLoColor,butt.szLoColor);
	strcpy(m_szColor,butt.szColor);
	strcpy(m_szTextColor,butt.szTextColor);
	strcpy(m_szTextHiColor,butt.szTextHiColor);
	m_lSX = butt.lSX;
	m_lSY = butt.lSY;
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_fSunkText = butt.fSunkText;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_fTransparent = butt.fTransparent;
	m_fSelected = FALSE;
	m_lShortcut = butt.lShortcut;

	m_lBmap = theProject.GetBmapValue(m_szBmap);
	m_lFont = theProject.GetFontValue(m_szFont);
	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lTextHiColor = theProject.GetPathOrConstantValue(m_szTextHiColor);
}

// .................... BUTTRAD - VIEW OBJECT ........................................

xevoButtRad::xevoButtRad(void)
		:xeViewObj()
{
	m_lType = TOOL_BUTTRAD;
	strcpy(m_szHelp,"");
	strcpy(m_szDesc,"");
	strcpy(m_szText,"");
	strcpy(m_szBmap,"BM_NULL");
	m_lShortcut = 0;
	m_fSunkText = FALSE;
	m_szHiColor[0] = 0;
	m_szLoColor[0] = 0;
	m_szColor[0] = 0;
	m_szTextHiColor[0] = 0;
	m_szTextColor[0] = 0;
	strcpy(m_szFont,"FO_NULL");
	m_lSX = 0;
	m_lSY = 0;
	m_fTransparent = FALSE;
	m_lGroup = 0;
}

xevoButtRad::~xevoButtRad(void)
{
}


void xevoButtRad::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,hi_pen,lo_pen,black_pen;
	unsigned char rgb[3];
	CBrush newbr;
	RECT rect;
	int x1,y1,x2,y2;

	x1 = m_lX1;
	y1 = m_lY1;
	x2 = m_lX1 + m_lHeight-1;
	y2 = m_lY1 + m_lHeight-1;

	// The Box Bit
	if (m_lBmap) {

		// ............................Graphic one.........................
		CopyBM(m_szBmap, m_lSX, m_lSY, m_lHeight, m_lHeight, m_lX1, m_lY1);

	} else {

		// .............................Hand drawn.........................

		black_pen.CreatePen(PS_SOLID,1,RGB(0,0,0));

		// Inner box
		if (m_lColor) {
			gpViewTool->m_pBgPic->GetRGB((int)m_lColor, rgb);
		} else {
			rgb[0] = rgb[1] = rgb[2] = 140;
		}
		newbr.CreateSolidBrush(RGB(rgb[0],rgb[1],rgb[2]));
		if (m_fSunkText) {
			rect.left  = min(x1,x2)+VIEWX   +2;
			rect.right = max(x1,x2)+VIEWX+1 -2;
			rect.top   = min(y1,y2)+VIEWY   +2;
			rect.bottom= max(y1,y2)+VIEWY+1 -2;
			pdc->FillRect(&rect,&newbr);
		} else {
			rect.left  = min(x1,x2)+VIEWX   +1;
			rect.right = max(x1,x2)+VIEWX+1 -1;
			rect.top   = min(y1,y2)+VIEWY   +1;
			rect.bottom= max(y1,y2)+VIEWY+1 -1;
			pdc->FillRect(&rect,&newbr);
		}
		// Outer box
		if (m_fSunkText) {

			if (m_lHiColor) {
				gpViewTool->m_pBgPic->GetRGB((int)m_lHiColor, rgb);
			} else {
				rgb[0] = rgb[1] = rgb[2] = 200;
			}
			hi_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
			poldpen = pdc->SelectObject(&hi_pen);
			pdc->MoveTo(x1+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y1+VIEWY);
			pdc->SelectObject(poldpen);

			if (m_lLoColor) {
				gpViewTool->m_pBgPic->GetRGB((int)m_lLoColor, rgb);
			} else {
				rgb[0] = rgb[1] = rgb[2] = 80;
			}
			lo_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
			poldpen = pdc->SelectObject(&lo_pen);
			pdc->MoveTo(x1+VIEWX, y2+VIEWY);
			pdc->LineTo(x1+VIEWX, y1+VIEWY);
			pdc->LineTo(x2+VIEWX, y1+VIEWY);
			pdc->SelectObject(poldpen);

			poldpen = pdc->SelectObject(&black_pen);
			pdc->MoveTo(x1+VIEWX+1, y1+VIEWY+1);
			pdc->LineTo(x1+VIEWX+1, y2+VIEWY-1);
			pdc->LineTo(x2+VIEWX-1, y2+VIEWY-1);
			pdc->LineTo(x2+VIEWX-1, y1+VIEWY+1);
			pdc->LineTo(x1+VIEWX+1, y1+VIEWY+1);
			pdc->SelectObject(poldpen);

		} else {
			poldpen = pdc->SelectObject(&black_pen);
			pdc->MoveTo(x1+VIEWX, y1+VIEWY);
			pdc->LineTo(x1+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y2+VIEWY);
			pdc->LineTo(x2+VIEWX, y1+VIEWY);
			pdc->LineTo(x1+VIEWX, y1+VIEWY);
			pdc->SelectObject(poldpen);

		}


	}

	// The Text Bit
	x1 += m_lHeight + 8;
	if (m_lFont && m_szText[0]) {

		unsigned char rgb0[3],rgb1[3],rgb2[3];
		xeFONT fnt;
		CFont *pOldFont,myFont;
		COLORREF oldCR;

		if (!GetFont(m_szFont,&fnt))
			return;
		if (!myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName))
			return;

		gpViewTool->m_pBgPic->GetRGB((int)m_lTextColor, rgb0);
		gpViewTool->m_pBgPic->GetRGB((int)m_lLoColor, rgb1);
		gpViewTool->m_pBgPic->GetRGB((int)m_lHiColor, rgb2);

		pOldFont = pdc->SelectObject(&myFont);
   		int bkmode = pdc->SetBkMode(TRANSPARENT);

		// XY pos of text
		int ix,iy;
		SIZE size;
		ix = x1;
		GetTextExtentPoint(pdc->m_hDC,m_szText,lstrlen(m_szText),&size);
		iy = y1 + m_lHeight/2 - size.cy/2;

		// Tricolor
		if (m_fSunkText) {
			oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
			pdc->TextOut(VIEWX+ix-1,VIEWY+iy-1,m_szText,strlen(m_szText));
			pdc->TextOut(VIEWX+ix  ,VIEWY+iy-1,m_szText,strlen(m_szText));
			pdc->SetTextColor(oldCR);

			oldCR = pdc->SetTextColor(RGB(rgb2[0],rgb2[1],rgb2[2]));
			pdc->TextOut(VIEWX+ix+1,VIEWY+iy+1,m_szText,strlen(m_szText));
			pdc->TextOut(VIEWX+ix  ,VIEWY+iy+1,m_szText,strlen(m_szText));
			pdc->SetTextColor(oldCR);
		}

		// Main Text
		oldCR = pdc->SetTextColor(RGB(rgb0[0],rgb0[1],rgb0[2]));
		pdc->TextOut(VIEWX+ix,VIEWY+iy,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);

		pdc->SetBkMode(bkmode);
		pdc->SelectObject(pOldFont);
	}

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoButtRad::Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
					   	  char *help, char *desc, char *text,
						  int shortcut, BOOL sunktext,
						  char *szHiColor, char *szLoColor, char *szColor,
						  char *szTextColor, char *szTextHiColor, char *szFont,
						  char *szBmap, int sx, int sy, BOOL trans, int grp)
{

	int swidth=0, sheight=h, extraw=0;
	xeFONT fnt;
	CFont *pOldFont,myFont;

	// Fix width and height to correspond with string
	if (strcmp(szFont,"FO_NULL")!=0 && text[0]) {
		extraw = 8;

		if (GetFont(szFont,&fnt)) {
			if (myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName)) {

				SIZE size;
				CDC *pdc = gpViewTool->GetDC();
				pOldFont = pdc->SelectObject(&myFont);
				GetTextExtentPoint(pdc->m_hDC,text,lstrlen(text),&size);

				swidth = size.cx + 2;
				sheight = size.cy + 2;
				if (sheight > h)
					h = sheight;

				pdc->SelectObject(pOldFont);
				gpViewTool->ReleaseDC(pdc);

			}
		}
	}

	// Change width to a sensible value
	w = h + extraw + swidth;

	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szHelp,help);
	strcpy(m_szDesc,desc);
	m_fTransparent = trans;
	m_lShortcut = shortcut;
	m_lSX = sx;
	m_lSY = sy;

	m_lGroup = grp;

	strcpy(m_szText,text);
	m_fSunkText = sunktext;
	strcpy(m_szHiColor,szHiColor);
	strcpy(m_szLoColor,szLoColor);
	strcpy(m_szColor,szColor);
	strcpy(m_szTextColor,szTextColor);
	strcpy(m_szTextHiColor,szTextHiColor);
	strcpy(m_szFont,szFont);
	strcpy(m_szBmap,szBmap);

	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lTextHiColor = theProject.GetPathOrConstantValue(m_szTextHiColor);
	m_lFont = theProject.GetFontValue(m_szFont);
	m_lBmap = theProject.GetBmapValue(m_szBmap);
}

void xevoButtRad::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("BUTT_RADIO",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,"","","",0,TRUE,
	GetDefHiColor(),GetDefLoColor(),GetDefColor(),GetDefTextColor(),GetDefTextHiColor(),GetDefFont(),"BM_NULL",0,0, FALSE,0);
}

void xevoButtRad::Save(CFile *f)
{
	xeBUTTRAD butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	strcpy(butt.szText,m_szText);
	strcpy(butt.szHelp,m_szHelp);
	strcpy(butt.szDesc,m_szDesc);
	strcpy(butt.szFont,m_szFont);
	strcpy(butt.szBmap,m_szBmap);
	strcpy(butt.szHiColor,m_szHiColor);
	strcpy(butt.szLoColor,m_szLoColor);
	strcpy(butt.szColor,m_szColor);
	strcpy(butt.szTextColor,m_szTextColor);
	strcpy(butt.szTextHiColor,m_szTextHiColor);
	butt.lSX = m_lSX;
	butt.lSY = m_lSY;
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;
	butt.fSunkText = m_fSunkText;
	butt.fTransparent = m_fTransparent;
	butt.lShortcut = m_lShortcut;
	butt.lGroup = m_lGroup;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoButtRad::Load(CFile *f)
{
	xeBUTTRAD butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	strcpy(m_szText,butt.szText);
	strcpy(m_szHelp,butt.szHelp);
	strcpy(m_szDesc,butt.szDesc);
	strcpy(m_szFont,butt.szFont);
	strcpy(m_szBmap,butt.szBmap);
	strcpy(m_szHiColor,butt.szHiColor);
	strcpy(m_szLoColor,butt.szLoColor);
	strcpy(m_szColor,butt.szColor);
	strcpy(m_szTextColor,butt.szTextColor);
	strcpy(m_szTextHiColor,butt.szTextHiColor);
	m_lSX = butt.lSX;
	m_lSY = butt.lSY;
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_fSunkText = butt.fSunkText;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_fTransparent = butt.fTransparent;
	m_fSelected = FALSE;
	m_lShortcut = butt.lShortcut;
	m_lGroup = butt.lGroup;

	m_lBmap = theProject.GetBmapValue(m_szBmap);
	m_lFont = theProject.GetFontValue(m_szFont);
	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lTextHiColor = theProject.GetPathOrConstantValue(m_szTextHiColor);
}

// .................... BUTTPAD - VIEW OBJECT ........................................

xevoButtPad::xevoButtPad(void)
		:xeViewObj()
{
	strcpy(m_szImag,"IMD_NULL");
	m_lImag = 0;
	m_lType = TOOL_BUTTPAD;
	strcpy(m_szHelp,"");
	strcpy(m_szDesc,"");
}

xevoButtPad::~xevoButtPad(void)
{
}


void xevoButtPad::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,newpen;
	xeIMAG imd;

	if (m_lImag == 0) {
		// The Box
		newpen.CreatePen(PS_SOLID,1,RGB(200,200,0));
		poldpen = pdc->SelectObject(&newpen);
		pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->SelectObject(poldpen);
	} else {
		GetImag(m_szImag,&imd);
		if (imd.fUserDrawn) {
			CBitmap bm;
			bm.LoadBitmap(MAKEINTRESOURCE(IDB_UDI));

			CClientDC ClientDC((CWnd *)gpViewTool);
			CBitmap *pOldBitmap;
			CDC bmdc;

			bmdc.CreateCompatibleDC(&ClientDC);
			pOldBitmap = bmdc.SelectObject(&bm);

			pdc->StretchBlt(VIEWX+m_lX1, VIEWY+m_lY1, imd.lWidth, imd.lHeight, &bmdc, 0,0,256,256, SRCCOPY);

			bmdc.SelectObject(pOldBitmap);
		} else {
			CopyBM(imd.szBmap, imd.lX, imd.lY, imd.lWidth, imd.lHeight, m_lX1, m_lY1);
		}
	}

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoButtPad::Update(char *name, int x1, int y1, int w, int h, BOOL vis, char *szImag,
						  char *help, char *desc)
{
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szImag,szImag);
	m_lImag = theProject.GetImageValue(m_szImag);
	strcpy(m_szHelp,help);
	strcpy(m_szDesc,desc);
}

void xevoButtPad::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("PAD_NEW",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,"IMD_NULL","","");
}

void xevoButtPad::Save(CFile *f)
{
	xeBUTTPAD butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	strcpy(butt.szImag,m_szImag);
	strcpy(butt.szHelp,m_szHelp);
	strcpy(butt.szDesc,m_szDesc);
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoButtPad::Load(CFile *f)
{
	xeBUTTPAD butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	strcpy(m_szImag,butt.szImag);
	strcpy(m_szHelp,butt.szHelp);
	strcpy(m_szDesc,butt.szDesc);
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lImag = theProject.GetImageValue(m_szImag);
	m_fSelected = FALSE;
}


// .................... BUTTEDIT - VIEW OBJECT ........................................

xevoButtEdit::xevoButtEdit(void)
		:xeViewObj()
{
	m_lType = TOOL_BUTTEDIT;
	strcpy(m_szHelp,"");
	strcpy(m_szDesc,"");
	m_lTab = 0;
	m_lMaxChars = 7;
	m_fSunk = FALSE;
	m_szHiColor[0] = 0;
	m_szLoColor[0] = 0;
	m_szColor[0] = 0;
	m_szBorderColor[0] = 0;
	m_szTextColor[0] = 0;
	m_szCursColor[0] = 0;
	m_szCursHiColor[0] = 0;
	strcpy(m_szFont,"FO_NULL");
}

xevoButtEdit::~xevoButtEdit(void)
{
}


void xevoButtEdit::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,hi_pen,lo_pen,bdr_pen;
	unsigned char rgb[3];
	CBrush newbr;
	RECT rect;

	// Outside
	if (m_fSunk) {

		// Top Left
		if (m_lLoColor) {
			gpViewTool->m_pBgPic->GetRGB((int)m_lLoColor, rgb);
		} else {
			rgb[0] = rgb[1] = rgb[2] = 200;
		}
		lo_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
		poldpen = pdc->SelectObject(&lo_pen);
		pdc->MoveTo(m_lX1+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
		pdc->SelectObject(poldpen);

		// Bottom Right
		if (m_lHiColor) {
			gpViewTool->m_pBgPic->GetRGB((int)m_lHiColor, rgb);
		} else {
			rgb[0] = rgb[1] = rgb[2] = 80;
		}
		hi_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
		poldpen = pdc->SelectObject(&hi_pen);
		pdc->MoveTo(m_lX1+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
		pdc->SelectObject(poldpen);

	} else {
		if (m_lBorderColor) {
			gpViewTool->m_pBgPic->GetRGB((int)m_lBorderColor, rgb);
		} else {
			rgb[0] = rgb[1] = rgb[2] = 0;
		}
		hi_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
		poldpen = pdc->SelectObject(&hi_pen);
		pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->SelectObject(poldpen);
	}


	// Second Ring - Outside
	if (m_lBorderColor) {
		gpViewTool->m_pBgPic->GetRGB((int)m_lBorderColor, rgb);
	} else {
		rgb[0] = rgb[1] = rgb[2] = 0;
	}
	bdr_pen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
	poldpen = pdc->SelectObject(&bdr_pen);
	pdc->MoveTo(m_lX1+VIEWX+1, m_lY1+VIEWY+1);
	pdc->LineTo(m_lX2+VIEWX-1, m_lY1+VIEWY+1);
	pdc->LineTo(m_lX2+VIEWX-1, m_lY2+VIEWY-1);
	pdc->LineTo(m_lX1+VIEWX+1, m_lY2+VIEWY-1);
	pdc->LineTo(m_lX1+VIEWX+1, m_lY1+VIEWY+1);
	pdc->SelectObject(poldpen);

	// Inside
	if (m_lColor) {
		gpViewTool->m_pBgPic->GetRGB((int)m_lColor, rgb);
	} else {
		rgb[0] = rgb[1] = rgb[2] = 40;
	}
	newbr.CreateSolidBrush(RGB(rgb[0],rgb[1],rgb[2]));
	rect.left  = min(m_lX1,m_lX2)+VIEWX+2;
	rect.right = max(m_lX1,m_lX2)+VIEWX+1-2;
	rect.top   = min(m_lY1,m_lY2)+VIEWY+2;
	rect.bottom= max(m_lY1,m_lY2)+VIEWY+1-2;
	pdc->FillRect(&rect,&newbr);


	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoButtEdit::Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
						char *help, char *desc, BOOL sunk, 
						int tab, int maxchars,
						char *szHiColor, char *szLoColor, char *szColor,
						char *szTextColor, char *szBorderColor, 
						char *szCursColor, char *szCursHiColor, char *szFont,
						BOOL integer, int intmin, int intmax)
{
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szHelp,help);
	strcpy(m_szDesc,desc);
	m_lMaxChars = maxchars;
	m_lTab = tab;

	m_fSunk = sunk;
	strcpy(m_szHiColor,szHiColor);
	strcpy(m_szLoColor,szLoColor);
	strcpy(m_szColor,szColor);
	strcpy(m_szTextColor,szTextColor);
	strcpy(m_szBorderColor,szBorderColor);
	strcpy(m_szCursColor,szCursColor);
	strcpy(m_szCursHiColor,szCursHiColor);
	strcpy(m_szFont,szFont);

	m_fInteger = integer;
	m_lMin = intmin;
	m_lMax = intmax;

	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lBorderColor = theProject.GetPathOrConstantValue(m_szBorderColor);
	m_lCursColor = theProject.GetPathOrConstantValue(m_szCursColor);
	m_lCursHiColor = theProject.GetPathOrConstantValue(m_szCursHiColor);
	m_lFont = theProject.GetFontValue(m_szFont);
}

void xevoButtEdit::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("EDIT_NEW",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,"","",FALSE,0,7,
			GetDefHiColor(),GetDefLoColor(),GetDefColor(),GetDefTextColor(),GetDefBorderColor(),GetDefTextHiColor(),GetDefTextColor(),GetDefFont(),FALSE,0,100);
}

void xevoButtEdit::Save(CFile *f)
{
	xeBUTTEDIT butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	strcpy(butt.szHelp,m_szHelp);
	strcpy(butt.szDesc,m_szDesc);
	strcpy(butt.szFont,m_szFont);
	strcpy(butt.szHiColor,m_szHiColor);
	strcpy(butt.szLoColor,m_szLoColor);
	strcpy(butt.szColor,m_szColor);
	strcpy(butt.szTextColor,m_szTextColor);
	strcpy(butt.szBorderColor,m_szBorderColor);
	strcpy(butt.szCursColor,m_szCursColor);
	strcpy(butt.szCursHiColor,m_szCursHiColor);
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;
	butt.fSunk = m_fSunk;
	butt.lMaxChars = m_lMaxChars;
	butt.lTab = m_lTab;

	butt.fInteger = m_fInteger;
	butt.lMin = m_lMin;
	butt.lMax = m_lMax;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoButtEdit::Load(CFile *f)
{
	xeBUTTEDIT butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	strcpy(m_szHelp,butt.szHelp);
	strcpy(m_szDesc,butt.szDesc);
	strcpy(m_szFont,butt.szFont);
	strcpy(m_szHiColor,butt.szHiColor);
	strcpy(m_szLoColor,butt.szLoColor);
	strcpy(m_szColor,butt.szColor);
	strcpy(m_szTextColor,butt.szTextColor);
	strcpy(m_szBorderColor,butt.szBorderColor);
	strcpy(m_szCursColor,butt.szCursColor);
	strcpy(m_szCursHiColor,butt.szCursHiColor);
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_fSunk = butt.fSunk;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lTab = butt.lTab;
	m_fSelected = FALSE;
	m_lMaxChars = butt.lMaxChars;

	m_fInteger = butt.fInteger;
	m_lMin = butt.lMin;
	m_lMax = butt.lMax;

	m_lFont = theProject.GetFontValue(m_szFont);
	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lBorderColor = theProject.GetPathOrConstantValue(m_szBorderColor);
	m_lCursColor = theProject.GetPathOrConstantValue(m_szCursColor);
	m_lCursHiColor = theProject.GetPathOrConstantValue(m_szCursHiColor);
}

