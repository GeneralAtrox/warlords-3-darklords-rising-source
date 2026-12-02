// xaudiocd.h

class xcAudioCD : public xcMultimedia
{
	public:
		xcAudioCD(void);
		~xcAudioCD(void);

		// Interface functions
		void  xPlay(void);
		void  xStop(void);
		xWORD xLoad(void);
		void  xUnload(void);
		void  xPause(void);
		void  xResume(void);
		void  xSetVolume(xDWORD p_lVolume);
		int   xGetTrackNum(void);

	private:
		xWORD m_nTrack;

		void ShowMCIError (HWND parent, DWORD error);
		HANDLE PlayCDTrack (HWND hwndNotify, UINT track);


};





