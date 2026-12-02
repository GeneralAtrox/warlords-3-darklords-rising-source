// Sage4App.cpp : Defines the initialization routines for the DLL.
//

#include "stdafx.h"
#include <afxdllx.h>
#include "Sage4App.h"
#include "Sage4Appaw.h"

#ifdef _PSEUDO_DEBUG
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

static AFX_EXTENSION_MODULE Sage4AppDLL = { NULL, NULL };

extern "C" int APIENTRY
DllMain(HINSTANCE hInstance, DWORD dwReason, LPVOID lpReserved)
{
	if (dwReason == DLL_PROCESS_ATTACH)
	{
		TRACE0("SAGE4APP.AWX Initializing!\n");
		
		// Extension DLL one-time initialization
		AfxInitExtensionModule(Sage4AppDLL, hInstance);

		// Insert this DLL into the resource chain
		new CDynLinkLibrary(Sage4AppDLL);

		// Register this custom AppWizard with MFCAPWZ.DLL
		SetCustomAppWizClass(&Sage4Appaw);
	}
	else if (dwReason == DLL_PROCESS_DETACH)
	{
		TRACE0("SAGE4APP.AWX Terminating!\n");
	}
	return 1;   // ok
}
