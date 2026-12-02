// file.cpp

#include <io.h>
#include "engine/sage/core/sage4.h"

#include <sys\types.h>
#include <sys\stat.h>     
#include <time.h>

#include <direct.h>

xcFile::xcFile(char *p_szName, xWORD p_nMode, xID p_idPath)
{
	m_idPath  = p_idPath;
	m_nMode   = p_nMode;
	m_hFile   = xk_BADHANDLE;
	m_fOpened = FALSE;
	xSetName(p_szName);
	return;
}

xcFile::xcFile(void)
{
	m_idPath  = 0;
	m_nMode   = xk_MODE_READ;
	m_hFile   = xk_BADHANDLE;
	m_fOpened = FALSE;
	m_szName[0] = 0;
}

xcFile::~xcFile(void)
{
	if (m_fOpened) {
		xClose();
	}
	return;
}



BOOL   xcFile::xOpen(void)
{
	if (m_fOpened) return FALSE;
	if (!m_szName[0]) return FALSE;
	
	return xOpen(m_szName,m_nMode,m_idPath);
}


BOOL   xcFile::xOpen(char *p_szName, xWORD p_nMode, xID p_idPath)
{
	xFHANDLE fh;

	if (m_fOpened) return FALSE;
	if (!p_szName[0]) return FALSE;

	m_nMode = p_nMode;
	m_idPath = p_idPath;
	if (strcmp(p_szName,m_szName) != 0) {
		xSetName(p_szName);
	}
	
	switch (m_nMode) {
		case xk_MODE_READ:
			fh = CreateFile(m_szName,GENERIC_READ,FILE_SHARE_READ,NULL, OPEN_EXISTING,
							FILE_ATTRIBUTE_NORMAL,0);
			break;
		case xk_MODE_WRITE:
			fh = CreateFile(m_szName,GENERIC_WRITE,0,			  NULL, CREATE_ALWAYS,
							FILE_ATTRIBUTE_NORMAL,0);
			break;
		case xk_MODE_READWRITE:
			fh = CreateFile(m_szName,GENERIC_READ|GENERIC_WRITE,0,NULL, OPEN_ALWAYS,
							FILE_ATTRIBUTE_NORMAL,0);
			break;
		case xk_MODE_APPEND:
			fh = CreateFile(m_szName,GENERIC_READ|GENERIC_WRITE,0,NULL, OPEN_ALWAYS,
							FILE_ATTRIBUTE_NORMAL,0);
			xWindToEnd();
			break;
	}

	m_hFile = fh;

	if (fh != xk_BADHANDLE) {
		m_fOpened = TRUE;
	}
	 
	return (fh == xk_BADHANDLE) ? FALSE : TRUE;
}



xUDWORD xcFile::xRead(void *p_pData, xUDWORD p_lSize)
{
	xUDWORD rd;
	BOOL ok;

	if (!m_fOpened) return 0;

	ok = ReadFile(m_hFile,p_pData,p_lSize,&rd,NULL);
	if (!ok) return 0;

	return rd;
}

xUDWORD xcFile::xWrite(void *p_pData, xUDWORD p_lSize)
{
	xUDWORD rd;
	BOOL ok;

	if (!m_fOpened) return 0;

	ok = WriteFile(m_hFile,p_pData,p_lSize,&rd,NULL);
	if (!ok) return 0;

	return rd;
}

void   xcFile::xClose(void)
{
	if (m_fOpened)
		CloseHandle(m_hFile);
	m_hFile   = xk_BADHANDLE;
	m_fOpened = FALSE;
	return;
}

xDWORD xcFile::xSeek(xDWORD p_lPosn, xWORD p_nFrom)
{
	xDWORD newposn;

	if (!m_fOpened) return 0;

	newposn = SetFilePointer(m_hFile,p_lPosn,NULL,(xDWORD)p_nFrom);
	return newposn;
}

void xcFile::xRewind(void)
{
	xSeek();
	return;
}

void xcFile::xWindToEnd(void)
{
	xSeek(0,xk_SEEK_FROMEND);
	return;
}

BOOL   xcFile::xExists(void)
{
	BOOL fExists = FALSE;
	xWORD nMode;

	// If it's open then it exists... DUH!
	if (m_fOpened) return TRUE;

	// Save the mode & try to read it!
	nMode = m_nMode;
	m_nMode = xk_MODE_READ;

	// DOes it open?
	fExists = xOpen();
	xClose();

	// Restore the mode
	m_nMode = nMode;

	return fExists;
}

BOOL   xcFile::xDelete(void)
{
	if (m_fOpened) 
		xClose();
	return DeleteFile(m_szName);
}

xUDWORD xcFile::xLength(void)
{
	xUDWORD lLength=0;

	if (m_fOpened) {
		lLength = GetFileSize((HANDLE)m_hFile,NULL);
	} else {
		if (xOpen()) {
			lLength = GetFileSize((HANDLE)m_hFile,NULL);
			xClose();
		}
	}

	return lLength;
}

void   xcFile::xCopy(char *p_szDestName)
{
	CopyFile(m_szName, p_szDestName, FALSE);
	return;
}

void   xcFile::xRename(char *p_szNewName)
{
	MoveFile(m_szName, p_szNewName);
	return;
}

void xcFile::xSetName(char *p_szName)
{
	if (!p_szName) {
		m_szName[0] = 0;
		return;
	}

	if (m_idPath != 0 && gSage.xPathDefined()) {
		sprintf(m_szName,"%s%s",gSage.xGetPath(m_idPath,p_szName), p_szName);
	} else {
		strcpy(m_szName, p_szName);
	}
	return;
}

void xFileMakeDir(char *name)
{
	CreateDirectory(name,NULL);
}

void xFileRemoveDir(char *name)
{
	RemoveDirectory(name);
}


//........................................TEXT FILES..........................................

xcTextFile::xcTextFile(char *p_szName, xWORD p_nMode, xID p_idPath, xWORD p_nBuffLength)
 		:xcFile(p_szName,p_nMode,p_idPath)
{
	m_nBuffLength = p_nBuffLength;
}

xcTextFile::~xcTextFile(void)
{
}

xWORD xcTextFile::xReadLine(char *p_szBuff, xWORD p_nLength)
{
	BOOL fDone = FALSE;
	xWORD nCount=0,n;
	char c;
	BOOL goteol0 = FALSE, goteol1 = FALSE;

	if (p_nLength < 0)
		p_nLength = m_nBuffLength - 1;


	while (!fDone && nCount < p_nLength) {
		n = (xWORD) xRead(&c);
		if (n <= 0) {
			if (nCount == 0) return xk_EOF;
			fDone = TRUE;
		} else {
			p_szBuff[nCount++] = c;
			if (c == 0x0d) {
				goteol0 = TRUE;
				goteol1 = FALSE;
			} else if (c == 0x0a) {
				goteol1 = TRUE;
			} else {
				goteol0 = FALSE;
				goteol1 = FALSE;
			}
			if (goteol0 && goteol1) fDone = TRUE;
		}

	}

	p_szBuff[nCount] = 0;

	return nCount;
}

xWORD xcTextFile::xWriteLine(char *p_szBuff, xWORD p_nLength)
{
	if (p_nLength < 0)
		p_nLength = p_szBuff ? strlen(p_szBuff) : 0;

	return (xWORD) xWrite(p_szBuff,p_nLength);
}

xWORD xcTextFile::xReadLineNL(char *p_szBuff, xWORD p_nLength)
{
	BOOL fDone = FALSE;
	xWORD nCount=0,n;
	char c;
	BOOL goteol0 = FALSE, goteol1 = FALSE;

	if (p_nLength < 0)
		p_nLength = m_nBuffLength - 1;


	while (!fDone && nCount < p_nLength) {
		n = (xWORD) xRead(&c);
		if (n <= 0) {
			if (nCount == 0) return xk_EOF;
			fDone = TRUE;
		} else {
			p_szBuff[nCount++] = c;
			if (c == 0x0d) {
				goteol0 = TRUE;
				goteol1 = FALSE;
			} else if (c == 0x0a) {
				goteol1 = TRUE;
			} else {
				goteol0 = FALSE;
				goteol1 = FALSE;
			}
			if (goteol0 && goteol1) fDone = TRUE;
		}

	}

	if (goteol0 && goteol1) nCount -= 2;
	p_szBuff[nCount] = 0;

	return nCount;
}

xWORD xcTextFile::xWriteLineNL(char *p_szBuff, xWORD p_nLength)
{
	xWORD nTotal;

	if (p_nLength < 0)
		p_nLength = p_szBuff ? strlen(p_szBuff) : 0;

	nTotal = (xWORD) xWrite(p_szBuff,p_nLength);
	nTotal += xWriteNL();

	return nTotal;
}

xWORD xcTextFile::xWriteNL(void)
{
	char c;
	xWORD nTotal;

	c = 0x0d;
	nTotal = (xWORD) xWrite(&c);
	c = 0x0a;
	nTotal += (xWORD) xWrite(&c);

	return nTotal;
}


///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

typedef struct _finddata_t xFINDDATA;

#define kl_MAX_BELOW 4
static xFINDDATA    l_belowFd[kl_MAX_BELOW];
static char         l_belowPath[256];
static short        l_belowLevel;
static char         l_belowPattern[256];
static BOOL         l_belowFirst = 0;
static BOOL         l_belowDirec = 0;
static long			l_belowHandle[kl_MAX_BELOW] = {-1L,-1L,-1L,-1L};
        
static xFINDDATA l_fdSearch;
static long      l_hSearch=-1L;


static char *xFindFirst(char *p_filename, xFINDDATA *p_pfd=NULL, long *p_phnd=NULL)
{
	long *phnd;

	phnd = (p_phnd) ? p_phnd : &l_hSearch;

	*phnd = _findfirst(p_filename,&l_fdSearch);
	if (*phnd == -1L)
		return NULL;
	if (p_pfd)
		*p_pfd = l_fdSearch;

	return l_fdSearch.name;
}      

static char *xFindNext(xFINDDATA *p_pfd=NULL, long *p_phnd=NULL)
{
	int iRet;
	long *phnd;

	phnd = (p_phnd) ? p_phnd : &l_hSearch;

	if (*phnd == -1L) return NULL;
	
	iRet = _findnext(*phnd,&l_fdSearch);
	if (iRet) 
		return NULL;
	if (p_pfd)
		*p_pfd = l_fdSearch;

	return l_fdSearch.name; 
}      

static void xFindClose(long *p_phnd=NULL)
{
	long *phnd;

	phnd = (p_phnd) ? p_phnd : &l_hSearch;

	if (*phnd == -1L) return;
	_findclose(*phnd);
}      

//...........................................................................
//
//      xFileFindFirst(char *p_fname)
//
//              Find the first file matching a pattern
//
char *xFileFindFirst(char *p_fname)
{
  return xFindFirst(p_fname);
}

//...........................................................................
//
//      xFileFindNext(void)
//
//              Find the next file matching a pattern
//
char *xFileFindNext(void)
{
  return xFindNext();
}

//...........................................................................
//
//      xFileFindClose(void)
//
//              Close this search
//
void xFileFindClose(void)
{
  xFindClose();	
  return;
}


//...........................................................................
//
//      xGetRecursiveSearchDirectory(void)
//
//              Find the path of a file (below)
//
char *xGetRecursiveSearchDirectory(void)
{
  return l_belowPath;
}

//...........................................................................
//
//      xFileFindFirstBelow(char *p_path, char *p_fname)
//
//              Find the first file matching a pattern
//				"p_path" must end in a "\"
//
char *xFileFindFirstBelow(char *p_path, char *p_fname)
{

  // Init values for new search
  l_belowLevel = 0;
  strcpy(l_belowPath,p_path);
  strcpy(l_belowPattern,p_fname);
  l_belowFirst = TRUE;
  l_belowDirec = 0;

  for (xINT i=0; i<kl_MAX_BELOW; i++)
  	l_belowHandle[i] = -1L;

  // Just look for first
  return xFileFindNextBelow();
}

//...........................................................................
//
//      xFileFindNextBelow(void)
//
//              Find the next file matching a pattern
//
char *xFileFindNextBelow(void)
{
  char          str[256],*res = NULL;
  short         i;
  short         firstdirec=0;
  unsigned      attrib;

  // Look in top directory first
  do {

	xffnb_top_of_loop:

    // Search for pattern
    if (l_belowFirst && !l_belowDirec) {
      //DEBUG2("Look in First Directory Path=<%s> Pattern=<%s>",l_belowPath,l_belowPattern);
      sprintf(str,"%s%s",l_belowPath,l_belowPattern);
      res = xFindFirst(str,&l_belowFd[l_belowLevel],&l_belowHandle[l_belowLevel]);
      l_belowFirst = FALSE;
      if (res != NULL) return res;
      firstdirec=1;
    } else if (!l_belowDirec) {
      //DEBUG1("Continuing looking (Lvl=%d)",l_belowLevel);
      res = xFindNext(&l_belowFd[l_belowLevel],&l_belowHandle[l_belowLevel]);
      if (res != NULL) return res;
      //DEBUG0("Not found");
      firstdirec = 1;
    }

    // Search for directories
    if (firstdirec) {
      //DEBUG2("Level %d: Looking for first dir in <%s>",l_belowLevel,l_belowPath);
      l_belowDirec = 1;
      sprintf(str,"%s*.",l_belowPath);
      res = xFindFirst(str,&l_belowFd[l_belowLevel],&l_belowHandle[l_belowLevel]);
    } else {
      res = xFindNext(&l_belowFd[l_belowLevel],&l_belowHandle[l_belowLevel]);
    }
    if (res != NULL) {
      if (strcmp(res,".")==0 ||
          strcmp(res,"..")==0) {
        // Bullshit .s & ..s
        firstdirec = 0;
        l_belowDirec = 1;
        continue;
      }
      sprintf(str,"%s%s",l_belowPath,res);
	  attrib = l_belowFd[l_belowLevel].attrib;
      if (!(attrib & _A_SUBDIR)) {
        firstdirec = 0;
        l_belowDirec = 1;
        continue;
      }
      //DEBUG1("Got dir: <%s>",l_belowFd[l_belowLevel].name);
      if (l_belowLevel+1 < kl_MAX_BELOW) {
        // Move down one
        strcat(l_belowPath,l_belowFd[l_belowLevel].name);
        strcat(l_belowPath,"\\");
        l_belowLevel += 1;
        firstdirec = 1;
        l_belowDirec = 0;
        l_belowFirst = 1;
      } else {
        // Move up one (too deep)
        l_belowLevel -= 1;
        firstdirec = 0;
        l_belowDirec = 1;

        // Back up on path
        if (strlen(l_belowPath)-1 > 0) {
          l_belowPath[strlen(l_belowPath)-1] = 0;
        }
        i = strlen(l_belowPath)-1;
        while (i>=0 && l_belowPath[i] != '\\') {
          l_belowPath[i] = 0;
          i--;
        }

      }
    } else {

      //DEBUG0("No dir\n");
      if (l_belowLevel == 0) {
        // If at top, exit
        return NULL;
      } else {
        // Otherwise move up one
        l_belowLevel -= 1;
        firstdirec = 0;
        l_belowDirec = 1;

        // Back up on path
        if (strlen(l_belowPath)-1 > 0) {
          l_belowPath[strlen(l_belowPath)-1] = 0;
        }
        i = strlen(l_belowPath)-1;
        while (i>=0 && l_belowPath[i] != '\\') {
          l_belowPath[i] = 0;
          i--;
        }

		// Bypass the test for end of loop & keep looking...
		goto xffnb_top_of_loop;
      }
    }
  }	while (res != NULL);

  return NULL;
}


//...........................................................................
//
//      xFileFindCloseBelow(void)
//
//              Close this search
//
void xFileFindCloseBelow(void)
{
	for (xINT i=0; i<kl_MAX_BELOW; i++)
		if (l_belowHandle[i] >= 0L)
  			xFindClose(&l_belowHandle[i]);	
  	return;
}


xWORD xGetDriveType(char p_cDrive) 
{
	p_cDrive = toupper(p_cDrive);

	xWORD nType = xk_DRIVE_NULL;
	DWORD dwDrives;
	xDWORD lMask = 0x01 << (p_cDrive-'A');
	dwDrives = GetLogicalDrives();

	if (dwDrives & lMask) {

		char szDrive[10];
		sprintf(szDrive,"%c:\\",p_cDrive);

		UINT uiType = GetDriveType(szDrive);
		if (uiType ==  DRIVE_REMOVABLE) {
			nType = xk_DRIVE_REMOVEABLE;
		} else if (uiType ==  DRIVE_FIXED) {
			nType = xk_DRIVE_FIXED;
		} else if (uiType ==  DRIVE_REMOTE) {
			nType = xk_DRIVE_REMOTE;
		} else if (uiType ==  DRIVE_CDROM) {
			nType = xk_DRIVE_CDROM;
		} else if (uiType ==  DRIVE_RAMDISK) {
			nType = xk_DRIVE_RAMDISK;
		}
	}

	return nType;
}

xBOOL xIsDriveReady(char p_cDrive)
{
	return TRUE;

#if 0
	// Sumfink's wrong in here...
	p_cDrive = toupper(p_cDrive);
	int iTestDrive = p_cDrive - 'A' + 1;

	int curdrive = _getdrive();

	if( !_chdrive( iTestDrive ) ) {
		_chdrive( curdrive );
		return TRUE;
	} 
		 
    _chdrive( curdrive );
    return FALSE;
#endif
}

char xCheckDrivesForFile(char *p_szFile, xBOOL p_nFlags)
{
	char ch;
	xWORD nType;
	xBOOL fCheck;
	char szFilename[256];

	for (ch='A';ch<='Z';ch++) {
		nType = xGetDriveType(ch);
		if (!nType) continue;

		fCheck = FALSE;
		if (nType == xk_DRIVE_REMOTE && (p_nFlags & xk_CHECK_REMOTE)) {
			if (xIsDriveReady(ch)) fCheck = TRUE;
		} else if (nType == xk_DRIVE_REMOVEABLE && (p_nFlags & xk_CHECK_REMOVEABLE)) {
			if (xIsDriveReady(ch)) fCheck = TRUE;
		} else if (nType == xk_DRIVE_FIXED && (p_nFlags & xk_CHECK_FIXED)) {
			if (xIsDriveReady(ch)) fCheck = TRUE;
		} else if (nType == xk_DRIVE_CDROM && (p_nFlags & xk_CHECK_CDROM)) {
			if (xIsDriveReady(ch)) fCheck = TRUE;
		} else if (nType == xk_DRIVE_RAMDISK && (p_nFlags & xk_CHECK_RAMDISK)) {
			if (xIsDriveReady(ch)) fCheck = TRUE;
		}

		if (fCheck) {
			sprintf(szFilename,"%c:%s",ch,p_szFile);
			if (xFileExists(szFilename)) {
				return ch;
			}
		}
	}

	return (char) 0;
}

xDWORD xGetDiskFreeSpace(char *str)
{
	xDWORD lSize=0;
	DWORD lpSectorsPerCluster;		//  sectors per cluster 
    DWORD lpBytesPerSector;			//  bytes per sector 
    DWORD lpNumberOfFreeClusters;	//  number of free clusters  
    DWORD lpTotalNumberOfClusters; 	//  total number of clusters  
	BOOL fRet;

	fRet = GetDiskFreeSpace((LPCTSTR)str, 
					&lpSectorsPerCluster,
					&lpBytesPerSector,
					&lpNumberOfFreeClusters,
					&lpTotalNumberOfClusters);

	if (fRet) {
		lSize = lpSectorsPerCluster * lpBytesPerSector * lpNumberOfFreeClusters;
	}

	return lSize;
}
xDWORD xGetDiskTotalSpace(char *str)
{
	xDWORD lSize=0;
	DWORD lpSectorsPerCluster;		//  sectors per cluster 
    DWORD lpBytesPerSector;			//  bytes per sector 
    DWORD lpNumberOfFreeClusters;	//  number of free clusters  
    DWORD lpTotalNumberOfClusters; 	//  total number of clusters  
	BOOL fRet;

	fRet = GetDiskFreeSpace((LPCTSTR)str, 
					&lpSectorsPerCluster,
					&lpBytesPerSector,
					&lpNumberOfFreeClusters,
					&lpTotalNumberOfClusters);

	if (fRet) {
		lSize = lpSectorsPerCluster * lpBytesPerSector * lpTotalNumberOfClusters;
	}

	return lSize;
}






