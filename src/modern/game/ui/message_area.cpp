// msgarea.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file

#include "game/ui/message_area.h"

#include "engine/sage/core/debug.h"
#define DL 0

//extern void appDebugRoutine(char *str);

cMessageArea gMessageArea;


cMessageArea::cMessageArea(void)
{
	m_nX=-1,m_nY=-1,m_nW=0,m_nH=0;
	m_nStringHeight=15;
	m_idFont=FO_TINY;
	m_nBgColor=kBlack;
	m_nFontColor[0] = kTextColor;
	m_nFontColor[0] = kBlack;
	m_nFontColor[0] = kBlack;
	m_nFontStyle = 0x00;

	m_nMaxMessages = 0;
#ifdef MSGAREA_DYNAMIC
	m_pMsg = NULL;
#endif

	m_nNumber = 0;

	m_fInitialized = FALSE;
	m_fRefresh = FALSE;

}

cMessageArea::~cMessageArea(void)
{
	m_fInitialized = FALSE;
#ifdef MSGAREA_DYNAMIC
	if (m_pMsg) xFreeMem(m_pMsg);
#endif
}

xBOOL cMessageArea::Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH)
{
#ifdef MSGAREA_DYNAMIC
	if (m_pMsg) {
		xFreeMem(m_pMsg);
		m_pMsg = NULL;
	}
#endif

	m_nX=p_nX, m_nY=p_nY, m_nW=p_nW, m_nH=p_nH;

	// Set up the messages
	m_nMaxMessages = min(m_nH/m_nStringHeight,MAX_AREAMESSAGE);
	if (m_nMaxMessages <= 0) return FALSE;

#ifdef MSGAREA_DYNAMIC
	m_pMsg = (AREAMESSAGE *) xAllocMem(sizeof(AREAMESSAGE)*m_nMaxMessages);
	if (!m_pMsg) return FALSE;
#endif

	// Init the messages
	m_fInitialized = TRUE;
	ResetData();

	return TRUE;
}


xWORD cMessageArea::GetMessageIndexAt(xWORD p_nX,xWORD p_nY)
{
	if (!m_fInitialized) return -1;

	if (!INRANGE(p_nX,m_nX,m_nX+m_nW-1)) return -1;
	if (!INRANGE(p_nY,m_nY,m_nY+m_nH-1)) return -1;

	xWORD id = (p_nY - m_nY)/m_nStringHeight;

	if (id >= m_nNumber) return -1;
	return id;
}

xBOOL cMessageArea::Contains(xWORD p_nX,xWORD p_nY)
{
	if (!m_fInitialized) return FALSE;

	if (!INRANGE(p_nX,m_nX,m_nX+m_nW-1)) return FALSE;
	if (!INRANGE(p_nY,m_nY,m_nY+m_nH-1)) return FALSE;

	return TRUE;
}

void  cMessageArea::CentreOnMessageLocation(xWORD p_nIndex)
{
	if (!m_fInitialized) return;

	if (p_nIndex >= m_nNumber) return;
	if (p_nIndex < 0) return;

	if (m_pMsg[p_nIndex].nX < 0 || m_pMsg[p_nIndex].nY < 0) return;

	MAP *pmap = PMAPXY(m_pMsg[p_nIndex].nX, m_pMsg[p_nIndex].nY);
	if (!pmap->fViewSeen) return;

	gMapDisplay.Centre(m_pMsg[p_nIndex].nX, m_pMsg[p_nIndex].nY);
	gStratDisplay.Redraw();

}


void  cMessageArea::ResetData(void)
{
	if (!m_fInitialized) return;
	m_fRefresh = TRUE;
	m_nNumber = 0;

	xWORD i;

	for (i=0;i<m_nMaxMessages;i++) {
		m_pMsg[i].fUsed = FALSE;
		m_pMsg[i].szString[0] = 0;
	}
}

void  cMessageArea::AddMessage(xWORD p_nType, xWORD p_nSide, xWORD p_nData,
					char *p_szString, xWORD p_nX, xWORD p_nY)
{
	if (!m_fInitialized) return;

	//debugMsg((DL+0,"cMessageArea::AddMessage: entry typ=%d side=%d data=%d str=<%s>\n",
	//	p_nType, p_nSide, p_nData,
	//	p_szString));

	//debugMsg((DL+1,"cMessageArea::AddMessage: num=%d max=%d\n",m_nNumber,m_nMaxMessages));
	//debugMsg((DL+1,"cMessageArea::AddMessage: msg0 typ=%d side=%d data=%d str=<%s>\n",
	//	m_pMsg[0].nType, m_pMsg[0].nSide, m_pMsg[0].nData,
	//	m_pMsg[0].szString));

	// Filter out unwanted messages
	if (!gPreferences.fEnemyMessages && p_nSide != g.nViewingPlayer)
		return;
	MAP *pmap = PMAPXY(p_nX, p_nY);
	if (!gPreferences.fHiddenMessages && !pmap->fViewSeen)
		return;

	// Don't apply diplomacy to yourslef
	if (p_nType == AM_ALLY || p_nType == AM_WAR || p_nType == AM_PEACE) {
		if (p_nSide == p_nData) return;
	}

	xWORD id,i;

	if (m_nNumber >= m_nMaxMessages) {
		id = m_nNumber-1;
		for (i=0;i<m_nNumber-1;i++) {
			m_pMsg[i] = m_pMsg[i+1];
		}
	} else {
		id = m_nNumber;
		m_nNumber++;
	}

	if (id < 0) return;

	m_pMsg[id].nTurn = gTurn.GetCurrentTurn();
	m_pMsg[id].nSide = p_nSide;
	m_pMsg[id].nX = p_nX;
	m_pMsg[id].nY = p_nY;
	m_pMsg[id].nType = p_nType;
	m_pMsg[id].nData = p_nData;
	strcpy(m_pMsg[id].szString,p_szString);
	m_pMsg[id].fUsed = TRUE;


	m_fRefresh = TRUE;

	//debugMsg((DL+1,"cMessageArea::AddMessage: check redraw\n"));

	if (gDisplay.xGetCurrentView() == V_MAINSCR && g.Player[g.nThisPlayer].nLevel != HUMAN) {
		//debugMsg((DL+1,"cMessageArea::AddMessage: do redraw\n"));

		xBOOL fOkToRefresh = TRUE;

		//if (p_nType != AM_WONCITY && p_nType != AM_WONBATTLE)
		if (p_nType == AM_WONCITY) fOkToRefresh = FALSE;
		if (p_nType == AM_WONBATTLE) fOkToRefresh = FALSE;
		if (p_nType == AM_DEADHERO) fOkToRefresh = FALSE;


		if (fOkToRefresh)
			Refresh();
	}

	//debugMsg((DL+0,"cMessageArea::AddMessage: exit\n"));
}


void  cMessageArea::Refresh(void)
{
	if (!m_fInitialized) return;
	if (!m_fRefresh) return;

	Redraw();
}


#define SKIPTURNX   0
#define SKIPSHIELDX 16
#define TEXTY 2

void  cMessageArea::Redraw(void)
{
	if (!m_fInitialized) return;
	m_fRefresh = FALSE; // Reset

	//debugMsg((DL+2,"cMessageArea::Redraw: msg0 typ=%d side=%d data=%d str=<%s>\n",
	//	m_pMsg[0].nType, m_pMsg[0].nSide, m_pMsg[0].nData,
	//	m_pMsg[0].szString));
	if (!gMainScreenOn || gDisplay.xGetCurrentView() != V_MAINSCR) {
		m_fRefresh = TRUE;
		return;
	}

	xWORD i,dx,dy,w,h;
	char str[256]/*,turnstr[16]*/;

	// Draw each message
	for (i=0;i<m_nNumber;i++) {

		// Get the message
		GetMessageString(&(m_pMsg[i]),str);

		// Erase the area
		dx = m_nX;
		dy = m_nY + m_nStringHeight*i;
		w  = m_nW;
		h  = m_nStringHeight;
		xFillRect(dx,dy,w,h,m_nBgColor);

		// Draw the turn
		/*
		xSetFont(m_idFont, m_nFontColor[0],
					 m_nFontColor[1],
					 m_nFontColor[2],
					 m_nFontStyle);
		sprintf(turnstr,"%d",m_pMsg[i].nTurn);
		xStringL(dx,dy,turnstr);
		*/

		// Draw the shield
		if (m_pMsg[i].nSide >= 0)
			xDrawImageData(IMD_SHIELD0+m_pMsg[i].nSide,dx+SKIPTURNX,dy+1);

		// Trim the string to fit into the available area
		xINT len = 0;
		do {
			len = gFontList.xGetStringLength(str, m_idFont);
			if (len > m_nW-SKIPSHIELDX-2)
				str[strlen(str)-1] = 0;
		} while(len > m_nW-SKIPSHIELDX-2);

		// Draw the text
		if (m_pMsg[i].nSide >= 0)
			xSetFont(m_idFont, g.Player[m_pMsg[i].nSide].nColor[0],
					 g.Player[m_pMsg[i].nSide].nColor[1],
					 g.Player[m_pMsg[i].nSide].nColor[1],
					 m_nFontStyle);
		else
			xSetFont(m_idFont, m_nFontColor[0],
					 m_nFontColor[1],
					 m_nFontColor[2],
					 m_nFontStyle);

		xDrawTextLeftAligned(dx+SKIPSHIELDX,dy,str);

	}

	// Blank out any other area
	if (m_nNumber < m_nMaxMessages) {
		dx = m_nX;
		dy = m_nY + m_nStringHeight*m_nNumber;
		w  = m_nW;
		h  = (m_nMaxMessages - m_nNumber)*m_nStringHeight;
		xFillRect(dx,dy,w,h,m_nBgColor);
	}

}


char *cMessageArea::GetMessageString(AREAMESSAGE *pMsg, char *str)
{
	AREA area;
	xWORD nCity;

	// Just in case...
	str[0] = 0;

	switch (pMsg->nType) {
	case AM_WONBATTLE:  // Data = Area / Name
		getArea(pMsg->nData,&area);
		if (pMsg->szString[0]) {
			sprintf(str,wtTextId(k_TXT_AMWONBATTLE,1),pMsg->szString,area.szName);
		} else {
			sprintf(str,wtTextId(k_TXT_AMWONBATTLE,0),area.szName);
		}
		break;
	case AM_WONCITY:	// Data = City / Name
		if (pMsg->szString[0]) {
			sprintf(str,wtTextId(k_TXT_AMWONCITY,1),pMsg->szString,g.City[pMsg->nData].szName);
		} else {
			sprintf(str,wtTextId(k_TXT_AMWONCITY,0),g.City[pMsg->nData].szName);
		}
		break;
	case AM_GOTQUEST:	// Data = City / Name
		sprintf(str,wtText(k_TXT_AMGOTQUEST),pMsg->szString,g.City[pMsg->nData].szName);
		break;
	case AM_DONEQUEST:  // Data =      / Name
		sprintf(str,wtText(k_TXT_AMDONEQUEST),pMsg->szString);
		break;
	case AM_FINDMANA:	// Data = Color / Name
		if (pMsg->nData == 1)
			sprintf(str,wtTextId(k_TXT_AMFINDMANA,0),pMsg->szString,pMsg->nData);
		else
			sprintf(str,wtTextId(k_TXT_AMFINDMANA,1),pMsg->szString,pMsg->nData);
		break;
	case AM_FINDGOLD:	// Data = Amount / Name
		sprintf(str,wtText(k_TXT_AMFINDGOLD),pMsg->szString,goldString(pMsg->nData));
		break;
	case AM_FINDSAGE:	// Data =      / Name
		sprintf(str,wtText(k_TXT_AMFINDSAGE),pMsg->szString);
		break;
	case AM_FINDALLIES: // Data = Number / Name
		if (pMsg->nData == 1)
			sprintf(str,wtTextId(k_TXT_AMFINDALLIES,0),pMsg->szString,pMsg->nData);
		else
			sprintf(str,wtTextId(k_TXT_AMFINDALLIES,1),pMsg->szString,pMsg->nData);
		break;
	case AM_FINDITEM:	// Data = Item / Name
		sprintf(str,wtText(k_TXT_AMFINDITEM),pMsg->szString,g.Item[pMsg->nData].szName);
		break;
	case AM_HEROLEVEL:	// Data = Level / Name
		sprintf(str,wtText(k_TXT_AMHEROLEVEL),pMsg->szString,pMsg->nData+1);
		break;
	case AM_PEACE:		// Data = Side
		sprintf(str,wtText(k_TXT_AMPEACE),g.Player[pMsg->nData].szName);
		break;
	case AM_WAR:		// Data = Side
		sprintf(str,wtText(k_TXT_AMWAR),g.Player[pMsg->nData].szName);
		break;
	case AM_ALLY:		// Data = Side
		sprintf(str,wtText(k_TXT_AMALLY),g.Player[pMsg->nData].szName);
		break;
	case AM_NEWHERO:	// Data = UniqueId / Name
		nCity = getCityAt(pMsg->nX,pMsg->nY);
		if (nCity >= 0)
			sprintf(str,wtTextId(k_TXT_AMNEWHERO,1),pMsg->szString,g.City[nCity].szName);
		else
			sprintf(str,wtTextId(k_TXT_AMNEWHERO,0),pMsg->szString);
		break;
	case AM_DEADHERO:	// Data = Sex / Name
		sprintf(str,wtTextId(k_TXT_AMDEADHERO,pMsg->nData),pMsg->szString);
		break;
	case AM_DISBANDHERO:	// Data = Name
		sprintf(str,wtText(k_TXT_AMDISBANDHERO),pMsg->szString);
		break;
	case AM_DEFEAT:		// Data = 
		sprintf(str,wtText(k_TXT_AMDEFEAT),g.Player[pMsg->nSide].szName);
		break;
	case AM_VICTORY:	// Data = Total-Allied
		sprintf(str,wtText(k_TXT_AMVICTORY),pMsg->szString,g.Player[pMsg->nSide].szName);
		break;
	case AM_TREACHERY:	// Data = Victim
		sprintf(str,wtText(k_TXT_AMTREACHERY),g.Player[pMsg->nData].szName);
		break;
	case AM_RAZECITY:	// Data = City
		sprintf(str,wtText(k_TXT_AMRAZECITY),g.City[pMsg->nData].szName,g.Player[pMsg->nSide].szName);
		break;
	case AM_RAZESITE:	// Data = Site
		sprintf(str,wtText(k_TXT_AMRAZESITE),g.Site[pMsg->nData].szName,g.Player[pMsg->nSide].szName);
		break;
	case AM_PILLAGE:	// Data = City
		sprintf(str,wtText(k_TXT_AMPILLAGE),g.City[pMsg->nData].szName,g.Player[pMsg->nSide].szName);
		break;
	case AM_SACK:		// Data = City
		sprintf(str,wtText(k_TXT_AMSACK),g.City[pMsg->nData].szName,g.Player[pMsg->nSide].szName);
		break;
	case AM_RESIGN:		// Data = 
		sprintf(str,wtText(k_TXT_AMRESIGN),g.Player[pMsg->nSide].szName);
		break;
	case AM_DROWNED:		// Data = Number
		if (pMsg->nData == 1)
			sprintf(str,wtTextId(k_TXT_AMDROWNED,0),pMsg->nData);
		else
			sprintf(str,wtTextId(k_TXT_AMDROWNED,1),pMsg->nData);
		break;
	case AM_SETASIDE:	// Data = Side / Name
		sprintf(str,wtText(k_TXT_AMSETASIDE),pMsg->szString);
		break;
	case AM_REBUILD:	// Data = City / Name
		sprintf(str,wtText(k_TXT_AMREBUILD),g.City[pMsg->nData].szName,pMsg->szString);
		break;
	}
	return str;
}


