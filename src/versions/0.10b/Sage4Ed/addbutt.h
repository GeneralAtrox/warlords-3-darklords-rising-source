// addbutt.h

// .....................................BUTTGFX - VIEW OBJECT ...........................
class xevoButtGfx : public xeViewObj
{
	public:
		xevoButtGfx(void);
		~xevoButtGfx(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis, BOOL trans,
					char *bmap, int sx, int sy, char *help, char *desc, BOOL deflt,
					int shortcut);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		BOOL m_fTransparent;
		BOOL m_fDefault;
		char m_szBmap[32];
		long m_lBmap;
		long m_lSX;
		long m_lSY;
		long m_lW;
		long m_lH;
		char m_szHelp[16];
		char m_szDesc[64];
		long m_lShortcut;		
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		BOOL fTransparent;
		char szBmap[32];
		long lSX;
		long lSY;
		long lW;
		long lH;
		BOOL fDefault;
		char szHelp[16];
		char szDesc[64];
		long lShortcut;		
} xeBUTTGFX;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		BOOL fTransparent;
		long lBmap;
		long lSX;
		long lSY;
		long lW;
		long lH;
		BOOL fDefault;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;		
} xgBUTTGFX;


// .....................................BUTTTXT - VIEW OBJECT ...........................
class xevoButtTxt : public xeViewObj
{
	public:
		xevoButtTxt(void);
		~xevoButtTxt(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
					char *help, char *desc, BOOL deflt, char *text,
					int shortcut, BOOL sunktext,
					char *szHiColor, char *szLoColor, char *szColor,
					char *szTextColor, char *szTextHiColor, char *szFont);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		BOOL m_fDefault;
		long m_lSX;
		long m_lSY;
		long m_lW;
		long m_lH;
		char m_szHelp[16];
		char m_szDesc[64];
		long m_lShortcut;
		
		char m_szHiColor[32];		
		char m_szLoColor[32];		
		char m_szColor[32];		
		char m_szTextColor[32];		
		char m_szTextHiColor[32];		
		char m_szFont[32];
		long m_lHiColor;		
		long m_lLoColor;		
		long m_lColor;		
		long m_lTextColor;		
		long m_lTextHiColor;		
		long m_lFont;
		BOOL m_fSunkText;
		char m_szText[16];
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lW;
		long lH;
		BOOL fDefault;
		char szHelp[16];
		char szDesc[64];
		long lShortcut;	
			
		char szHiColor[32];		
		char szLoColor[32];		
		char szColor[32];		
		char szTextColor[32];		
		char szTextHiColor[32];		
		char szFont[32];
		BOOL fSunkText;
		char szText[16];
} xeBUTTTXT;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		BOOL fDefault;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;	
			
		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xgBUTTTXT;

// .....................................CHK - VIEW OBJECT ...........................
class xevoButtChk : public xeViewObj
{
	public:
		xevoButtChk(void);
		~xevoButtChk(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
					   	  char *help, char *desc, char *text,
						  int shortcut, BOOL sunktext,
						  char *szHiColor, char *szLoColor, char *szColor,
						  char *szTextColor, char *szTextHiColor, char *szFont,
						  char *szBmap, int sx, int sy, BOOL trans);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szText[16];
		char m_szHelp[16];
		char m_szDesc[64];
		long m_lShortcut;

		BOOL m_fTransparent;
		char m_szBmap[32];
		long m_lBmap;
		long m_lSX;
		long m_lSY;

		char m_szFont[32];
		long m_lFont;
		BOOL m_fSunkText;
		
		char m_szHiColor[32];		
		char m_szLoColor[32];		
		char m_szColor[32];		
		char m_szTextColor[32];		
		char m_szTextHiColor[32];		
		long m_lHiColor;		
		long m_lLoColor;		
		long m_lColor;		
		long m_lTextColor;		
		long m_lTextHiColor;		
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];
		long lShortcut;	
			
		BOOL fTransparent;
		char szBmap[32];
		long lBmap;
		long lSX;
		long lSY;

		char szHiColor[32];		
		char szLoColor[32];		
		char szColor[32];		
		char szTextColor[32];		
		char szTextHiColor[32];		
		char szFont[32];
		BOOL fSunkText;
		char szText[16];
} xeBUTTCHK;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;	
			
		BOOL fTransparent;
		long lBmap;
		long lSX;
		long lSY;

		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xgBUTTCHK;

// .....................................RAD - VIEW OBJECT ...........................
class xevoButtRad : public xeViewObj
{
	public:
		xevoButtRad(void);
		~xevoButtRad(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
					   	  char *help, char *desc, char *text,
						  int shortcut, BOOL sunktext,
						  char *szHiColor, char *szLoColor, char *szColor,
						  char *szTextColor, char *szTextHiColor, char *szFont,
						  char *szBmap, int sx, int sy, BOOL trans, int grp);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szText[16];
		char m_szHelp[16];
		char m_szDesc[64];
		long m_lShortcut;

		BOOL m_fTransparent;
		char m_szBmap[32];
		long m_lBmap;
		long m_lSX;
		long m_lSY;

		char m_szFont[32];
		long m_lFont;
		BOOL m_fSunkText;
		
		char m_szHiColor[32];		
		char m_szLoColor[32];		
		char m_szColor[32];		
		char m_szTextColor[32];		
		char m_szTextHiColor[32];		
		long m_lHiColor;		
		long m_lLoColor;		
		long m_lColor;		
		long m_lTextColor;		
		long m_lTextHiColor;
		
		long m_lGroup;		
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];
		long lShortcut;	
			
		BOOL fTransparent;
		char szBmap[32];
		long lBmap;
		long lSX;
		long lSY;

		long lGroup;

		char szHiColor[32];		
		char szLoColor[32];		
		char szColor[32];		
		char szTextColor[32];		
		char szTextHiColor[32];		
		char szFont[32];
		BOOL fSunkText;
		char szText[16];
} xeBUTTRAD;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];		
		long lShortcut;	
			
		BOOL fTransparent;
		long lBmap;
		long lSX;
		long lSY;

		long lGroup;

		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xgBUTTRAD;

// .....................................BUTTPAD - VIEW OBJECT ...........................
class xevoButtPad : public xeViewObj
{
	public:
		xevoButtPad(void);
		~xevoButtPad(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis, char *szImag,
				    char *szHelp, char *szDesc);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szImag[32];
		char m_szHelp[16];
		char m_szDesc[64];
		long m_lImag;
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		long lW;
		long lH;
		BOOL fVisible;
		char szImag[32];
		char szHelp[16];
		char szDesc[64];
} xeBUTTPAD;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lImag;
		long lW;
		long lH;
		char szHelp[16];
		char szDesc[64];		
} xgBUTTPAD;

// .....................................BUTTEDIT - VIEW OBJECT ...........................
class xevoButtEdit : public xeViewObj
{
	public:
		xevoButtEdit(void);
		~xevoButtEdit(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis, 
					char *help, char *desc, BOOL sunk, 
					int tab, int maxchars,
					char *szHiColor, char *szLoColor, char *szColor,
					char *szTextColor, char *szBorderColor, 
					char *szCursColor, char *szCursHiColor, char *szFont,
					BOOL integer, int intmin, int intmax);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		long m_lW;
		long m_lH;
		char m_szHelp[16];
		char m_szDesc[64];
		long m_lTab;
		BOOL m_fSunk;
		long m_lMaxChars;
		
		char m_szHiColor[32];		
		char m_szLoColor[32];		
		char m_szColor[32];		
		char m_szTextColor[32];		
		char m_szBorderColor[32];		
		char m_szCursColor[32];		
		char m_szCursHiColor[32];		
		char m_szFont[32];
		long m_lHiColor;		
		long m_lLoColor;		
		long m_lColor;		
		long m_lTextColor;		
		long m_lBorderColor;		
		long m_lCursColor;		
		long m_lCursHiColor;		
		long m_lFont;

		BOOL m_fInteger;
		long m_lMin;
		long m_lMax;
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lW;
		long lH;
		BOOL fSunk;
		char szHelp[16];
		char szDesc[64];
		long lTab;	
			
		char szHiColor[32];		
		char szLoColor[32];		
		char szColor[32];		
		char szTextColor[32];		
		char szBorderColor[32];		
		char szCursColor[32];		
		char szCursHiColor[32];		
		char szFont[32];
		long lMaxChars;

		BOOL fInteger;
		long lMin;
		long lMax;

} xeBUTTEDIT;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lW;
		long lH;
		long lTab;
		char szHelp[16];
		char szDesc[64];
		BOOL fSunk;		
			
		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lBorderColor;		
		long lTextColor;
		long lCursColor;
		long lCursHiColor;		
		long lFont;
		long lMaxChars;

		BOOL fInteger;
		long lMin;
		long lMax;

} xgBUTTEDIT;


