// STARTUP.CPP
//
// Code file for the view: V_STARTUP
//

#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "startup.h"
#include "vstartup.h"
#include "plain.h"
#include "trans.h"


// Static function declarations
static xWORD startupEvent(xcEvent *p_e);
static void startupLegal(void);
static void startupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void startupPrePost(xWORD p_nFlag);
static void startupDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_startup(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openStartup()
//
void openStartup(void)
{
	//gAnimCursor->xCreateType(0,BM_CURSARROW,32,32,0,0,1);
	//gAnimCursor->xCreateType(1,BM_CURSPOINTER,32,32,0,0,4,2);

    gDisplay.xOpenScreen(SCR_STARTUP, startupEvent, startupLegal, startupCursor, startupPrePost, startupDraw);
    draw_startup(TRUE);



	xEnableScrollbar(SBAR_TEST);
	xEnableScrollbar(SBAR_GFX);

    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// startupEvent()
//
static xWORD startupEvent(xcEvent *p_e)
{
	xcMultimedia *pmm;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
#if 0
        case xk_ET_COMMAND:
			switch (p_e->xGetMessage()) {

				case IDC_STRATEGIC:
					xAddListboxData(LB_TEST,"Strategic");
					xRefresh();
					break;
				case IDC_STUDIES:
					xAddListboxData(LB_TEST,"Studies");
					xRefresh();
					break;
				case IDC_GROUP:
					xAddListboxData(LB_TEST,"Group");
					xRefresh();
					break;

				case ID_CURSOR_ARROW:
					SETCURS(IDC_DEMOARROW);
					break;
				case ID_CURSOR_BIGCROSS:
					SETCURS(IDC_BIGCROSS);
					break;
				case ID_CURSOR_WAIT:
					WAITCURS;
					break;
				case ID_CURSOR_NORMAL:
					ARROWCURS;
					break;
				case ID_MULTIMEDIA_PLAYWAV1:
					pmm = GETMM(MM_WAVTEST1);
					if (pmm) pmm->xPlay();
					break;
				case ID_MULTIMEDIA_STOPWAV1:
					pmm = GETMM(MM_WAVTEST1);
					if (pmm) pmm->xStop();
					break;
				case ID_MULTIMEDIA_PLAYWAV2:
					pmm = GETMM(MM_WAVTEST2);
					if (pmm) pmm->xPlay();
					break;
				case ID_MULTIMEDIA_STOPWAV2:
					pmm = GETMM(MM_WAVTEST2);
					if (pmm) pmm->xStop();
					break;
				case ID_MULTIMEDIA_PLAYWAV3:
					pmm = GETMM(MM_WAVTEST3);
					if (pmm) pmm->xPlay();
					break;
				case ID_MULTIMEDIA_STOPWAV3:
					pmm = GETMM(MM_WAVTEST3);
					if (pmm) pmm->xStop();
					break;
				case ID_MULTIMEDIA_PLAYMIDI:
					pmm = GETMM(MM_FANFARE);
					if (pmm) pmm->xPlay();
					break;
				case ID_MULTIMEDIA_STOPMIDI:
					pmm = GETMM(MM_FANFARE);
					if (pmm) pmm->xStop();
					break;
				case ID_MULTIMEDIA_PLAYCD:
					pmm = GETMM(MM_CDFANFARE);
					if (pmm) pmm->xPlay();
					break;
				case ID_MULTIMEDIA_STOPCD:
					pmm = GETMM(MM_CDFANFARE);
					if (pmm) pmm->xStop();
					break;
				case ID_MULTIMEDIA_PLAYAVI:
					pmm = GETMM(MM_AVITEST);
					if (pmm) {
						gMainWindow.xClear();
						pmm->xPlay();
					}
					break;
				case ID_MULTIMEDIA_STOPAVI:
					pmm = GETMM(MM_AVITEST);
					if (pmm) pmm->xStop();
					break;
				case ID_MULTIMEDIA_PLAYFLI:
					pmm = GETMM(MM_FLCTEST);
					if (pmm) {
						pmm->xPlay();
					}
					break;
				case ID_MULTIMEDIA_STOPFLI:
					pmm = GETMM(MM_FLCTEST);
					if (pmm) pmm->xStop();
					break;

				case IDC_BLIT:
					{
						xBlitScr(BM_TEST, 0,0,320,200, 10,10);
						xBlitScrDarken(BM_TEST, 0,0,320,200, 110,110);
						xBlitScrLighten(BM_TEST, 0,0,320,200, 210,210);
					}
					break;
				case IDC_TRANS:
					{
						xTransScr(BM_TRANSTEST, 0,0,192,21, 60,40);
						xTransScrDarken(BM_TRANSTEST, 0,0,192,21, 60,70);
						xTransScrLighten(BM_TRANSTEST, 0,0,192,21, 60,100);
					}
					break;
				case IDC_BLITFROMSCREEN:
					{
						xcBmap *pbm;
						pbm = new xcBmap;
						if (pbm) {
							pbm->xInit(0, xk_BM_NONE, 0, 0, 200, 200, 0);
							pbm->xLoad(xk_BM_VIDEOMEM);
							pbm->xBlitFromScr(0,0,200,200, 0,0);
							pbm->xBlitScr(0,0,200,200, 200,200);
							delete pbm;
						}
					}
					break;
			}
            break;
#endif

        case xk_ET_BUTTON:
			switch (p_e->xGetMessage()) {
				case BUTT_TEXT:
					xSetDocString(DOC_TEST,"A long string to test out a simple case of a SAGE3 text & graphics document.");
					break;
				case BUTT_FILE:
					xSetDocFile(DOC_TEST,"TEST.TXT");
					break;
				case BUTT_NEXTPAGE:
					xDocNextPage(DOC_TEST);
					break;
				case BUTT_PREVPAGE:
					xDocPrevPage(DOC_TEST);
					break;
			}
            break;

        case xk_ET_PADDOWN:
			xSetStrvf(STRV_TEST,"Button %ld pressed at l(%ld,%ld) g(%ld,%ld)",
						p_e->xGetData(), p_e->xGetLocalX(), p_e->xGetLocalY(), 
						p_e->xGetX(), p_e->xGetY());
			xRefresh();
			if (p_e->xGetData()==0) {
				xDarken(p_e->xGetX(),p_e->xGetY(),32,32);
			} else {
				xLighten(p_e->xGetX(),p_e->xGetY(),32,32);
			}
            break;
        case xk_ET_PADUP:
			xSetStrvf(STRV_TEST,"Button %ld released at l(%ld,%ld) g(%ld,%ld)",
						p_e->xGetData(), p_e->xGetLocalX(), p_e->xGetLocalY(), 
						p_e->xGetX(), p_e->xGetY());
			xRefresh();
            break;
        case xk_ET_PADMOVE:
 			xSetStrvf(STRV_TEST,"Button %ld moved at l(%ld,%ld) g(%ld,%ld)",
						p_e->xGetData(), p_e->xGetLocalX(), p_e->xGetLocalY(), 
						p_e->xGetX(), p_e->xGetY());
			xRefresh();
           break;
        case xk_ET_KEY:
			switch (p_e->xGetMessage()) {
			case 'a':
				{
				xWORD numAux = (xWORD) auxGetNumDevs();
				DEBUG1("Found %d aux(s) on the system",numAux);

				xWORD aux;
				for (aux=0;aux<numAux;aux++) {
					DEBUG1("Testing aux %d",aux);
					AUXCAPS auxCaps;
					auxGetDevCaps(aux, &auxCaps, sizeof(auxCaps));

					if (auxCaps.wTechnology == AUXCAPS_CDAUDIO) {
						DEBUG0("We got a CD");

						DWORD vol;
						auxGetVolume(aux,&vol);
						DEBUG1("Volume is 0x%0lx",vol);

						DWORD tempvol;
						auxSetVolume(aux,0xffffffff);
						auxGetVolume(aux,&tempvol);
						DEBUG1("Full volume is 0x%0lx",tempvol);

						auxSetVolume(aux,0x00000000);
						auxGetVolume(aux,&tempvol);
						DEBUG1("Min volume is 0x%0lx",tempvol);

						auxSetVolume(aux,vol);
						auxGetVolume(aux,&tempvol);
						DEBUG1("Original volume is 0x%0lx",tempvol);


						break;
					} else {
						DEBUG0("No CD found yet");
					}

				}
				}
				break;
			case 'd':
				{
					char ch;

					for (ch='A';ch<='Z';ch++) {
						xWORD nType = xGetDriveType(ch);
						if (nType == xk_DRIVE_REMOVEABLE) {
							if (xIsDriveReady(ch)) {
								DEBUG1("Drive %c is REMOVEABLE and READY",ch);	
							} else {
								DEBUG1("Drive %c is REMOVEABLE and UNREADY",ch);	
							}
						} else if (nType == xk_DRIVE_REMOTE) {
							DEBUG1("Drive %c is REMOTE",ch);	
						} else if (nType == xk_DRIVE_FIXED) {
							DEBUG1("Drive %c is FIXED",ch);	
						} else if (nType == xk_DRIVE_CDROM) {
							if (xIsDriveReady(ch)) {
								DEBUG1("Drive %c is CDROM and READY",ch);	
							} else {
								DEBUG1("Drive %c is CDROM and UNREADY",ch);	
							}
						} else if (nType == xk_DRIVE_RAMDISK) {
							DEBUG1("Drive %c is RAMDISK",ch);	
						}
					}

					ch = xCheckDrivesForFile("\\WL2D.DAT",xk_CHECK_CDROM);
					if (ch) {
						DEBUG1("WL2D.DAT found on drive %c:",ch);
					} else {
						DEBUG0("WL2D.DAT not found");
					}
				}
				break;
			case 'm':
				{
				xWORD numMixers = (xWORD) mixerGetNumDevs();
				DEBUG1("Found %d mixer(s) on the system",numMixers);

				if (numMixers > 0) {
					HMIXER hMix;
					if (mixerOpen(&hMix,0, 0,0,MIXER_OBJECTF_MIXER) == MMSYSERR_NOERROR) {
						DEBUG0("Mixer opened");

						mixerClose(hMix);
						DEBUG0("Mixer closed");
					} else {
						DEBUG0("Unable to open mixer");
					}
				}
				}
				break;
			case 'p':
				openPlain();
				break;
			case 'q':
				gSage.xForceExit();
				break;
			case 't':
				openTrans();
				break;
			case '1':
				xAddListboxData(LB_TEST,"Strategic");
				xRefresh();
				break;
			case '2':
				xAddListboxData(LB_TEST,"Studies");
				xRefresh();
				break;
			case '3':
				xAddListboxData(LB_TEST,"Group");
				xRefresh();
				break;
			case 'z':
				pmm = GETMM(MM_WAVTEST1);
				if (pmm) pmm->xPlay();
				break;
			case 'Z':
				pmm = GETMM(MM_WAVTEST1);
				if (pmm) pmm->xStop();
				break;
			case 'x':
				pmm = GETMM(MM_WAVTEST2);
				if (pmm) pmm->xPlay();
				break;
			case 'X':
				pmm = GETMM(MM_WAVTEST2);
				if (pmm) pmm->xStop();
				break;
			case 'c':
				pmm = GETMM(MM_WAVTEST3);
				if (pmm) pmm->xPlay();
				break;
			case 'C':
				pmm = GETMM(MM_WAVTEST3);
				if (pmm) pmm->xStop();
				break;
			case 'v':
				pmm = GETMM(MM_CDFANFARE);
				if (pmm) pmm->xPlay();
				break;
			case 'V':
				pmm = GETMM(MM_CDFANFARE);
				if (pmm) pmm->xStop();
				break;
			case xk_K_CTRL_L:
				xLine(100,100,150,150, kYellow);
				xLine(150,150,100,200, kYellow);
				xLine(100,200, 50,150, kYellow);
				xLine( 50,150,100,100, kYellow);
				break;
			case xk_K_CTRL_M:
				xLineBM(BM_BUTTONS, 22, 46, 26, 16, kYellow);
				xLineBM(BM_BUTTONS,122,146,126,116, kYellow);
				xLineBM(BM_BUTTONS,  0,  0,199,199, kYellow);
				//xLineBM(BM_BUTTONS, 50,  0,  0, 50, kYellow);
				//xLineBM(BM_BUTTONS,  0, 50, 50,100, kYellow);
				xBlitScr(BM_BUTTONS,0,0,200,200, 0,0);
				break;
			case xk_K_CTRL_X:
				ShowWindow(gSage.xGetHMainWnd(),SW_MINIMIZE);
				break;
			case xk_K_CTRL_V:
				{
					static xWORD id=0;

					id =  (id+1)%5;
					
					switch (id) {
					case 0:
						gMultimediaList.xSetCDVolume(xk_CDVOL_VERYLOUD);
						break;
					case 1:
						gMultimediaList.xSetCDVolume(xk_CDVOL_LOUD);
						break;
					case 2:
						gMultimediaList.xSetCDVolume(xk_CDVOL_NORMAL);
						break;
					case 3:
						gMultimediaList.xSetCDVolume(xk_CDVOL_QUIET);
						break;
					case 4:
						gMultimediaList.xSetCDVolume(xk_CDVOL_SILENT);
						break;
					}


				}
				break;
			case xk_K_F1:
				xSetStrvf(STRV_TEST,"Net Id:%d Total:%d",xCommMyNumber(),xCommPlayerNumber());
				xRefresh();
				break;
			case xk_K_F2:
				{
				xWORD me = xCommMyNumber();
				xSendData(1,&me,sizeof(me));
				}
				break;

			}
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_SCROLLBAR:
			xSetStrvf(STRV_TEST,"Scrollbar Event: %ld",p_e->xGetData());
			xRefresh();
            break;
		case xk_ET_LISTBOX:
			xSetStrvf(STRV_TEST,"Listbox Event: %ld",p_e->xGetData());
			xRefresh();
			break;
		case xk_ET_LBDCLICK:
			xSetStrvf(STRV_TEST,"Listbox DClick Event: %ld",p_e->xGetData());
			xRefresh();
			break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// startupLegal()
//
static void startupLegal(void)
{		   
	xSetButton(PAD_TEST,xk_UP);
	xSetButton(BUTT_PREVPAGE,xk_UP);
	xSetButton(BUTT_NEXTPAGE,xk_UP);
	xSetButton(BUTT_TEXT,xk_UP);
	xSetButton(BUTT_FILE,xk_UP);
	xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// startupCursor()
//
static void startupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    //if (idButt) SETCURS(IDC_DEMOARROW);
    //else        ARROWCURS;
    if (idButt) gAnimCursor->xSetType(2);
    else        gAnimCursor->xSetType(1);
    return;
}


/////////////////////////////////////////////////////////
//
// startupPrePost()
//
static void startupPrePost(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
           break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
			xSetStrv(STRV_TEST,"Click on the large box above...");
			xRefresh();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			xSetStrv(STRV_TEST,"Click on the large box above...");
			xLegalButtons();
			xRefresh();
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// startupDraw()
//
static void startupDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
		case 0:
			break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_startup()
//
static void draw_startup(BOOL p_fDrawAll)
{
	xSetStrvf(STRV_PLAYER,"Player %d of %d",xCommMyNumber()+1,xCommPlayerNumber());
	xRefresh();
    return;
}


void doMessage(xWORD id)
{
	xSetStrvf(STRV_TEST,"Message from %d received",id);
	xRefresh();
}


// End of STARTUP.CPP
