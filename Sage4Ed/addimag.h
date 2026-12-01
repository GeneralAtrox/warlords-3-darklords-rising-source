// addimag.h

// .....................................RECT - VIEW OBJECT ...........................
class xevoIcon : public xeViewObj
{
	public:
		xevoIcon(void);
		~xevoIcon(void);

		void Draw(void);
		void Update(char *name, int x, int y, char *imag, char *test, BOOL vis);
		void Create(int x1, int y1, int x2, int y2);
		void Save(CFile *f);
		void Load(CFile *f);

		char m_szTest[32];		
		long m_lTest;
		char m_szImag[32];		
		long m_lImag;
};

typedef struct {
		char szName[32];
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		char szImag[32];		
		char szTest[32];		
} xeICON;

typedef struct {
		long lId;
		long lX1;
		long lY1;
		BOOL fVisible;
		long lImag;		
} xgICON;

