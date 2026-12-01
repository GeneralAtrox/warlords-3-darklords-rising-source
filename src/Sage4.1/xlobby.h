/*==========================================================================
 *
 *  Copyright (C) 1995-1996 Microsoft Corporation. All Rights Reserved.
 *
 *  File:       lobby.h
 *  Content:    lobby related routines include file
 *
 *
 ***************************************************************************/
//#include <dplobby.h>

/*
 * Prototypes
 */

extern HRESULT DPLobbyCreate(void);
extern HRESULT DPLobbyConnect(void);
extern HRESULT DPLobbyGetConnectionSettings(void);
extern HRESULT DPLobbyRelease(void);
extern HRESULT DPLobbySetConnectionSettings(void);

extern BOOL xLaunchedByLobby(void);


extern char gszLobbyName[80];
