// sage4.h

#ifndef __INC_SAGE4WIN
#define __INC_SAGE4WIN
   
//#define USING_BRODERNET

#define HUGE 
#define FUNCPTR 
#define __FUNCPTR__  

typedef int xINT;
typedef unsigned int xUINT;
typedef short xWORD;
typedef unsigned short xUWORD;
typedef long xDWORD;
typedef unsigned long xUDWORD;
typedef char xCHAR;
typedef unsigned char xBYTE;
typedef char xBOOL; 
typedef void xVOID;
typedef  xWORD FUNCPTR   xCALLBACKFN;
typedef xDWORD xID;
typedef struct {
	short x;
	short y;
} xPOINT;

// Foundation Class stuff                
#include <myafx.h>
#include <mfcdemo.h>
#include <cdirdraw.h>
#include <MainFrm.h>
#include <mfcdemoDoc.h>
#include <mfcdemoView.h>

#include <stdio.h> 
#include <stdarg.h>
         
//#include <windows.h>          
//#include <windowsx.h>          
             
#include <video32.h>

#include <mmsystem.h>
#include <mmreg.h>
#include <msacm.h>

#include <dplay.h>
/*#ifdef INCLUDE_LOBBY
#include <dplobby.h>
#endif*/
#include <ddraw.h>
#include <dsound.h>

// The Application
#define DECLARE_SAGE4_APP 	CMfcdemoApp theApp;
extern CMfcdemoApp theApp;

// The Document
#define DECLARE_SAGE4_DOC						\
CSingleDocTemplate*  Sage4SingleDocTemplate(void)				\
{																\
	CSingleDocTemplate* pDocTemplate;							\
	pDocTemplate = new CSingleDocTemplate(						\
		IDR_MAINFRAME,											\
		RUNTIME_CLASS(CMfcdemoDoc),								\
		RUNTIME_CLASS(CMainFrame),       						\
		RUNTIME_CLASS(CMfcdemoView));							\
	return (pDocTemplate);										\
}


#define xk_BLACK 10

typedef LRESULT EVENTFN;
typedef LPBITMAPINFO PDIB;     

             
#include <xfile.h>
#include <xcstring.h>
#include <xclist.h>
#include <xmemory.h>
#include <xpal.h>
#include <xbmap.h>
#include <xwindow.h>
#include <xcomm.h>
#include <xfont.h>
#include <xpcx.h>
#include <xres.h>
#include <xmm.h>
#include <xmidi.h>
#include <xaudiocd.h>
#include <xavi.h>
#include <xflic.h>
#include <xdigi.h>
#include <ximag.h>
#include <xevent.h>
#include <xview.h>
#include <xkey.h>
#include <xprim.h>
#include <xdialog.h>
#include <xscreen.h>
#include <xdisplay.h>
#include <xicon.h>
#include <xstring.h>
#include <xsbar.h>
#include <xlbox.h>
#include <xbutton.h>
#include <xtimer.h>
#include <xdoc.h>
#include <xshade.h>
#include <xtext.h>
#include <xcursor.h>
#include <xlobby.h>


#include <xsage3.h>

/*#ifdef INCLUDE_LOBBY
#include <APP00100.h>
#include <BIC.h>
#endif*/

//
// .....................................CLASS DEFINITION......................................
//

class xcSage 
{

	public:
		xcSage(void);	  
		~xcSage(void);

		short xOpen(void);

		short xOpen(HINSTANCE p_hInst, BOOL (*p_pfnQuit)(void), char *p_szAppName, xINT p_iCmdShow,
			 	   	HMENU p_hMenu, HICON p_hIcon, char *p_szPalFile,
			 		char *(*p_pfnPath)(xID p_idId, char *p_szFile));

		char            *xGetVersion(void);
		HINSTANCE     	 xGetInstance(void);
		char  	        *xGetAppName(void);
		HWND  	         xGetHMainWnd(void);
		HDC  	         xGetHMainDC(void);
		xINT  	         xGetResolutionX(void);
		xINT  	         xGetResolutionY(void);
		xINT  	         xGetResolutionDepth(void);
		void  	         xModifyForBaseOffset(xINT *p_x, xINT *p_y);
		void  	         xModifyForBaseOffset(RECT *p_r);
		void  	         xModifyForBaseOffsetNeg(xINT *p_x, xINT *p_y);
		void  	         xModifyForBaseOffsetNeg(RECT *p_r);
		BOOL			 xPathDefined(void);
		char 			*xGetPath(xID p_idId, char *p_szFile);
		void			 xSetPathFn(char *(*p_pfnPath)(xID p_idId, char *p_szFile));
		void			 xSetQuitFn(BOOL (*p_pfnQuit)(void));

		void             xSetAppName(char *p_szAppName);
		void             xSetIcon(HICON p_hIcon, xBOOL p_fBigIcon=TRUE);
		void             xSetInstance(HINSTANCE p_hInst);

		xBOOL			 xForceExit(BOOL p_fChoice=TRUE);
		short			 xMainLoop(void);
		short			 xOneLoop(BOOL p_fActOnMessages);
		void		     xSystemTask(void);
		void			 xMinimize(void);

	private:
		char       m_szVersion[8];
		HINSTANCE  m_hInst;
		BOOL       (*m_pfnQuit)(void);
		char       m_szAppName[32];
		EVENTFN    (*m_pfnMainCommand)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) ;
		char      *(*m_pfnPath)(xID p_idId, char *p_szFile);
		HICON      m_hIcon;
		HWND	   m_hMainWnd;
		HDC		   m_hMainDC;

		xINT	   m_iResolutionX;
		xINT	   m_iResolutionY;
		xINT	   m_iResolutionDepth;

		xINT	   m_iBaseOffsetX;
		xINT	   m_iBaseOffsetY;
};

//
// .....................................INLINE FUNCTIONS......................................
//

inline char *xcSage::xGetVersion(void)
{
	return (char *) m_szVersion;
}

inline HINSTANCE xcSage::xGetInstance(void)
{
	return m_hInst;
}

inline char *xcSage::xGetAppName(void)
{
	return (char *) m_szAppName;
}

inline HWND xcSage::xGetHMainWnd(void)
{
	return m_hMainWnd;
}

inline HDC xcSage::xGetHMainDC(void)
{
	return m_hMainDC;
}

inline void xcSage::xSetInstance(HINSTANCE p_hInst)
{
	m_hInst = p_hInst;
}

inline BOOL xcSage::xPathDefined(void)
{
	return (m_pfnPath) ? TRUE : FALSE;
}

inline void xcSage::xModifyForBaseOffset(xINT *p_x, xINT *p_y)
{
	*p_x += m_iBaseOffsetX;
	*p_y += m_iBaseOffsetY;
}

inline void xcSage::xModifyForBaseOffset(RECT *p_r)
{
	p_r->left += m_iBaseOffsetX;
	p_r->right += m_iBaseOffsetX;
	p_r->top += m_iBaseOffsetY;
	p_r->bottom += m_iBaseOffsetY;
}

inline void xcSage::xModifyForBaseOffsetNeg(xINT *p_x, xINT *p_y)
{
	*p_x -= m_iBaseOffsetX;
	*p_y -= m_iBaseOffsetY;
}

inline void xcSage::xModifyForBaseOffsetNeg(RECT *p_r)
{
	p_r->left -= m_iBaseOffsetX;
	p_r->right -= m_iBaseOffsetX;
	p_r->top -= m_iBaseOffsetY;
	p_r->bottom -= m_iBaseOffsetY;
}

inline xINT xcSage::xGetResolutionX(void)
{
	return m_iResolutionX;
}
inline xINT xcSage::xGetResolutionY(void)
{
	return m_iResolutionY;
}
inline xINT xcSage::xGetResolutionDepth(void)
{
	return m_iResolutionDepth;
}
inline void	xcSage::xSetPathFn(char *(*p_pfnPath)(xID p_idId, char *p_szFile))
{
	m_pfnPath = p_pfnPath;
}
inline void	xcSage::xSetQuitFn(BOOL (*p_pfnQuit)(void))
{
	m_pfnQuit = p_pfnQuit;
}



extern xcSage       gSage;
extern xcAnimCursor *gAnimCursor;

extern xWORD xDice(xWORD a, xWORD b, xWORD c=0);
extern xUINT xGetDiceSeed(void);
extern void xSeedDice(xUINT p_uiSeed);

extern void  xInitResolution(void);

extern xBOOL		 gfTurnSoundOff;
extern void  xTurnSoundOff(void);

extern xWORD gResolutionX;
extern xWORD gResolutionY;
extern xWORD gResolutionDepth;

extern HANDLE ghScreenMutex;

extern CString gsWndClass;

// Requires gSage definition
#include <xcurs.h>




#define xErrorBox(str) MessageBox(HWND_DESKTOP,str,"Error",MB_OK|MB_SYSTEMMODAL|MB_ICONEXCLAMATION)

enum {
	xk_NO_ERROR = 0,  
	xk_ERROR_REGISTERMAINCLASS,
	xk_ERROR_REGISTERCLASS,
	xk_ERROR_CREATEWINDOW,
	xk_ERROR_OPENMAINWINDOW,
	xk_ERROR_CREATEPALETTE, 
	xk_ERROR_NOFREEFONTS,  
	xk_ERROR_FONTNOTCREATED,
	xk_ERROR_OPENINGWING,
	xk_ERROR_NOPICS,
	xk_ERROR_PICMEMORY,
	xk_ERROR_BADPICS,
	xk_ERROR_CANTLOADPIC,
	xk_ERROR_IMDMEMORY,
	xk_ERROR_BADIMDS,
	xk_ERROR_BADDIALOG,
	xk_ERROR_NOCOMMSETUPFN,
	xk_ERROR_COMMABORT,
	xk_ERROR_DDRAWINIT,
	xk_ERROR_BADPALETTE,
	xk_ERROR_FILENOTFOUND,
	xk_ERROR_BADPICTURE,
	xk_ERROR_BADFORMAT,
	xk_ERROR_CREATESURFACE,
	xk_ERROR_OUTOFMEMORY,
	xk_ERROR_BADRESOURCEFILE,
	xk_ERROR_NOFONTRESOURCE,
	xk_ERROR_FONTNOTFOUND,
	xk_ERROR_NOBMAPRESOURCE,
	xk_ERROR_BMAPNOTFOUND,
	xk_ERROR_NOMMRESOURCE,
	xk_ERROR_MMNOTFOUND,
	xk_ERROR_CANTINITDIGI,
	xk_ERROR_BADWAVEFILE,
	xk_ERROR_NOIMAGRESOURCE,
	xk_ERROR_IMAGNOTFOUND,
	xk_ERROR_SCRNNOTFOUND,
	xk_ERROR_DLOGNOTFOUND,
	xk_ERROR_VIEWNOTFOUND,
	xk_ERROR_TOOMANYDLOGS,
	xk_ERROR_NOTIMERSLEFT,
	xk_ERROR_DDSURFACEERROR,
};
      
#define DEBUG0(str)                {MessageBox(gSage.xGetHMainWnd(),str,"Message...",MB_OK);}
#define DEBUG1(str,a1)             {char zzstr[80]; sprintf(zzstr,str,a1); MessageBox(gSage.xGetHMainWnd(),zzstr,"Message...",MB_OK);}
#define DEBUG2(str,a1,a2)          {char zzstr[80]; sprintf(zzstr,str,a1,a2); MessageBox(gSage.xGetHMainWnd(),zzstr,"Message...",MB_OK);}
#define DEBUG3(str,a1,a2,a3)       {char zzstr[80]; sprintf(zzstr,str,a1,a2,a3); MessageBox(gSage.xGetHMainWnd(),zzstr,"Message...",MB_OK);}
#define DEBUG4(str,a1,a2,a3,a4)    {char zzstr[80]; sprintf(zzstr,str,a1,a2,a3,a4); MessageBox(gSage.xGetHMainWnd(),zzstr,"Message...",MB_OK);}
#define DEBUG5(str,a1,a2,a3,a4,a5) {char zzstr[80]; sprintf(zzstr,str,a1,a2,a3,a4,a5); MessageBox(gSage.xGetHMainWnd(),zzstr,"Message...",MB_OK);}

      
#define WDEBUG0(str)                {MessageBox(str,"Message...",MB_OK);}
#define WDEBUG1(str,a1)             {char zzstr[80]; sprintf(zzstr,str,a1); MessageBox(zzstr,"Message...",MB_OK);}
#define WDEBUG2(str,a1,a2)          {char zzstr[80]; sprintf(zzstr,str,a1,a2); MessageBox(zzstr,"Message...",MB_OK);}
#define WDEBUG3(str,a1,a2,a3)       {char zzstr[80]; sprintf(zzstr,str,a1,a2,a3); MessageBox(zzstr,"Message...",MB_OK);}
#define WDEBUG4(str,a1,a2,a3,a4)    {char zzstr[80]; sprintf(zzstr,str,a1,a2,a3,a4); MessageBox(zzstr,"Message...",MB_OK);}
#define WDEBUG5(str,a1,a2,a3,a4,a5) {char zzstr[80]; sprintf(zzstr,str,a1,a2,a3,a4,a5); MessageBox(zzstr,"Message...",MB_OK);}

      
 // GKM's new SAGE initialisation error codes and funtion

enum {
	xk_NO_INIT_ERROR = 0,
	xk_INIT_ERROR_CREATE_MUTEX,
	xk_INIT_ERROR_OPENMAINWINDOW,
	xk_INIT_ERROR_GETMAINWINDOW,
	xk_INIT_ERROR_CREATE_ANIM_CURSOR,
	xk_INIT_ERROR_LOADING_PALETTE,
	xk_INIT_ERROR_INITIALISING_TIMER,
	xk_INIT_ERROR_INITIALISING_RESOURCES,
	xk_INIT_ERROR_INITIALISING_FONTS,
	xk_INIT_ERROR_INITIALISING_BITMAPS,
	xk_INIT_ERROR_INITIALISING_MULTIMEDIA,
	xk_INIT_ERROR_INITIALISING_IMAGES
};

#define SAGEINITERROR(str,a1,a2) {char zzstr[80]; sprintf(zzstr,str,a1,a2); MessageBox(zzstr,a1,MB_OK);}

/*#ifdef USING_BRODERNET
#ifdef INCLUDE_LOBBY
extern BNetBIC *gpBNet;
#endif
#endif*/

/*
extern void (*g_pfnParseParam)(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast);
inline void xSetParseParam(void (*p_pfnParseParam)(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast))
{
	g_pfnParseParam = p_pfnParseParam;
}

class xcCommandLineInfo : public CCommandLineInfo
{
	public:
		xcCommandLineInfo(void);
		//~xcCommandLineInfo(void);

		void ParseParam(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast);

	protected:
};

inline void	xcCommandLineInfo::ParseParam(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast)
{
	DEBUG0("xcCommandLineInfo::ParseParam");
	if (g_pfnParseParam) g_pfnParseParam(lpszParam, bFlag, bLast);
}
*/

#endif  

