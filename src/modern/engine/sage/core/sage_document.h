// xdoc.h


typedef struct {
	int     X;
	int     Y;
	int     W;
	int     H;
	int     Left;
	int     Right;
	int     LeftUntil;
	int     RightUntil;
	int     CurrentRow;
	char    Justify;
	int     FontId;
	char    WordBuffer[32];
	xBOOL   LastLine;
	int     Color1;
	int     Color2;
	int     Color3;
	int     FontFlags;
	char    Skip;
	short   NumWords;

	int fmtBuffer[3];
	int dataBuffer[3];

	short NumPages;
	short Page;

	int     OrigFontId;
	int     OrigColor1;
	int     OrigColor2;
	int     OrigColor3;
	int     OrigFontFlags;

	char *TheString;
	int TheIndex;
	xID filePath;
	BOOL drawText;

} TEXTSOURCE;



typedef struct {
		long lId;
		long lX;
		long lY;
		long lWidth;
		long lHeight;
		BOOL fVisible;
		long lColor0;		
		long lColor1;		
		long lColor2;		
		long lFont;		
		long lStyle;
} xrDOC;

class xcDoc : public xcViewObj
{
	public:
		xcDoc(void);
		~xcDoc(void);
	
		void xDraw(void);
		xBOOL xLoad(xcFile *f);

		void xSetFile(char *pname, xID p_idPath=0);
		void xSetString(char *pdata);
		void xClear(void);

		void xSetPage(xWORD p_nPage);
		xWORD xGetPage(void);
		xWORD xGetNumPages(void);
		void xNextPage(void);
		void xGoToPreviousPage(void);

		xWORD xCalculateNumPages(void);
		void  xDrawPage(xWORD p_nPage);
		void  xInitializePaginatedText(void);

	protected:	
		xWORD m_nStyle;
		xWORD m_nColor0;
		xWORD m_nColor1;
		xWORD m_nColor2;
		xID   m_idFont;

		char *m_pData;

		BOOL  m_fUpdate;
		xWORD m_nPage;
		xWORD m_nNumPages;

		xID   m_idPath;
		TEXTSOURCE m_ts;
};

inline xWORD xcDoc::xGetPage(void) {return m_nPage;}
inline xWORD xcDoc::xGetNumPages(void) {return m_nNumPages;}
inline void  xcDoc::xNextPage(void) {xSetPage(xGetPage()+1);}
inline void  xcDoc::xGoToPreviousPage(void) {xSetPage(xGetPage()-1);}

extern void xPrintDocString(int x, int y, int w, int h,  
					char *p_str,int   p_fontid,
					int   p_color1=10, int p_color2=0, int p_color3=0,
					int   p_fontflags=0x00);




#define k_TS_LEFTJUSTIFY        "~L~"
#define k_TS_RIGHTJUSTIFY       "~R~"
#define k_TS_CENTREJUSTIFY      "~C~"
#define k_TS_FULLJUSTIFY        "~J~"   // Default
#define k_TS_QUARTERROW         "~Q~"
#define k_TS_HALFROW            "~H~"
#define k_TS_BLANKROW           "~B~"
#define k_TS_NEWPARAGRAPH       "~P~"
#define k_TS_ENDPARAGRAPH       "~E~"
#define k_TS_CENTREGRAPHIC      "~GC~"   //~GC~<file><www,hhh>
#define k_TS_LEFTGRAPHIC        "~GL~"   //~GL~<file><www,hhh>
#define k_TS_RIGHTGRAPHIC       "~GR~"   //~GR~<file><www,hhh>
#define k_TS_CENTRETRANS        "~TC~"   //~TC~<file><www,hhh>
#define k_TS_LEFTTRANS          "~TL~"   //~TL~<file><www,hhh>
#define k_TS_RIGHTTRANS         "~TR~"   //~TR~<file><www,hhh>
#define k_TS_NEWFONT            "~F~"    //~F~<fontid>
#define k_TS_COLOR              "~COL~"  //~COL~<colid>
#define k_TS_SOUNDEFFECT        "~S~"    //~S~<soundid>
#define k_TS_MUSIC              "~M~"    //~M~<musicid>
#define k_TS_RGB                "~RGB~"  //~RGB~<rrr,ggg,bbb>
#define k_TS_PAGEBREAK          "~PAGE~"  //~PAGE~

enum {
	k_TSI_LEFTJUSTIFY=1,
	k_TSI_RIGHTJUSTIFY,
	k_TSI_CENTREJUSTIFY,
	k_TSI_FULLJUSTIFY,
	k_TSI_QUARTERROW ,
	k_TSI_HALFROW    ,
	k_TSI_BLANKROW   ,
	k_TSI_NEWPARAGRAPH,
	k_TSI_ENDPARAGRAPH,
	k_TSI_LEFTGRAPHIC ,
	k_TSI_RIGHTGRAPHIC,
	k_TSI_NEWFONT     ,
	k_TSI_COLOR       ,
	k_TSI_SOUNDEFFECT ,
	k_TSI_MUSIC       ,
	k_TSI_CENTREGRAPHIC,
	k_TSI_LEFTTRANS ,
	k_TSI_RIGHTTRANS,
	k_TSI_CENTRETRANS,
	k_TSI_RGB,
	k_TSI_PAGEBREAK,
};

#define k_TS_ERROR_NOROOM       1
#define k_TS_ERROR_FORMAT       2
#define k_TS_ERROR_NODATA       3

#define k_TS_LEFT   0
#define k_TS_RIGHT  1
#define k_TS_FULL   2
#define k_TS_CENTRE 3

#define k_TS_SKIPNONE    0
#define k_TS_SKIPQUARTER 1
#define k_TS_SKIPHALF    2
#define k_TS_SKIPWHOLE   3
#define k_TS_SKIPPAGE    4

#define k_WPL        20
#define k_WORDLENGTH 25

#define k_MAXWORDS   300

