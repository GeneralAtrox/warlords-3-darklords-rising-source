// midi.cpp

#include "engine/sage/core/sage4.h"
#include <mmsystem.h>


xcMidi::xcMidi(void)
		:xcMultimedia()
{
	m_szFullPath[0] = 0;	
}

xcMidi::~xcMidi(void)
{
	if (gfTurnSoundOff) return;
	if (xIsPlaying())
		xStop();
	if (xIsLoaded())
		xUnload();
}

void  xcMidi::xPlay(void)
{
	if (gfTurnSoundOff) return;

	// If another is playing -> stop it
	if (gMultimediaList.m_idCurrMidi) {
		if (gMultimediaList.m_idCurrMidi == xGetID()) {
			return;
		} else {
			xcMultimedia *pmm = GETMM(gMultimediaList.m_idCurrMidi);
			pmm->xStop();
		}
	}

	// Load this one
	if (xLoad()) {
		return;
	}


	// Play it
	gMultimediaList.m_hMidiDevice = PlayMIDIFile(gSage.xGetHMainWnd(), m_szFullPath);
	if (gMultimediaList.m_hMidiDevice) {
		gMultimediaList.m_idCurrMidi = xGetID();
		gMultimediaList.m_fMidiHasEnded = FALSE;
		xSetPlaying(TRUE);
		xSetPaused(FALSE);
	}

}

void  xcMidi::xStop(void)
{
	if (gfTurnSoundOff) return;
	if (!xIsPlaying()) return;

	// Stop it
	StopMIDIFile(gMultimediaList.m_hMidiDevice);
	gMultimediaList.m_idCurrMidi = 0;
	xSetPlaying(FALSE);
 	xSetPaused(FALSE);

	// Unload it
	xUnload();
}

xWORD xcMidi::xLoad(void)
{
	char szFile[40];

	if (gfTurnSoundOff) return xk_NO_ERROR;

	// Construct the midi file name
	sprintf(szFile,"%s.MID",xGetFile());

	// Get the full path name
	xcFile f(szFile,xk_MODE_READ,xGetPathId());
	if (!f.xExists()) {
		return xk_ERROR_FILENOTFOUND;
	}

	strcpy(m_szFullPath, f.xGetName());

	// Mark as loaded
	xSetLoaded(TRUE);

	return xk_NO_ERROR;
}

void  xcMidi::xUnload(void)
{
	if (gfTurnSoundOff) return;
	// Stop it if it is playing 
	if (xIsPlaying()) {
		xStop();
	}

	// Unload only
	xSetLoaded(FALSE);
}

void  xcMidi::xPause(void)
{
	if (gfTurnSoundOff) return;
	if (!xIsPlaying()) return;
	if (xIsPaused()) return;
	
	xSetPaused(TRUE);

	// Pause playback
    DWORD retval = mciSendCommand ((MCIDEVICEID) gMultimediaList.m_hMidiDevice, MCI_PAUSE,
                             0, NULL);
    if (retval)
        ShowMCIError (gSage.xGetHMainWnd(), retval);

}

void  xcMidi::xResume(void)
{
	if (gfTurnSoundOff) return;
	if (!xIsPlaying()) return;
	if (!xIsPaused()) return;

	xSetPaused(FALSE);

	// resume playback
    DWORD retval = mciSendCommand ((MCIDEVICEID) gMultimediaList.m_hMidiDevice, MCI_RESUME,
                             0, NULL);
    if (retval)
        ShowMCIError (gSage.xGetHMainWnd(), retval);

}

HANDLE xcMidi::PlayMIDIFile (HWND hwndNotify, LPSTR filename)
{
    UINT DeviceID;
    DWORD dwReturn;
    MCI_OPEN_PARMS mciOpenParms;
    MCI_PLAY_PARMS mciPlayParms;

    // Open the device with both device name and device element (file).
    // The first parameter to mciSendCommand is NULL, of course, since
    // there's no device ID yet.
    // It's opened with MCI_WAIT because we want it to finish before
    // continuing.
    mciOpenParms.lpstrDeviceType = "sequencer";
    mciOpenParms.lpstrElementName = filename;
    if (dwReturn = mciSendCommand (NULL, MCI_OPEN,
                                   MCI_OPEN_TYPE | MCI_OPEN_ELEMENT |
                                   MCI_WAIT, (DWORD)(LPVOID)&mciOpenParms)) {
        // Error. Call ShowMCIError.
        ShowMCIError (hwndNotify, dwReturn);
        return 0;
    }
    // Device opened successfully, get the device ID.
    DeviceID = mciOpenParms.wDeviceID;

    // Begin playback. Specify the window to which the MM_MCINOTIFY
    // message will be sent when it completes; the message handler
    // should close the device when it gets it.
    mciPlayParms.dwCallback = MAKELONG(hwndNotify,0)/*(DWORD)hwndNotify*/;
    if (dwReturn = mciSendCommand (DeviceID, MCI_PLAY,
                                   MCI_NOTIFY,
                                   (DWORD)(LPVOID)&mciPlayParms)) {
        // Failed. Display the error and close the device.
        ShowMCIError (hwndNotify, dwReturn);
        mciSendCommand (DeviceID, MCI_CLOSE, 0, NULL);
        return 0;
    }
    return (HANDLE) DeviceID;
}

// Display the MCI error using mciGetErrorString.
void xcMidi::ShowMCIError (HWND parent, DWORD error)
{
    char buf[256];

    mciGetErrorString (error, buf, sizeof(buf));
    MessageBox (parent, buf, "MCI Error", MB_OK|MB_ICONEXCLAMATION);
}

void xcMidi::StopMIDIFile (HANDLE DeviceId)
{
	DWORD retval;

    retval = mciSendCommand ((MCIDEVICEID) DeviceId, MCI_CLOSE,
                             0, NULL);
    if (retval)
        ShowMCIError (gSage.xGetHMainWnd(), retval);
	return;
}


void  xcMidi::xSetVolume(xDWORD p_lVolume)
{
}

