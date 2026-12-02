// mm.cpp

#include "engine/sage/core/sage4.h"
#include "engine/sage/core/debug.h"

#define DL	0

static short l_CDChecking = TRUE;

xcMultimediaList gMultimediaList;

xcMultimediaList::xcMultimediaList(void)
				:xcList(sizeof(xcMultimedia *),50)
{
	// Default number of channels
	m_nChannels = 4;
	m_lVolume = xk_VOL_NORMAL;
	m_fChannelFlip = FALSE;

	// Current midi stuff
    m_hMidiDevice = 0;
	m_idCurrMidi = 0;
	m_fMidiHasEnded = FALSE;

	// Current CD stuff
    m_hCDDevice = 0;
	m_idCurrCD = 0;
	m_fCDHasEnded = FALSE;
	m_lCDVolume = xk_CDVOL_NORMAL;
	m_nOrdinalCDDevice = 0;

	// Current Avi stuff
    m_hAviDevice = 0;
	m_idCurrAvi = 0;
	m_fAviHasEnded = FALSE;

	// Current Flic stuff
	m_idCurrFlic = 0;

}

xcMultimediaList::~xcMultimediaList(void)
{
	// Delete all items in the list
	if (gfTurnSoundOff) return;
	xcMultimedia **ppmm;
	for (ppmm = (xcMultimedia **) xGetFirst(); ppmm; ppmm=(xcMultimedia **)xGetNext()) {
		if ((*ppmm)->xIsPlaying()) {
			(*ppmm)->xStop();
		}
		delete *ppmm;
	}
}

xWORD xcMultimediaList::xInit(void)
{
	//debugMsg((DL+0, "xcMultimediaList::xInit:\n"));

	xRESHDR hdr;
	xDWORD i,lNum;
	xrMULTIMEDIA rmm;
	xcMultimedia *pmm;

	// Init Direct sound stuff
	if (gfTurnSoundOff) return xk_NO_ERROR;
	if (gDigiSystem.xInit()) {
		return xk_ERROR_CANTINITDIGI;
	}

	// Init from resource file
	if (!gResource.xReadHdr(xk_RT_MM,0,&hdr))
		return xk_ERROR_NOMMRESOURCE;

	// Read all the mm
	lNum = hdr.lNum;
	for (i=1;i<lNum;i++) {
		if (!gResource.xRead(xk_RT_MM,0,i,&rmm)) {
			return xk_ERROR_MMNOTFOUND;
		}

		// Create it & Add it to the list
		xcMidi *pmidi;
		xcDigi *pdigi;
		xcAudioCD *pcd;
		xcAvi *pavi;
		xcAnimation *panim;

		switch (rmm.lType)
		{
			case xk_MMT_MIDI:
				pmidi = new xcMidi;
				pmidi->xInit((xID)rmm.lId, rmm.szFile, (xID)rmm.lPath, (xWORD)rmm.lType, rmm.fPermanent, rmm.fLoop);
				pmm = (xcMultimedia *) pmidi;
				gMultimediaList.xAppend(&pmm);
				break;

			case xk_MMT_DIGI:
				pdigi = new xcDigi;
				pdigi->xInit((xID)rmm.lId, rmm.szFile, (xID)rmm.lPath, (xWORD)rmm.lType, rmm.fPermanent, rmm.fLoop);
				pmm = (xcMultimedia *) pdigi;
				gMultimediaList.xAppend(&pmm);
				if (pmm->xIsPermanent()) {
					// Try to load it permanently (must be < LIMIT)
					pdigi->xLoad(TRUE);
				}
				break;

			case xk_MMT_CD:
				pcd = new xcAudioCD;
				pcd->xInit((xID)rmm.lId, rmm.szFile, (xID)rmm.lPath, (xWORD)rmm.lType, rmm.fPermanent, rmm.fLoop);
				pmm = (xcMultimedia *) pcd;
				gMultimediaList.xAppend(&pmm);
				break;

			case xk_MMT_VIDEO:
				pavi = new xcAvi;
				pavi->xInit((xID)rmm.lId, rmm.szFile, (xID)rmm.lPath, (xWORD)rmm.lType, rmm.fPermanent, rmm.fLoop);
				pmm = (xcMultimedia *) pavi;
				gMultimediaList.xAppend(&pmm);
				break;

			case xk_MMT_ANIM:
				panim = new xcAnimation;
				panim->xInit((xID)rmm.lId, rmm.szFile, (xID)rmm.lPath, (xWORD)rmm.lType, rmm.fPermanent, rmm.fLoop);
				pmm = (xcMultimedia *) panim;
				gMultimediaList.xAppend(&pmm);
				break;

			default:
				//debugMsg((0, "xcMultimediaList::xInit: unknown type %d\n", rmm.lType));
				break;
		}

	}

	// Default the CD volume to QUIET
//	xSetCDVolume(xk_CDVOL_QUIET);

	return xk_NO_ERROR;
}

void  xcMultimediaList::xStartCDChecking(void)
{
	l_CDChecking = TRUE;
}

void  xcMultimediaList::xStopCDChecking(void)
{
	l_CDChecking = FALSE;
}



#define MIDI_DELAY	100		// how often to check midi (in ms)
#define AVI_DELAY	100
#define CD_DELAY	1000	// this one is CPU intensive so don't do too often
#define FLIC_DELAY	100


void  xcMultimediaList::xServiceActiveMedia(void)
{
	if (gfTurnSoundOff) return;

	static DWORD nextMidi, nextCD, nextFlic, nextAvi;
	DWORD now = GetTickCount();

	// 1. Keep 'dem sounds streaming
	// 2. Loop any files which should be looped
	// 3. Unload any non-permanent files which have finished

	// Check Midi for looping
	if (m_idCurrMidi && now > nextMidi) {  // New Sage4.1
		nextMidi = now + MIDI_DELAY;
		if (xDeviceHasStopped(m_hMidiDevice)) {
			m_fMidiHasEnded = TRUE;
		}
	}

	if (m_fMidiHasEnded && m_idCurrMidi) {
		m_fMidiHasEnded = 0;

		xcMultimedia *pmm = GETMM(m_idCurrMidi);
		if (pmm && !pmm->xIsPaused()) {
			if (pmm->xIsLooping()) {
				pmm->xStop();
				pmm->xPlay();
			} else {
				pmm->xStop();
			}
		}
	}


	// Check CD for looping
	if (l_CDChecking && m_idCurrCD && now > nextCD) {  // New Sage4.1
		nextCD = now + CD_DELAY;
	//if (m_idCurrCD) {  // New Sage4.1
		if (xDeviceHasStopped(m_hCDDevice)) {
			m_fCDHasEnded = TRUE;
		}
	}

	if (m_fCDHasEnded && m_idCurrCD) {
		m_fCDHasEnded = 0;

		xcMultimedia *pmm = GETMM(m_idCurrCD);
		if (pmm && !pmm->xIsPaused()) {
			if (pmm->xIsLooping()) {
				pmm->xStop();
				pmm->xPlay();
			} else {
				pmm->xStop();
			}
		}
	}


	// Check Avi for looping .1s
	if (m_idCurrAvi && now > nextAvi) {  // New Sage4.1
		nextAvi = now + AVI_DELAY;
		if (xDeviceHasStopped(m_hAviDevice)) {
			m_fAviHasEnded = TRUE;
		}
	}

	if (m_fAviHasEnded && m_idCurrAvi) {
		m_fAviHasEnded = 0;

		xcMultimedia *pmm = GETMM(m_idCurrAvi);
		if (pmm && !pmm->xIsPaused()) {
			if (pmm->xIsLooping()) {
				pmm->xStop();
				pmm->xPlay();
			} else {
				pmm->xStop();
			}
		}
	}

	// Keep playing the flic animations .1s
	if (m_idCurrFlic && now > nextFlic) {
		nextFlic = now + FLIC_DELAY;
		static short cnt=0;
		cnt = (cnt + 1)%4;
		if (cnt == 0) {
			xcMultimedia *pmm = GETMM(m_idCurrFlic);
			if (pmm) {
				xcAnimation *panim = (xcAnimation *)pmm;
				panim->xServiceAnimationPlayback();
			}
		}
	}

	// Cycle thru the wave files -->> streaming & switching off
	gDigiSystem.xServiceActiveSoundChannels();

	return;
}

void  xcMultimediaList::xStopAll(void)
{
	if (gfTurnSoundOff) return;
	xcMultimedia **ppmm;
	for (ppmm = (xcMultimedia **) xGetFirst(); ppmm; ppmm=(xcMultimedia **)xGetNext()) {
		if ((*ppmm)->xIsPlaying())
			(*ppmm)->xStop();
	}
	return;
}

void  xcMultimediaList::xSetChannels(xWORD p_nChannels)
{
	if (gfTurnSoundOff) return;
	m_nChannels = min(xk_MAX_CHANNELS,p_nChannels);
	m_nChannels = max(1,p_nChannels);
	return;
}

xcMultimedia *xcMultimediaList::xGetMultimedia(xID p_id)
{
	if (gfTurnSoundOff) return NULL;
	//debugMsg((DL+1, "xGetMultimedia: %d\n", p_id));
	xcMultimedia **ppmm;
	for (ppmm = (xcMultimedia **) xGetFirst(); ppmm; ppmm=(xcMultimedia **)xGetNext()) {
		if ((*ppmm)->xGetID() == p_id)
			return (*ppmm);
	}
	return NULL;
}

void   xcMultimediaList::xNotifyMidiHasEnded(HANDLE p_hDeviceId)
{
	if (gfTurnSoundOff) return;
	if (m_idCurrMidi && p_hDeviceId == m_hMidiDevice) {
		m_fMidiHasEnded = TRUE;
	}
}

void   xcMultimediaList::xNotifyCDHasEnded(HANDLE p_hDeviceId)
{
	if (gfTurnSoundOff) return;
	if (m_idCurrCD && p_hDeviceId == m_hCDDevice) {
		m_fCDHasEnded = TRUE;
	}
}

void   xcMultimediaList::xNotifyAviHasEnded(HANDLE p_hDeviceId)
{
	if (gfTurnSoundOff) return;
	if (m_idCurrAvi && p_hDeviceId == m_hAviDevice) {
		m_fAviHasEnded = TRUE;
	}
}

void   xcMultimediaList::xSetCDVolume(xDWORD p_lCDVolume)
{
	if (gfTurnSoundOff) return;
	m_lCDVolume = p_lCDVolume;
	if (m_idCurrCD) {
		xcMultimedia *music = GETMM(m_idCurrCD);
		if (music) music->xSetVolume(p_lCDVolume);
	}

	xDWORD lVol = gMultimediaList.xGetCDVolume();
	xDWORD lStereoVolume = (lVol << 16) | (lVol);

	xWORD numAux = (xWORD) auxGetNumDevs();
	//DEBUG1("Found %d aux(s) on the system",numAux);

	xWORD aux;
	for (aux=0;aux<numAux;aux++) {
		//DEBUG1("Testing aux %d",aux);
		AUXCAPS auxCaps;
		auxGetDevCaps(aux, &auxCaps, sizeof(auxCaps));

		if (auxCaps.wTechnology == AUXCAPS_CDAUDIO) {
			//DEBUG0("We got a CD");

			auxSetVolume(aux,lStereoVolume);
			//auxGetVolume(aux,&tempvol);
			//DEBUG1("New volume is 0x%0lx",tempvol);

		} else {
			//DEBUG0("No CD found yet");
		}

	}


}

xDWORD xcMultimediaList::xGetCDVolume(void)
{
	// NB: Until xSetCDVolume has been called,
	// this function return an inaccurate value!!
	//
	// This is so we don't automatically have to toy
	// with a person's CD volume settings...
	return m_lCDVolume;
}




// Multimedia constructors/destructors

xcMultimedia::xcMultimedia(void)
{
	m_id = 0;
	m_szFile[0] = 0;
	m_idPath = 0;
	m_nType = 0;
	m_fPermanent = 0;
	m_fLoop = 0;
	m_fLoaded = 0;
	m_fPlaying = 0;
	m_fPaused = 0;
}

xcMultimedia::~xcMultimedia(void)
{
}

void xcMultimedia::xWait(void)
{
	if (gfTurnSoundOff) return;
	while (xIsPlaying()) {
		gSage.xOneLoop(FALSE);
	}
}


void MCINotify(UINT message, UINT deviceID)
{
	if (gfTurnSoundOff) return;
	gMultimediaList.xNotifyMidiHasEnded((HANDLE) deviceID);
	if (message == MCI_NOTIFY_SUCCESSFUL)
		gMultimediaList.xNotifyCDHasEnded((HANDLE) deviceID);
	gMultimediaList.xNotifyAviHasEnded((HANDLE) deviceID);
}

BOOL xDeviceHasStopped(HANDLE p_hDevice)
{
	if (gfTurnSoundOff) return TRUE;
	if (!p_hDevice) return TRUE;

	MCI_STATUS_PARMS StatusParms;

	StatusParms.dwItem = MCI_STATUS_MODE;
	mciSendCommand((UINT)p_hDevice, MCI_STATUS,MCI_STATUS_ITEM,
					(DWORD)(LPVOID)&StatusParms);

	if (StatusParms.dwReturn == MCI_MODE_STOP)
		return TRUE;

	return FALSE;
}

void  xcMultimediaList::xCheckCDDevice(xBOOL  (*p_pfnCallback)(xWORD nTracks) )
{
	DWORD i;
	DWORD lCount=0L;
	DWORD dwReturn;

	if (gfTurnSoundOff) return;

	m_nOrdinalCDDevice = 0;
	if (!p_pfnCallback) return;

	// Find how many CD Devices are on the system
	MCI_SYSINFO_PARMS mciSysinfoParms;
	mciSysinfoParms.dwRetSize = sizeof(lCount);
	mciSysinfoParms.lpstrReturn = (LPSTR) &lCount;
	mciSysinfoParms.wDeviceType = MCI_DEVTYPE_CD_AUDIO;
	dwReturn = mciSendCommand(MCI_DEVTYPE_CD_AUDIO, MCI_SYSINFO, 
					MCI_WAIT|MCI_SYSINFO_QUANTITY, (DWORD)&mciSysinfoParms);
	if (dwReturn) {
		return;
	}
	//debugMsg((DL+0,"xcMultimediaList::xCheckCDDevice: %ld device(s) found\n",lCount));
	if (lCount <= 1) return;


	// For each device, check the number of tracks
	for (i=0;i<lCount;i++) {

		MCI_OPEN_PARMS mciOpenParms;
		UINT DeviceID;
		DWORD lVal = (DWORD) MCI_DEVTYPE_CD_AUDIO;
		lVal |= (i << 16);
		mciOpenParms.lpstrDeviceType = (LPSTR) lVal;
		//mciOpenParms.lpstrDeviceType = "cdaudio";
		dwReturn = mciSendCommand (NULL, MCI_OPEN,
								   MCI_OPEN_TYPE | MCI_OPEN_TYPE_ID | MCI_WAIT,
								   (DWORD)(LPVOID)&mciOpenParms);
		if (dwReturn) {
			//debugMsg((DL+1,"xcMultimediaList::xCheckCDDevice: Dev# %ld error opening\n",i));
			continue;
		}
		DeviceID = mciOpenParms.wDeviceID;

		// Find the number of tracks 
		MCI_STATUS_PARMS mciStatusParms;
		mciStatusParms.dwItem = MCI_STATUS_NUMBER_OF_TRACKS;
		dwReturn = mciSendCommand (DeviceID, MCI_STATUS,
								   MCI_WAIT|MCI_STATUS_ITEM,
								   (DWORD)(LPVOID)&mciStatusParms);

		// Close it
		mciSendCommand ((MCIDEVICEID) DeviceID, MCI_CLOSE, 0, NULL);
		if (dwReturn) {
			//debugMsg((DL+1,"xcMultimediaList::xCheckCDDevice: Dev# %ld error getting num tracks\n",i));
			continue;
		}

		//debugMsg((DL+1,"xcMultimediaList::xCheckCDDevice: Dev# %ld tracks=%ld\n",i,mciStatusParms.dwReturn));

		if (p_pfnCallback((xWORD)mciStatusParms.dwReturn)) {
			m_nOrdinalCDDevice = (xWORD) i;
			break;
		}

	}

	return;
}


