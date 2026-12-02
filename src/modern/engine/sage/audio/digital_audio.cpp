// digi.cpp

#include "engine/sage/core/sage4.h"
#include "engine/sage/core/debug.h"


#define DL	0

xcDigiSystem     gDigiSystem;


xcDigi::xcDigi(void)
	:xcMultimedia()
{
	m_fStreaming = FALSE;
	m_nChannel = 0;
}

xcDigi::~xcDigi(void)
{
}


void xcDigi::xPlay(xDWORD p_lVolume, xDWORD p_lPan)
{
	if (gMultimediaList.xGetChannelFlip())
		p_lPan = -p_lPan;

	xStartPlaybackBuffer(p_lVolume+gMultimediaList.xGetVolume(), p_lPan);
}


void  xcDigi::xPlay(void)
{
	xStartPlaybackBuffer(xk_VOL_NORMAL+gMultimediaList.xGetVolume(), xk_PAN_NORMAL);
}




void  xcDigi::xSetVolume(xDWORD p_lVolume)
{
	debugMsg((DL+0, "xcDigi::xSetVolume: %ld\n", p_lVolume));
	m_weInfo.lpDirectSoundBuffer->SetVolume(+gMultimediaList.xGetVolume() + p_lVolume);
}


void  xcDigi::xStartPlaybackBuffer(xDWORD p_lVolume, xDWORD p_lPan)
{
	if (!gDigiSystem.m_fInitialized) return;
	if (gDigiSystem.m_nPlaying >= gMultimediaList.xGetChannels()) return;
	if (xIsPlaying()) return;

	// If it's not permanent Load this one
	if (!xIsPermanent()) {
		if (xLoad()) {
			return;
		}
	}


	// Play it
	if (m_fStreaming) {

		// Set Pan & Volume
		m_weInfo.lpDirectSoundBuffer->SetPan(p_lPan);
		m_weInfo.lpDirectSoundBuffer->SetVolume(p_lVolume);

		// Begin Playback
		m_weInfo.lpDirectSoundBuffer->Play(0,0,DSBPLAY_LOOPING);

	} else {

		m_weInfo.lpDirectSoundBuffer->SetPan(p_lPan);
		m_weInfo.lpDirectSoundBuffer->SetVolume(p_lVolume);

		if (xIsLooping()) {
			m_weInfo.lpDirectSoundBuffer->Play(0,0,DSBPLAY_LOOPING);
		} else {
			m_weInfo.lpDirectSoundBuffer->Play(0,0,0);
		}
	}


	// Housekeep
	xSetPlaying(TRUE);
	xSetPaused(FALSE);
	m_nChannel = gDigiSystem.xAddChannel((xcDigi *)this);
	gDigiSystem.m_nPlaying++;

}

void  xcDigi::xStop(void)
{
	if (!gDigiSystem.m_fInitialized) return;

	if (!xIsPlaying()) return;

	// Stop it
	if (m_fStreaming) {
		// Stop Playback
		m_weInfo.lpDirectSoundBuffer->Stop();
	} else {
		m_weInfo.lpDirectSoundBuffer->Stop();
	}

	// Housekeep
	xSetPlaying(FALSE);
 	xSetPaused(FALSE);
	if (!xIsPermanent())
		xUnload();
	gDigiSystem.m_nPlaying--;
	gDigiSystem.xDelChannel(m_nChannel);
}

xWORD xcDigi::xLoad(void)
{
	return xLoad(FALSE);
}

xWORD xcDigi::xLoad(BOOL p_fInit)
{
	char szFile[40];
	xWORD i;

	// Construct the midi file name
	sprintf(szFile,"%s.WAV",xGetFile());

	// Get the full path name
	if (!m_file.xOpen(szFile,xk_MODE_READ,xGetPathId()))
		return xk_ERROR_FILENOTFOUND;

	if (m_file.xLength() <= xk_DIGI_LIMIT) {
		m_pWaveHdr = gDigiSystem.LoadWaveData((xcDigi *) this,  &m_file);
		if (!m_pWaveHdr)
			return xk_ERROR_BADWAVEFILE;
		m_fStreaming = FALSE;
	} else {
		if (p_fInit) {
			xSetPermanent(FALSE);
			return xk_NO_ERROR;
		}


		// Allocate "LIMIT(30000)" bytes for buffer
		// Read	first "LIMIT(30000)" number of bytes into buffer
		m_pWaveHdr = gDigiSystem.OpenStreamBuffer((xcDigi *) this, &m_file, xk_DIGI_TOTPORTION);


		// Set streaming variables
		m_nCurrPortion = 0;
		m_fZeroingPortions = FALSE;
		for (i=0;i<xk_MAX_PORTIONS;i++)
			m_fLastPortion[i] = FALSE;
		m_fStreaming = TRUE;
	}

	// Mark as loaded
	xSetLoaded(TRUE);

	return xk_NO_ERROR;
}

void  xcDigi::xUnload(void)
{
	// Stop it if it is playing 
	if (xIsPlaying()) {
		xStop();
	}

	// Unload it
	if (m_fStreaming) {
		// Free up the buffer
		m_weInfo.lpDirectSoundBuffer->Release();
		GlobalFree(m_pWaveHdr);

		// Close the file
		gDigiSystem.CloseStreamBuffer((xcDigi *)this);


	} else {
		m_weInfo.lpDirectSoundBuffer->Release();
		GlobalFree(m_pWaveHdr);
	}

	// Unload only
	xSetLoaded(FALSE);
}

void  xcDigi::xPause(void)
{
	xStop();
}

void  xcDigi::xResume(void)
{
	xPlay();
}

void xcDigi::xServiceSoundPlayback(void)
{
	if (m_fStreaming) {

		xUDWORD ulBuffPlay,ulBuffWrite;
		xUDWORD ulReqStart,ulReqEnd;
		BOOL fFinished = FALSE;

		// Get positions where:
		//    1. I can write to
		//    2. The system is playing
		//	  3. I WANT to write to
    	m_weInfo.lpDirectSoundBuffer->GetCurrentPosition( &ulBuffPlay, &ulBuffWrite );
		ulReqStart = (xDWORD)m_nCurrPortion * xk_DIGI_PORTION;
		ulReqEnd = ulReqStart + xk_DIGI_PORTION - 1;

		// If it isn't safe to write to the next portion yet -->> return
		//
		if (ulBuffPlay < ulBuffWrite) {
			// Unsafe area is contained (Play-Write)
			if (ulReqStart >= ulBuffPlay && ulReqStart <= ulBuffWrite) return;
			if (ulReqEnd   >= ulBuffPlay && ulReqEnd   <= ulBuffWrite) return;

			if (ulBuffPlay >= ulReqStart && ulBuffPlay <= ulReqEnd) return;
			if (ulBuffWrite>= ulReqStart && ulBuffWrite<= ulReqEnd) return;
		} else {
			// Safe area is contained  (Write-Play)
			if (ulReqStart < ulBuffWrite || ulReqStart > ulBuffPlay) return;
			if (ulReqEnd   < ulBuffWrite || ulReqEnd   > ulBuffPlay) return;

			if (ulBuffPlay >= ulReqStart && ulBuffPlay <= ulReqEnd) return;
			if (ulBuffWrite>= ulReqStart && ulBuffWrite<= ulReqEnd) return;
		}

		// If this portion is "last" then stop this sound
		if (m_fLastPortion[m_nCurrPortion]) {
			xStop();
			return;
		}

		// Read in the next "PORTION(10000)" bytes
		// Remember that if we are looping & we finish, rewind and keep going!
		// If the zeroed flag is set, we only need to zero this portion
		if (m_fZeroingPortions) {
			gDigiSystem.ZeroStreamBuffer((xcDigi *) this, ulReqStart, xk_DIGI_PORTION);
		} else {
			fFinished = !(gDigiSystem.ReadStreamBuffer((xcDigi *) this, ulReqStart, xk_DIGI_PORTION));
		}

		// If we've finished, flag future portions as "Zeroed" & this as "last"
		if (fFinished) {
			m_fZeroingPortions = TRUE;
			m_fLastPortion[m_nCurrPortion] = TRUE;

		}

		// Increment the required portion
		m_nCurrPortion = (m_nCurrPortion + 1) % xk_MAX_PORTIONS; 

	} else {
		xUDWORD lStatus;
		m_weInfo.lpDirectSoundBuffer->GetStatus(&lStatus);

		if (! (lStatus & DSBSTATUS_LOOPING || lStatus & DSBSTATUS_PLAYING)) {
			xStop();
		}
	}
}


///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

xcDigiSystem::xcDigiSystem(void)
{
	m_pds = NULL;
	m_lpDSPrimaryBuffer = NULL;
	m_fInitialized = FALSE;
	m_nPlaying = 0;

	for (xWORD i=0; i<xk_MAX_CHANNELS; i++) {
		m_afChannelUsed[i] = FALSE;
		m_apDigi[i] = NULL;
	}
}

xcDigiSystem::~xcDigiSystem(void)
{
}

void xcDigiSystem::xSuspend(void)
{
	if (!m_fInitialized) return;

	// Stop any playing sounds
	for (xWORD i=0; i<xk_MAX_CHANNELS; i++) {
		if (m_afChannelUsed[i]) {
			xcDigi *pdigi = m_apDigi[i];
			pdigi->xStop();
		}
	}

	// Unload all permanent sounds
	xcMultimedia **ppmm;
	xcDigi *pdigi;
	for (ppmm = (xcMultimedia **) gMultimediaList.xGetFirst(); ppmm; ppmm=(xcMultimedia **)gMultimediaList.xGetNext()) {
		if ((*ppmm)->xGetType() == xk_MMT_DIGI) {
			pdigi = (xcDigi *) *ppmm;
			if (pdigi->xIsPermanent()) {
				pdigi->xUnload();
			}
		}
	}

	m_pds->Release();
	m_pds = NULL;
	m_lpDSPrimaryBuffer = NULL;

}

xWORD xcDigiSystem::xReInit(void)
{
	if (!xCreatePrimarySoundBuffer())
		return xk_ERROR_CANTINITDIGI;

	m_fInitialized = TRUE;

	// Reload all permanent sounds
 	xcMultimedia **ppmm;
	xcDigi *pdigi;
	for (ppmm = (xcMultimedia **) gMultimediaList.xGetFirst(); ppmm; ppmm=(xcMultimedia **)gMultimediaList.xGetNext()) {
		if ((*ppmm)->xGetType() == xk_MMT_DIGI) {
			pdigi = (xcDigi *) *ppmm;
			if (pdigi->xIsPermanent()) {
				pdigi->xLoad();
			}
		}
	}


	return xk_NO_ERROR;
}

xWORD xcDigiSystem::xInit(void)
{
	if (!xCreatePrimarySoundBuffer())
		return xk_ERROR_CANTINITDIGI;

	m_fInitialized = TRUE;

	return xk_NO_ERROR;
}


void xcDigiSystem::xServiceActiveSoundChannels(void)
{
	if (m_nPlaying <= 0) return;

	xWORD i,nChan = gMultimediaList.xGetChannels();
	xcDigi *pdigi;

	for (i=0; i<nChan; i++) {
		if (m_afChannelUsed[i]) {

			pdigi = m_apDigi[i];
			pdigi->xServiceSoundPlayback();

		}
	}

	return;

}

xWORD xcDigiSystem::xAddChannel(xcDigi *p_pDigi)
{
	xWORD i,nChan = gMultimediaList.xGetChannels();

	for (i=0;i<nChan;i++) {
		if (!m_afChannelUsed[i]) {
			m_afChannelUsed[i] = TRUE;
			m_apDigi[i] = p_pDigi;
			return i;
		}
	}
	return -1;
}

void  xcDigiSystem::xDelChannel(xWORD p_chan)
{
	if (p_chan >= 0) {
		m_afChannelUsed[p_chan] = FALSE;
		m_apDigi[p_chan] = NULL;
	}
}


BOOL xcDigiSystem::xCreatePrimarySoundBuffer(void)
{
    DSBUFFERDESC   dsbd;        // buffer description struct
    MMRESULT            mmResult;   // result of sound calls

    // Check if we already have a primary buffer
    if (m_pds != NULL)
    {
        return(TRUE);
    }

    // Create the Direct Sound Object
    if (DirectSoundCreate(NULL,&m_pds, NULL) != 0)
    {
        return(FALSE);
    }
    if( m_pds->SetCooperativeLevel( gSage.xGetHMainWnd(), DSSCL_NORMAL ) != DS_OK )
    {
           return(FALSE);
    }

    // Set up the primary direct sound buffer. 
    memset(&dsbd, 0, sizeof(DSBUFFERDESC));
    dsbd.dwSize = sizeof(DSBUFFERDESC);
    dsbd.dwFlags = DSBCAPS_PRIMARYBUFFER;
    dsbd.dwBufferBytes = 0;

    dsbd.lpwfxFormat = NULL;

    if ((mmResult = m_pds->CreateSoundBuffer(&dsbd,
        &m_lpDSPrimaryBuffer,
        NULL)) != 0)
    {
        return(FALSE);
    }

    return(TRUE);
}


LPWAVEHDR xcDigiSystem::LoadWaveData(xcDigi *pSound,  xcFile *pFile)    
{
    LPBYTE      lpData = NULL;
    LPWAVEHDR   lpWaveHdr = NULL;
    DWORD       dwDataSize = 0;
    LPDIRECTSOUNDBUFFER lpDirectSoundBuffer = NULL;
    LPWAVEFORMATEX  pwfxInfo = NULL;
	char WaveName[256];

	strcpy(WaveName, pFile->xGetName());
	pFile->xClose();

    // Check to be sure a non-null name was given
    if ((WaveName == NULL) || (*WaveName == '\0'))
    {
        return(NULL);
    }

    HMMIO       hmmioIn;    
    MMCKINFO    ckInRiff;
    MMCKINFO    ckIn;
    UINT        cbActualRead;
    UINT        cbSize;

    pwfxInfo = NULL;
    cbSize = 0;

    // Use routines in CGWAVE to open the sound file and
    // parse the data in it.    
    if (WaveOpenFile(WaveName, &hmmioIn, &pwfxInfo, &ckInRiff) != 0)
    {
        if (pwfxInfo != NULL)
            GlobalFree(pwfxInfo);
        return(NULL);
    }

    // Position the wave file for reading the wave data
    if (WaveStartDataRead(&hmmioIn, &ckIn, &ckInRiff) != 0)
    {
        mmioClose(hmmioIn, 0);
        if (pwfxInfo != NULL)
            GlobalFree(pwfxInfo);
        return(NULL);
    }

    // Ok, size of wave data is in ckIn, allocate that buffer.
    dwDataSize = ckIn.cksize;

	DSBUFFERDESC    dsbd;
    DWORD   dwBSize;
    DWORD   dwWrapBSize;
    LPVOID  lpWrapPtr;
    DWORD           dw;     // size place holder
            
    // Set up the secondary direct sound buffer. 
    memset(&dsbd, 0, sizeof(DSBUFFERDESC));
    dsbd.dwSize = sizeof(DSBUFFERDESC);
    dsbd.dwFlags = (DSBCAPS_CTRLFREQUENCY | DSBCAPS_CTRLPAN | DSBCAPS_CTRLVOLUME)|DSBCAPS_LOCSOFTWARE;
    dsbd.dwBufferBytes = dwDataSize;
    dw = pwfxInfo->cbSize + sizeof(WAVEFORMATEX);

    if ((dsbd.lpwfxFormat = (LPWAVEFORMATEX)GlobalAllocPtr(GPTR|GMEM_ZEROINIT, dw)) == NULL)
    {
        mmioClose(hmmioIn, 0);
        return NULL;
    }

    // Setup the format, frequency, volume, etc.
    memcpy( dsbd.lpwfxFormat, pwfxInfo, dw );

    if (m_pds->CreateSoundBuffer(&dsbd,
            &lpDirectSoundBuffer,
            NULL) != 0)
    {
        GlobalFreePtr(dsbd.lpwfxFormat);
        mmioClose(hmmioIn, 0);
        return NULL;
    }

    GlobalFreePtr(dsbd.lpwfxFormat);

    // Need to lock the buffer so that we can write to it!
    if (lpDirectSoundBuffer->Lock(
            0,
            dwDataSize,
            reinterpret_cast<void **>(&lpData),
            &dwBSize,
            &lpWrapPtr,
            &dwWrapBSize,
            0L) != 0)
    {
        mmioClose(hmmioIn, 0);
        return NULL;
    } else {
        dwDataSize = dwBSize;
    }

    // Now read the actual wave data into the data buffer.
    if (WaveReadFile(hmmioIn, dwDataSize, lpData, &ckIn,
        &cbActualRead) != 0)
    {
        // Data didn't get read for some reason!
        if (pwfxInfo != NULL)
            GlobalFree(pwfxInfo);
        if (lpData != NULL)
            GlobalFree(lpData);
    }    

    // Save info on size of data and close the wave file    
    cbSize = cbActualRead;
    dwDataSize = cbSize;
    mmioClose(hmmioIn, 0);

    // If we have a DirectSound buffer, set format & unlock it.
    if (lpDirectSoundBuffer != NULL)
    {
       lpDirectSoundBuffer->Unlock(lpData, cbActualRead, NULL, 0 );
    }


    // Allocate and lock memory for the header. This memory must
    // also be globally allocated with GMEM_MOVEABLE and GMEM_SHARE flags.
    if ((lpWaveHdr = (LPWAVEHDR) GlobalAllocPtr(GMEM_MOVEABLE | GMEM_SHARE
    , (DWORD)sizeof(WAVEHDR))) == NULL) {
        GlobalFreePtr(lpData);
        return(NULL);
    }

    // After allocation, set up and prepare header.  This struct will be
    // used to play the sounds at the appropriate time.
    lpWaveHdr->lpData = (char *) lpData;
    lpWaveHdr->dwBufferLength = dwDataSize;
    lpWaveHdr->dwFlags = (DSBCAPS_CTRLFREQUENCY | DSBCAPS_CTRLPAN | DSBCAPS_CTRLVOLUME)|DSBCAPS_LOCSOFTWARE;
    lpWaveHdr->dwLoops = 0L;

    pSound->m_weInfo.lpDirectSoundBuffer = lpDirectSoundBuffer;
    pSound->m_weInfo.pwfxInfo = pwfxInfo;

    return(lpWaveHdr);
}


LPWAVEHDR xcDigiSystem::OpenStreamBuffer(xcDigi *pSound,  xcFile *pFile,  xDWORD lSize)
{
    LPBYTE      lpData = NULL;
    LPWAVEHDR   lpWaveHdr = NULL;
    DWORD       dwDataSize = 0;
    LPDIRECTSOUNDBUFFER lpDirectSoundBuffer = NULL;
    LPWAVEFORMATEX  pwfxInfo = NULL;
	char WaveName[256];

	strcpy(WaveName, pFile->xGetName());
	pFile->xClose();

    // Check to be sure a non-null name was given
    if ((WaveName == NULL) || (*WaveName == '\0'))
    {
        return(NULL);
    }

    UINT        cbActualRead;
    UINT        cbSize;

    pwfxInfo = NULL;
    cbSize = 0;

    // Use routines in CGWAVE to open the sound file and
    // parse the data in it.    
    if (WaveOpenFile(WaveName, &(pSound->m_hmmioIn), &pwfxInfo, &(pSound->m_ckInRiff)) != 0)
    {
        if (pwfxInfo != NULL)
            GlobalFree(pwfxInfo);
        return(NULL);
    }

    // Position the wave file for reading the wave data
    if (WaveStartDataRead(&(pSound->m_hmmioIn), &(pSound->m_ckIn), &(pSound->m_ckInRiff)) != 0)
    {
        mmioClose(pSound->m_hmmioIn, 0);
        if (pwfxInfo != NULL)
            GlobalFree(pwfxInfo);
        return(NULL);
    }

    // Ok, size of wave data is a "lSize" buffer
    dwDataSize = lSize;

	DSBUFFERDESC    dsbd;
    DWORD   dwBSize;
    DWORD   dwWrapBSize;
    LPVOID  lpWrapPtr;
    DWORD           dw;     // size place holder
            
    // Set up the secondary direct sound buffer. 
    memset(&dsbd, 0, sizeof(DSBUFFERDESC));
    dsbd.dwSize = sizeof(DSBUFFERDESC);
    dsbd.dwFlags = (DSBCAPS_CTRLFREQUENCY | DSBCAPS_CTRLPAN | DSBCAPS_CTRLVOLUME)|DSBCAPS_LOCSOFTWARE;
    dsbd.dwBufferBytes = dwDataSize;
    dw = pwfxInfo->cbSize + sizeof(WAVEFORMATEX);

    if ((dsbd.lpwfxFormat = (LPWAVEFORMATEX)GlobalAllocPtr(GPTR|GMEM_ZEROINIT, dw)) == NULL)
    {
        mmioClose(pSound->m_hmmioIn, 0);
        return NULL;
    }

    // Setup the format, frequency, volume, etc.
    memcpy( dsbd.lpwfxFormat, pwfxInfo, dw );

    if (m_pds->CreateSoundBuffer(&dsbd,
            &lpDirectSoundBuffer,
            NULL) != 0)
    {
        GlobalFreePtr(dsbd.lpwfxFormat);
        mmioClose(pSound->m_hmmioIn, 0);
        return NULL;
    }

    GlobalFreePtr(dsbd.lpwfxFormat);

    // Need to lock the buffer so that we can write to it!
    if (lpDirectSoundBuffer->Lock(
            0,
            dwDataSize,
            reinterpret_cast<void **>(&lpData),
            &dwBSize,
            &lpWrapPtr,
            &dwWrapBSize,
            0L) != 0)
    {
        mmioClose(pSound->m_hmmioIn, 0);
        return NULL;
    } else {
        dwDataSize = dwBSize;
    }

    // Now read the actual wave data into the data buffer.
    if (WaveReadFile(pSound->m_hmmioIn, dwDataSize, lpData, &(pSound->m_ckIn),
        &cbActualRead) != 0)
    {
        // Data didn't get read for some reason!
        if (pwfxInfo != NULL)
            GlobalFree(pwfxInfo);
        if (lpData != NULL)
            GlobalFree(lpData);
    }    

    // Save info on size of data and close the wave file    
    cbSize = cbActualRead;
    dwDataSize = cbSize;

    // If we have a DirectSound buffer, set format & unlock it.
    if (lpDirectSoundBuffer != NULL)
    {
       lpDirectSoundBuffer->Unlock(lpData, cbActualRead, NULL, 0 );
    }


    // Allocate and lock memory for the header. This memory must
    // also be globally allocated with GMEM_MOVEABLE and GMEM_SHARE flags.
    if ((lpWaveHdr = (LPWAVEHDR) GlobalAllocPtr(GMEM_MOVEABLE | GMEM_SHARE
    , (DWORD)sizeof(WAVEHDR))) == NULL) {
        GlobalFreePtr(lpData);
    	mmioClose(pSound->m_hmmioIn, 0);
        return(NULL);
    }

    // After allocation, set up and prepare header.  This struct will be
    // used to play the sounds at the appropriate time.
    lpWaveHdr->lpData = (char *) lpData;
    lpWaveHdr->dwBufferLength = dwDataSize;
    lpWaveHdr->dwFlags = (DSBCAPS_CTRLFREQUENCY | DSBCAPS_CTRLPAN | DSBCAPS_CTRLVOLUME)|DSBCAPS_LOCSOFTWARE;
    lpWaveHdr->dwLoops = 0L;

    pSound->m_weInfo.lpDirectSoundBuffer = lpDirectSoundBuffer;
    pSound->m_weInfo.pwfxInfo = pwfxInfo;

    return(lpWaveHdr);
}  

void xcDigiSystem::CloseStreamBuffer(xcDigi *pSound)
{
    mmioClose(pSound->m_hmmioIn, 0);
	return;
}
  
void xcDigiSystem::ZeroStreamBuffer(xcDigi *pSound, xUDWORD lOffset, xDWORD lSize)
{
    LPBYTE      pData = NULL;
    xUDWORD     lDataSize = 0;
    LPBYTE      pWrap = NULL;
    xUDWORD     lWrapSize = 0;

	// LOCK IT
    if (pSound->m_weInfo.lpDirectSoundBuffer->Lock(
            (xDWORD)lOffset,
            lSize,
            reinterpret_cast<void **>(&pData),
            &lDataSize,
            reinterpret_cast<void **>(&pWrap),
            &lWrapSize,
            0L) != DS_OK)
    {	
		return;
    }

	// ZERO IT
	if (lDataSize > 0)
		ZeroMemory(pData,lDataSize);
	if (lWrapSize > 0)
		ZeroMemory(pWrap,lWrapSize);

	// UNLOCK IT
	pSound->m_weInfo.lpDirectSoundBuffer->Unlock(pData, lDataSize, pWrap, lWrapSize);

}
    
BOOL xcDigiSystem::ReadStreamBuffer(xcDigi *pSound, xUDWORD lOffset, xDWORD lSize)
{
    LPBYTE      pData = NULL;
    xUDWORD     lDataSize = 0;
    LPBYTE      pWrap = NULL;
    xUDWORD     lWrapSize = 0;
    UINT        cbActualRead;
	BOOL		fFinished = FALSE;
	xUDWORD     lRemainingBytes;

	// LOCK IT
    if (pSound->m_weInfo.lpDirectSoundBuffer->Lock(
            (xDWORD)lOffset,
            lSize,
            reinterpret_cast<void **>(&pData),
            &lDataSize,
            reinterpret_cast<void **>(&pWrap),
            &lWrapSize,
            0L) != DS_OK)
    {	
		return FALSE;
    }

	// READ IT
	if (lDataSize > 0) {
    	if (WaveReadFile(pSound->m_hmmioIn, lDataSize, pData, &(pSound->m_ckIn),
        				 &cbActualRead) != 0) {
			return FALSE;
		}
		if ((xUDWORD)cbActualRead < lDataSize) {
			// We have some space left
			lRemainingBytes = lDataSize - (xUDWORD) cbActualRead;
			if (pSound->xIsLooping()) {
				// Rewind & start again
				if (WaveStartDataRead(&(pSound->m_hmmioIn), &(pSound->m_ckIn), &(pSound->m_ckInRiff))) {
					return FALSE;
				}
    			if (WaveReadFile(pSound->m_hmmioIn, lRemainingBytes, pData+cbActualRead, &(pSound->m_ckIn),
        				 		&cbActualRead) != 0) {
					return FALSE;
				}
			} else {
				// Zero the rest
				fFinished = TRUE;
				ZeroMemory(pData+cbActualRead,lRemainingBytes);
			}
		}
	}

	if (lWrapSize > 0) {
		if (fFinished) {
			// Zero the whole wrap bit
			ZeroMemory(pWrap,lWrapSize);	
		} else {
			// Read some more
    		if (WaveReadFile(pSound->m_hmmioIn, lWrapSize, pWrap, &(pSound->m_ckIn),
        				 	&cbActualRead) != 0) {
				return FALSE;
			}
			if ((xUDWORD)cbActualRead < lWrapSize) {
				// We have some space left
				lRemainingBytes = lWrapSize - (xUDWORD) cbActualRead;
				if (pSound->xIsLooping()) {
					// Rewind & start again
					if (WaveStartDataRead(&(pSound->m_hmmioIn), &(pSound->m_ckIn), &(pSound->m_ckInRiff))) {
						return FALSE;
					}
    				if (WaveReadFile(pSound->m_hmmioIn, lRemainingBytes, pWrap+cbActualRead, &(pSound->m_ckIn),
        				 			&cbActualRead) != 0) {
						return FALSE;
					}
				} else {
					// Zero the rest
					fFinished = TRUE;
					ZeroMemory(pWrap+cbActualRead,lRemainingBytes);
				}
			}
		}
	}


	// UNLOCK IT
	pSound->m_weInfo.lpDirectSoundBuffer->Unlock(pData, lDataSize, pWrap, lWrapSize);

	return !fFinished;
}

 

// ----------------------------------------------------------
// WaveOpenFile - 
//  This function will open a wave input file and prepare 
//  it for reading, so the data can be easily read with 
//  WaveReadFile. Returns 0 if successful, the error code 
//  if not.
//      pszFileName     - Input filename to load.
//      phmmioIn    - Pointer to handle which will 
//              be used for further mmio routines.
//      ppwfxInfo   - Ptr to ptr to WaveFormatEx 
//              structure with all info about the file.
// ----------------------------------------------------------
int WaveOpenFile(
    char        *pszFileName,
    HMMIO       *phmmioIn,
    WAVEFORMATEX    **ppwfxInfo,
    MMCKINFO    *pckInRIFF
)
{

    HMMIO       hmmioIn;
    MMCKINFO    ckIn;       // chunk info. for general use.
    PCMWAVEFORMAT   pcmWaveFormat;  // Temporary PCM format structure to load in.   
    WORD        cbExtraAlloc;   // Extra bytes for waveformatex structure for weird formats.
    int         nError;     // Return value.


    // Initialization...
    *ppwfxInfo = NULL;
    nError = 0;
    hmmioIn = NULL;
    
    if ((hmmioIn = mmioOpen(pszFileName, NULL, MMIO_ALLOCBUF | MMIO_READ)) == NULL)
    {
        nError = ER_CANNOTOPEN;
        goto ERROR_READING_WAVE;
    }

    if ((nError = (int)mmioDescend(hmmioIn, pckInRIFF, NULL, 0)) != 0)
    {
        goto ERROR_READING_WAVE;
    }


    if ((pckInRIFF->ckid != FOURCC_RIFF) || (pckInRIFF->fccType != mmioFOURCC('W', 'A', 'V', 'E')))
    {
        nError = ER_NOTWAVEFILE;
        goto ERROR_READING_WAVE;
    }
            
    /* Search the input file for for the 'fmt ' chunk.     */
    ckIn.ckid = mmioFOURCC('f', 'm', 't', ' ');
    if ((nError = (int)mmioDescend(hmmioIn, &ckIn, pckInRIFF, MMIO_FINDCHUNK)) != 0)
    {
        goto ERROR_READING_WAVE;        
    }
                    
    /* Expect the 'fmt' chunk to be at least as large as <PCMWAVEFORMAT>;
    * if there are extra parameters at the end, we'll ignore them */
    
    if (ckIn.cksize < (long) sizeof(PCMWAVEFORMAT))
    {
        nError = ER_NOTWAVEFILE;
        goto ERROR_READING_WAVE;
    }
                                                                
    /* Read the 'fmt ' chunk into <pcmWaveFormat>.*/     
    if (mmioRead(hmmioIn, (HPSTR) &pcmWaveFormat, (long) sizeof(pcmWaveFormat)) != (long) sizeof(pcmWaveFormat))
    {
        nError = ER_CANNOTREAD;
        goto ERROR_READING_WAVE;
    }
                            

    // Ok, allocate the waveformatex, but if its not pcm
    // format, read the next word, and thats how many extra
    // bytes to allocate.
    if (pcmWaveFormat.wf.wFormatTag == WAVE_FORMAT_PCM)
        cbExtraAlloc = 0;               
                            
    else
    {
        // Read in length of extra bytes.
        if (mmioRead(hmmioIn, (LPSTR) &cbExtraAlloc,
        (long) sizeof(cbExtraAlloc)) != (long) sizeof(cbExtraAlloc))
        {
            nError = ER_CANNOTREAD;
            goto ERROR_READING_WAVE;
        }

    }
                            
    // Ok, now allocate that waveformatex structure.
    if ((*ppwfxInfo = (LPWAVEFORMATEX)GlobalAlloc(GMEM_FIXED
    , sizeof(WAVEFORMATEX)+cbExtraAlloc)) == NULL)
    {
        nError = ER_MEM;
        goto ERROR_READING_WAVE;
    }

    // Copy the bytes from the pcm structure to the waveformatex structure
    memcpy(*ppwfxInfo, &pcmWaveFormat, sizeof(pcmWaveFormat));
    (*ppwfxInfo)->cbSize = cbExtraAlloc;

    // Now, read those extra bytes into the structure, if cbExtraAlloc != 0.
    if (cbExtraAlloc != 0)
    {
        if (mmioRead(hmmioIn, (LPSTR) (((BYTE*)&((*ppwfxInfo)->cbSize))+sizeof(cbExtraAlloc)),
        (long) (cbExtraAlloc)) != (long) (cbExtraAlloc))
        {
            nError = ER_NOTWAVEFILE;
            goto ERROR_READING_WAVE;
        }
    }

    /* Ascend the input file out of the 'fmt ' chunk. */                                
    if ((nError = mmioAscend(hmmioIn, &ckIn, 0)) != 0)
    {
        goto ERROR_READING_WAVE;
    }
    

    goto TEMPCLEANUP;       

ERROR_READING_WAVE:
    if (*ppwfxInfo != NULL)
    {
        GlobalFree(*ppwfxInfo);
        *ppwfxInfo = NULL;
    }       

    if (hmmioIn != NULL)
        {
            mmioClose(hmmioIn, 0);
        hmmioIn = NULL;
    }
    
TEMPCLEANUP:
    *phmmioIn = hmmioIn;

    return(nError);

}


// ----------------------------------------------------------
// WaveStartDataRead - 
//  This routine has to be called before WaveReadFile as 
//  it searchs for the chunk to descend into for reading, 
//  that is, the 'data' chunk.  For simplicity, this used 
//  to be in the open routine, but was taken out and moved 
//  to a separate routine so there was more control on the 
//  chunks that are before the data chunk, such as 'fact', 
//  etc...
// ----------------------------------------------------------
int WaveStartDataRead(
    HMMIO       *phmmioIn,
    MMCKINFO    *pckIn,
    MMCKINFO    *pckInRIFF
)
{
    int nError;

    nError = 0;
    
    // Do a nice little seek...
    if ((nError = mmioSeek(*phmmioIn, pckInRIFF->dwDataOffset 
    + sizeof(FOURCC), SEEK_SET)) == -1)
    {
        //Assert(FALSE);
        goto ERROR_READING_WAVE;
    }

    nError = 0;
    //  Search the input file for for the 'data' chunk.
    pckIn->ckid = mmioFOURCC('d', 'a', 't', 'a');
    if ((nError = mmioDescend(*phmmioIn, pckIn, pckInRIFF, MMIO_FINDCHUNK)) != 0)
    {
        goto ERROR_READING_WAVE;
    }

    goto CLEANUP;

ERROR_READING_WAVE:

CLEANUP:    
    return(nError);
}


// ----------------------------------------------------------
// WaveReadFile - 
//  This will read wave data from the wave file.  Make 
//  sure we're descended into the data chunk, else this 
//  will fail bigtime!
//      hmmioIn     - Handle to mmio.
//      cbRead      - # of bytes to read.   
//      pbDest      - Destination buffer to put bytes.
//      cbActualRead    - # of bytes actually read.
// ----------------------------------------------------------
int WaveReadFile(
    HMMIO       hmmioIn,
    UINT        cbRead,
    BYTE        *pbDest,
    MMCKINFO    *pckIn,
    UINT        *cbActualRead
)
{

    MMIOINFO    mmioinfoIn;         // current status of <hmmioIn>
    int     nError;
    UINT        cT, cbDataIn;

    nError = 0;

    if (nError = mmioGetInfo(hmmioIn, &mmioinfoIn, 0) != 0)
    {
        goto ERROR_CANNOT_READ;
    }
                
    cbDataIn = cbRead;
    if (cbDataIn > pckIn->cksize) 
        cbDataIn = pckIn->cksize;   

    pckIn->cksize -= cbDataIn;
    
    for (cT = 0; cT < cbDataIn; cT++)
    {
        /* Copy the bytes from the io to the buffer. */
        if (mmioinfoIn.pchNext == mmioinfoIn.pchEndRead)
        {
            if ((nError = mmioAdvance(hmmioIn, &mmioinfoIn, MMIO_READ)) != 0)
            {
                        goto ERROR_CANNOT_READ;
            } 
            if (mmioinfoIn.pchNext == mmioinfoIn.pchEndRead)
            {
                nError = ER_CORRUPTWAVEFILE;
                        goto ERROR_CANNOT_READ;
            }
        }
        
        // Actual copy.
        *((BYTE*)pbDest+cT) = *((BYTE*)mmioinfoIn.pchNext++);
    }

    if ((nError = mmioSetInfo(hmmioIn, &mmioinfoIn, 0)) != 0)
    {
        goto ERROR_CANNOT_READ;
    }

    *cbActualRead = cbDataIn;
    goto FINISHED_READING;

ERROR_CANNOT_READ:
    *cbActualRead = 0;

FINISHED_READING:
    return(nError);

}

// ----------------------------------------------------------
// WaveCloseFile - 
//  This will close the wave file openned with WaveOpenFile.  
//      phmmioIn - Pointer to the handle to input MMIO.
//      ppwfxSrc - Pointer to pointer to WaveFormatEx structure.
//
//  Returns 0 if successful, non-zero if there was a warning.
// ----------------------------------------------------------
int WaveCloseReadFile(
    HMMIO       *phmmio,
    WAVEFORMATEX    **ppwfxSrc
)
{

    if (*ppwfxSrc != NULL)
    {
        GlobalFree(*ppwfxSrc);
        *ppwfxSrc = NULL;
    }

    if (*phmmio != NULL)
    {
        mmioClose(*phmmio, 0);
        *phmmio = NULL;
    }

    return(0);

}
  

