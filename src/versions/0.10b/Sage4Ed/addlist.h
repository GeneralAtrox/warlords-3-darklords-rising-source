// addlist.h

//..................................Horizontal Scrollbar.............................

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;

		long lMin;
		long lMax;

		BOOL fArrowKeys;
		BOOL fPageKeys;
		BOOL fHomeEndKeys;

		char szImageIncUp[32];
		char szImageIncDown[32];
		char szImageIncNA[32];
		char szImageDecUp[32];
		char szImageDecDown[32];
		char szImageDecNA[32];
		char szImageBg[32];
		char szImageSlider[32];
		char szColor[32];
		char szHiColor[32];
		char szLoColor[32];
		char szBorderColor[32];
} xeHSBAR;

typedef struct {
	long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;

		long lMin;
		long lMax;

		BOOL fArrowKeys;
		BOOL fPageKeys;
		BOOL fHomeEndKeys;

		long lImageIncUp;
		long lImageIncDown;
		long lImageIncNA;
		long lImageDecUp;
		long lImageDecDown;
		long lImageDecNA;
		long lImageBg;
		long lImageSlider;
		long lColor;
		long lHiColor;
		long lLoColor;
		long lBorderColor;
} xgHSBAR;

class xevoHSBar	: public xeViewObj 
{
	public:
		xevoHSBar(void);
		~xevoHSBar(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					int intmin, int intmax,
					char *imincup, char *imincdown, char *imincna, 
					char *imdecup, char *imdecdown, char *imdecna, 
					char *imbg, char *imslider,
					char *color, char *hicolor, char *locolor, char *bordercolor,
					BOOL arrowkeys, BOOL pagekeys, BOOL homeendkeys);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		long m_lMin;
		long m_lMax;

		BOOL m_fArrowKeys;
		BOOL m_fPageKeys;
		BOOL m_fHomeEndKeys;

		char m_szImageIncUp[32];
		char m_szImageIncDown[32];
		char m_szImageIncNA[32];
		char m_szImageDecUp[32];
		char m_szImageDecDown[32];
		char m_szImageDecNA[32];
		char m_szImageBg[32];
		char m_szImageSlider[32];
		char m_szColor[32];
		char m_szHiColor[32];
		char m_szLoColor[32];
		char m_szBorderColor[32];
};

//..................................Vertical Scrollbar.............................

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;

		long lMin;
		long lMax;

		BOOL fArrowKeys;
		BOOL fPageKeys;
		BOOL fHomeEndKeys;

		char szImageIncUp[32];
		char szImageIncDown[32];
		char szImageIncNA[32];
		char szImageDecUp[32];
		char szImageDecDown[32];
		char szImageDecNA[32];
		char szImageBg[32];
		char szImageSlider[32];
		char szColor[32];
		char szHiColor[32];
		char szLoColor[32];
		char szBorderColor[32];
} xeVSBAR;

typedef struct {
	long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;

		long lMin;
		long lMax;

		BOOL fArrowKeys;
		BOOL fPageKeys;
		BOOL fHomeEndKeys;

		long lImageIncUp;
		long lImageIncDown;
		long lImageIncNA;
		long lImageDecUp;
		long lImageDecDown;
		long lImageDecNA;
		long lImageBg;
		long lImageSlider;
		long lColor;
		long lHiColor;
		long lLoColor;
		long lBorderColor;
} xgVSBAR;

class xevoVSBar	: public xeViewObj 
{
	public:
		xevoVSBar(void);
		~xevoVSBar(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					int intmin, int intmax,
					char *imincup, char *imincdown, char *imincna, 
					char *imdecup, char *imdecdown, char *imdecna, 
					char *imbg, char *imslider,
					char *color, char *hicolor, char *locolor, char *bordercolor,
					BOOL arrowkeys, BOOL pagekeys, BOOL homeendkeys);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		long m_lMin;
		long m_lMax;

		BOOL m_fArrowKeys;
		BOOL m_fPageKeys;
		BOOL m_fHomeEndKeys;

		char m_szImageIncUp[32];
		char m_szImageIncDown[32];
		char m_szImageIncNA[32];
		char m_szImageDecUp[32];
		char m_szImageDecDown[32];
		char m_szImageDecNA[32];
		char m_szImageBg[32];
		char m_szImageSlider[32];
		char m_szColor[32];
		char m_szHiColor[32];
		char m_szLoColor[32];
		char m_szBorderColor[32];
};

//..................................LIST BOX............................

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;

		char szSbar[32];
		long lSbar;
		long lNumLines;
		long lTextHeight;

		char szFont[32];
		char szColor[32];
		char szHiColor[32];
		char szTextColor[32];
		char szTextHiColor[32];
		char szBorderColor[32];
} xeLBOX;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lW;
		long lH;
		BOOL fVisible;

		long lSbar;
		long lNumLines;
		long lTextHeight;

		long lFont;
		long lColor;
		long lHiColor;
		long lTextColor;
		long lTextHiColor;
		long lBorderColor;
} xgLBOX;

class xevoLBox	: public xeViewObj 
{
	public:
		xevoLBox(void);
		~xevoLBox(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					char *sbar, int numlines, int textheight,
					char *font,
					char *color, char *hicolor, char *textcolor, char *texthicolor, 
					char *bordercolor);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szSbar[32];
		long m_lSbar;
		long m_lNumLines;
		long m_lTextHeight;

		char m_szFont[32];
		char m_szColor[32];
		char m_szHiColor[32];
		char m_szTextColor[32];
		char m_szTextHiColor[32];
		char m_szBorderColor[32];
};

//..................................LIST BOX - GFX............................

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;

		char szSbar[32];
		long lSbar;
		long lNumLines;
		long lTextHeight;

		char szColor[32];
		char szHiColor[32];
		char szBorderColor[32];
} xeLBOXGFX;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lW;
		long lH;
		BOOL fVisible;

		long lSbar;
		long lNumLines;
		long lTextHeight;

		long lColor;
		long lHiColor;
		long lBorderColor;
} xgLBOXGFX;

class xevoLBoxGfx	: public xeViewObj 
{
	public:
		xevoLBoxGfx(void);
		~xevoLBoxGfx(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					char *sbar, int numlines, int textheight,
					char *color, char *hicolor, 
					char *bordercolor);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szSbar[32];
		long m_lSbar;
		long m_lNumLines;
		long m_lTextHeight;

		char m_szColor[32];
		char m_szHiColor[32];
		char m_szBorderColor[32];
};
