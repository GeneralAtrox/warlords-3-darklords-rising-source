// xmm.h

#define xk_MMT_MIDI  0
#define xk_MMT_DIGI  1
#define xk_MMT_CD    2
#define xk_MMT_VIDEO 3
#define xk_MMT_ANIM  4

class xcMidi;
class xcAudioCD;
class xcAvi;
class xcAnimation;
class xcDigi;

#define xk_CDVOL_VERYLOUD  0xf000
#define xk_CDVOL_LOUD      0xc000
#define xk_CDVOL_BITLOUD   0xa000
#define xk_CDVOL_NORMAL    0x8000
#define xk_CDVOL_BITQUIET  0x6000
#define xk_CDVOL_QUIET     0x4000
#define xk_CDVOL_VERYQUIET 0x2000
#define xk_CDVOL_SILENT    0x0000

// ..............................A MULTIMEDIA CLASS..............................

class xcMultimedia
{
	public:
		xcMultimedia(void);
		~xcMultimedia(void);

		// Pure virtual interface functions
		virtual void  xPlay(void)=0;
		virtual void  xStop(void)=0;
		virtual xWORD xLoad(void)=0;
		virtual void  xUnload(void)=0;
		virtual void  xPause(void)=0;
		virtual void  xResume(void)=0;
		virtual void  xSetVolume(xDWORD p_lVol)=0;
		void xWait(void);

		// Data access
		void xInit(xID p_id, char *p_szFile, xID p_idPath, xWORD p_nType,
		           BOOL p_fPermanent, BOOL p_fLoop);
		BOOL xIsLooping(void);
		BOOL xIsLoaded(void);
		BOOL xIsPermanent(void);
		BOOL xIsPlaying(void);
		BOOL xIsPaused(void);

		void xSetPermanent(BOOL p_fPermanent);
		void xSetPaused(BOOL p_fPaused);
		void xSetPlaying(BOOL p_fPlaying);
		void xSetLoaded(BOOL p_fLoaded);
		xID  xGetID(void);
		xID  xGetPathId(void);
		char *xGetFile(void);
		void xSetFile(char *p_szName, xID p_idPath=0);
		xWORD xGetType(void);



	private:
		xID   m_id;
		char  m_szFile[256];
		xID   m_idPath;
		xWORD m_nType;
		BOOL  m_fPermanent;
		BOOL  m_fLoop;
		BOOL  m_fLoaded;
		BOOL  m_fPlaying;
		BOOL  m_fPaused;

};

inline void xcMultimedia::xInit(xID p_id, char *p_szFile, xID p_idPath, xWORD p_nType,
           				        BOOL p_fPermanent, BOOL p_fLoop)
{
	m_id = p_id;
	m_idPath = p_idPath;
	m_nType = p_nType;
	m_fPermanent = p_fPermanent;
	m_fLoop = p_fLoop;
	xSetFile(p_szFile,p_idPath);
}

inline BOOL xcMultimedia::xIsPaused(void)
{
	return m_fPaused;
}
inline BOOL xcMultimedia::xIsPlaying(void)
{
	return m_fPlaying;
}
inline BOOL xcMultimedia::xIsLooping(void)
{
	return m_fLoop;
}
inline BOOL xcMultimedia::xIsLoaded(void)
{
	return m_fLoaded;
}
inline BOOL xcMultimedia::xIsPermanent(void)
{
	return m_fPermanent;
}
inline void xcMultimedia::xSetLoaded(BOOL p_fLoaded)
{
	m_fLoaded = p_fLoaded;
}
inline void xcMultimedia::xSetPlaying(BOOL p_fPlaying)
{
	m_fPlaying = p_fPlaying;
}
inline void xcMultimedia::xSetPaused(BOOL p_fPaused)
{
	m_fPaused = p_fPaused;
}
inline void xcMultimedia::xSetPermanent(BOOL p_fPermanent)
{
	m_fPermanent = p_fPermanent;
}
inline xID  xcMultimedia::xGetID(void)
{
	return m_id;
}
inline xID  xcMultimedia::xGetPathId(void)
{
	return m_idPath;
}
inline char *xcMultimedia::xGetFile(void)
{
	return m_szFile;
}
inline void xcMultimedia::xSetFile(char *p_szName, xID p_idPath)
{
	strcpy(m_szFile,p_szName);
	m_idPath = p_idPath;
}
inline xWORD xcMultimedia::xGetType(void)
{
	return m_nType;
}


// ...........................A MULTIMEDIA LIST................................

class xcMultimediaList : public xcList
{
	friend xcMidi;
	friend xcAudioCD;
	friend xcAvi;
	friend xcAnimation;
	friend xcDigi;
	
	public:
		xcMultimediaList(void);
		~xcMultimediaList(void);

		xWORD xInit(void);
		void  xServiceActiveMedia(void);
		void  xStopCDChecking(void);	// put in by rjk
		void  xStartCDChecking(void);	// put in by rjk
		void  xStopAll(void);
		void  xSetChannels(xWORD p_nChannels);
		xWORD xGetChannels(void);
		void  xSetVolume(xDWORD p_lVolume);
		xDWORD xGetVolume(void);
		void  xSetChannelFlip(BOOL p_fFlip);
		BOOL  xGetChannelFlip(void);

		void  xCheckCDDevice(xBOOL  (*p_pfnCallback)(xWORD nTracks) );
		xWORD xGetCDDevice(void);

		void  xSetCDVolume(xDWORD p_lVolume);
 		xDWORD xGetCDVolume(void);


		xcMultimedia *xGetMultimedia(xID p_id);

		void   xNotifyMidiHasEnded(HANDLE p_hDeviceId);
		void   xNotifyCDHasEnded(HANDLE p_hDeviceId);
		void   xNotifyAviHasEnded(HANDLE p_hDeviceId);
		

	private:
		// Midi stuff
		xID    m_idCurrMidi;
		HANDLE m_hMidiDevice;
		BOOL   m_fMidiHasEnded;

		// Digitized Audio Stuff
		xWORD m_nChannels;
		xDWORD m_lVolume;
		BOOL  m_fChannelFlip;

		// CD Stuff
		xID    m_idCurrCD;
		HANDLE m_hCDDevice;
		BOOL   m_fCDHasEnded;
		xDWORD m_lCDVolume;
		xWORD  m_nOrdinalCDDevice;

		// AVI Stuff
		xID    m_idCurrAvi;
		HANDLE m_hAviDevice;
		BOOL   m_fAviHasEnded;

		// Flic Stuff
		xID    m_idCurrFlic;

};

inline xWORD xcMultimediaList::xGetChannels(void)
{
	return m_nChannels;
}
inline void  xcMultimediaList::xSetVolume(xDWORD p_lVolume)
{
	m_lVolume = p_lVolume;
}
inline xDWORD xcMultimediaList::xGetVolume(void)
{
	return m_lVolume;
}
inline void  xcMultimediaList::xSetChannelFlip(BOOL p_fChannelFlip)
{
	m_fChannelFlip = p_fChannelFlip;
}
inline BOOL xcMultimediaList::xGetChannelFlip(void)
{
	return m_fChannelFlip;
}
inline xWORD xcMultimediaList::xGetCDDevice(void)
{
	return m_nOrdinalCDDevice;
}

extern BOOL xDeviceHasStopped(HANDLE p_hDevice);



#define GETMM(id) gMultimediaList.xGetMultimedia(id)

extern xcMultimediaList gMultimediaList;


// Message handler for MM_MCINOTIFY
/* void OnMCINotify(HWND hwnd, UINT deviceID, UINT message); */
#define HANDLE_MM_MCINOTIFY(hwnd, wParam, lParam, fn) \
    ((fn)((hwnd), (UINT)LOWORD(lParam), (UINT)(wParam)), 0L)
#define FORWARD_MM_MCINOTIFY(hwnd, deviceID, message, fn) \
    (void)(fn)((hwnd), MM_MCINOTIFY, message, MAKELPARAM((UINT)(deviceID), 0))
extern void MCINotify(UINT message, UINT deviceID);
