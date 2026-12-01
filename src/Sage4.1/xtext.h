// xtext.h

#define xk_TEXT_RANDOM -1

class xcText
{
	public:
		xcText(char *p_szFile="SAGETEXT.TEX");
		~xcText(void);

		BOOL xOpen(char *p_szFile=NULL);
		char *xGet(xID p_id, xWORD p_nSubId=0);
		void xClose(void);

	private:
		short  m_id;
		char   m_szString[4][80];
		char   m_szFile[40];
		xBYTE *m_pMem;
		BOOL   m_fOpened;

};

#define tDefaultOpen()       gText.xOpen()
#define tOpen(file,mode)     gText.xOpen(file)
#define tText(id,id0,id1)    gText.xGet(id0,id1)
#define tClose(id)			 gText.xClose()
#define tRANDOM xk_TEXT_RANDOM

#define xTextOpen(file)		 gText.xOpen(file)
#define xTextDefaultOpen()	 gText.xOpen()
#define xTextClose()	 	 gText.xClose()

extern xcText gText;

inline char *xText(xID p_id, xWORD p_nSubId=0) {return gText.xGet(p_id,p_nSubId);}
 
