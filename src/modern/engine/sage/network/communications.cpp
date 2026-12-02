// comm.cpp

//#define INCLUDE_LOBBY

#include "engine/sage/core/sage4.h"


#include "engine/sage/core/debug.h"
#define DL 0

#include "engine/sage/network/reliable_communications.h"

// Global Comms Variable
xcComm gComm;

#define RELIABLE_COMMS 1

#define MAX_BUFFER_SIZE 360

LPDIRECTPLAY2A          lpIDC=NULL;     // DirectPlay Object
DPID                    dcoID=0;        // our DirectPlay ID
BOOL                    IsHost = FALSE;
BOOL					CanIStartNow = FALSE;
BOOL					BailOut = FALSE;
HWND					hWaitDlg;

// Cyclic buffers for sending and receiving
// This is just to ensure if multiple messages come in
// that data in a previously received message is not overwritten
#define MAX_COMM_BUFFERS 16
static BYTE             SendCommBuff[MAX_COMM_BUFFERS][MAX_BUFFER_SIZE];
static BYTE             ReceiveCommBuff[MAX_COMM_BUFFERS][MAX_BUFFER_SIZE];
static BYTE				*CommBuff;
static xWORD             SendCommIndex=0;
static xWORD             ReceiveCommIndex=0;

static xDWORD			l_lLastId[xk_MAX_PERGAME] = {0,0,0,0,0,0,0,0, 0,0,0,0,0,0,0,0};
static xDWORD			l_lMyId = 1;

GUID *gpGUID;

xBOOL gGameIsActive=FALSE;


static void openStreams(void);


//////////////////////////////////////////////////////////////
//
//	xcComm::xcComm(void)
//
//		Constructor for SAGE4 comms object
//
xcComm::xcComm(void)
{
	xWORD i;

	m_pfnCommCallback = NULL;
	m_pfnCommSetup = NULL;
	m_pfnCommNotify = NULL;
	m_nCommError = xk_NO_ERROR;
	m_szIniFile[0] = 0;

	m_nMyNumber = 0;
	for (i=0;i<xk_MAX_PERGAME;i++) {
		m_lSessionID[i] = -1;
	}

}


//////////////////////////////////////////////////////////////
//
//	xcComm::xOpen(char *p_szIniFile, void (*p_pfnCommCallback)(xMESSAGE *p_pmsg),
//			   xWORD (*p_pfnCommSetup)(char *p_szFormalName, char *p_szFriendlyName))
//
//		Open communications on this machine.
//		It uses "p_pfnCommCallback" to open a comm's window
//		where multi-player hosting/joining can be handled
//
xWORD xcComm::xOpen(char *p_szIniFile, void (*p_pfnCommCallback)(xMESSAGE *p_pmsg),
			   xWORD (*p_pfnCommSetup)(char *p_szFormalName, char *p_szFriendlyName))
{

	xWORD nRet=xk_NO_ERROR;

	m_pfnCommCallback = p_pfnCommCallback;
	m_pfnCommSetup = p_pfnCommSetup;
	m_nCommError = xk_NO_ERROR;
	strncpy(m_szIniFile, p_szIniFile,31);
	m_szIniFile[31] = 0;

	if (!m_szIniFile || !m_szIniFile[0] || !m_pfnCommCallback || !m_pfnCommSetup) {
		// Solo play setup
		xSetupSolo();
	} else {
		// Read the Ini File
		char buff[32];
		xWORD rd;
		xcTextFile tfIniFile(m_szIniFile,xk_MODE_READ,0,32);

		if (!tfIniFile.xOpen()) {
			m_fSolo = TRUE;
		} else {
			tfIniFile.xReadLineNL(buff);
			if (stricmp(buff,"SOLO") == 0) {
				m_fSolo = TRUE;
			} else {
				m_fSolo = FALSE;
				rd = tfIniFile.xReadLineNL(buff);
				if (rd > 0) {
					strcpy(m_szFormalName,buff);
				} else {
					strcpy(m_szFormalName,"Myself");
				}
				rd = tfIniFile.xReadLineNL(buff);
				if (rd > 0) {
					strcpy(m_szFriendlyName,buff);
				} else {
					strcpy(m_szFriendlyName,"Myself");
				}
			}
			tfIniFile.xClose();
		}

		// Solo or net??
		if (m_fSolo) {
			xSetupSolo();
		} else {		
			nRet = xSetupComm();
			if (nRet) {
				m_nCommError = nRet;
				xSetupSolo();
			}
				
		}

	}

	return nRet;

}


//////////////////////////////////////////////////////////////
//
//	xcComm::~xcComm(void)
//
//		Destructor
//
xcComm::~xcComm(void)
{
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xClose(void)
//
//		Close communications on this machine
//		Wait for a second after they're closed for the
//		system to register
//
void xcComm::xClose(void)
{
	if (m_nPlayerNumber > 1) {
		if ( lpIDC ) {
			lpIDC->DestroyPlayer(dcoID);
			gTimer.xWait(20);
		}
	}
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xSetupSolo(void)
//
//		Set up a game for a single player
//		This bypasses any calls to the "connection window"
//
void xcComm::xSetupSolo(void)
{
	m_fSolo = TRUE;
	strcpy(m_szFormalName,"Solo");
	strcpy(m_szFriendlyName,"Solo");
	m_nMyNumber = 0;
	m_nPlayerNumber = 1;
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xSetupComm(void)
//
//		Set up a game using the "connection window"
//
xWORD xcComm::xSetupComm(void)
{
	xWORD nRet;

	m_fSolo = FALSE;
	m_nMyNumber = 0;
	m_nPlayerNumber = 1;
	nRet = m_pfnCommSetup(m_szFormalName,m_szFriendlyName);

	return nRet;
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xSendData(xWORD p_nMessage, void *p_pData, xWORD p_nSize)
//
//		Send a message through the system using DirectPlay
//
void xcComm::xSendData(xWORD p_nMessage, void *p_pData, xWORD p_nSize)
{

	SendGameMessage(p_nMessage, p_pData, p_nSize, FALSE);

	return;
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xPollChannelMessages(void)
//
//		Receive any pending messages
//
void xcComm::xPollChannelMessages(void)
{
	if (!lpIDC)
		return;

#ifdef RELIABLE_COMMS
	gRelCom.xServiceReliablePackets();
#else
	ReceiveGameMessages();
#endif
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xCommCallback(xMESSAGE *p_msg)
//
//		The callback function is defined individually in
//		each app.
//		It is a big SWITCH statement that acts accordingly
//		depending on the id's of messages passed through
//		the system
//
void xcComm::xCommCallback(xMESSAGE *p_msg)
{
	if (m_pfnCommCallback)
		m_pfnCommCallback(p_msg);
	return;
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xSetup(char *p_szFormalName, char *p_szFriendlyName)
//
//		Open the "Connection Window"
//
xWORD xcComm::xSetup(char *p_szFormalName, char *p_szFriendlyName)
{
	if (!m_pfnCommSetup)
		return xk_ERROR_NOCOMMSETUPFN;
	return m_pfnCommSetup(p_szFormalName,p_szFriendlyName);
}


//////////////////////////////////////////////////////////////
//
//	xcComm::xUpdatePlayerCountAndLocalSlot(void)
//
//		Look through a list of player ID's supplied
//		by DPlay and find my index into it
//
void xcComm::xUpdatePlayerCountAndLocalSlot(void)
{
	xWORD i;

	m_nMyNumber = 0;
	m_nPlayerNumber = 0;
	for (i=0;i<xk_MAX_PERGAME;i++) {
		if (m_lSessionID[i] == (xDWORD)dcoID) {
			m_nMyNumber = i;
		}
		if (m_lSessionID[i] != -1)
			m_nPlayerNumber++;
	}
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xGetPlayerNumber(DPID p_id)
//
//		Find the index of a player given his DPlay player ID
//
xWORD  xcComm::xGetPlayerNumber(DPID p_id)
{
	xWORD i;

	for (i=0;i<xk_MAX_PERGAME;i++) {
		if (m_lSessionID[i] == (xDWORD)p_id) {
			return i;
		}
	}
	return -1;
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xDeletePlayer(xWORD p_nNumber)
//
//		Remove a player with index "p_nNumber" from the game
//		This is generally called after a comm's fault or
//		if a player quits a game
//
void  xcComm::xDeletePlayer(xWORD p_nNumber)
{
	xWORD i;

	for (i=p_nNumber;i<xk_MAX_PERGAME-1;i++) {
		m_lSessionID[i] = m_lSessionID[i+1];
	}
	m_lSessionID[i] = -1;

	if (m_nMyNumber > p_nNumber)
		m_nMyNumber--;

	if (m_nMyNumber == 0)
		IsHost = TRUE;

	m_nPlayerNumber--;

#ifdef RELIABLE_COMMS
	gRelCom.xDropout(p_nNumber);
#endif
}

//////////////////////////////////////////////////////////////
//
//	xcComm::xKickPlayer(xWORD pid)
//
//		Kick a player with index "pid" from the game
//		Usually issued by the host
//
void  xcComm::xKickPlayer(xWORD pid)
{
#ifdef RELIABLE_COMMS

	HRESULT hr;
	xMESSAGE kickMsg;
	xWORD nSize = 12;
	kickMsg.nMessage = MSG_GET_OUT_YOU_BASTARD;
	kickMsg.lMessageId = xk_SYS_ID;
	kickMsg.nFromPlayer = 0;
	gRelCom.xGetCRC(&kickMsg,nSize);
	do {
    	hr = lpIDC->Send( dcoID,   // From
        				m_lSessionID[pid], 
                 		0,
                 		(LPSTR)&kickMsg,
                 		nSize);
		if (hr == DP_OK) {
			break;
		}

	} while (hr == DPERR_BUSY);

#else

	HRESULT hr;
	xWORD msg[2];
	msg[0] = MSG_GET_OUT_YOU_BASTARD;
	msg[1] = 0;
	do {
    	hr = lpIDC->Send( dcoID,   
        				m_lSessionID[pid], 
                 		DPSEND_GUARANTEED,
                 		(LPSTR)msg,
                 		sizeof(msg));
		if (hr == DP_OK) {
			break;
		}

	} while (hr == DPERR_BUSY);

#endif

	return;
}

// ........................................Utility Routines...................................


//////////////////////////////////////////////////////////////
//
//	void ReceiveGameMessages( void )
//
//		Get any messages from the DirectPlay queue
//		If they are DPlay system messages - act accordingly
//		If they are standard messages, evaluate them & call
//		teh app's xCommCallback function
//
void ReceiveGameMessages( void )
{
    DPID                fromID, dcoReceiveID;
    DWORD               nBytes;

    if ( lpIDC )
    {
        // read all messages in queue

		DWORD cnt;
		HRESULT hr;
		hr = lpIDC->GetMessageCount(dcoID,&cnt);
		if (hr != DP_OK) return;
		if (cnt <= 0) return;

        while(1)
        {

            HRESULT status;
            nBytes = MAX_BUFFER_SIZE;
            status = lpIDC->Receive( &fromID,
                        &dcoReceiveID,
                        DPRECEIVE_ALL,
                        ReceiveCommBuff[ReceiveCommIndex],
                        &nBytes);
			if (status == DPERR_NOMESSAGES) return;
			if (nBytes <= 0) return;

			//xMESSAGE *pmsg = (xMESSAGE *) CommBuff;
			//if (pmsg->nMessage >= 416 && pmsg->nMessage <= 422) {
			//	debugMsg((DL+2,"ReceiveGameMessages: msgid=%d hr=%ld(OK=%ld)\n",
			//		pmsg->nMessage,(long)status,(long)DP_OK));
			//}

           switch( status )
            {
            case DP_OK:
                if ( fromID == DPID_SYSMSG )
                {
                    LPDPMSG_GENERIC lpmg = (LPDPMSG_GENERIC) ReceiveCommBuff[ReceiveCommIndex];
					ReceiveCommIndex = (ReceiveCommIndex+1) % MAX_COMM_BUFFERS;

					switch (lpmg->dwType) {
					case DPSYS_SESSIONLOST:
						{
							//DEBUG0("DPSYS_SESSIONLOST");
							xMESSAGE msg;
							msg.nMessage = MSG_COMMUNICATION_BREAKDOWN;
							gComm.xCommCallback(&msg);
						}
						break;
					case DPSYS_HOST:
						{
							//DEBUG0("DPSYS_HOST");
							xMESSAGE msg;
							msg.nMessage = MSG_I_AM_NOW_HOST;
							gComm.xCommCallback(&msg);
						}
						break;
					case DPSYS_DESTROYPLAYERORGROUP:
						{
							LPDPMSG_DESTROYPLAYERORGROUP lpmdp = (LPDPMSG_DESTROYPLAYERORGROUP) lpmg;
							DPID id = lpmdp->dpId;
							//DEBUG1("DPSYS_DESTROYPLAYERORGROUP <%d>",id);
							xWORD pid = gComm.xGetPlayerNumber(id);
							if (pid < 0) break;
							//DEBUG1("DPSYS_DESTROYPLAYERORGROUP <%d>",pid);

							// Change the data structures
							gComm.xDeletePlayer(pid);

							// Tell my app
							xMESSAGE msg;
							msg.nMessage = MSG_REMOVEPLAYER;
							msg.nFromPlayer = pid;
							gComm.xCommCallback(&msg);
						}
						break;
					case DPSYS_CREATEPLAYERORGROUP:
						{
							//debugMsg((DL+0,"ReceiveGameMessages: DPSYS_CREATEPLAYERORGROUP\n"));
							LPDPMSG_CREATEPLAYERORGROUP lpcpog = (LPDPMSG_CREATEPLAYERORGROUP) lpmg;
							if (lpcpog->dwPlayerType != DPPLAYERTYPE_PLAYER) break;
							if (gGameIsActive && IsHost) {
								// Someone's tried to join an in-progress game
								HRESULT hr;
								xWORD msg[2];
								msg[0] = MSG_GET_OUT_YOU_BASTARD;
								msg[1] = 0;
								do {
    								hr = lpIDC->Send( dcoID,   // From
        											lpcpog->dpId, 
                 									DPSEND_GUARANTEED,
                 									(LPSTR)msg,
                 									sizeof(msg));
									if (hr == DP_OK) {
										break;
									}

								} while (hr == DPERR_BUSY);
								break;
							}
							if (IsHost)	{
								gComm.xCommNotify(xk_CN_ADDPLAYER, TRUE, lpcpog->dpnName.lpszShortNameA, lpcpog->dpId);
								gComm.xIncPlayers();
							} 
						}
						break;
					default:
						//debugMsg((DL+0,"ReceiveGameMessages: Odd System Message %ld\n",lpmg->dwType));
						break;
					}
                }
                else
                {
					CommBuff = ReceiveCommBuff[ReceiveCommIndex];
 					ReceiveCommIndex = (ReceiveCommIndex+1) % MAX_COMM_BUFFERS;
                    dispatchReceivedMessage( nBytes );
               }
                break;

            default:

                // Error condition of some kind - we just stop
                // checking for now
				//debugMsg((DL+0,"ReceiveGameMessages: Error return from Receive()\n"));
                return;
            }
        }
    }
}


void dispatchNetworkPacket(xMESSAGE *msg, DWORD len)
{
	CommBuff = (xBYTE *) msg;
	dispatchReceivedMessage(len);
}


//////////////////////////////////////////////////////////////
//
//	void dispatchReceivedMessage( DWORD len )
//
//		Look at one of MY messages and act accordingly
//		Messages here are not DPlay system messages
//		Messages here can be APP messages (handled in default:)
//		 or they can be SAGE system message (case MSG_****)
//
//		APP messages call gComm.xCommCallback(lpMsg);
//		SAGE messages call gComm.xCommNotify(...)
//
void dispatchReceivedMessage( DWORD len )
{
    xMESSAGE        *lpMsg;
	//xWORD			*pnNumber;
	xDWORD			*plSessionIDs;
	xWORD			i;
	NEWPLAYERDATA   *pnpd;
    

	lpMsg = (xMESSAGE *) CommBuff;

	/*if (lpMsg->lMessageId != l_lLastId[lpMsg->nFromPlayer]+1) {
		xMESSAGE droppedMsg;
		droppedMsg.nMessage = MSG_DROPPED_PACKET;
		droppedMsg.nFromPlayer = lpMsg->nFromPlayer;
		gComm.xCommCallback(&droppedMsg);
	}
	l_lLastId[lpMsg->nFromPlayer] = lpMsg->lMessageId;*/
    
    switch( lpMsg->nMessage )
    {
		case MSG_NEWPLAYER:
			// Send this message to non-hosts to tell who's in game
			pnpd = 	(NEWPLAYERDATA *) lpMsg->baData;
			if (!IsHost)	{
				gComm.xCommNotify(xk_CN_ADDPLAYER, TRUE, pnpd->szName, pnpd->dcoID);
				gComm.xIncPlayers();
			}			
			break;
		case MSG_GOTALLPLAYERS:
			plSessionIDs = (xDWORD *) lpMsg->baData;
			for (i=0;i<xk_MAX_PERGAME;i++) {
				gComm.m_lSessionID[i] = plSessionIDs[i];
				//DEBUG2("DPSYS_DESTROYPLAYERORGROUP <%d> <%ld>",i,gComm.m_lSessionID[i]);
			}
			gComm.xUpdatePlayerCountAndLocalSlot();
			//gComm.xSetPlayerNumber(*pnNumber);
			CanIStartNow = TRUE;
			openStreams();
			gComm.xCommNotify(xk_CN_BEGIN, FALSE, NULL, -1);
			//debugMsg((DL+0,"EvaluateMessage: MSG_GOTALLPLAYERS me=%d tot=%d\n",xCommMyNumber(),xCommPlayerNumber()));
			break;
		case MSG_STOPSETUP:
			BailOut = TRUE;
			gComm.xCommNotify(xk_CN_ABORT, FALSE, NULL, -1);
			break;
		case MSG_REMOVEPLAYER:
			pnpd = 	(NEWPLAYERDATA *) lpMsg->baData;
			gComm.xCommNotify(xk_CN_REMOVEPLAYER, FALSE, NULL, pnpd->dcoID);
			break;
		case MSG_GET_OUT_YOU_BASTARD:
			//debugMsg((DL+0,"EvaluateMessage: MSG_GET_OUT_YOU_BASTARD\n"));
			gComm.xCommCallback(lpMsg);
			break;


    	default:
			gComm.xCommCallback(lpMsg);
	        break;

    }
}


//////////////////////////////////////////////////////////////
//
//	SendGameMessage( xINT nmsg, void *data, short size, BOOL fStartMsg)
//
//		Pass a message into DirectPlay
//		I will want to act on that message too,
//		 so pretend I have received it and call gComm.xCommCallback(msg);
//
void SendGameMessage( xINT nmsg, void *data, short size, BOOL fStartMsg)
{
    xMESSAGE        *msg;
    int             nBytes;
    DWORD           send_to = DPID_ALLPLAYERS;
	BYTE		    *sendbuff;
    
	msg = (xMESSAGE *) SendCommBuff[SendCommIndex];
	sendbuff = SendCommBuff[SendCommIndex];
 	SendCommIndex = (SendCommIndex+1) % MAX_COMM_BUFFERS;

	msg->nMessage = nmsg;
	msg->nFromPlayer = (gComm.xGetLocalPlayerSlot());
	msg->lMessageId = l_lMyId;
	l_lMyId += 1;
	memcpy(msg->baData, data, size);
    nBytes = size + 2*sizeof(xWORD) + sizeof(xDWORD) + sizeof(xDWORD);

#ifdef RELIABLE_COMMS
	if (lpIDC && (gComm.xGetPlayerCount() > 1 || fStartMsg)) {
		gRelCom.xSend((xMESSAGE *) sendbuff,nBytes,(fStartMsg)?TRUE:FALSE);
	}
#else

	if (lpIDC && (gComm.xGetPlayerCount() > 1 || fStartMsg)) {

    	// Broadcast it to everyone in the group.
		HRESULT hr;
		do {
    		hr = lpIDC->Send( dcoID,   // From
        					send_to, // send to everybody
                 			DPSEND_GUARANTEED,
                 			(LPSTR)sendbuff,
                 			nBytes);
			//if (nmsg >= 416 && nmsg <= 422) {
			//	debugMsg((DL+2,"SendGameMessage: msgid=%d hr=%ld(OK=%ld BUSY=%ld)\n",
			//			nmsg,(long)hr,(long)DP_OK,(long)DPERR_BUSY));
			//}
			if (hr == DP_OK) {
				break;
			}

		} while (hr == DPERR_BUSY);

	}
#endif

	// Send it to MOI
	if (!fStartMsg) {
		gComm.xCommCallback(msg);
	} else if (nmsg == MSG_GOTALLPLAYERS) {
		xDWORD *plSessionIDs = (xDWORD *) data;
		xWORD i;
		for (i=0;i<xk_MAX_PERGAME;i++) {
			gComm.m_lSessionID[i] = plSessionIDs[i];
			//DEBUG2("DPSYS_DESTROYPLAYERORGROUP <%d> <%ld>",i,gComm.m_lSessionID[i]);
		}
		gComm.xUpdatePlayerCountAndLocalSlot();
		//gComm.xSetPlayerNumber(*pnNumber);
		CanIStartNow = TRUE;

		openStreams();
	} 
	//else if (nmsg == MSG_NEWPLAYER) {
	//	debugMsg((DL+0,"SendGameMessage: MSG_NEWPLAYER host=%d dcoID=%d\n",IsHost,dcoID));	
	//}

	return;
}
        
//////////////////////////////////////////////////////////////
//
//	void openStreams(void)
//
//		Open a stream to every player on the system
//		We will be sending all messages GUARANTEED
//		 so we need to give an optimization hint to the
//		 session providers.
//
static void openStreams(void)
{
#ifndef RELIABLE_COMMS
	xWORD i;
	xDWORD id;

	for (i=0;i<xk_MAX_PERGAME;i++) {
		id = gComm.m_lSessionID[i];
		if (id == -1) continue;
		if ((xUDWORD)id == dcoID) continue;

    	lpIDC->Send( dcoID,   // From
        	         id, // send to everybody
                 	 DPSEND_OPENSTREAM,
                 	 NULL,
                 	 0);       
	}
#endif
}



