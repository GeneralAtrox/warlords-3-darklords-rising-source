// doc.cpp

#include <ctype.h>
#include "engine/sage/core/sage4.h"



//..................................................................................
//..................................................................................
static TEXTSOURCE *createTextSource(TEXTSOURCE *p_ts, 
					int x, int y, int w, int h,  
					char *p_str, xID filePath, 
					int   p_fontid,
					int   p_color1, int p_color2, int p_color3,
					int   p_fontflags);
static void resetTextCursor(TEXTSOURCE *p_ts);
static void resetTextCursorPage(TEXTSOURCE *p_ts);
static int getTextBottom(TEXTSOURCE *p_ts);
static char writeTextLine(TEXTSOURCE *p_ts);
static BOOL getNextWord(TEXTSOURCE *p_ts, char *p_word);
static int classifyTextFormatToken(char *p_word);
static int applyTextFormatDirective(TEXTSOURCE *p_ts, char *p_word, int p_code, int *p_data);
static xINT calcNumPages(TEXTSOURCE *p_ts);
static short initializeDocumentPagination(TEXTSOURCE *p_ts);
static void setPage(TEXTSOURCE *p_ts, xINT id);
static void drawCurrentDocumentPage(TEXTSOURCE *p_ts);
//..................................................................................
//..................................................................................


xcDoc::xcDoc(void)
	:xcViewObj()
{
	m_nColor0 = xk_BLACK;
	m_nColor1 = xk_BLACK;
	m_nColor2 = xk_BLACK;
	m_idFont = 0;
	m_iWidth = 0;
	m_iHeight = 0;
	m_iX1 = 0;
	m_iY1 = 0;
	m_iX2 = -1;
	m_iY2 = -1;
	m_pData = NULL;
	m_nStyle = 0;

	m_fUpdate = FALSE;
	m_nPage = 0;
	m_nNumPages = 0;
}

xcDoc::~xcDoc(void)
{
	if (m_pData)
		xFreeMem(m_pData);
}

void xcDoc::xDraw(void)
{
	if (!m_fVisible) return;

	// Refresh the background
	if (!m_fUpdate && !m_fRefresh) return;
	m_fRefresh = FALSE;
	m_fUpdate = FALSE;
	gDisplay.xRedrawBackdrop(m_iX1, m_iY1, m_iWidth, m_iHeight);

	// Is there something to draw??
	if (!m_pData || !m_pData[0]) return;

	xDrawPage(m_nPage);

}

xBOOL xcDoc::xLoad(xcFile *f)
{
	xrDOC rdoc;

	f->xRead(&rdoc,sizeof(xrDOC));
	m_id = (xID) rdoc.lId;
	m_iX1 = (xINT) rdoc.lX;
	m_iY1 = (xINT) rdoc.lY;
	m_iX2 = (xINT) (rdoc.lX + rdoc.lWidth - 1);
	m_iY2 = (xINT) (rdoc.lY + rdoc.lHeight - 1);
	m_iWidth = (xINT) rdoc.lWidth;
	m_iHeight = (xINT) rdoc.lHeight;

	m_fVisible = rdoc.fVisible;
	m_nColor0 = (xWORD) rdoc.lColor0;
	m_nColor1 = (xWORD) rdoc.lColor1;
	m_nColor2 = (xWORD) rdoc.lColor2;
	switch (rdoc.lStyle) {
		case 0:
			m_nStyle = xk_FONTNORMAL;
			break;
		case 1:
			m_nStyle = xk_FONTTOPSHADOW;
			break;
		case 2:
			m_nStyle = xk_FONTSHADOW;
			break;
		case 3:
			m_nStyle = xk_FONTTRICOLOR;
			break;
	}
	m_idFont = (xID) rdoc.lFont;
	m_iType = xk_VO_DOC;

	m_fUpdate = TRUE;
	xDraw();

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcDoc::xSetFile(char *pname, xID p_idPath)
{
	if (!pname || !pname[0]) {
		xClear();
		return;
	}

	xcFile f(pname,xk_MODE_READ,p_idPath);

	if (!f.xOpen()) {
		xClear();
		return;
	}
	xINT iLen = (xINT) f.xLength() + 1;
	if (iLen >= 16000) {
		xClear();
		return;
	}
	if (m_pData) xFreeMem(m_pData);
	m_pData = (char *) xAllocMem(iLen);
	if (!m_pData) {
		xClear();
		return;
	}

	f.xRead(m_pData,iLen);
	f.xClose();
	m_pData[iLen-1] = 0;
	m_nPage = 0;
	m_idPath = p_idPath;
	xInitializePaginatedText();
	m_nNumPages = xCalculateNumPages();
	m_fUpdate = TRUE;
	xDraw();
}

void xcDoc::xSetString(char *pdata)
{
	if (!pdata || !pdata[0]) {
		xClear();
		return;
	}

	xINT iLen = (xINT) strlen(pdata) + 1;
	if (iLen >= 16000) {
		xClear();
		return;
	}

	if (m_pData) xFreeMem(m_pData);
	m_pData = (char *) xAllocMem(iLen);
	if (!m_pData) {
		xClear();
		return;
	}

	CopyMemory(m_pData,pdata,iLen);
	m_nPage = 0;
	m_idPath = 0;
	xInitializePaginatedText();
	m_nNumPages = xCalculateNumPages();
	m_fUpdate = TRUE;
	xDraw();
}

void xcDoc::xClear(void)
{
	m_nPage = 0;
	m_nNumPages = 0;
	if (m_pData) xFreeMem(m_pData);
	m_pData = NULL;

	m_fUpdate = TRUE;
	xDraw();
}

void xcDoc::xSetPage(xWORD p_nPage)
{
	if (p_nPage < 0) p_nPage = 0;
	if (p_nPage >= m_nNumPages) p_nPage = m_nNumPages - 1;
	if (p_nPage == m_nPage) return;
	m_nPage = p_nPage;
	m_fUpdate = TRUE;
	xDraw();
}

//...................................................................................
//...................................................................................
//...................................................................................

void xcDoc::xInitializePaginatedText(void)
{
	if (!createTextSource(&m_ts, m_iX1, m_iY1, m_iWidth, m_iHeight, 
					m_pData, m_idPath, 
					m_idFont,
					m_nColor0, m_nColor1, m_nColor2,
					m_nStyle)) {
		return;
	}
	initializeDocumentPagination(&m_ts);

}

xWORD xcDoc::xCalculateNumPages(void)
{

	return m_ts.NumPages;
}

void  xcDoc::xDrawPage(xWORD p_nPage)
{
	setPage(&m_ts,m_nPage);
	drawCurrentDocumentPage(&m_ts);
}

//...................................................................................
//...................................................................................
//...................................................................................


static TEXTSOURCE *createTextSource(TEXTSOURCE *p_ts,
					int x, int y, int w, int h,  
					char *p_str, xID filePath,
					int   p_fontid,
					int   p_color1, int p_color2, int p_color3,
					int   p_fontflags)
{
	if (!p_ts || !p_str) return NULL;

	p_ts->X = x+1;
	p_ts->Y = y+1;
	p_ts->W = w-2;
	p_ts->H = h-2;
	p_ts->Left  = p_ts->X;
	p_ts->Right = p_ts->X + p_ts->W - 1;
	p_ts->CurrentRow = p_ts->Y;
	p_ts->LeftUntil = -1;
	p_ts->RightUntil = -1;
	p_ts->Justify = k_TS_FULL;
	p_ts->FontId = p_fontid;
	p_ts->LastLine = 0;
	p_ts->Color1 = p_color1;
	p_ts->Color2 = p_color2;
	p_ts->Color3 = p_color3;
	p_ts->OrigFontId = p_fontid;
	p_ts->OrigColor1 = p_color1;
	p_ts->OrigColor2 = p_color2;
	p_ts->OrigColor3 = p_color3;
	p_ts->OrigFontFlags = p_fontflags;
	p_ts->Skip = k_TS_SKIPNONE;
	p_ts->Page = 0;
	p_ts->NumPages = 0;
	p_ts->WordBuffer[0] = 0;
 	p_ts->NumWords = 0;

	p_ts->filePath = filePath;
	p_ts->drawText = TRUE;

	p_ts->TheString = p_str;
	p_ts->TheIndex = 0;

	return p_ts;
}

static void resetTextCursor(TEXTSOURCE *p_ts)
{
	p_ts->CurrentRow = p_ts->Y;
	p_ts->LeftUntil = -1;
	p_ts->RightUntil = -1;
	p_ts->Left  = p_ts->X;
	p_ts->Right = p_ts->X+p_ts->W-1;
	p_ts->WordBuffer[0] = 0;
	p_ts->LastLine = 0;
	p_ts->Skip = k_TS_SKIPNONE;
	p_ts->NumWords = 0;
	return;
}

static void resetTextCursorPage(TEXTSOURCE *p_ts)
{
	p_ts->CurrentRow = p_ts->Y;
	p_ts->LeftUntil = -1;
	p_ts->RightUntil = -1;
	p_ts->Left  = p_ts->X;
	p_ts->Right = p_ts->X+p_ts->W-1;
	//p_ts->WordBuffer[0] = 0;
	p_ts->LastLine = 0;
	p_ts->Skip = k_TS_SKIPNONE;
	p_ts->NumWords = 0;
	return;
}

static int getTextBottom(TEXTSOURCE *p_ts)
{
	return p_ts->CurrentRow;
}

static char writeTextLine(TEXTSOURCE *p_ts)
{
	char words[k_WPL][k_WORDLENGTH];
	int fmt[k_WPL][3],data[k_WPL][3];
	char tempstr[k_WORDLENGTH+1];
	short len,totallen=0,newlen=0,extra=0,eachextra=0;
	short wordnum=0;
	int code,x,y,i,j,f,d,w,fontid;
	int spacewidth,eod,spacenum=0,over;
	int ret = xk_NO_ERROR;

	// Initialize
	for (i=0;i<k_WPL;i++)
		for (j=0;j<3;j++)
			fmt[i][j] = data[i][j] = 0;
	p_ts->LastLine = 0;
	spacewidth = xMeasureTextWidthForFont(" ", p_ts->FontId);

	//DEBUG2("writeTextLine - x=%d y=%d\n",p_ts->Left,p_ts->CurrentRow);

	// Get list of words
	if (p_ts->WordBuffer[0]) {
		fmt[0][0] = p_ts->fmtBuffer[0];
		fmt[0][1] = p_ts->fmtBuffer[1];
		fmt[0][2] = p_ts->fmtBuffer[2];
		data[0][0] = p_ts->dataBuffer[0];
		data[0][1] = p_ts->dataBuffer[0];
		data[0][2] = p_ts->dataBuffer[0];
	}
	fontid = p_ts->FontId;
	while ((eod=getNextWord(p_ts,tempstr))!=0) {

		//DEBUG("writeTextLine - w=<%s> num=%d\n",tempstr,wordnum,0);

		code = classifyTextFormatToken(tempstr);
		if (code == k_TSI_ENDPARAGRAPH) {
			//DEBUG("writeTextLine - FORMAT ENDPARA\n",0,0,0);
			p_ts->LastLine = 1;
			break;
		} else if (code == k_TSI_NEWPARAGRAPH) {
			//DEBUG("writeTextLine - FORMAT NEWPARA\n",0,0,0);
			if (wordnum > 0) {
				p_ts->LastLine = 1;
				break;
			}
		} else if (code) {
			//DEBUG("writeTextLine - FORMAT code=%d\n",code,0,0);
			f = applyTextFormatDirective(p_ts,tempstr,code,&d);
			if (!fmt[wordnum][0]) {
				fmt[wordnum][0] = f;
				data[wordnum][0] = d;
			} else if (!fmt[wordnum][1]) {
				fmt[wordnum][1] = f;
				data[wordnum][1] = d;
			} else if (!fmt[wordnum][2]) {
				fmt[wordnum][2] = f;
				data[wordnum][2] = d;
			}

			if (code == k_TSI_NEWFONT) {
				fontid = d;
				spacewidth = xMeasureTextWidthForFont(" ", fontid);
			}


		} else {
			strcpy(words[wordnum++],tempstr);
			if (wordnum > 1) {
				strcat(tempstr," ");
				spacenum += 1;
			}
			len = xMeasureTextWidthForFont(tempstr, fontid);
			newlen += len;
			//DEBUG("writeTextLine - LENGTH len=%d sofar=%d withthis=%d\n",len,totallen,newlen);
			//DEBUG("writeTextLine - SPACE  r=%d l=%d w=%d\n",p_ts->Right,p_ts->Left,p_ts->Right - p_ts->Left + 1);
			if (newlen > p_ts->Right - p_ts->Left + 1) {
				strcpy(p_ts->WordBuffer,words[--wordnum]);
				spacenum--;
				p_ts->fmtBuffer[0] = fmt[wordnum][0];
				p_ts->fmtBuffer[1] = fmt[wordnum][1];
				p_ts->fmtBuffer[2] = fmt[wordnum][2];
				p_ts->dataBuffer[0] = data[wordnum][0];
				p_ts->dataBuffer[1] = data[wordnum][1];
				p_ts->dataBuffer[2] = data[wordnum][2];
				break;
			}
			//DEBUG("writeTextLine - CONTINUING LL=%d\n",p_ts->LastLine,0,0);
			totallen += len;
		}
	}
	if (eod == 0) {  // Out of data
		ret = k_TS_ERROR_NODATA;
		p_ts->LastLine = 1;
	}


	// Find extra space if justifying
	if (p_ts->Justify == k_TS_FULL && !p_ts->LastLine) {
		extra = (p_ts->Right - p_ts->Left + 1) - totallen;
		eachextra = (spacenum >= 1) ? extra/spacenum : 0;
	}
	over = extra - spacenum*eachextra;
	//DEBUG("writeTextLine - EXTRAS over=%d extra=%d each=%d\n",over,extra,eachextra);

	// Start position of first word
	y = p_ts->CurrentRow;
	switch (p_ts->Justify) {
		case k_TS_LEFT:
			x = p_ts->Left;
			break;
		case k_TS_RIGHT:
			x = p_ts->Right - totallen + 1;
			break;
		case k_TS_FULL:
			x = p_ts->Left;
			break;
		case k_TS_CENTRE:
			x = (p_ts->Left + p_ts->Right)/2 - totallen/2;
			break;
	}

	// Write that line
	xSetFont(p_ts->FontId, p_ts->Color1, p_ts->Color2, p_ts->Color3, p_ts->FontFlags);
	for (i=0;i<wordnum;i++) {

		// Any formatting info
		for (j=0;j<3;j++) {
			switch(fmt[i][j]) {
				case k_TSI_RGB:
					// TBD
					break;
				case k_TSI_COLOR:
					p_ts->Color1 = data[i][j];
					xSetFont(p_ts->FontId, p_ts->Color1, p_ts->Color2, p_ts->Color3, p_ts->FontFlags);
					break;
				case k_TSI_NEWFONT:
					p_ts->FontId = data[i][j];
					xSetFont(p_ts->FontId, p_ts->Color1, p_ts->Color2, p_ts->Color3, p_ts->FontFlags);
					break;
				default:
					break;
			}
		}

		// Now write the word
		if (p_ts->drawText) {
			xDrawTextLeftAligned(x,y,words[i]);
			w = xMeasureTextWidthForFont(words[i], p_ts->FontId);
			//DEBUG("  writing - <%s> At x=%d y=%d\n",words[i],x,y);
		}

		// And increment the string
		x += w + spacewidth + eachextra + ((over-->0)?1:0);
	}

	// Update the data
	p_ts->CurrentRow += xMeasureTextHeightForFont("MAgy", p_ts->FontId) + 2;
	switch (p_ts->Skip) {
		case k_TS_SKIPNONE:
			break;
		case k_TS_SKIPQUARTER:
			p_ts->CurrentRow += xMeasureTextHeightForFont("MAgy", p_ts->FontId)/4;
			break;
		case k_TS_SKIPHALF:
			p_ts->CurrentRow += xMeasureTextHeightForFont("MAgy", p_ts->FontId)/2;
			break;
		case k_TS_SKIPWHOLE:
			p_ts->CurrentRow += xMeasureTextHeightForFont("MAgy", p_ts->FontId);
			break;
		case k_TS_SKIPPAGE:
			p_ts->CurrentRow += p_ts->H;
			p_ts->Skip = k_TS_SKIPNONE;
			break;
	}
	if (p_ts->CurrentRow > p_ts->LeftUntil) {
		p_ts->LeftUntil = -1;
		p_ts->Left = p_ts->X;
	}
	if (p_ts->CurrentRow > p_ts->RightUntil) {
		p_ts->RightUntil = -1;
		p_ts->Right = p_ts->X + p_ts->W - 1;
	}
	p_ts->Skip = k_TS_SKIPNONE;

	// Check bottom
	if (p_ts->CurrentRow + xMeasureTextHeightForFont("MAgy", p_ts->FontId) > p_ts->Y + p_ts->H - 1)
		return k_TS_ERROR_NOROOM;

	return ret;
}


static BOOL getNextWord(TEXTSOURCE *p_ts, char *p_word)
{
	int stage=0; //0 = Skip leading blanks, 1=Store letters
	char c;
	int index=0;

	// A Left over word??
	if (p_ts->WordBuffer[0]) {
		strcpy(p_word,p_ts->WordBuffer);
		p_ts->WordBuffer[0] = 0;
		return TRUE;
	}

	while (stage <= 1) {

		c = p_ts->TheString[p_ts->TheIndex];
		if (c)
			p_ts->TheIndex += 1;
		if (!c) {
			if (index == 0) {
				return FALSE;
			} else {
				p_word[index] = 0;
				return TRUE;
			}
		}

		//DEBUG("    getNextWord - c=<%c> stage=%d index=%d\n",c,stage,index);

		// Skip whitespace
		if (stage == 0) {
			if (!(c==' ' || c=='\t' || c==0x0a || c==0x0d)) {
				stage = 1;
			}
		}

		// Add to word
		if (stage == 1) {
			if ((c==' ' || c=='\t' || c==0x0a || c==0x0d)) {
				stage = 2;
			} else {
				//if (isprint(c)) {
					p_word[index++] = c;
					p_word[index] = 0;
				//}
			}
		}

	}

	return TRUE;
}

static int classifyTextFormatToken(char *p_word)
{
	if (strcmp(p_word,k_TS_LEFTJUSTIFY) == 0) {
		return k_TSI_LEFTJUSTIFY;
	} else if (strcmp(p_word,k_TS_RIGHTJUSTIFY) == 0) {
		return k_TSI_RIGHTJUSTIFY;
	} else if (strcmp(p_word,k_TS_CENTREJUSTIFY) == 0) {
		return k_TSI_CENTREJUSTIFY;
	} else if (strcmp(p_word,k_TS_FULLJUSTIFY) == 0) {
		return k_TSI_FULLJUSTIFY;
	} else if (strcmp(p_word,k_TS_QUARTERROW) == 0) {
		return k_TSI_QUARTERROW;
	} else if (strcmp(p_word,k_TS_HALFROW) == 0) {
		return k_TSI_HALFROW;
	} else if (strcmp(p_word,k_TS_BLANKROW) == 0) {
		return k_TSI_BLANKROW;
	} else if (strcmp(p_word,k_TS_NEWPARAGRAPH) == 0) {
		return k_TSI_NEWPARAGRAPH;
	} else if (strcmp(p_word,k_TS_ENDPARAGRAPH) == 0) {
		return k_TSI_ENDPARAGRAPH;
	} else if (strncmp(p_word,k_TS_LEFTGRAPHIC,strlen(k_TS_LEFTGRAPHIC)) == 0) {
		return k_TSI_LEFTGRAPHIC;
	} else if (strncmp(p_word,k_TS_RIGHTGRAPHIC,strlen(k_TS_RIGHTGRAPHIC)) == 0) {
		return k_TSI_RIGHTGRAPHIC;
	} else if (strncmp(p_word,k_TS_CENTREGRAPHIC,strlen(k_TS_CENTREGRAPHIC)) == 0) {
		return k_TSI_CENTREGRAPHIC;
	} else if (strncmp(p_word,k_TS_LEFTTRANS,strlen(k_TS_LEFTTRANS)) == 0) {
		return k_TSI_LEFTTRANS;
	} else if (strncmp(p_word,k_TS_RIGHTTRANS,strlen(k_TS_RIGHTTRANS)) == 0) {
		return k_TSI_RIGHTTRANS;
	} else if (strncmp(p_word,k_TS_CENTRETRANS,strlen(k_TS_CENTRETRANS)) == 0) {
		return k_TSI_CENTRETRANS;
	} else if (strncmp(p_word,k_TS_NEWFONT,strlen(k_TS_NEWFONT)) == 0) {
		return k_TSI_NEWFONT;
	} else if (strncmp(p_word,k_TS_COLOR,strlen(k_TS_COLOR)) == 0) {
		return k_TSI_COLOR;
	} else if (strncmp(p_word,k_TS_SOUNDEFFECT,strlen(k_TS_SOUNDEFFECT)) == 0) {
		return k_TSI_SOUNDEFFECT;
	} else if (strncmp(p_word,k_TS_MUSIC,strlen(k_TS_MUSIC)) == 0) {
		return k_TSI_MUSIC;
	} else if (strncmp(p_word,k_TS_PAGEBREAK,strlen(k_TS_PAGEBREAK)) == 0) {
		return k_TSI_PAGEBREAK;
	}
	return 0;
}

static int applyTextFormatDirective(TEXTSOURCE *p_ts, char *p_word, int p_code, int *p_data)
{
	int w,h,id,ir,ig,ib;
	char file[40],fullname[80];

	*p_data = 0;
	switch (p_code) {
		case k_TSI_LEFTJUSTIFY:
			p_ts->Justify = k_TS_LEFT;
			break;
		case k_TSI_RIGHTJUSTIFY:
			p_ts->Justify = k_TS_RIGHT;
			break;
		case k_TSI_CENTREJUSTIFY:
			p_ts->Justify = k_TS_CENTRE;
			break;
		case k_TSI_FULLJUSTIFY:
			p_ts->Justify = k_TS_FULL;
			break;

		case k_TSI_QUARTERROW:
			p_ts->Skip = k_TS_SKIPQUARTER;
			break;
		case k_TSI_HALFROW:
			p_ts->Skip = k_TS_SKIPHALF;
			break;
		case k_TSI_BLANKROW:
			p_ts->Skip = k_TS_SKIPWHOLE;
			break;

		case k_TSI_NEWPARAGRAPH:
			return k_TSI_NEWPARAGRAPH;
		case k_TSI_ENDPARAGRAPH:
			return k_TSI_ENDPARAGRAPH;

		case k_TSI_LEFTGRAPHIC:
		case k_TSI_LEFTTRANS:
			sscanf(&(p_word[4]),"<%[^>]><%d,%d>",file,&w,&h);
			if (p_ts->drawText) {
				///xMove(p_ts->Left, p_ts->CurrentRow);

				xcFile f(file,xk_MODE_READ,p_ts->filePath);
				if (f.xExists()) {
					strcpy(fullname,f.xGetName());

					if (p_code == k_TSI_LEFTTRANS) {
						///xShowTransPCX(fullname, xk_pcxCurrentPalette|xk_pcxDisplayAtCursor);
						if (strlen(fullname) >= 4)
							fullname[strlen(fullname)-4] = 0;
						xcBmap bm;
						//bm.xInit(0,fullname,p_ts->filePath,TRUE,0,0,0);
						bm.xInit(0,fullname,0,TRUE,0,0,0);
						bm.xBlitTransparentToScreen(0,0,-1,-1, p_ts->Left, p_ts->CurrentRow);
					} else {
						///xShowPCX(fullname, xk_pcxCurrentPalette|xk_pcxDisplayAtCursor);
						if (strlen(fullname) >= 4)
							fullname[strlen(fullname)-4] = 0;
						xcBmap bm;
						//bm.xInit(0,fullname,p_ts->filePath,FALSE,0,0,0);
						bm.xInit(0,fullname,0,FALSE,0,0,0);
						bm.xBlitScr(0,0,-1,-1, p_ts->Left, p_ts->CurrentRow);
					}
				}
			}
			p_ts->Left += w;
			p_ts->LeftUntil = p_ts->CurrentRow + h;
			break;

		case k_TSI_CENTREGRAPHIC:
		case k_TSI_CENTRETRANS:
			sscanf(&(p_word[4]),"<%[^>]><%d,%d>",file,&w,&h);
			if (p_ts->drawText) {
				///xMove((p_ts->Left+p_ts->Right)/2 - w/2, p_ts->CurrentRow);

				xcFile f(file,xk_MODE_READ,p_ts->filePath);
				if (f.xExists()) {

					strcpy(fullname,f.xGetName());

					if (p_code == k_TSI_CENTRETRANS) {
						//xShowTransPCX(fullname, xk_pcxCurrentPalette|xk_pcxDisplayAtCursor);
						if (strlen(fullname) >= 4)
							fullname[strlen(fullname)-4] = 0;
						xcBmap bm;
						bm.xInit(0,fullname,0,TRUE,0,0,0);
						bm.xBlitTransparentToScreen(0,0,-1,-1, (p_ts->Left+p_ts->Right)/2 - w/2, p_ts->CurrentRow);
					} else {
						//xShowPCX(fullname, xk_pcxCurrentPalette|xk_pcxDisplayAtCursor);
						if (strlen(fullname) >= 4)
							fullname[strlen(fullname)-4] = 0;
						xcBmap bm;
						bm.xInit(0,fullname,0,FALSE,0,0,0);
						bm.xBlitScr(0,0,-1,-1, (p_ts->Left+p_ts->Right)/2 - w/2, p_ts->CurrentRow);
					}
				}
			}
			p_ts->CurrentRow += h;

			if (p_ts->CurrentRow > p_ts->LeftUntil) {
				p_ts->LeftUntil = -1;
				p_ts->Left = p_ts->X;
			}
			if (p_ts->CurrentRow > p_ts->RightUntil) {
				p_ts->RightUntil = -1;
				p_ts->Right = p_ts->X + p_ts->W - 1;
			}
			break;

		case k_TSI_RIGHTGRAPHIC:
		case k_TSI_RIGHTTRANS:
			sscanf(&(p_word[4]),"<%[^>]><%d,%d>",file,&w,&h);
			if (p_ts->drawText) {
				///xMove(p_ts->Right-(w)+3, p_ts->CurrentRow);

				xcFile f(file,xk_MODE_READ,p_ts->filePath);
				if (f.xExists()) {

					strcpy(fullname,file);
					
					if (p_code == k_TSI_RIGHTTRANS) {
						///xShowTransPCX(fullname, xk_pcxCurrentPalette|xk_pcxDisplayAtCursor);
						if (strlen(fullname) >= 4)
							fullname[strlen(fullname)-4] = 0;
						xcBmap bm;
						bm.xInit(0,fullname,0,TRUE,0,0,0);
						bm.xBlitTransparentToScreen(0,0,-1,-1, p_ts->Right-(w)+3, p_ts->CurrentRow);
					} else {
						///xShowPCX(fullname, xk_pcxCurrentPalette|xk_pcxDisplayAtCursor);
						if (strlen(fullname) >= 4)
							fullname[strlen(fullname)-4] = 0;
						xcBmap bm;
						bm.xInit(0,fullname,0,FALSE,0,0,0);
						bm.xBlitScr(0,0,-1,-1, p_ts->Right-(w)+3, p_ts->CurrentRow);
					}
				}
			}
			p_ts->Right -= w;
			p_ts->RightUntil = p_ts->CurrentRow + h;
			break;
		case k_TSI_NEWFONT:
			sscanf(p_word,"~F~<%d>",&id);
			*p_data = id;
			return k_TSI_NEWFONT;

		case k_TSI_COLOR:
			sscanf(p_word,"~COL~<%d>",&id);
			*p_data = id;
			return k_TSI_COLOR;

		case k_TSI_RGB:
			sscanf(p_word,"~RGB~<%d,%d,%d>",&ir,&ig,&ib);
			*p_data = id;
			return k_TSI_RGB;

		case k_TSI_SOUNDEFFECT:
			sscanf(p_word,"~S~<%d>",&id);
			///xPlayDigi(id);
			break;

		case k_TSI_MUSIC:
			sscanf(p_word,"~M~<%d>",&id);
			///xPlayMidi(id);
			break;

		case k_TSI_PAGEBREAK:
			p_ts->Skip = k_TS_SKIPPAGE;
			return k_TSI_PAGEBREAK;
	}
	return 0;
}


static xINT calcNumPages(TEXTSOURCE *p_ts)
{
	short n = 0, ret;

	p_ts->TheIndex = 0;


	p_ts->drawText = FALSE;
	resetTextCursor(p_ts);
	do {
		resetTextCursorPage(p_ts);
		do {
			ret = writeTextLine(p_ts);
		} while (ret == xk_NO_ERROR);
		n++;
	} while (ret == k_TS_ERROR_NOROOM);

	p_ts->drawText = TRUE;

	return n;
}

static short initializeDocumentPagination(TEXTSOURCE *p_ts)
{
	p_ts->TheIndex = 0;

	// Find the number of pages to be displayed
	p_ts->Page = 0;
	p_ts->NumPages = calcNumPages(p_ts);

	return p_ts->NumPages;
}

static void setPage(TEXTSOURCE *p_ts, xINT id)
{
	p_ts->Page = id;	
}


static void drawCurrentDocumentPage(TEXTSOURCE *p_ts)
{
	short i,ret;

	p_ts->TheIndex = 0;


	// Skip to correct page
	p_ts->drawText = FALSE;
	resetTextCursor(p_ts);
	for (i=0;i<p_ts->Page;i++) {
		resetTextCursorPage(p_ts);
		do {
			ret = writeTextLine(p_ts);
		} while (ret == xk_NO_ERROR);
	}
	p_ts->drawText = TRUE;


	if (p_ts->Page == 0) {
		// Set defaults
		p_ts->Justify = k_TS_FULL;
		p_ts->Skip = k_TS_SKIPNONE;
		p_ts->FontId    = p_ts->OrigFontId;
		p_ts->Color1    = p_ts->OrigColor1;
		p_ts->Color2    = p_ts->OrigColor2;
		p_ts->Color3    = p_ts->OrigColor3;
		p_ts->FontFlags = p_ts->OrigFontFlags;
	}

	// Draw it
	resetTextCursorPage(p_ts);
	while (!writeTextLine(p_ts));
	return;
}


void xPrintDocString(int x, int y, int w, int h,  
					char *p_str,int   p_fontid,
					int   p_color1, int p_color2, int p_color3,
					int   p_fontflags)
{
	TEXTSOURCE ts;

	if (!createTextSource(&ts, x, y, w, h, 
					p_str, 0, 
					p_fontid,
					p_color1, p_color2, p_color3,
					p_fontflags)) {
		return;
	}
	initializeDocumentPagination(&ts);
	setPage(&ts,0);
	drawCurrentDocumentPage(&ts);

	return;
}



