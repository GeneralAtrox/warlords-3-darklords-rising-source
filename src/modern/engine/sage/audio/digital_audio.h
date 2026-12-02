// xdigi.h


typedef struct _WAVE_ENTRY
{
    LPSTR           mpFileName;
    DSBUFFERDESC        *dsbd;
    LPDIRECTSOUNDBUFFER lpDirectSoundBuffer;
    LPWAVEFORMATEX      pwfxInfo;
    LPWAVEHDR       pWaveHdr;
    DWORD           hObjectId;
    int         WaveMode;
    int         mRefCount;
} WAVE_ENTRY, *LPWAVE_ENTRY;


#define xk_DIGI_LIMIT 32700
#define xk_DIGI_PORTION 50000
#define xk_DIGI_TOTPORTION 150000L
#define xk_MAX_CHANNELS 8
#define xk_MAX_PORTIONS 3

#define xk_VOL_NORMAL     0L
#define xk_VOL_BITQUIET  -800L
#define xk_VOL_QUIET     -2000L
#define xk_VOL_VERYQUIET -4000L
#define xk_VOL_SILENT    -10000L

#define xk_PAN_NORMAL     0L
#define xk_PAN_CENTRE     0L
#define xk_PAN_BITLEFT   -2000L
#define xk_PAN_BITRIGHT   2000L
#define xk_PAN_VERYLEFT  -4000L
#define xk_PAN_VERYRIGHT  4000L
#define xk_PAN_RIGHT     10000L
#define xk_PAN_LEFT     -10000L

class xcDigiSystem;

class xcDigi : public xcMultimedia
{
	friend xcDigiSystem;

	public:
		xcDigi(void);
		~xcDigi(void);

		// Interface functions
		void  xPlay(void);
		void  xStop(void);
		xWORD xLoad(void);
		xWORD xLoad(BOOL p_fInit);
		void  xUnload(void);
		void  xPause(void);
		void  xResume(void);

		void  xPlay(xDWORD p_lVolume, xDWORD p_lPan);
		void  xStartPlaybackBuffer(xDWORD p_lVolume, xDWORD p_lPan);
		void  xServiceSoundPlayback(void);
		void  xSetVolume(xDWORD p_lVolume);

	private:
		WAVE_ENTRY m_weInfo;
		BOOL m_fStreaming;
		xcFile m_file;
		LPWAVEHDR m_pWaveHdr;
		xWORD m_nChannel; 

		// Streaming stuff
		xWORD m_nCurrPortion;
		BOOL  m_fZeroingPortions;
		BOOL  m_fLastPortion[xk_MAX_PORTIONS];
		HMMIO m_hmmioIn;
    	MMCKINFO    m_ckIn;
    	MMCKINFO    m_ckInRiff;
};

class xcDigiSystem
{
	friend xcDigi;

	public:
		xcDigiSystem(void);
		~xcDigiSystem(void);

		void xSuspend(void);
		xWORD xReInit(void);
		xWORD xInit(void);

		void xServiceActiveSoundChannels(void);

		xWORD xAddChannel(xcDigi *p_digi);
		void  xDelChannel(xWORD p_chan);

		LPDIRECTSOUND xGetDirectSound(void);

	private:
		LPDIRECTSOUND        m_pds;
		LPDIRECTSOUNDBUFFER  m_lpDSPrimaryBuffer;
 		BOOL m_fInitialized;
		xWORD m_nPlaying;
		BOOL  m_afChannelUsed[xk_MAX_CHANNELS];
		xcDigi  *m_apDigi[xk_MAX_CHANNELS];

		BOOL xCreatePrimarySoundBuffer(void);
		LPWAVEHDR LoadWaveData(xcDigi *pSound,  xcFile *pFile);    

		// Streaming stuff
 		LPWAVEHDR OpenStreamBuffer(xcDigi *pSound,  xcFile *pFile,  xDWORD lSize);    
 		void      CloseStreamBuffer(xcDigi *pSound);    
 		void      ZeroStreamBuffer(xcDigi *pSound, xUDWORD lOffset, xDWORD lSize);    
 		BOOL      ReadStreamBuffer(xcDigi *pSound, xUDWORD lOffset, xDWORD lSize);    


};


inline LPDIRECTSOUND xcDigiSystem::xGetDirectSound(void) {return m_pds;}



#define WAVEVERSION 1

#ifndef ER_MEM
#define ER_MEM          0xe000
#endif

#ifndef ER_CANNOTOPEN
#define ER_CANNOTOPEN       0xe100
#endif

#ifndef ER_NOTWAVEFILE
#define ER_NOTWAVEFILE      0xe101
#endif

#ifndef ER_CANNOTREAD
#define ER_CANNOTREAD       0xe102
#endif

#ifndef ER_CORRUPTWAVEFILE
#define ER_CORRUPTWAVEFILE  0xe103
#endif

#ifndef ER_CANNOTWRITE
#define ER_CANNOTWRITE      0xe104
#endif


int WaveOpenFile(
    char        *pszFileName,
    HMMIO       *phmmioIn,
    WAVEFORMATEX    **ppwfxInfo,
    MMCKINFO    *pckInRIFF
);

int WaveStartDataRead(
    HMMIO       *phmmioIn,
    MMCKINFO    *pckIn,
    MMCKINFO    *pckInRIFF
);

int WaveReadFile(
    HMMIO       hmmioIn,
    UINT        cbRead,
    BYTE        *pbDest,
    MMCKINFO    *pckIn,
    UINT        *cbActualRead
);


extern xcDigiSystem gDigiSystem;

