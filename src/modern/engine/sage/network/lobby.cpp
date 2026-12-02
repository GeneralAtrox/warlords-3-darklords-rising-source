/*==========================================================================
 *
 *  Copyright (C) 1995-1996 Microsoft Corporation. All Rights Reserved.
 *
 *  File:       lobby.c
 *  Content:    DirectPlayLobby related code
 *
 *
 ***************************************************************************/
#include "engine/sage/core/sage4.h"
#include <dplobby.h>

/*
 * Externals
 */
extern LPDIRECTPLAY2A                lpIDC;                  // directplay object pointer

/*
 * Globals
 */
LPDPLCONNECTION                     glpdplConnection;       // connection settings

/*
 * Statics
 */
static LPDIRECTPLAYLOBBY            glpDPL;                 // lobby object pointer

char gszLobbyName[80]="";

/*
 * DPLobbyCreate
 *
 * Wrapper for DirectPlayLobby DirectPlayLobbyCreate API.
 */
HRESULT DPLobbyCreate(void)
{
    HRESULT hr=E_FAIL;

    hr = DirectPlayLobbyCreate(NULL, &glpDPL, NULL, NULL, 0);   

    return hr;
}

/*
 * DPLobbyConnect
 *
 * Wrapper for DirectPlayLobby Connect API.
 */
HRESULT DPLobbyConnect(void)
{
    HRESULT hr=E_FAIL;

    hr = glpDPL->Connect(0, &lpIDC, NULL) ;    

    return hr;
}

/*
 * DPLobbyGetConnectionSettings
 *
 * Wrapper for DirectPlayLobby GetConnectionSettings API
 */
HRESULT DPLobbyGetConnectionSettings(void)
{
    HRESULT hr=E_FAIL;
    DWORD dwSize;

    if (glpDPL)
    {
        // get size for the connection settings structure
        hr = glpDPL->GetConnectionSettings(0, NULL, &dwSize);
        if (DPERR_BUFFERTOOSMALL == hr)
        { 
            // if we already have one, free it
            if (glpdplConnection)
            {
                free(glpdplConnection);
                glpdplConnection = NULL;
            }

            // allocate memory for the new one
            glpdplConnection = (LPDPLCONNECTION) malloc(dwSize);

            // get the connection settings
            if (glpdplConnection)
                hr = glpDPL->GetConnectionSettings(0, glpdplConnection, &dwSize);
        }
    }

    return hr;
}

/*
 * DPLobbyRelease
 *
 * Wrapper for DirectPlayLobby Release API
 */
HRESULT DPLobbyRelease(void)
{
    HRESULT hr=E_FAIL;

    // free our connection settings
    if (glpdplConnection)
    {
        free(glpdplConnection);
        glpdplConnection = NULL;
    }

    // release the lobby object
    if (glpDPL)
    {
        hr = glpDPL->Release();
        glpDPL = NULL;
    }
    return hr;
}

/*
 * DPLobbySetConnectionSettings
 *
 * Wrapper for DirectPlayLobby SetConnectionSettings API
 */
HRESULT DPLobbySetConnectionSettings(void)
{
    HRESULT hr=E_FAIL;

    hr = glpDPL->SetConnectionSettings(0, 0, glpdplConnection);

    return hr;
}


/*
 * LaunchedByLobby
 *
 * Determines if we were launched by a lobby. If so, gets the connection settings
 * and creates our player using the information from the lobby
 */
BOOL xLaunchedByLobby(void)
{
    HRESULT hr;
    HWND    hwndStatus;

    // create a lobby object
    hr = DPLobbyCreate();
    if (FAILED(hr))
    {
        //ShowError(IDS_DPLOBBY_ERROR_C);
        return FALSE;
    }

    // get connection settings from the lobby (into glpdplConnection)
    hr = DPLobbyGetConnectionSettings();
    if (FAILED(hr))
    {
        if (DPERR_NOTLOBBIED == hr)
        {
            // we were not lobbied - start up game normally
            hr = DPLobbyRelease();
            if (FAILED(hr))
            {
                //ShowError(IDS_DPLOBBY_ERROR_R);
                goto FAIL;
            }
            // move on
            return FALSE;
        }
        else
        {
            //ShowError(IDS_DPLOBBY_ERROR_GCS);
            goto FAIL;
        }
    }

    // are we hosting or joining ?
    if (glpdplConnection->dwFlags & DPLCONNECTION_CREATESESSION)
    {
        IsHost = TRUE;
    }

    // set our session flags
    glpdplConnection->lpSessionDesc->dwFlags = DPSESSION_MIGRATEHOST | 
                                                 DPSESSION_KEEPALIVE;

    // let lobby know our connection flags
    hr = DPLobbySetConnectionSettings();
    if (FAILED(hr))
    {
        //ShowError(IDS_DPLOBBY_ERROR_SCS);
        goto FAIL;
    }

    if ( !IsHost ) 
    {
        // show splash screen and 
        // connection status if we are joining a game
        //UpdateWindow(ghWndMain);
        //hwndStatus = ShowConnectStatus();
    }
    else
    {
        // we are hosting, don't need connection status
        //hwndStatus = NULL;
    }

    // connect to the lobby
    hr = DPLobbyConnect();

    if ( hwndStatus )
    {
        // get rid of the connectino status window
        //DestroyWindow(hwndStatus);
    }

    if (FAILED(hr))
    {
        //ShowError(IDS_DPLOBBY_ERROR_CONNECT);
        goto FAIL;
    }

    // create our player
	strcpy(gszLobbyName,glpdplConnection->lpPlayerName->lpszShortNameA);
	hr = lpIDC->CreatePlayer(&dcoID, glpdplConnection->lpPlayerName, NULL,
								  NULL,0,0);
    if (FAILED(hr))
    {
        //ShowError(IDS_DPLAY_ERROR_CP);
        goto FAIL;
    }


    // cleanup
    hr = DPLobbyRelease();
    if (FAILED(hr))
    {
        //ShowError(IDS_DPLOBBY_ERROR_R);
        goto FAIL;
    }

    // we were lobbied
    return TRUE;

FAIL:
    // cleanup and exit
    DPLobbyRelease();
    exit(0);
    return FALSE;
}

