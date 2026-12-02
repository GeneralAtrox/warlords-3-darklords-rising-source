// project.h

class Project
{
	public:
		Project(void);
		~Project(void);
		BOOL New(void);
		BOOL Load(char *name=NULL);
		BOOL Compile(BOOL fErrMsg=TRUE);

		long GetPathOrConstantValue(char *szName);
		long GetBmapValue(char *szName);
		long GetViewValue(char *szName);
		long GetFontValue(char *szName);
		long GetImageValue(char *szName);
		long GetScreenOrDialogValue(char *szName);

		BOOL CompileView(long lId, CString sIn, CString sOut, CString sHdr, BOOL fErrMsg=TRUE);

		CString m_szName;
		CString m_szDest;
};

typedef struct {
	char szName[32];
	char szDest[32];
} xePROJECT;

typedef struct {
	char szView[32];
	char szName[8];
	char szTest[32];
} xeVREC;

typedef struct {
	char szPath[32];
} xePATH;

typedef struct {
	char szConstant[32];
	long lValue;
} xeCONSTANT;

typedef struct {
	char szFont[32];
	char szName[32];
	long lSize;
} xeFONT;

typedef struct {
	long lId;
	char szName[32];
	long lSize;
} xgFONT;

typedef struct {
	char szBmap[32];
	char szFile[32];
	char szPath[32];
	char szFullPath[256];
	BOOL fTransparent;
	BOOL fPreLoad;
	long lWidth;
	long lHeight;
	long lMutex;
} xeBITMAP;

typedef struct {
	long lId;
	char szFile[32];
	long lPath;
	BOOL fTransparent;
	BOOL fPreLoad;
	long lWidth;
	long lHeight;
	long lMutex;
} xgBITMAP;

typedef struct {
	char szMm[32];
	char szFile[32];
	char szPath[32];
	BOOL fPermanent;
	BOOL fLoop;
	long lType;
} xeMULTIMEDIA;

typedef struct {
	long lId;
	char szFile[32];
	long lPath;
	BOOL fPermanent;
	BOOL fLoop;
	long lType;
} xgMULTIMEDIA;

typedef struct {
	char szImag[32];
	char szBmap[32];
	BOOL fTransparent;
	BOOL fUserDrawn;
	long lX;
	long lY;
	long lWidth;
	long lHeight;
} xeIMAG;

typedef struct {
	long lId;
	long lBmapId;
	BOOL fTransparent;
	BOOL fUserDrawn;
	long lX;
	long lY;
	long lWidth;
	long lHeight;
} xgIMAG;

typedef struct {
	char szScrn[32];
	char szBmap[32];
	char szView[32];
	long lWidth;
	long lHeight;
} xeSCRN;

typedef struct {
	long lId;
	long lBmap;
	long lView;
	long lWidth;
	long lHeight;
} xgSCRN;

typedef struct {
	char szDlog[32];
	char szBmap[32];
	char szView[32];
	long lWidth;
	long lHeight;
	long lX;
	long lY;
	BOOL fTransparent;
} xeDLOG;

typedef struct {
	long lId;
	long lBmap;
	long lView;
	long lWidth;
	long lHeight;
	long lX;
	long lY;
	BOOL fTransparent;
} xgDLOG;

typedef struct {
	char szView[32];
	char szName[8];
	long lNumObjs;
} xeVIEW;

extern Project theProject;

extern char *GetDefFont(void);
extern char *GetDefColor(void);
extern char *GetDefHiColor(void);
extern char *GetDefLoColor(void);
extern char *GetDefBorderColor(void);
extern char *GetDefTextColor(void);
extern char *GetDefTextHiColor(void);
