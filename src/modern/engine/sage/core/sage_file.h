// xfile.h

typedef HANDLE xFHANDLE;
     
#define xk_MODE_READWRITE 0 
#define xk_MODE_READ      1
#define xk_MODE_WRITE     2
#define xk_MODE_APPEND    3

#define xk_SEEK_FROMSTART 0
#define xk_SEEK_FROMHERE 1
#define xk_SEEK_FROMEND 2

#define xk_BADHANDLE INVALID_HANDLE_VALUE
     

class xcFile
{
	public:
		xcFile(char *p_szName, xWORD p_nMode=xk_MODE_READ, xID p_idPath=0);
		xcFile(void);
		~xcFile(void);

		BOOL    xOpen(void);
		BOOL    xOpen(char *p_szName, xWORD p_nMode=xk_MODE_READ, xID p_idPath=0);
		xUDWORD xRead(void *p_pData, xUDWORD p_lSize=1);
		xUDWORD xWrite(void *p_pData, xUDWORD p_lSize=1);
		void    xClose(void);
		xDWORD  xSeek(xDWORD p_lPosn=0, xWORD p_nFrom=xk_SEEK_FROMSTART);
		BOOL    xExists(void);
		BOOL    xDelete(void);
		xUDWORD xLength(void);
		void    xCopy(char *p_szDestName);
		void    xRename(char *p_szNewName);
		void    xRewind(void);
		void    xWindToEnd(void);

		char   *xGetName(void);
		void    xSetName(char *p_szName);
		BOOL    xOpened(void);

	private:
		char     m_szName[256];
		xWORD    m_nMode;
		xID      m_idPath;
		BOOL     m_fOpened;
		xFHANDLE m_hFile;
		
};

inline char *xcFile::xGetName(void)
{
	return m_szName;
}

inline BOOL xcFile::xOpened(void)
{
	return m_fOpened;
}


#define xk_EOF -1

class xcTextFile : public xcFile
{
	public:
		xcTextFile(char *p_szName=NULL, xWORD p_nMode=xk_MODE_READ, xID p_idPath=0, xWORD p_nBuffLength=80);
		~xcTextFile(void);

		xWORD xReadLine(char *p_szBuff, xWORD p_nLength=-1);
		xWORD xWriteLine(char *p_szBuff, xWORD p_nLength=-1);
		xWORD xReadLineNL(char *p_szBuff, xWORD p_nLength=-1);
		xWORD xWriteLineNL(char *p_szBuff, xWORD p_nLength=-1);
		xWORD xWriteNL(void);

		void xSetBuffLength(xWORD p_nBuffLength);

	private:
		xWORD m_nBuffLength;

};

inline void xcTextFile::xSetBuffLength(xWORD p_nBuffLength)
{
	m_nBuffLength = p_nBuffLength;
}

extern char *xFileFindFirst(char *fname);
extern char *xFileFindNext(void);
extern void  xFileFindClose(void);
extern char *xFileFindFirstBelow(char *p_path, char *p_fname);
extern char *xFileFindNextBelow(void);
extern void  xFileFindCloseBelow(void);
extern char *xGetRecursiveSearchDirectory(void);

extern void xFileMakeDir(char *name);
extern void xFileRemoveDir(char *name);

extern xDWORD xGetDiskFreeSpace(char *str=NULL);
extern xDWORD xGetDiskTotalSpace(char *str=NULL);

#define xk_DRIVE_NULL 0
#define xk_DRIVE_REMOVEABLE	1
#define xk_DRIVE_REMOTE 2
#define xk_DRIVE_FIXED 3
#define xk_DRIVE_CDROM 4
#define xk_DRIVE_RAMDISK   5
extern xWORD xGetDriveType(char p_cDrive);
extern xBOOL xIsDriveReady(char p_cDrive);

#define xk_CHECK_CDROM			0x01
#define xk_CHECK_REMOTE			0x02
#define xk_CHECK_FIXED			0x04
#define xk_CHECK_REMOVEABLE		0x08
#define xk_CHECK_RAMDISK		0x10
extern char xCheckDrivesForFile(char *p_szFile,
					xBOOL xCheckDrivesForFile=xk_CHECK_CDROM);




