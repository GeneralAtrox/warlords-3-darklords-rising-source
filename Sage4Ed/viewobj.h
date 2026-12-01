// resfile.h

// viewobj.h

class xeViewObj
{
	public:
		xeViewObj(void);
		~xeViewObj(void);

		BOOL Contains(int ix, int iy);
		BOOL Contains(POINT *pt);
		BOOL IsContained(RECT *rect);
		BOOL IsContained(POINT *pt1, POINT *pt2);
		BOOL IsContained(int ix, int iy, int ix2, int iy2);
		long Area();

		virtual void Draw(void);
		virtual void Save(CFile *f);
		virtual void Load(CFile *f);
		virtual void Move(int ix, int iy);

		void SetSelected(BOOL val);
		BOOL IsSelected(void);
		char *GetName(void);
		long GetType(void);

	public:
		char m_szName[32];
		long m_lX1;
		long m_lY1;
		long m_lX2;
		long m_lY2;
		long m_lWidth;
		long m_lHeight;
		BOOL m_fVisible;
		BOOL m_fSelected;
		long m_lType;
};
inline void xeViewObj::SetSelected(BOOL val) {m_fSelected = val;}
inline BOOL xeViewObj::IsSelected(void)      {return m_fSelected;}
inline char *xeViewObj::GetName(void)        {return m_szName;}
inline long xeViewObj::GetType(void)        {return m_lType;}


extern CPtrList listVobj;


// .....................................LINE - VIEW OBJECT ...........................

class xevoLine : public xeViewObj
{
	public:
		xevoLine(void);
		~xevoLine(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szColor0[32];		
		long m_lColor0;
};


typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		char szColor0[32];		
} xeLINE;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
} xgLINE;


// .....................................RECT - VIEW OBJECT ...........................
class xevoRect : public xeViewObj
{
	public:
		xevoRect(void);
		~xevoRect(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szColor0[32];		
		long m_lColor0;
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		char szColor0[32];		
} xeRECT;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
} xgRECT;

// ..............................FILLED.RECT - VIEW OBJECT ...........................
class xevoFill : public xeViewObj
{
	public:
		xevoFill(void);
		~xevoFill(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szColor0[32];		
		long m_lColor0;
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		char szColor0[32];		
} xeFILL;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
} xgFILL;

// ..............................SHADOW.RECT - VIEW OBJECT ...........................
class xevoShadow : public xeViewObj
{
	public:
		xevoShadow(void);
		~xevoShadow(void);

		void Draw(void);
		void Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color0, char *color1);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szColor0[32];		
		long m_lColor0;
		char m_szColor1[32];		
		long m_lColor1;
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		char szColor0[32];		
		char szColor1[32];		
} xeSHADOW;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
		long lColor1;		
} xgSHADOW;
