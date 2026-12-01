#ifndef BIC_H
#define BIC_H

/***************************************************************************
 *
 * Project:		    BroderNet Internal Code (BIC) Module
 *
 * Description:	  Internal Code Module Includes
 *
 * File:			    BIC.h
 *
 * Compiler:		  Microsoft Visual C++ 4.2
 *
 * Created By:    Louis Ewens 2/15/97
 *
 *          Copyright 1997 (c) Broderbund Software, Inc., Novato, CA
 *
 ***************************************************************************/

// REQUIRES: #include "dplobby.h"


const char  BNET_CLIENT_APP_NAME[] =  "RedOrbZn";
const char  BNET_CLASS_NAME[] =       "Red Orb Zone";
// Client executable name (.exe added later)
const char  BNET_EXE_EXT[] =          ".exe";
const char  BNET_NEW_EXT[] =          ".new";
const char  BNET_SHARED_AREA_NAME[] = "ROZ Shared Data";
// Win95 shared memory area name

#define BNET_MAX_NAME_SIZE    34
#define BNET_MAX_ADDR_SIZE    34
#define BNET_MAX_PATH_SIZE    128

#define BNET_TIMER_ID 0x524F
// Use by the BIC for various functions. Please avoid using this particular timer ID
// within your application.

enum tBNetOSMessage
{
  osMSG_BNET_START_UP =         0x6000,   // Client available command to start BNet
  osMSG_BNET_READY =            0x6001,   // BNet Client has started and is ready
  osMSG_BNET_ACKNOWLEDGE =      0x6002,   // Command acknowledge response
  osMSG_BNET_WINDOW_STATUS =    0x6003,   // Tells BNet via the wParam tasked-in status
  osMSG_SHUTDOWN =              0x6010,   // BNet shutdown message
  osMSG_BNET_UPDATE_RESTART =   0x6020    // Internal BNet rename/restart
};
// Win95 window messages used by BNet. Your application should not be using
// any of these window messages. For maximum future safety don't use any window messages
// from 0x9000 to 0x9020


// Shared communication structure
struct BNET_COM_STRUCT
{
  UINT    Command;

  char    GameName[BNET_MAX_NAME_SIZE];
  char    GamePassword[BNET_MAX_NAME_SIZE];
  char    PlayerName[BNET_MAX_NAME_SIZE];
  char    IPAddress[BNET_MAX_ADDR_SIZE];

  char    AppClassName[BNET_MAX_NAME_SIZE];
  char    AppWindowName[BNET_MAX_NAME_SIZE];
  char    AppRegistryKey[BNET_MAX_NAME_SIZE];

  BOOL    Restarted;
};


// Following are the BNet response messages your application must respond to after
// sending the above tBNetOSMessages through the BNetBIC::osMessage call
enum tBNetAppMessage
{
  appMSG_NONE =         0x0000,   // No BIC message, do nothing

  appMSG_CANCELED =     0x0001,   // BNet was exited without any game connection
  appMSG_CREATE_GAME =  0x0002,   // BNet has created a new TCP/IP game
  appMSG_JOIN_GAME =    0x0003    // BNet has joined a new TCP/IP game
};

// Both appMSG_CREATE_GAME and appMSG_CREATE_GAME will have automatically created a TCP/IP
// game using DirectPlay. This takes the place of the following DirectPlay calls:
//    1. DirectPlayEnumberate
//    2. DirectPlayCreate
//    3. IDirectPlay2::EnumSessions
//    4. IDirectPlay2::Open
// Your application can take the DirectPlay Session handle at BNetBIC::mpDPSession,
// copy it to the normal DirectPlay instance storage area, and use it normally.


typedef void (FAR * LP_APP_SETUP)( LPDPSESSIONDESC2 pSession, LPDPNAME pPlayerName, UINT Command );
// The format for your AppSessionSetup callback

class BNetBIC
{
  public:

	  BNetBIC();
	  ~BNetBIC();

    BOOL    StartUp       ( UINT AppBase, UINT AppAlt, 
                            char * AppClassName, char * AppWindowName, 
                            LP_APP_SETUP AppSessionSetup, char * BNetDir,
                            BOOL fDirIsAKey,
                            BOOL fRestart = FALSE );
    void    ShutDown      ();

    UINT    osMessage     ( UINT message, WPARAM wParam, LPARAM lParam );


  private:

    void    Acknowledged  ();
    BOOL    CreateGame    ( UINT Command );
    void    CloseBNet     ();

    void    PostDelayedMessage( DWORD DelayValue, HWND hWnd, UINT Msg, WPARAM wParam, 
                                LPARAM lParam );


    static int FAR PASCAL FindIPConnectMethod( LPGUID lpGuid, LPSTR lpDesc, 
                                               DWORD dwMajorVersion, DWORD dwMinorVersion, 
                                               LPVOID DestPtr );


    STARTUPINFO           mStartupInfo;
    PROCESS_INFORMATION   mProcessInfo;
    UINT                  mAppBase;
    UINT                  mAppAlt;
    GUID                  mAppGUID;
    UINT                  mAppSessionFlags;
    LP_APP_SETUP          mpAppSetupSession;

    char                  mAppIdText[BNET_MAX_NAME_SIZE];
    char                  mAppPath[BNET_MAX_PATH_SIZE];
    char                  mCmdLine[BNET_MAX_PATH_SIZE];
    char                  mAppClassName[BNET_MAX_NAME_SIZE];
    char                  mAppWindowName[BNET_MAX_NAME_SIZE];
    char                  mAppRegistryKey[BNET_MAX_NAME_SIZE];

    HANDLE                mhSharedMemMapFile;
    BNET_COM_STRUCT *     mpSharedMem;
    HWND                  mhCallingAppWindow;

    BOOL                  mEnvoked;
    DWORD                 mExitValue;

    DWORD                 mDPAddressSize;
    LPDPADDRESS           mpDPAddress;
    LPDPLCONNECTION       mpDPConnection;

    MSG                   mDelayMsg;

  public:

    HWND                  mhBNetWindow;
    HRESULT               mLastError;

    LPDIRECTPLAY2A        mpDPSession;
    LPDPSESSIONDESC2      mpDPSessionDesc;
    LPDPNAME              mpDPPlayerName;

    BOOL                  mGameTaskedOut;
};



#endif  // BIC_H
