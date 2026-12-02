// audiocd.cpp
// handles CD audio

#include "engine/sage/core/sage4.h"
#include <mmsystem.h>
#include "engine/sage/core/debug.h"

#define DL	0

#define SHOW_ERROR 0
//#define SHOW_ERROR 1

static void setLocalTrackVolume(xDWORD volume)
{
	char command[80];
	sprintf(command, "setaudio WarlordsMusic volume to %ld", volume * 1000L / 65535L);
	mciSendString(command, NULL, 0, NULL);
}

static HANDLE playLocalTrack(HWND window, UINT track)
{
	char filename[32];
	sprintf(filename, "MUSIC\\%02u.wav", track);
	MCI_OPEN_PARMS open = {};
	open.lpstrDeviceType = "mpegvideo";
	open.lpstrElementName = filename;
	open.lpstrAlias = "WarlordsMusic";
	if (mciSendCommand(0, MCI_OPEN, MCI_OPEN_TYPE | MCI_OPEN_ELEMENT | MCI_OPEN_ALIAS | MCI_WAIT,
	                   (DWORD_PTR)&open)) return NULL;

	setLocalTrackVolume(gMultimediaList.xGetCDVolume());
	MCI_PLAY_PARMS play = {};
	play.dwCallback = (DWORD_PTR)window;
	if (mciSendCommand(open.wDeviceID, MCI_PLAY, MCI_NOTIFY, (DWORD_PTR)&play)) {
		mciSendCommand(open.wDeviceID, MCI_CLOSE, MCI_WAIT, 0);
		return NULL;
	}
	return (HANDLE)(UINT_PTR)open.wDeviceID;
}

xcAudioCD::xcAudioCD(void)
		:xcMultimedia()
{
	m_nTrack = 2;	
}

xcAudioCD::~xcAudioCD(void)
{
	if (xIsPlaying())
		xStop();
}

void  xcAudioCD::xPlay(void)
{
	if (gfTurnSoundOff) return;

	// If another is playing -> stop it
	if (gMultimediaList.m_idCurrCD) {
		xcMultimedia *pmm = GETMM(gMultimediaList.m_idCurrCD);
		pmm->xStop();
	}

	xLoad();

	// Play it
	gMultimediaList.m_hCDDevice = xFileExists("MUSIC\\02.wav")
		? playLocalTrack(gSage.xGetHMainWnd(), m_nTrack)
		: PlayCDTrack(gSage.xGetHMainWnd(), m_nTrack);
	if (gMultimediaList.m_hCDDevice) {
		gMultimediaList.m_idCurrCD = xGetID();
		gMultimediaList.m_fCDHasEnded = FALSE;
		xSetPlaying(TRUE);
		xSetPaused(FALSE);
	}
}


int xcAudioCD::xGetTrackNum()
{
	return m_nTrack;
}


void  xcAudioCD::xStop(void)
{
	if (gfTurnSoundOff) return;
	if (!xIsPlaying()) return;

	// Stop it
    DWORD retval = mciSendCommand ((MCIDEVICEID) gMultimediaList.m_hCDDevice, MCI_STOP,
                             0, NULL);
    if (retval)
        ShowMCIError (gSage.xGetHMainWnd(), retval);

    retval = mciSendCommand ((MCIDEVICEID) gMultimediaList.m_hCDDevice, MCI_CLOSE,
                             0, NULL);
    if (retval)
        ShowMCIError (gSage.xGetHMainWnd(), retval);

	// Fix data
	gMultimediaList.m_idCurrCD = 0;
	gMultimediaList.m_hCDDevice = NULL;
	xSetPlaying(FALSE);
 	xSetPaused(FALSE);

}

xWORD xcAudioCD::xLoad(void)
{
	// Convert TEXT track number to real track
	xDWORD lTrack;

	if (gfTurnSoundOff) return xk_NO_ERROR;
	if (sscanf(xGetFile(),"%ld",&lTrack)) {
		m_nTrack = (xWORD) lTrack;	
	}
	xSetLoaded(TRUE);

	return xk_NO_ERROR;
}

void  xcAudioCD::xUnload(void)
{
	if (gfTurnSoundOff) return;

	// Stop it if it is playing 
	if (xIsPlaying()) {
		xStop();
	}
	xSetLoaded(FALSE);

}

void  xcAudioCD::xPause(void)
{
	if (gfTurnSoundOff) return;

	// Pause & Resume not legal MCI commands for CDs
	xStop();
}

void  xcAudioCD::xResume(void)
{
	if (gfTurnSoundOff) return;

	// Pause & Resume not legal MCI commands for CDs
	xPlay();
}

void xcAudioCD::ShowMCIError (HWND parent, DWORD error)
{

#if SHOW_ERROR
    char buf[256];

    mciGetErrorString (error, buf, sizeof(buf));
    MessageBox (parent, buf, "MCI Error", MB_OK|MB_ICONEXCLAMATION);
#endif

}

HANDLE xcAudioCD::PlayCDTrack (HWND hwndNotify, UINT track)
{
    DWORD dwReturn,dwOrd;
    MCI_PLAY_PARMS mciPlayParms;
    MCI_SET_PARMS mciSetParms;
    UINT DeviceID;

    // Open the cdaudio device (simple) with wait.
	MCI_OPEN_PARMS mciOpenParms;
	DWORD lVal = (DWORD) MCI_DEVTYPE_CD_AUDIO;
	dwOrd = gMultimediaList.xGetCDDevice();
	lVal |= (dwOrd << 16);
	mciOpenParms.lpstrDeviceType = (LPSTR) lVal;
    //mciOpenParms.lpstrDeviceType = "cdaudio";
    dwReturn = mciSendCommand (NULL, MCI_OPEN,
                               MCI_OPEN_TYPE | MCI_OPEN_TYPE_ID | MCI_WAIT,
                               (DWORD)(LPVOID)&mciOpenParms);
    if (dwReturn) {
        ShowMCIError (hwndNotify, dwReturn);
        return 0;
    }
    // Get the device ID.
    DeviceID = mciOpenParms.wDeviceID;

    // Set the current time format to TMSF.
    // This should be the default, but do it anyway.
    mciSetParms.dwTimeFormat = MCI_FORMAT_TMSF;
    dwReturn = mciSendCommand (DeviceID, MCI_SET,
                               MCI_WAIT|MCI_SET_TIME_FORMAT,
                               (DWORD)(LPVOID)&mciSetParms);
    if (dwReturn) {
		// Close device
		mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE,
                             0, NULL);
        ShowMCIError (hwndNotify, dwReturn);
        return 0;
    }

	// Find out how long the track is...
	MCI_STATUS_PARMS mciStatusParms;
	mciStatusParms.dwItem = MCI_STATUS_LENGTH/* | MCI_TRACK*/;
	mciStatusParms.dwTrack = track;
    dwReturn = mciSendCommand (DeviceID, MCI_STATUS,
                               MCI_WAIT|MCI_STATUS_ITEM|MCI_TRACK,
                               (DWORD)(LPVOID)&mciStatusParms);
	if (dwReturn) {
		// Close device
		mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE,
                             0, NULL);
        ShowMCIError (hwndNotify, dwReturn);
        return 0;
	}
	BYTE t,m,s,f;
	f = MCI_MSF_FRAME(mciStatusParms.dwReturn);
	m = MCI_MSF_MINUTE(mciStatusParms.dwReturn);
	s = MCI_MSF_SECOND(mciStatusParms.dwReturn);
	t = (BYTE) track;

	//debugMsg((DL+0,"xcAudioCD::PlayCDTrack: t=%d m=%d s=%d f=%d\n",(xWORD)t,(xWORD)m,(xWORD)s,(xWORD)f));

    // Set the start and stop positions of the CD.
    mciPlayParms.dwFrom = MCI_MAKE_TMSF(track, 0, 0, 0);
    //mciPlayParms.dwTo = MCI_MAKE_TMSF(track+1, 0, 0, 0);
    mciPlayParms.dwTo = MCI_MAKE_TMSF(t, m, s, f);
    mciPlayParms.dwCallback = (DWORD)hwndNotify;

    // Send the play command with notification.
    dwReturn = mciSendCommand (DeviceID, MCI_PLAY,
                               MCI_FROM | MCI_TO | MCI_NOTIFY,
                               (DWORD)(LPVOID)&mciPlayParms);
    if (dwReturn) {
		// Close device
		mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE, 0, NULL);
        ShowMCIError (hwndNotify, dwReturn);
        return 0;
    }

	// Get the volume right
	/*xDWORD lVol = gMultimediaList.xGetCDVolume();
	xDWORD lStereoVolume = (lVol << 16) | (lVol);
	auxSetVolume((UINT)DeviceID,lStereoVolume);*/

    // return success.
    return (HANDLE) DeviceID;
}



void  xcAudioCD::xSetVolume(xDWORD p_lVolume)
{
	if (mciGetDeviceID("WarlordsMusic")) setLocalTrackVolume(p_lVolume);
}

