#ifndef BNET_APP_H
#define BNET_APP_H

/***************************************************************************
 *
 * Project:		    BroderNet Internal Code (BIC) Module
 *
 * Description:	  Application Specific Defines
 *
 * File:			    APPxxxxx.h
 *
 * Compiler:		  Microsoft Visual C++ 4.2
 *
 * Created By:    Louis Ewens 2/15/97
 *
 *          Copyright 1997 (c) Broderbund Software, Inc., Novato, CA
 *
 ***************************************************************************/



#define BNET_APP_ID_BASE 1
// The game specific ID number.

// The alternate (localized) version suffix
// These must be 99 or less
#define BNET_LANGUAGE_ID_US 0
// U.S. English
#define BNET_LANGUAGE_ID_FRENCH 1
// French
#define BNET_LANGUAGE_ID_GERMAN 2
// German
#define BNET_LANGUAGE_ID_BRITISH 3
// British English


// For example:
// 
// WarLords III base ID is:             1
//
// For each alternate language 
// version we specify a unique ALT #    0, 1, 2, etc.
//
// The combined values will get fed to the BNet App as:  100, 101, 102, etc.
// with the last two digits being the alt # (localized version) and the preceeding
// digit(s) being the app ID.


#define BNET_APP_INSTALLER_NAME "Warlords III"
// The app specific installer key used to find the installed location of BNet.exe

#endif  // BNET_APP_H
