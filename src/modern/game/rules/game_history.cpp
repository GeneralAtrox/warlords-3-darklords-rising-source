// history.cpp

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

#include "game/rules/game_history.h"
#include "game/ui/setup/progress_dialog.h"

#define MAX_ER 2

static EVENT_RECORD l_evtArray[MAX_PLAYERS][MAX_ER];


void initEventRecords(void)
{
	xWORD p,i;

	for (p=0;p<MAX_PLAYERS;p++) {
		for (i=0;i<MAX_ER;i++) {
			l_evtArray[p][i].nType = EVT_NONE;
		}
	}
	return;
}

void addEventRecord(xWORD p_nType, xWORD p_nSide, xWORD p_nData, 
					char *p_szString, xWORD p_nX/*=-1*/, xWORD p_nY/*=-1*/, xWORD p_nUniqueId/*=-1*/)
{
	EVENT_RECORD evt;
	xWORD nIndex;

	// Set up the record
	evt.nType = p_nType;
	evt.nSide = p_nSide;
	evt.nData = p_nData;
	evt.nX = p_nX;
	evt.nY = p_nY;
	evt.nUniqueId = p_nUniqueId;
	strcpy(evt.szString,p_szString);

	// See if we have room
	nIndex = (l_evtArray[p_nSide][1].nType < l_evtArray[p_nSide][0].nType) ? 1 : 0;

	// Check it and add it
	if (l_evtArray[p_nSide][nIndex].nType < p_nType) {
		l_evtArray[p_nSide][nIndex] = evt;
	}

	return;
}


void turnUpdateHistory(void)
{
	HISTORY_HEADER hdr;
	xWORD i,j,nSize,nEvtRec=0;
	char bCityOwner[MAX_CITIES];
    EVENT_RECORD evtArray[MAX_PLAYERS*MAX_ER];
	xcFile f;

	recalcWinning();

	// Header
	nSize = sizeof(HISTORY_HEADER);
	hdr.nTurn = gTurn.GetCurrentTurn();
	for (i=0;i<MAX_PLAYERS;i++) {
		hdr.lGold[i] = (g.Player[i].fUsed && g.Player[i].fAlive) ? g.Player[i].lGold : 0;
		hdr.nWinning[i] = (g.Player[i].fUsed && g.Player[i].fAlive) ? gWinning[i] : 0;
		hdr.nCities[i] = (g.Player[i].fUsed && g.Player[i].fAlive) ? gNumCities[i] : 0;
	}

	// Get city owners
	nSize += g.nMaxCities * sizeof(char);
	for (i=0;i<g.nMaxCities;i++) {
		bCityOwner[i] = (g.City[i].bLevel == 0) ? -1 : g.City[i].bOwner;
	}

	// Massage Event Records
	for (i=0;i<MAX_PLAYERS;i++) {
		for (j=0;j<MAX_ER;j++) {
			if (l_evtArray[i][j].nType > 0) {
				evtArray[nEvtRec] = l_evtArray[i][j];
				nEvtRec++;
			}
		}
	}
	hdr.nEventRecords = nEvtRec;
	nSize += nEvtRec*sizeof(EVENT_RECORD);

	// Append to file (or write if turn 1!)
	hdr.nSize = nSize;
	if (hdr.nTurn == 1) {
		if (!f.xOpen(HISTORYFILE,xk_MODE_WRITE)) return;
	} else {
		if (!f.xOpen(HISTORYFILE,xk_MODE_APPEND)) return;
		f.xSeek(f.xLength(),xk_SEEK_FROMSTART);
	}
	f.xWrite(&hdr,sizeof(HISTORY_HEADER));
	f.xWrite(bCityOwner,g.nMaxCities * sizeof(char));
	f.xWrite(evtArray,nEvtRec*sizeof(EVENT_RECORD));
	f.xClose();


	// Reset event records
	initEventRecords();

	return;
}

#define MEMSIZE 2048

void saveHistory(xcFile *pf)
{
	xcFile f;
	xDWORD lData=0,lSize;
	char *pMem;

	// Copy history.dat into this file
	if (f.xOpen(HISTORYFILE,xk_MODE_READ)) {
		lData = f.xLength();


		// Save file
		pMem = (char *) xAllocMem(MEMSIZE);
		if (pMem) {
			pf->xWrite(&lData,sizeof(xDWORD));
			
			while (lData > 0) {
				lSize = min(MEMSIZE,lData);
				f.xRead(pMem,lSize);
				lData -= lSize;
				pf->xWrite(pMem,lSize);
			}
			xFreeMem(pMem);

		} else {
			lData = 0;
			pf->xWrite(&lData,sizeof(xDWORD));
		}


		f.xClose();
	} else {
		pf->xWrite(&lData,sizeof(xDWORD));
	}

	// Copy Event records into this file
	pf->xWrite(l_evtArray,sizeof(l_evtArray));
}

void loadHistory(xcFile *pf)
{
	xDWORD lData=0,lSize;
	xcFile f;
	char *pMem;

	xFileDelete(HISTORYFILE);

	// Read out a new history.dat
	pf->xRead(&lData,sizeof(xDWORD));
	if (lData > 0) {
		if (f.xOpen(HISTORYFILE,xk_MODE_WRITE)) {

			// Create file
			pMem = (char *) xAllocMem(MEMSIZE);
			if (pMem) {
				
				while (lData > 0) {
					lSize = min(MEMSIZE,lData);
					pf->xRead(pMem,lSize);
					lData -= lSize;
					f.xWrite(pMem,lSize);
				}
				xFreeMem(pMem);

			} 

			f.xClose();
		}
	}

	// Read out event records
	pf->xRead(l_evtArray,sizeof(l_evtArray));
}


void getGoldHistory(xDWORD *p_lArray)
{
	xWORD nTurns = gTurn.GetCurrentTurn();
	xWORD t,p;
	xcFile f;
	HISTORY_HEADER hdr;

	// Init to zero
	for (t=0;t<nTurns;t++) {
		for (p=0;p<MAX_PLAYERS;p++) {
			GETTURNDATA(p_lArray,t,p) = 0;
		}
	}

	// Recover records from history file
	if (f.xOpen(HISTORYFILE,xk_MODE_READ)) {
		for (t=0;t<nTurns-1;t++) {
			f.xRead(&hdr,sizeof(hdr));
			for (p=0;p<MAX_PLAYERS;p++) {
				GETTURNDATA(p_lArray,t,p) = hdr.lGold[p];
			}
			f.xSeek(hdr.nSize-sizeof(hdr), xk_SEEK_FROMHERE);
		}
		f.xClose();
	}

	// Add current turn
	for (p=0;p<MAX_PLAYERS;p++) {
		GETTURNDATA(p_lArray,nTurns-1,p) = g.Player[p].lGold;
	}
}

void getCityHistory(char *p_cArray)
{
	xWORD nTurns = gTurn.GetCurrentTurn();
	xWORD t,c;
	xcFile f;
	HISTORY_HEADER hdr;
	char cCities[MAX_CITIES];

	// Init to zero
	for (t=0;t<nTurns;t++) {
		for (c=0;c<g.nMaxCities;c++) {
			GETCITYDATA(p_cArray,t,c) = MAX_PLAYERS;
		}
	}

	// Recover records from history file
	if (f.xOpen(HISTORYFILE,xk_MODE_READ)) {
		for (t=0;t<nTurns-1;t++) {
			f.xRead(&hdr,sizeof(hdr));
			f.xRead(cCities,g.nMaxCities*sizeof(char));
			for (c=0;c<g.nMaxCities;c++) {
				GETCITYDATA(p_cArray,t,c) = cCities[c];
			}
			f.xSeek(hdr.nSize-sizeof(hdr)-g.nMaxCities*sizeof(char), xk_SEEK_FROMHERE);
		}
		f.xClose();
	}

	// Add current turn
	for (c=0;c<g.nMaxCities;c++) {
		GETCITYDATA(p_cArray,nTurns-1,c) = (g.City[c].bLevel == 0) ? -1 : g.City[c].bOwner;
	}
}

void getNumCitiesHistory(xDWORD *p_lArray)
{
	xWORD nTurns = gTurn.GetCurrentTurn();
	xWORD t,p;
	xcFile f;
	HISTORY_HEADER hdr;

	// Init to zero
	for (t=0;t<nTurns;t++) {
		for (p=0;p<MAX_PLAYERS;p++) {
			GETTURNDATA(p_lArray,t,p) = 0;
		}
	}

	// Recover records from history file
	if (f.xOpen(HISTORYFILE,xk_MODE_READ)) {
		for (t=0;t<nTurns-1;t++) {
			f.xRead(&hdr,sizeof(hdr));
			for (p=0;p<MAX_PLAYERS;p++) {
				GETTURNDATA(p_lArray,t,p) = (xDWORD) hdr.nCities[p];
			}
			f.xSeek(hdr.nSize-sizeof(hdr), xk_SEEK_FROMHERE);
		}
		f.xClose();
	}

	// Add current turn
	recalcNumCities();
	for (p=0;p<MAX_PLAYERS;p++) {
		GETTURNDATA(p_lArray,nTurns-1,p) = (xDWORD) gNumCities[p];
	}
}

void getWinHistory(xDWORD *p_lArray)
{
	xWORD nTurns = gTurn.GetCurrentTurn();
	xWORD t,p;
	xcFile f;
	HISTORY_HEADER hdr;

	// Init to zero
	for (t=0;t<nTurns;t++) {
		for (p=0;p<MAX_PLAYERS;p++) {
			GETTURNDATA(p_lArray,t,p) = 0;
		}
	}

	// Recover records from history file
	if (f.xOpen(HISTORYFILE,xk_MODE_READ)) {
		for (t=0;t<nTurns-1;t++) {
			xDWORD lRd = f.xRead(&hdr,sizeof(hdr));
			for (p=0;p<MAX_PLAYERS;p++) {
				GETTURNDATA(p_lArray,t,p) = (xDWORD) hdr.nWinning[p];
			}
			f.xSeek(hdr.nSize-sizeof(hdr), xk_SEEK_FROMHERE);
		}
		f.xClose();
	}

	// Add current turn
	recalcWinning();
	for (p=0;p<MAX_PLAYERS;p++) {
		GETTURNDATA(p_lArray,nTurns-1,p) = (xDWORD) gWinning[p];
	}

}


void *getEventHistory(void)
{
	char *pMem=NULL,*pTempMem;
	xWORD nTurns = gTurn.GetCurrentTurn();
	xWORD lTotalSize=0L;
	xWORD i,j,t,nEvtRec=0;
	MEMORY_EVENT_RECORD *pmev;
	xcFile f;
	HISTORY_HEADER hdr;

	// Find out how much memory we need
	if (f.xOpen(HISTORYFILE,xk_MODE_READ)) {

		// Historical Events
		for (t=0;t<nTurns-1;t++) {
			xDWORD lRd = f.xRead(&hdr,sizeof(hdr));
			f.xSeek(hdr.nSize-sizeof(hdr), xk_SEEK_FROMHERE);
			lTotalSize += sizeof(MEMORY_EVENT_RECORD) + hdr.nEventRecords*sizeof(EVENT_RECORD);
		}
		f.xClose();

		// Current Events
		for (i=0;i<MAX_PLAYERS;i++) {
			for (j=0;j<MAX_ER;j++) {
				if (l_evtArray[i][j].nType > 0) {
					nEvtRec++;
				}
			}
		}
		lTotalSize += sizeof(MEMORY_EVENT_RECORD) + nEvtRec*sizeof(EVENT_RECORD);
	} else {
		return NULL;
	}

	// Allocate the memory
	pMem = (char *) xAllocMem(lTotalSize);
	if (!pMem) return NULL;


	// Read each turn's events into memory
	pTempMem = pMem;
	if (f.xOpen(HISTORYFILE,xk_MODE_READ)) {

		// Historical Data
		for (t=0;t<nTurns-1;t++) {
			xDWORD lRd = f.xRead(&hdr,sizeof(hdr));

			pmev = (MEMORY_EVENT_RECORD *) pTempMem;
			pmev->nTurn = t;
			pmev->nEvents = hdr.nEventRecords;
			pmev->nSize = sizeof(MEMORY_EVENT_RECORD) + hdr.nEventRecords*sizeof(EVENT_RECORD);
			pTempMem = pTempMem + sizeof(MEMORY_EVENT_RECORD);

			f.xSeek(g.nMaxCities*sizeof(char), xk_SEEK_FROMHERE);
			f.xRead(pTempMem,hdr.nEventRecords*sizeof(EVENT_RECORD));
			pTempMem = pTempMem + hdr.nEventRecords*sizeof(EVENT_RECORD);
		}
		f.xClose();

		// Current Data
		pmev = (MEMORY_EVENT_RECORD *) pTempMem;
		pmev->nTurn = t;
		pmev->nEvents = 0;
		pmev->nSize = sizeof(MEMORY_EVENT_RECORD);
		pTempMem = pTempMem + sizeof(MEMORY_EVENT_RECORD);

		for (i=0;i<MAX_PLAYERS;i++) {
			for (j=0;j<MAX_ER;j++) {
				if (l_evtArray[i][j].nType > 0) {
					memcpy(pTempMem,&(l_evtArray[i][j]),sizeof(EVENT_RECORD));
					pmev->nSize += sizeof(EVENT_RECORD);
					pmev->nEvents += 1;
					pTempMem = pTempMem + sizeof(EVENT_RECORD);
				}
			}
		}


	} else {
		xFreeMem(pMem);
		return NULL;
	}


	return pMem;
}








