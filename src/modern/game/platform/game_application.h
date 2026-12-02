// war3.h : main header file for the WAR3 application
//

//#define WARLORDS3_DEMO
#define WARLORDS3_DEMO_LIMIT 25
//#define WARLORDS3_DEMO_MPLAYER
//#define WARLORDS_3_DELUXE

//#define WAR3_MULTIPLAY_FILECHECK 1
#define WAR3_MULTIPLAY_FILE0 "\\\\TOLKIEN\\D\\WAR3_100"
#define WAR3_MULTIPLAY_FILE1 "\\\\SERVER-5\\D\\WAR3_v100"


#ifndef DONT_WANT_SAGE4

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "game/platform/resources/resource.h"       // main symbols

#include "game/resources/game_text_ids.h"

#include "game/ui/game_cursors.h"

#endif

extern char gScenario[12];
extern char gCampaign[12];
extern BOOL gIsNetworkGame;
extern xBOOL g_fEnableAltF4;

// Here are the version number rules
//
//		A.BCD  -  it must be 5 characters long
//
//			A = Major Version (Major Rewrite)
//			B = Minor Version (Compatible Network stuff)
//			C = Minor Fixes
//			D = Special Note (a=alpha, b=beta, s=special-release 0=normal-release)
//

//#define WARLORDS3_DEMO
//#define MPLAYER_VERSION

#ifdef WARLORDS3_DEMO
#define VERSION_NUMBER "1.02d"
#else

#ifdef MPLAYER_VERSION
#define VERSION_NUMBER "1.02m"
#else
#define VERSION_NUMBER "1.02"
#endif

#endif

#ifdef WARLORDS_3_DELUXE
#undef VERSION_NUMBER
#define VERSION_NUMBER "0.10b"
#endif

#define MAX_ARMIESPERSQUARE 8
#define MAXGROUP MAX_ARMIESPERSQUARE

#define MAX_PLAYERS 8

#define MAX_MANATYPE 3

#define MAX_MOVEPATH 200
#define MAXCOST MAX_MOVEPATH

#define SHIP_UPKEEP 4

#define MYSELF -1

#define k_FINISHED_DIALOG -1
#define k_ANSWER_YES      -2
#define k_ANSWER_NO       -3
#define k_ANSWER_OKAY     -2
#define k_ANSWER_CANCEL   -3

#define HUMAN -1
#define KNIGHT 0
#define LORD 1
#define WARLORD 2
#define PLAYEROFF 3

#define ALLIED  0
#define PEACE   1
#define WAR     2

#define NO_OWNER MAX_PLAYERS

#define GROUPID_REAL   2
#define GROUPID_DEFEND 1
#define GROUPID_ALONE  0

#define GROUP_NULL -1
#define GROUP_OFF 0
#define GROUP_ON  1

#define HERO_CANT_FLY 0
#define HERO_CAN_FLY 1
#define GROUP_CAN_FLY 2

#define MIN_HITS 1
#define MAX_HITS 4
#define MIN_STRENGTH 1
#define MAX_STRENGTH 9
#define MAX_MODSTRENGTH 15
#define MIN_MOVE 8
#define MAX_MOVE 50
#define MAX_MODMOVE 99
#define MIN_TIME 1
#define MAX_TIME 5
#define MIN_UPKEEP 1
#define MAX_UPKEEP 16
#define MIN_RANGENUM 0
#define MAX_RANGENUM 9
#define MIN_VIEWRANGE 1
#define MAX_VIEWRANGE 7

#define FORCERANGE(a,l,h) a=max((l),min((h),(a)))

#define GROUP_SEA		0
#define GROUP_NORMAL		1
#define GROUP_FLY		2

#define BONUS_NULL	  		0X00
#define BONUS_TYPE2	  		0x01
#define BONUS_TYPE1    			0x02
#define BONUS_NO_ROADS 			0x04
#define BONUS_CONTAINS_SEA		0x08
#define BONUS_AI   	  		0x10
#define BONUS_CONTAINS_LAND		0x20

#define ARMY_IN_TRANSIT -2
#define ARMY_ARRIVED    -1
#define CANNOT_VECTOR 0

#define ARMY_IN_TRANSIT5 -5
#define ARMY_IN_TRANSIT4 -4
#define ARMY_IN_TRANSIT3 -3
#define ARMY_IN_TRANSIT2 ARMY_IN_TRANSIT
#define ARMY_IN_TRANSIT1 ARMY_ARRIVED

#define SACK 2
#define PILLAGE 1


#define NOT_SELECTED            0xff

#define THERE                           -1
#define LARGE_VALUE             0x7fff

#define ERROR   0
#define OK      1
#define YES		1
#define NO		0

#define EOS '\0'
#define EOL '\n'

#define __FUNCPTR__

#define ODD(n)          (n&0x01)
#define EVEN(n)         (!(n&0x01))
#define INRANGE(a,x,y)  ((a)>=(x) && (a)<=(y))
#define OUTRANGE(a,x,y) ((a)<(x) || (a)>(y))

#define ISVOWEL(a)      ((a)=='a' || (a)=='e' || (a)=='i' || (a)=='o' || (a)=='u' || \
			 (a)=='A' || (a)=='E' || (a)=='I' || (a)=='O' || (a)=='U')

#define ON_SCREEN(x,y)  (gMapDisplay.OnScreen(x,y))
#define ON_SCREEN_FULLY(x,y)  (gMapDisplay.OnScreen(x,y,TRUE))
#define NEAR_SCREEN(x,y)  (INRANGE(x,g.View.Left-1,g.View.Right+1) && INRANGE(y,g.View.Top-1,g.View.Bottom+1))

#define APPROX_DIST(x1,y1,x2,y2) (max(abs((x2)-(x1)),abs((y2)-(y1))))

#ifdef MPLAYER_VERSION
#define wtOpen()				gText.xOpen("MPTEXT.TEX")
#else
#define wtOpen()				gText.xOpen()
#endif

#define wtText(id)				gText.xGet(id,0)
#define wtTextId(id,id2)		gText.xGet(id,id2)
#define wtTextRnd(id)			gText.xGet(id0,xk_TEXT_RANDOM)
#define wtClose()				gText.xClose()

extern BOOL confirmGameWindowClose(void);


