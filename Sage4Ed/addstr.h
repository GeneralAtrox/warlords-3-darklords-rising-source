// addstr.h

// .....................................STRC - VIEW OBJECT ...........................
class xevoStrc : public xeViewObj
{
	public:
		xevoStrc(void);
		~xevoStrc(void);

		void Draw(void);
		void Update(char *name, int x, int y, char *text, int style, int justify, char *font, 
				    BOOL vis, char *color0, char *color1, char *color2);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);
		void Move(int ix, int iy);

		long m_lX;
		long m_lY;
		char m_szColor0[32];		
		long m_lColor0;
		char m_szColor1[32];		
		long m_lColor1;
		char m_szColor2[32];		
		long m_lColor2;
		char m_szFont[32];		
		long m_lFont;
		long m_lJustify;
		long m_lStyle;
		char m_szText[64];		

};

typedef struct {
		char szName[32];
		long lX;
		long lY;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lJustify;
		long lStyle;
		char szColor0[32];		
		char szColor1[32];		
		char szColor2[32];
		char szFont[32];
		char szText[64];		
} xeSTRC;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lColor0;		
		long lColor1;		
		long lColor2;		
		long lFont;		
		long lJustify;
		long lStyle;
		char szText[64];		
} xgSTRC;

// .....................................STRV - VIEW OBJECT ...........................
class xevoStrv : public xeViewObj
{
	public:
		xevoStrv(void);
		~xevoStrv(void);

		void Draw(void);
		void Update(char *name, int x, int y, char *text, int style, int justify, char *font, 
				    BOOL vis, char *color0, char *color1, char *color2);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);
		void Move(int ix, int iy);

		long m_lX;
		long m_lY;
		char m_szColor0[32];		
		long m_lColor0;
		char m_szColor1[32];		
		long m_lColor1;
		char m_szColor2[32];		
		long m_lColor2;
		char m_szFont[32];		
		long m_lFont;
		long m_lJustify;
		long m_lStyle;
		char m_szText[64];		

};

typedef struct {
		char szName[32];
		long lX;
		long lY;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lJustify;
		long lStyle;
		char szColor0[32];		
		char szColor1[32];		
		char szColor2[32];
		char szFont[32];
		char szText[64];		
} xeSTRV;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lColor0;		
		long lColor1;		
		long lColor2;		
		long lFont;		
		long lJustify;
		long lStyle;
} xgSTRV;

// .....................................DOC - VIEW OBJECT ...........................
class xevoDoc : public xeViewObj
{
	public:
		xevoDoc(void);
		~xevoDoc(void);

		void Draw(void);
		void Update(char *name, int x, int y, int w, int h, int style, char *font, 
				    BOOL vis, char *color0, char *color1, char *color2);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szColor0[32];		
		char m_szColor1[32];		
		char m_szColor2[32];		
		char m_szFont[32];		
		long m_lStyle;

};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lWidth;
		long lHeight;
		BOOL fVisible;
		long lStyle;
		char szColor0[32];		
		char szColor1[32];		
		char szColor2[32];
		char szFont[32];
} xeDOC;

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
} xgDOC;

