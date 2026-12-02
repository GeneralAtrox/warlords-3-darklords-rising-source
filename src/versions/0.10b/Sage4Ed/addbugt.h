// addbutt.h

// .....................................BUTTGFX - VIEW OBJECT ...........................
class xevoButtGt : public xeViewObj
{
	public:
		xevoButtGt(void);
		~xevoButtGt(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int w, int h, BOOL vis, BOOL trans,
					char *bmap, int sx, int sy, char *help, char *desc, BOOL deflt,
					int shortcut, BOOL sunktext,
					char *szHiColor, char *szLoColor, char *szColor,
					char *szTextColor, char *szTextHiColor, char *szFont, char *text);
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
		
		char szHiColor[32];		
		char szLoColor[32];		
		char szColor[32];		
		char szTextColor[32];		
		char szTextHiColor[32];		
		char szFont[32];
		BOOL fSunkText;
		char szText[16];
} xeBUTTGT;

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
		
		long lHiColor;		
		long lLoColor;		
		long lColor;		
		long lTextColor;		
		long lTextHiColor;		
		long lFont;
		BOOL fSunkText;
		char szText[16];
} xgBUTTGT;


