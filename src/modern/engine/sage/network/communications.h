// xcomm.h


#define xk_MAX_MESSAGESIZE 340

// SAGE4 System Messages
//
#define MSG_NEWPLAYER				-1
#define MSG_GOTALLPLAYERS			-2
#define MSG_STOPSETUP				-3
#define MSG_REMOVEPLAYER			-4
#define MSG_I_AM_NOW_HOST			-5
#define MSG_COMMUNICATION_BREAKDOWN -6
#define MSG_GET_OUT_YOU_BASTARD		-7
#define MSG_DROPPED_PACKET			-8

#define MSG_ACK						-9
#define MSG_NAK						-10
#define MSG_PING					-11

#define xk_MAX_PERGAME 16

extern GUID *gpGUID;

extern xBOOL gGameIsActive; 



// This is the message that passed through directplay
// Not all of the baData array is passed though
// only what's necessary
typedef struct {
	xDWORD lCRC;
	xWORD  nMessage;
	xWORD  nFromPlayer;
	xDWORD lMessageId;
	xBYTE  baData[xk_MAX_MESSAGESIZE];
} xMESSAGE;

typedef struct {
	xDWORD dcoID;
	char   szName[32];
} NEWPLAYERDATA;


// SAGE Communication object
//
class xcComm
{
	public:
		xcComm(void);
		~xcComm(void);

		xWORD xOpen(char *p_szIniFile, void (*p_pfnCommCallback)(xMESSAGE *p_pmsg), 
			   xWORD (*p_pfnCommSetup)(char *p_szFormalName, char *p_szFriendlyName));
		void xClose(void);

		xWORD xGetPlayerCount(void);
		xWORD xGetLocalPlayerSlot(void);
		void  xSendData(xWORD nMessage, void *p_pData, xWORD p_nSize);

		xWORD xSetup(char *p_szFormalName, char *p_szFriendlyName);
		void  xPollChannelMessages(void);
		xWORD xCommError(void);
		void  xCommCallback(xMESSAGE *p_msg);

		void  xCommNotify(xWORD p_nMsg, BOOL p_fPlayerName, char *p_szText, xDWORD p_dcoID);
		void  xSetCommNotify(void (*p_pfnCommNotify)(xWORD p_nMsg, BOOL p_fPlayerName, char *p_szText, xDWORD p_dcoID));

		void  xIncPlayers(void);
		void  xDecPlayers(void);
		void  xSetPlayerCount(xWORD p_nNumber);
		xWORD  xGetPlayerNumber(DPID p_id);
		void  xUpdatePlayerCountAndLocalSlot(void);
		void  xDeletePlayer(xWORD p_nNumber);
		void  xKickPlayer(xWORD p_nId);
		void  xSetGUID(GUID *pGUID);

	private:
		xWORD m_nCommError;
		xWORD m_nPlayerNumber;
		xWORD m_nMyNumber;
		char  m_szFormalName[32];
		char  m_szFriendlyName[32];
		BOOL  m_fSolo;
		char  m_szIniFile[32];
		void (*m_pfnCommCallback)(xMESSAGE *p_pmsg);
		xWORD (*m_pfnCommSetup)(char *p_szFormalName, char *p_szFriendlyName);
		void  (*m_pfnCommNotify)(xWORD p_nMsg, BOOL p_fPlayerName, char *p_szText, xDWORD p_dcoID);


		void  xSetupSolo(void);  
		xWORD  xSetupComm(void);

	public:
		xDWORD m_lSessionID[xk_MAX_PERGAME];
		
};

inline void  xcComm::xSetGUID(GUID *pGUID)
{
	gpGUID = pGUID;
}

inline xWORD xcComm::xGetPlayerCount(void)
{
	return m_nPlayerNumber;
}

inline xWORD xcComm::xGetLocalPlayerSlot(void)
{
	return m_nMyNumber;
}

inline xWORD xcComm::xCommError(void)
{
	return m_nCommError;
}

inline void xcComm::xCommNotify(xWORD p_nMsg, BOOL p_fPlayerName, char *p_szText, xDWORD p_dcoID)
{
	if (m_pfnCommNotify)
		m_pfnCommNotify(p_nMsg, p_fPlayerName, p_szText, p_dcoID);
}

inline void xcComm::xSetCommNotify(void (*p_pfnCommNotify)(xWORD p_nMsg, BOOL p_fPlayerName, char *p_szText, xDWORD p_dcoID))
{
	m_pfnCommNotify = p_pfnCommNotify;
}

inline void xcComm::xIncPlayers(void)
{
	m_nPlayerNumber += 1;
}

inline void xcComm::xDecPlayers(void)
{
	m_nPlayerNumber -= 1;
}

inline void xcComm::xSetPlayerCount(xWORD p_nNumber)
{
	m_nPlayerNumber = p_nNumber;
}

extern void ReceiveGameMessages( void );
extern void dispatchReceivedMessage( DWORD len );
extern void SendGameMessage( xINT nmsg, void *data, short size, BOOL fStartMsg);

extern void dispatchNetworkPacket(xMESSAGE *msg, DWORD len);

extern xcComm gComm;

extern LPDIRECTPLAY2A       lpIDC;     
extern DPID                 dcoID;        
extern BOOL                 IsHost;
extern BOOL					CanIStartNow;
extern BOOL					BailOut;
extern HWND					hWaitDlg;

// System Messages for the xCommNotify Function
//
#define xk_CN_ADDPLAYER    0
#define xk_CN_REMOVEPLAYER 1
#define xk_CN_ABORT        2
#define xk_CN_BEGIN        3

