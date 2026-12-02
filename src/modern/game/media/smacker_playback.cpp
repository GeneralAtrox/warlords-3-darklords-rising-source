// video.cpp

// LOCALIZATION FRIENDLY
 
#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "engine/sage/core/debug.h"
#include "game/media/smacker_playback.h"
#include "game/resources/sage_resource_ids.h"


#include "War3/SMACK.H"
#include "War3/smackinf.h"

#define DL 0

#undef INRANGE
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/rules/game_state_access.h"

static xBOOL playSmack(char *p_szFile, xWORD p_nFlags, 
					  xWORD p_nX, xWORD p_nY, xID p_idMask);

extern BOOL gWasNetworkGame;

static SmackInfo l_si;

xBOOL playVideo(char *p_szFile, xID p_idPath/*=0*/, xWORD p_nFlags/*=0x00*/, 
					  xWORD p_nX/*=-1*/, xWORD p_nY/*=-1*/, xID p_idMask/*=0*/)
{
	xBOOL ret;
	char myFile[80];
	char szFile[80];

	if (gfTurnSoundOff) return FALSE;
	if (gWasNetworkGame) return FALSE;

	strcpy(myFile,p_szFile);
	if (getVideoSetting() == VIDEO_NONE) return FALSE;
	if (getVideoSetting() == VIDEO_LOWQUALITY) {
		sprintf(myFile,"lo_%s",p_szFile);
	}

	// Get the filename
	xcFile f(myFile,xk_MODE_READ,p_idPath);
#ifdef WARLORDS_3_DELUXE
	// The Steam Deluxe release names the full-quality opening movie DLINTRO.SMK.
	if (p_idPath == kPathVideo && !_stricmp(myFile, "INTRO.SMK") && !f.xExists())
		f.xSetName("DLINTRO.SMK");
#endif
	if (f.xExists()) {
		strcpy(szFile,f.xGetName());
	} else if (p_idPath == kPathCampaign) {
		// The installed campaigns share their chapter movies in VIDEO.
		xcFile sharedMovie(myFile,xk_MODE_READ,kPathVideo);
		if (!sharedMovie.xExists()) return FALSE;
		strcpy(szFile,sharedMovie.xGetName());
	} else {
		return FALSE;
	}

	// Get width & height
	SmackGetInfo(szFile,&l_si);
	if (p_nX < 0 || p_nY < 0) {

		if (p_nX < 0) p_nX = (xWORD) gSage.xGetResolutionX()/2 - (xWORD) l_si.Width/2;
		if (p_nY < 0) p_nY = (xWORD) gSage.xGetResolutionY()/2 - (xWORD) l_si.Height/2;
	}

	// Check if we want a mask
	if (p_nFlags & PV_MASK && p_idMask) {
		xcBmap *bm;
		bm = GETBM(p_idMask);
		if (!bm || bm->xLoad()) {
			p_idMask = 0;
		} else {
			bm->xCreateTransparency(0);
		}
	} else {
		p_idMask = 0;

	}

	ret = playSmack(szFile,p_nFlags,p_nX,p_nY,p_idMask);
	if (!ret) {
		return FALSE;
	}

	return TRUE;
}





// ................... SMACKER PLAYBACK STUFF...............


#define ZOOM 1           // change this constant to zoom the playback

static Smack* smk=0;
static PALETTEENTRY pal[256];
static POINT cp={0,0};
static u32 windx,windy;
static u8 doneone=0;
static u32 lastkey=0;
static xWORD nFlags,nX,nY;
static RECT rectArea;


static void captureDisplayPaletteForVideo(HWND wh)
{
    gpDirectDraw->GetColors(0, 256, pal);
}

static void applySmackerFramePalette(void)
{
  u32 i;
  u8* c;

  c=smk->Palette+(3*10);
  for(i=10;i<246;i++) {      // only do the middle 236 colors
    pal[i].peRed=*c++;
    pal[i].peGreen=*c++;
    pal[i].peBlue=*c++;
  }
  gpDirectDraw->SetColors(0, 256, pal);
}

static xBYTE l_savepal[256*3];

static void saveGamePaletteBeforeVideo(void)
{
	gPalette.xGetEntries(0,256,l_savepal);
}

static void restoreGamePaletteAfterVideo(void)
{
	gPalette.xSetEntries(0,256,l_savepal);
}

static xBOOL decodeAndPresentSmackerFrame( HWND win_handle )
{
	//debugMsg((DL+4,"doAdvance: entry\n"));

	if (smk->NewPalette) {  
		//debugMsg((DL+5,"doAdvance: requires new palette\n"));
		applySmackerFramePalette();
		//debugMsg((DL+5,"doAdvance: done new palette\n"));
	}

    long pitch;
    if (nX < 0 || nY < 0 || nX + smk->Width > gResolutionX || nY + smk->Height > gResolutionY)
        return FALSE;
    WaitForSingleObject(ghScreenMutex, INFINITE);
    BYTE* pixels = gpDirectDraw->xLockScreenForDirectAccess(&pitch, nullptr, nullptr);
    SmackToBuffer(smk, nX, nY, pitch, gResolutionY, pixels, 0);
    SmackDoFrame(smk);
    gpDirectDraw->xFreeScreenForDirectAccess();
    ReleaseMutex(ghScreenMutex);
    gpDirectDraw->Present();
    if (SmackToBufferRect(smk, SMACKSURFACESLOW) && !smk->LastRectx && !smk->LastRecty &&
        smk->LastRectw == smk->Width && smk->LastRecth == smk->Height)
        lastkey = smk->FrameNum + 1;

    if ((smk->FrameNum==(smk->Frames-1))) {// goto the next if not on the last
		//debugMsg((DL+5,"doAdvance: end of anim! bye!\n"));
		// Handle looping
		if (nFlags & PV_LOOP) {
			SmackNextFrame(smk);
		} else {
			return FALSE;
		}
    } else   {
		//debugMsg((DL+5,"doAdvance: need next frame\n"));
		SmackNextFrame(smk);
		//debugMsg((DL+5,"doAdvance: got next frame\n"));
	}

	//debugMsg((DL+4,"doAdvance: end\n"));

	return TRUE;
}


static xBOOL decodeAndPresentMaskedSmackerFrame( HWND win_handle , xcBmap *posbm, xcBmap *pmaskbm)
{
	//debugMsg((DL+4,"doAdvance: entry\n"));

	if (smk->NewPalette) {  
		//debugMsg((DL+5,"doAdvance: requires new palette\n"));
		applySmackerFramePalette();
		//debugMsg((DL+5,"doAdvance: done new palette\n"));
	}

	xBYTE *lpSurface;
	xDWORD lPitch;
	BOOL   fNeedOffset;

	lpSurface = posbm->xLockForDirectAccess(&lPitch,&fNeedOffset,NULL);
	if (!lpSurface) return FALSE;
    SmackToBuffer(smk,0,0,lPitch,l_si.Height,lpSurface,0);
    SmackDoFrame(smk);
    posbm->xFreeForDirectAccess();


	pmaskbm->xBlitTransparent(0,0,l_si.Width,l_si.Height,posbm,0,0);

    while (SmackToBufferRect(smk,SMACKSURFACEFAST))
		posbm->xBlitTransparentToScreen(smk->LastRectx,smk->LastRecty,smk->LastRectw,smk->LastRecth,
						nX+smk->LastRectx,nY+smk->LastRecty);


    if ((smk->FrameNum==(smk->Frames-1))) {// goto the next if not on the last
		// Handle looping
		if (nFlags & PV_LOOP) {
			SmackNextFrame(smk);
		} else {
			return FALSE;
		}
    } else   {
		SmackNextFrame(smk);
	}


	return TRUE;
}




static xBOOL playSmack(char *p_szFile, xWORD p_nFlags, 
					  xWORD p_nX, xWORD p_nY, xID p_idMask)
{
	HWND wh;
	MSG msg;

	//debugMsg((DL+0,"playSmack: file=%s, flags=0x%x x=%d y=%d\n",p_szFile,p_nFlags,p_nX,p_nY));

	nFlags = p_nFlags;
	nX = p_nX;
	nY = p_nY;

	// Inform Smacker of DirectSound
	SmackSoundUseDirectSound(gDigiSystem.xGetDirectSound());
	//debugMsg((DL+1,"playSmack: using directsound\n"));

	// Open the Smacker file
	smk=SmackOpen(p_szFile,SMACKTRACKS,SMACKAUTOEXTRA);
	if (!smk) {
		return FALSE;
	}
	//debugMsg((DL+1,"playSmack: file opened successfully\n"));


	// Set up a base palette
	if (nFlags & PV_PALETTE) saveGamePaletteBeforeVideo();
	wh = gSage.xGetHMainWnd();
	captureDisplayPaletteForVideo(wh);
	//debugMsg((DL+1,"playSmack: initialized palette\n"));

	// Do we need to black out the whole screen?
	// Figure out the area this affects anyways...
	xINT it,il,ir,ib;
	if (nFlags & PV_BLACKSCREEN) {
		il = 0;
		it = 0;
		ir = gSage.xGetResolutionX()-1;
		ib = gSage.xGetResolutionY()-1;
	} else {
		il = p_nX;
		it = p_nY;
		ir = p_nX+l_si.Width-1;
		ib = p_nY+l_si.Height-1;
	}
	gDisplay.xModifyForOffsetNeg(&il, &it);
	gDisplay.xModifyForOffsetNeg(&ir, &ib);
	rectArea.left = il;
	rectArea.top = it;
	rectArea.right = ir;
	rectArea.bottom = ib;
	if (nFlags & PV_BLACKSCREEN) {
		xFillRect(&rectArea,0);
	}

	// Turn off the cursor
	if (gAnimCursor) gAnimCursor->xHide();



	if (p_idMask) {

		// CODE TO ANIMIATE VIA A SECONDARY SURFACE WITH A MASK

		// Create an offscreen bitmap
		xcBmap osbm,*pmaskbm;
		osbm.xInit(0,"",0,TRUE,l_si.Width,l_si.Height,0);
		osbm.xLoad();
		pmaskbm = GETBM(p_idMask);

		// Main video loop
		for (;;) {
			//debugMsg((DL+2,"playSmack: new loop\n"));
			if (PeekMessage(&msg, 0, 0, 0, PM_REMOVE)) {
				// Handle windows messages
				if (msg.message == WM_QUIT)
					break;
				TranslateMessage(&msg);
				DispatchMessage(&msg);
				//debugMsg((DL+3,"playSmack: processed a windows message\n"));
			} else {
				// Handle Smacker frames
				if (!SmackWait(smk)) {
					//debugMsg((DL+3,"playSmack: time for a new frame\n"));
					if (!decodeAndPresentMaskedSmackerFrame(wh,&osbm,pmaskbm)) {
						//debugMsg((DL+4,"playSmack: error advancing\n"));
						break;
					}
					//debugMsg((DL+4,"playSmack: advanced successfully\n"));
				}

				// Handle SAGE messages
				gSage.xOneLoop(FALSE);
				xcEvent *pe = xDequeueViewEvent();
				while (pe) {
					//debugMsg((DL+3,"playSmack: processing a sage message\n"));
					if (pe->xGetType() == xk_ET_KEY) {
						//debugMsg((DL+3,"playSmack: got key message %d\n",pe->xGetMessage()));
						if (pe->xGetMessage() == 27 && nFlags & PV_ESCAPE) {
							goto endvideoloop;
						}
					}
					if (pe->xGetType() == xk_ET_PADDOWN ||
						pe->xGetType() == xk_ET_LEFTBUTTON ||
						pe->xGetType() == xk_ET_RIGHTBUTTON) {
						//debugMsg((DL+3,"playSmack: got mouse message %d\n",pe->xGetMessage()));
						if (pe->xGetMessage() &&  nFlags & PV_MOUSE) {
							goto endvideoloop;
						}
					}
					pe = xDequeueViewEvent();
				}


			}
		}


	} else {

		// CODE TO ANIMIATE STRAIGHT ONTO THE PRIMARY SURFACE

		// Main video loop
		for (;;) {
			//debugMsg((DL+2,"playSmack: new loop\n"));
			if (PeekMessage(&msg, 0, 0, 0, PM_REMOVE)) {
				// Handle windows messages
				if (msg.message == WM_QUIT)
					break;
				TranslateMessage(&msg);
				DispatchMessage(&msg);
				//debugMsg((DL+3,"playSmack: processed a windows message\n"));
			} else {
				// Handle Smacker frames
				if (!SmackWait(smk)) {
					//debugMsg((DL+3,"playSmack: time for a new frame\n"));
					if (!decodeAndPresentSmackerFrame(wh)) {
						//debugMsg((DL+4,"playSmack: error advancing\n"));
						break;
					}
					//debugMsg((DL+4,"playSmack: advanced successfully\n"));
				}

				// Handle SAGE messages
				gSage.xOneLoop(FALSE);
				xcEvent *pe = xDequeueViewEvent();
				while (pe) {
					//debugMsg((DL+3,"playSmack: processing a sage message\n"));
					if (pe->xGetType() == xk_ET_KEY) {
						//debugMsg((DL+3,"playSmack: got key message %d\n",pe->xGetMessage()));
						if (pe->xGetMessage() == 27 && nFlags & PV_ESCAPE) {
							goto endvideoloop;
						}
					}
					if (pe->xGetType() == xk_ET_PADDOWN ||
						pe->xGetType() == xk_ET_LEFTBUTTON ||
						pe->xGetType() == xk_ET_RIGHTBUTTON) {
						//debugMsg((DL+3,"playSmack: got mouse message %d\n",pe->xGetMessage()));
						if (pe->xGetMessage() &&  nFlags & PV_MOUSE) {
							goto endvideoloop;
						}
					}
					pe = xDequeueViewEvent();
				}


			}
		}

	}
endvideoloop:

	// Close the smacker file
	SmackClose(smk);
	//debugMsg((DL+1,"playSmack: closed file\n"));

	// Do we need to reset the palette
	if ((nFlags & PV_BLACKSCREEN && nFlags & PV_REDRAWBG) || nFlags & PV_BLANKAFTER) {
		xFillRect(&rectArea,0);
	}
	if (nFlags & PV_PALETTE) {
		restoreGamePaletteAfterVideo();
	}

	// Turn on the cursor
	if (gAnimCursor) gAnimCursor->xShow();

	// Do we need to redraw
	if (nFlags & PV_REDRAWBG) {
		gDisplay.xRedrawBackdrop(&rectArea);
		gDisplay.xRedraw(&rectArea);
	}

	//debugMsg((DL+0,"playSmack: end\n"));
	return TRUE;
}
