// avi.cpp : implementation of the avi code
//
#include "engine/sage/core/sage4.h"
#include <mmsystem.h>
#include <vfw.h>

xcMciWindow xcw;

 xcAvi::xcAvi(void)
		:xcMultimedia()
{
	m_szFullPath[0] = 0;
	m_left = -1;
	m_top = -1;
	m_width = 320;
	m_height = 200;
}

xcAvi::~xcAvi(void)
{
	if (gfTurnSoundOff) return;

	if (xIsPlaying())
		xStop();
	if (xIsLoaded())
		xUnload();
}


void  xcAvi::xSetVolume(xDWORD p_lVolume)
{
}


void  xcAvi::xPlay(void)
{
	if (gfTurnSoundOff) return;
	xPlay(-1,-1);
}

void  xcAvi::xPlay(xINT p_left, xINT p_top)
{

	if (gfTurnSoundOff) return;

	gDigiSystem.xSuspend();

	// Load this one
	if (xLoad()) {
		gDigiSystem.xReInit();
		return;
	}


	// Play it
	xINT left;
	xINT top;
	if (p_left < 0) {
		left = (m_left < 0) ? gResolutionX/2 - m_width/2 : m_left;
	} else {
		left = p_left;
	}
	if (m_top < 0) {
		top = (m_top < 0) ? gResolutionY/2 - m_height/2 : p_top;
	} else {
		top = p_top;
	}
	gSage.xModifyForBaseOffset(&left,&top);
	gDisplay.xModifyForOffset(&left,&top);

	// Open the file
	if (xcw.xOpen(left,top,m_width,m_height)) {
		gDigiSystem.xReInit();
		return;
	}
	CWnd *pwnd = pwnd->FromHandle(gSage.xGetHMainWnd());
	//CWnd *pwnd = pwnd->FromHandle(xcw.xGetHWnd());
	if (!m_avi.Open (pwnd, m_szFullPath, left, top)) {
		gDigiSystem.xReInit();
		return;
	}
	gMultimediaList.m_hAviDevice = (HANDLE) m_avi.GetDeviceID();

	if (!m_avi.Start()) {
		gDigiSystem.xReInit();
		return;
	}
	gMultimediaList.m_fAviHasEnded = FALSE;
	gMultimediaList.m_idCurrAvi = xGetID();
	m_left = left;
	m_top = top;

	// Housekeep
	xSetPlaying(TRUE);
	xSetPaused(FALSE);

}

void  xcAvi::xStop(void)
{
	if (gfTurnSoundOff) return;
	if (!xIsPlaying()) return;

	// Stop it
	if (!xIsPaused())
		m_avi.Stop();
	m_avi.Close();
	gMultimediaList.m_idCurrAvi = 0;
	gMultimediaList.m_hAviDevice = 0;

	// Unload it
	xSetPlaying(FALSE);
 	xSetPaused(FALSE);
	xUnload();

	xcw.xClose();

	gPalette.xReset();
	gDigiSystem.xReInit();
}

xWORD xcAvi::xLoad(void)
{
	char szFile[40];
	MainAVIHeader avihdr;

	if (gfTurnSoundOff) return xk_NO_ERROR;

	// Construct the avi file name
	sprintf(szFile,"%s.AVI",xGetFile());

	// Get the full path name
	xcFile f(szFile,xk_MODE_READ,xGetPathId());
	if (!f.xExists())
		return xk_ERROR_FILENOTFOUND;

	if (f.xOpen()) {
		f.xSeek(32,xk_SEEK_FROMSTART);
		f.xRead(&avihdr,sizeof(avihdr));
		f.xClose();

		m_width = (xINT) avihdr.dwWidth;
		m_height = (xINT) avihdr.dwHeight;
	}

	strcpy(m_szFullPath, f.xGetName());

	// Mark as loaded
	xSetLoaded(TRUE);

	return xk_NO_ERROR;
}

void  xcAvi::xUnload(void)
{
	if (gfTurnSoundOff) return;

	// Stop it if it is playing 
	if (xIsPlaying()) {
		xStop();
	}

	// Unload only
	xSetLoaded(FALSE);
}

void  xcAvi::xPause(void)
{
	if (gfTurnSoundOff) return;
	xStop();
}

void  xcAvi::xResume(void)
{
	if (gfTurnSoundOff) return;
	xPlay(m_left,m_top);
}







