// relcom.cpp

#include "engine/sage/core/sage4.h"


#include "engine/sage/core/debug.h"
#define DL 0


#include "engine/sage/network/reliable_communications.h"

		//RC_SENDBUFFER    m_sendBuff[xk_MAX_RC_SENDBUFFER];
		//RC_RECEIVEBUFFER m_receiveBuff[xk_MAX_RC_RECEIVEBUFFER];
		//xDWORD           m_id[xk_MAX_PERGAME];
		//xDWORD			 m_myLastId;

#define TIMEOUT 3000

xcReliableCommunications gRelCom;

xcReliableCommunications::xcReliableCommunications(void)
{
	xWORD i,p;

	m_myLastId = 0;

	for (i=0;i<xk_MAX_PERGAME;i++) {
		m_id[i] = 0;
	}

	for (i=0;i<xk_MAX_RC_SENDBUFFER;i++) {
		m_sendBuff[i].fUsed = FALSE;
	}
	for (p=0;p<xk_MAX_PERGAME;p++) {
		for (i=0;i<xk_MAX_RC_RECEIVEBUFFER;i++) {
			m_receiveBuff[p][i].fUsed = FALSE;
		}
		m_nPingIndex[p] = 0;
		m_lDroppedPackets[p] = 0;
		for (i=0;i<xk_MAX_RC_PINGBUFFER;i++) {
			m_lPingTime[p][i] = 0;
		}
	}
}

xcReliableCommunications::~xcReliableCommunications(void)
{
}



void  xcReliableCommunications::xSend(xMESSAGE *p_msg, xWORD nSize, xBOOL fBypass)
{
	xMESSAGE myMsg;
	xWORD id=-1,nOldSize = nSize;
	static xDWORD lLastMessageId=-1;

	//debugMsg((DL+0,"xcReliableCommunications::xSend entry (bypass=%d)\n",fBypass));

	// Modify 'nSize' to be a multiple of 4
	if (nSize & 0x03) {
		nSize += 4;
		nSize &= 0xfffc;
		ZeroMemory(&myMsg, nSize);
	}
	memcpy(&myMsg , p_msg, nOldSize);

	// Id it
	if (fBypass) {
		myMsg.lMessageId = xk_SYS_ID;
	} else {
		m_myLastId += 1;
		myMsg.lMessageId = m_myLastId;
	}
	myMsg.nFromPlayer = xCommLocalPlayerSlot();

	// Get the CRC
	xGetCRC(&myMsg,nSize);

	// Store it away until ACKed
	if (!fBypass) {
		id=xAddMsgToSendBuffer(&myMsg,nSize);
	}


	// Catch a logic problem with buffered multiple msgs
	if (myMsg.lMessageId != xk_SYS_ID &&
		lLastMessageId != -1 &&
		myMsg.lMessageId != lLastMessageId+1 &&
		id >= 0) {

			myMsg.lMessageId = lLastMessageId+1;
			m_sendBuff[id].msg.lMessageId = lLastMessageId+1;
	}

    // Broadcast it to everyone in the group.
	//debugMsg((DL+0,"xcReliableCommunications::xSend id=%ld (bypass=%d)\n",myMsg.lMessageId,fBypass));
	HRESULT hr;
    DWORD  send_to = DPID_ALLPLAYERS;
	do {
    	hr = lpIDC->Send( dcoID,   // From
        				send_to, // send to everybody
                 		0,
                 		(LPSTR)&myMsg,
                 		nSize);
		if (hr == DP_OK) {
			break;
		}

	} while (hr == DPERR_BUSY);

	if (myMsg.lMessageId != xk_SYS_ID)
		lLastMessageId = myMsg.lMessageId;

	//debugMsg((DL+0,"xcReliableCommunications::xSend exit\n"));
}

void  xcReliableCommunications::xServiceReliablePackets(void)
{
	xMESSAGE myMsg;
	xWORD nSize,i;
	xBOOL fSystemMessage;

	// Act on any messages we have received
	while (xReceive(&myMsg,&nSize,&fSystemMessage)) {

		//debugMsg((DL+0,"xcReliableCommunications::xHousekeep got msg\n"));
		if (fSystemMessage) {
			//debugMsg((DL+1,"xcReliableCommunications::xHousekeep system message\n"));
			continue;
		}

		// If corrupt, throw it away
		if (!xCheckCRC(&myMsg,nSize)) {
			//debugMsg((DL+1,"xcReliableCommunications::xHousekeep corrupt!\n"));
			continue;
		}

		// If it's an ACK...
		if (myMsg.nMessage == MSG_ACK) {
			//debugMsg((DL+1,"xcReliableCommunications::xHousekeep ACK (id=%ld from=%d)\n",myMsg.lMessageId,myMsg.nFromPlayer));
			xHandleACK(myMsg.lMessageId,myMsg.nFromPlayer);
			continue;
		}

		// If it's a NAK...
		if (myMsg.nMessage == MSG_NAK) {
			//debugMsg((DL+1,"xcReliableCommunications::xHousekeep NAK (id=%ld from=%d)\n",myMsg.lMessageId,myMsg.nFromPlayer));
			xHandleNAK(myMsg.lMessageId,myMsg.nFromPlayer);
			continue;
		}

		if (myMsg.lMessageId != xk_SYS_ID) {

			// If we already have it... chuck it away
			if (myMsg.lMessageId <= m_id[myMsg.nFromPlayer]) {
				//debugMsg((DL+1,"xcReliableCommunications::xHousekeep already got it & ACK (id=%ld next should be %ld, from %d)\n",myMsg.lMessageId,m_id[myMsg.nFromPlayer]+1,myMsg.nFromPlayer));
				xSendACK(myMsg.lMessageId,myMsg.nFromPlayer);
				continue;
			}

			// If it's out of order, store it for later
			if (myMsg.lMessageId > m_id[myMsg.nFromPlayer]+1) {
				//debugMsg((DL+1,"xcReliableCommunications::xHousekeep out-of-order (id=%ld next should be %ld)\n",myMsg.lMessageId,m_id[myMsg.nFromPlayer]+1));
				xAddMsgToReceiveBuffer(&myMsg, nSize);
				xDWORD l;
				for (l=m_id[myMsg.nFromPlayer]+1; l<myMsg.lMessageId; l++) {
					xSendNAK(l,myMsg.nFromPlayer);
				}
				continue;
			}


			// ACK the message
			//debugMsg((DL+1,"xcReliableCommunications::xHousekeep sending ACK (id=%ld player=%d)\n",myMsg.lMessageId,myMsg.nFromPlayer));
			xSendACK(myMsg.lMessageId, myMsg.nFromPlayer);
			m_id[myMsg.nFromPlayer] = myMsg.lMessageId;
		}

		// Act on the message
		dispatchNetworkPacket(&myMsg, nSize);


		if (myMsg.lMessageId != xk_SYS_ID) {
			// Check for sequential stored messages
			xBOOL fDone = FALSE;
			xWORD nFrom = myMsg.nFromPlayer;
			while (!fDone) {
				fDone = TRUE;
				for (i=0;i<xk_MAX_RC_RECEIVEBUFFER;i++) {
					if (m_receiveBuff[nFrom][i].fUsed && 
						m_receiveBuff[nFrom][i].msg.lMessageId == m_id[nFrom] + 1) {

						//debugMsg((DL+1,"xcReliableCommunications::xHousekeep also found (id=%ld)\n",m_receiveBuff[nFrom][i].msg.lMessageId));
						fDone = FALSE;
						m_id[nFrom] = m_receiveBuff[nFrom][i].msg.lMessageId;
						dispatchNetworkPacket(&(m_receiveBuff[nFrom][i].msg), m_receiveBuff[nFrom][i].nSize);
						m_receiveBuff[nFrom][i].fUsed = FALSE;
					}

				}
			}

			// Check for redundant stored messages
			for (i=0;i<xk_MAX_RC_RECEIVEBUFFER;i++) {
				if (m_receiveBuff[nFrom][i].fUsed && 
					m_receiveBuff[nFrom][i].msg.lMessageId <= m_id[nFrom]) {

						m_receiveBuff[nFrom][i].fUsed = FALSE;
				}
			}
		}

	}

	// Resend any messages which have timed out without ACKs
	xDWORD lNow = gTimer.xGetTimer();
	for (i=0;i<xk_MAX_RC_SENDBUFFER;i++) {
		if (m_sendBuff[i].fUsed && m_sendBuff[i].lTimeStamp + TIMEOUT < lNow) {
			// Resend
			m_sendBuff[i].lTimeStamp = lNow;
			//debugMsg((DL+1,"xcReliableCommunications::xHousekeep timeout-resend (id=%ld)\n",m_sendBuff[i].msg.lMessageId));
			HRESULT hr;
			DWORD  send_to = DPID_ALLPLAYERS;
			do {
    			hr = lpIDC->Send( dcoID,   // From
        						send_to, // send to everybody
                 				0,
                 				(LPSTR)&(m_sendBuff[i].msg),
                 				m_sendBuff[i].nSize);
				if (hr == DP_OK) {
					break;
				}

			} while (hr == DPERR_BUSY);
		}
	}


}

xBOOL xcReliableCommunications::xReceive(xMESSAGE *p_msg, xWORD *nSize, xBOOL *fSystemMessage)
{
    DPID                fromID, dcoReceiveID;
    DWORD               nBytes;
	xBYTE    			buffer[xk_MAX_RCBUFFER_SIZE];

	*fSystemMessage = FALSE;

	DWORD cnt;
	HRESULT hr;
	hr = lpIDC->GetMessageCount(dcoID,&cnt);
	if (hr != DP_OK) return FALSE;
	if (cnt <= 0) return FALSE;

    HRESULT status;
    nBytes = xk_MAX_RCBUFFER_SIZE;
    status = lpIDC->Receive( &fromID,
                &dcoReceiveID,
                DPRECEIVE_ALL,
                buffer,
                &nBytes);
	if (status == DPERR_NOMESSAGES) return FALSE;
	if (status != DP_OK) return FALSE;
	if (nBytes <= 0) return FALSE;

	if ( fromID == DPID_SYSMSG ) {
		*fSystemMessage = TRUE;
		*nSize = 0;
		xHandleSystemMessage(buffer);
	} else {
		*nSize = (xWORD) nBytes;
		memcpy(p_msg,buffer,*nSize);
	}

	return TRUE;
}

void  xcReliableCommunications::xHandleSystemMessage(xBYTE *buffer)
{

    LPDPMSG_GENERIC lpmg = (LPDPMSG_GENERIC) buffer;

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
				xMESSAGE kickMsg;
				xWORD nSize = 12;
				kickMsg.nMessage = MSG_GET_OUT_YOU_BASTARD;
				kickMsg.lMessageId = xk_SYS_ID;
				kickMsg.nFromPlayer = 0;
				xGetCRC(&kickMsg,nSize);
				do {
    				hr = lpIDC->Send( dcoID,   // From
        							lpcpog->dpId, 
                 					0,
                 					(LPSTR)&kickMsg,
                 					nSize);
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


void  xcReliableCommunications::xDropout(xWORD p_id)
{
	xWORD i,np=xCommPlayerCount();
	xWORD r,s,p;
	xBOOL fThrowOut;

	// Fix all the receive buffers
	for (i=p_id; i<np; i++) {
		for (r=0;r<xk_MAX_RC_RECEIVEBUFFER;r++) {
			m_receiveBuff[i][r] = m_receiveBuff[i+1][r];
		}
		m_id[i] = m_id[i+1];
	}


	// Reset all the ACK Flags
	for (s=0;s<xk_MAX_RC_SENDBUFFER;s++) {
		for (i=p_id; i<np; i++) {
			m_sendBuff[s].fACK[i] = m_sendBuff[s].fACK[i+1];
		}
	}

	// Test to throw out any buffered packets
	for (s=0;s<xk_MAX_RC_SENDBUFFER;s++) {
			fThrowOut = TRUE;
			if (!m_sendBuff[s].fUsed) continue;
			for (p=0;p<np;p++) {
				if (!m_sendBuff[s].fACK[p]) {
					fThrowOut = FALSE;
					break;
				}
			}
			if (fThrowOut) {
				m_sendBuff[s].fUsed = FALSE;

			}
	}

	// Reset ping times & dropped packets
	for (p=0;p<np;p++) {
		for (i=0; i<xk_MAX_RC_PINGBUFFER; i++) {
			m_lPingTime[p][i] = m_lPingTime[p+1][i];
		}
		m_nPingIndex[p] = m_nPingIndex[p+1];
		m_lDroppedPackets[p] = m_lDroppedPackets[p+1];
	}

}


xWORD xcReliableCommunications::xAddMsgToSendBuffer(xMESSAGE *p_msg, xWORD nSize)
{
	// Find an unused space
	xWORD i,id;
	for (i=0,id=-1;i<xk_MAX_RC_SENDBUFFER;i++) {
		if (!m_sendBuff[i].fUsed) {
			id = i;
			break;
		}
	}

	// If there's no unused space... wait for one
	while (id < 0)  {
		xServiceReliablePackets();
		for (i=0,id=-1;i<xk_MAX_RC_SENDBUFFER;i++) {
			if (!m_sendBuff[i].fUsed) {
				id = i;
				break;
			}
		}
	}

	// Add the message
	m_sendBuff[id].fUsed = TRUE;
	memcpy(&(m_sendBuff[id].msg), p_msg, nSize);
	m_sendBuff[id].nSize = nSize;

	// Set flags
	xWORD me = xCommLocalPlayerSlot();
	for (i=0;i<xk_MAX_PERGAME;i++) m_sendBuff[id].fACK[i] = (i == me) ? TRUE : FALSE;
	m_sendBuff[id].lTimeStamp = gTimer.xGetTimer();

	return id;
}

void xcReliableCommunications::xDelMsgFromSendBuffer(xDWORD p_lId)
{
	xWORD i;

	for (i=0;i<xk_MAX_RC_SENDBUFFER;i++) {
		if (m_sendBuff[i].fUsed && m_sendBuff[i].msg.lMessageId == p_lId) {
			m_sendBuff[i].fUsed = FALSE;
			break;
		}
	}

}

xWORD xcReliableCommunications::xAddMsgToReceiveBuffer(xMESSAGE *p_msg, xWORD nSize)
{
	xWORD nFrom = p_msg->nFromPlayer;
	xWORD i;

	// Check we don't already have it...
	for (i=0;i<xk_MAX_RC_RECEIVEBUFFER;i++) {
		if (m_receiveBuff[nFrom][i].fUsed && m_receiveBuff[nFrom][i].msg.lMessageId == p_msg->lMessageId) {
			return -1;
		}
	}

	// Find an unused space
	xWORD id;
	for (i=0,id=-1;i<xk_MAX_RC_RECEIVEBUFFER;i++) {
		if (!m_receiveBuff[nFrom][i].fUsed) {
			id = i;
			break;
		}
	}

	// If there's no unused space... throw it away
	if (id < 0)  return -1;

	// Add the message
	m_receiveBuff[nFrom][id].fUsed = TRUE;
	memcpy(&(m_receiveBuff[nFrom][id].msg), p_msg, nSize);
	m_receiveBuff[nFrom][id].nSize = nSize;

	return id;

}

void xcReliableCommunications::xHandleACK(xDWORD p_lId, xWORD p_nFrom)
{
	// ACK all messages <= this one
	xWORD i,j,np=xCommPlayerCount();
	xBOOL fThrowOut;

	//debugMsg((DL+2,"xcReliableCommunications::xHandleACK entry (id=%ld from=%d)\n",p_lId,p_nFrom));

	// SEt ACK flags
	for (i=0;i<xk_MAX_RC_SENDBUFFER;i++) {
		if (m_sendBuff[i].fUsed && m_sendBuff[i].msg.lMessageId <= p_lId) {
			m_sendBuff[i].fACK[p_nFrom] = TRUE;

			if (m_sendBuff[i].msg.lMessageId == p_lId) {
				m_lPingTime[p_nFrom][m_nPingIndex[p_nFrom]] = gTimer.xGetTimer() - m_sendBuff[i].lTimeStamp;
				m_nPingIndex[p_nFrom] = (m_nPingIndex[p_nFrom]+1) % xk_MAX_RC_PINGBUFFER;
			}

			// Test to throw out
			fThrowOut = TRUE;
			for (j=0;j<np;j++) {
				if (!m_sendBuff[i].fACK[j]) {
					fThrowOut = FALSE;
					break;
				}
			}
			if (fThrowOut) {
				//debugMsg((DL+2,"xcReliableCommunications::xHandleACK chuck out (id=%ld)\n",m_sendBuff[i].msg.lMessageId));
				m_sendBuff[i].fUsed = FALSE;

			}

		}
	}

}

void xcReliableCommunications::xHandleNAK(xDWORD p_lId, xWORD p_nFrom)
{
	xWORD i;

	//debugMsg((DL+2,"xcReliableCommunications::xHandleNAK entry (id=%ld from=%d)\n",p_lId,p_nFrom));

	for (i=0;i<xk_MAX_RC_SENDBUFFER;i++) {
		if (m_sendBuff[i].fUsed && m_sendBuff[i].msg.lMessageId == p_lId) {
			// Resend
			HRESULT hr;
			DWORD  send_to = gComm.m_lSessionID[p_nFrom];
			do {
    			hr = lpIDC->Send( dcoID,   // From
        						send_to, // send to everybody
                 				0,
                 				(LPSTR)&(m_sendBuff[i].msg),
                 				m_sendBuff[i].nSize);
				if (hr == DP_OK) {
					break;
				}

			} while (hr == DPERR_BUSY);

			break;
		}
	}
}

void xcReliableCommunications::xSendACK(xDWORD p_lId, xWORD p_nTo)
{
	xMESSAGE msg;
	xWORD nSize = 12;

	msg.nMessage = MSG_ACK;
	msg.nFromPlayer = xCommLocalPlayerSlot();
	msg.lMessageId = p_lId;
	xGetCRC(&msg,nSize);

	HRESULT hr;
    DWORD  send_to = gComm.m_lSessionID[p_nTo];
	do {
    	hr = lpIDC->Send( dcoID,   // From
        				send_to, 
                 		0,
                 		(LPSTR)&msg,
                 		nSize);
		if (hr == DP_OK) {
			break;
		}

	} while (hr == DPERR_BUSY);
}

void xcReliableCommunications::xSendNAK(xDWORD p_lId, xWORD p_nTo)
{
	xMESSAGE msg;
	xWORD nSize = 12;

	m_lDroppedPackets[p_nTo] += 1;

	msg.nMessage = MSG_NAK;
	msg.nFromPlayer = xCommLocalPlayerSlot();
	msg.lMessageId = p_lId;
	xGetCRC(&msg,nSize);

	HRESULT hr;
    DWORD  send_to = gComm.m_lSessionID[p_nTo];
	do {
    	hr = lpIDC->Send( dcoID,   // From
        				send_to, 
                 		0,
                 		(LPSTR)&msg,
                 		nSize);
		if (hr == DP_OK) {
			break;
		}

	} while (hr == DPERR_BUSY);
}

void xcReliableCommunications::xGetCRC(xMESSAGE *p_msg, xWORD nSize)
{
	// We only accept data in multiple sizes of 4
	p_msg->lCRC = 0;

	xDWORD crc;
	xDWORD *lmem;
	xWORD i,nCount = nSize/4;

	// The extra bytes
	xWORD nOffset = nCount*4;
	xWORD nExtra = nSize%4;
	char *cmem = (char *) p_msg;
	char cextra[4];
	xDWORD *lextra = (xDWORD *)cextra;
	for (i=0;i<4;i++) {
		if (i<nExtra) cextra[i] = cmem[nOffset+i];
		else		  cextra[i] = 0;
	}
	

	lmem = (xDWORD *) p_msg;

	crc = lmem[0];
	for (i=1;i<nCount;i++) {
		crc ^= lmem[i];
	}
	if (nExtra > 0) crc ^= *lextra;
	p_msg->lCRC = crc;
}

xBOOL xcReliableCommunications::xCheckCRC(xMESSAGE *p_msg, xWORD nSize)
{
	// We only accept data in multiple sizes of 4
	xDWORD crc;
	xDWORD *lmem;
	xWORD i,nCount = nSize/4;

	// The extra bytes
	xWORD nOffset = nCount*4;
	xWORD nExtra = nSize%4;
	char *cmem = (char *) p_msg;
	char cextra[4];
	xDWORD *lextra = (xDWORD *)cextra;
	for (i=0;i<4;i++) {
		if (i<nExtra) cextra[i] = cmem[nOffset+i];
		else		  cextra[i] = 0;
	}
	
	lmem = (xDWORD *) p_msg;

	crc = lmem[0];
	for (i=1;i<nCount;i++) {
		crc ^= lmem[i];
	}
	if (nExtra > 0) crc ^= *lextra;

	return (crc == 0L);
}

xDWORD xcReliableCommunications::xGetPingTime(xWORD p_nPlayer)
{
	xDWORD lAdd=0;
	xWORD i;

	for (i=0;i<xk_MAX_RC_PINGBUFFER;i++) {
		lAdd += m_lPingTime[p_nPlayer][i];
	}
	lAdd /= xk_MAX_RC_PINGBUFFER;

	return lAdd;
}

xDWORD xcReliableCommunications::xGetDroppedPackets(xWORD p_nPlayer)
{
	return m_lDroppedPackets[p_nPlayer];
}

xDWORD xcReliableCommunications::xGetTotalPackets(xWORD p_nPlayer)
{
	return m_id[p_nPlayer];
}



