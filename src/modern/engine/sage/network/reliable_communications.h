// xrelcom.h

#define xk_MAX_RCBUFFER_SIZE 360
#define xk_MAX_RC_RECEIVEBUFFER 16
#define xk_MAX_RC_SENDBUFFER 32
#define xk_MAX_RC_PINGBUFFER 20

#define xk_SYS_ID -1

typedef struct 
{
	xBOOL    fUsed;
	xWORD    nSize;
	xMESSAGE msg;
} RC_RECEIVEBUFFER;

typedef struct 
{
	xBOOL    fUsed;
	xBOOL    fACK[xk_MAX_PERGAME];
	xDWORD   lTimeStamp;
	xWORD    nSize;
	xMESSAGE msg;
} RC_SENDBUFFER;

class xcReliableCommunications
{
	public:
		xcReliableCommunications(void);
		~xcReliableCommunications(void);

		void  xSend(xMESSAGE *p_msg, xWORD nSize, xBOOL fBypass=FALSE);
		void  xServiceReliablePackets(void);
		xBOOL xReceive(xMESSAGE *p_msg, xWORD *nSize, xBOOL *fSystemMessage);
		void  xDropout(xWORD p_id);
		void  xHandleSystemMessage(xBYTE *buffer);
		void xGetCRC(xMESSAGE *p_msg, xWORD nSize);
		xBOOL xCheckCRC(xMESSAGE *p_msg, xWORD nSize);

		xDWORD xGetPingTime(xWORD p_nPlayer);
		xDWORD xGetDroppedPackets(xWORD p_nPlayer);
		xDWORD xGetTotalPackets(xWORD p_nPlayer);

	private:
		RC_SENDBUFFER    m_sendBuff[xk_MAX_RC_SENDBUFFER];
		RC_RECEIVEBUFFER m_receiveBuff[xk_MAX_PERGAME][xk_MAX_RC_RECEIVEBUFFER];
		xDWORD           m_id[xk_MAX_PERGAME];
		xDWORD			 m_myLastId;

		xDWORD			 m_lPingTime[xk_MAX_PERGAME][xk_MAX_RC_PINGBUFFER];
		xWORD			 m_nPingIndex[xk_MAX_PERGAME];
		xDWORD			 m_lDroppedPackets[xk_MAX_PERGAME];

		xWORD xAddMsgToSendBuffer(xMESSAGE *p_msg, xWORD nSize);
		void xDelMsgFromSendBuffer(xDWORD p_lId);
		xWORD xAddMsgToReceiveBuffer(xMESSAGE *p_msg, xWORD nSize);
		void xHandleACK(xDWORD p_lId, xWORD p_nFrom);
		void xHandleNAK(xDWORD p_lId, xWORD p_nFrom);
		void xSendACK(xDWORD p_lId, xWORD p_nTo);
		void xSendNAK(xDWORD p_lId, xWORD p_nTo);

};

extern xcReliableCommunications gRelCom;