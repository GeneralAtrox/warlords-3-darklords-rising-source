// xres.h

// Resource Types
#define xk_RT_FONT 1
#define xk_RT_BMAP 2
#define xk_RT_MM   3
#define xk_RT_IMAG 4
#define xk_RT_SCRN 5
#define xk_RT_DLOG 6
#define xk_RT_VIEW 7

// View Objects
#define xk_VO_BUTTGFX 1
#define xk_VO_BUTTTXT 2
#define xk_VO_PAD 3
#define xk_VO_RADIOBUTT 4
#define xk_VO_CHECKBOX 5
#define xk_VO_EDITOR 6
#define xk_VO_LINE 7
#define xk_VO_FILLEDRECT 8
#define xk_VO_RECT 9
#define xk_VO_SHADOWRECT 10
#define xk_VO_HSBAR 11
#define xk_VO_VSBAR 12
#define xk_VO_LBOXTXT 13
#define xk_VO_LBOXGFX 14
#define xk_VO_ICON 17
#define xk_VO_STRC 18
#define xk_VO_STRV 19
#define xk_VO_DOC  20
#define xk_VO_BUTTGT 21

// NB....
// xrXXXXX data structures match the xgXXXXX data structures in SAGE4ED.EXE
//

typedef struct {
	long lId;
	char szName[32];
	long lSize;
} xrFONT;

typedef struct {
	long lId;
	char szFile[32];
	long lPath;
	BOOL fTransparent;
	BOOL fPreLoad;
	long lWidth;
	long lHeight;
	long lMutex;
} xrBITMAP;

typedef struct {
	long lId;
	char szFile[32];
	long lPath;
	BOOL fPermanent;
	BOOL fLoop;
	long lType;
} xrMULTIMEDIA;

typedef struct {
	long lId;
	long lBmapId;
	BOOL fTransparent;
	BOOL fUserDrawn;
	long lX;
	long lY;
	long lWidth;
	long lHeight;
} xrIMAG;

typedef struct {
	long lId;
	long lBmap;
	long lView;
	long lWidth;
	long lHeight;
} xrSCRN;

typedef struct {
	long lId;
	long lBmap;
	long lView;
	long lWidth;
	long lHeight;
	long lX;
	long lY;
	BOOL fTransparent;
} xrDLOG;

typedef struct {
	long lId;
	long lNumObjs;
	xcFile *fileView;
} xrVIEW;



#define xk_HDR_SIZE 8
#define xk_HDR      "[SAGE40]"

typedef struct {
	xDWORD lType;
	xDWORD lId;
	xDWORD lNum;
	xDWORD lRecSize;
	xDWORD lTotalSize; // not including header
} xRESHDR;

class xcResource
{
	public:
		xcResource(void);
		~xcResource(void);

		void xSetFile(char *p_szFile);
		xWORD xInit(void);

		BOOL xRead(xDWORD p_lType, xDWORD p_lId, xDWORD p_lNumber, void *p_pData);
		BOOL xReadHdr(xDWORD p_lType, xDWORD p_lId, xRESHDR *p_pHdr);
 		BOOL xReadView(xID p_id, xrVIEW *p_pView);

	private:
		char m_szFile[40];
		xcFile m_file;
};

inline void xcResource::xSetFile(char *p_szFile)
{
	strcpy(m_szFile,p_szFile);
}

extern xcResource gResource;
