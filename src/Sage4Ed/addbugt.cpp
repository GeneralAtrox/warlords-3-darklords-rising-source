// addbutt.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editview.h"
#include "editbmap.h"
#include "pics32.h"
#include "viewtool.h"
#include "viewobj.h"
#include "addbugt.h"
#include "editfont.h"
#include "editimag.h"

// .................... BUTTGT - VIEW OBJECT ........................................

xevoButtGt::xevoButtGt(void)
		:xeViewObj()
{
	strcpy(m_szBmap,"BM_NULL");
	m_lBmap = 0;
	m_lType = TOOL_BUTTGT;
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

xevoButtGt::~xevoButtGt(void)
{
}


void xevoButtGt::Draw(void)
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

void  xevoButtGt::Update(char *name, int x1, int y1, int w, int h, BOOL vis, BOOL trans,
						  char *bmap, int sx, int sy, char *help, char *desc, BOOL deflt,
						  int shortcut, BOOL sunktext,
						  char *szHiColor, char *szLoColor, char *szColor,
						  char *szTextColor, char *szTextHiColor, char *szFont, char *text)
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

void xevoButtGt::Create(int x1, int y1, int x2, int y2)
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
	Update("BUTT_GT",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,FALSE,"BM_NULL",0,0,"","",FALSE,0,
		TRUE,GetDefHiColor(),GetDefLoColor(),GetDefColor(),
		GetDefTextColor(),GetDefTextHiColor(),GetDefFont(),"Button");
}

void xevoButtGt::Save(CFile *f)
{
	xeBUTTGT butt;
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

	strcpy(butt.szText,m_szText);
	strcpy(butt.szFont,m_szFont);
	strcpy(butt.szHiColor,m_szHiColor);
	strcpy(butt.szLoColor,m_szLoColor);
	strcpy(butt.szColor,m_szColor);
	strcpy(butt.szTextColor,m_szTextColor);
	strcpy(butt.szTextHiColor,m_szTextHiColor);
	butt.fSunkText = m_fSunkText;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoButtGt::Load(CFile *f)
{
	xeBUTTGT butt;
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

	strcpy(m_szText,butt.szText);
	strcpy(m_szFont,butt.szFont);
	strcpy(m_szHiColor,butt.szHiColor);
	strcpy(m_szLoColor,butt.szLoColor);
	strcpy(m_szColor,butt.szColor);
	strcpy(m_szTextColor,butt.szTextColor);
	strcpy(m_szTextHiColor,butt.szTextHiColor);
	m_fSunkText = butt.fSunkText;

	m_lFont = theProject.GetFontValue(m_szFont);
	m_lHiColor = theProject.GetPathOrConstantValue(m_szHiColor);
	m_lLoColor = theProject.GetPathOrConstantValue(m_szLoColor);
	m_lColor = theProject.GetPathOrConstantValue(m_szColor);
	m_lTextColor = theProject.GetPathOrConstantValue(m_szTextColor);
	m_lTextHiColor = theProject.GetPathOrConstantValue(m_szTextHiColor);
}

