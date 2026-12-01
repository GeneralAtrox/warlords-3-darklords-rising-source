// xmidi.h

class xcMidi : public xcMultimedia
{
	public:
		xcMidi(void);
		~xcMidi(void);

		// Interface functions
		void  xPlay(void);
		void  xStop(void);
		xWORD xLoad(void);
		void  xUnload(void);
		void  xPause(void);
		void  xResume(void);
		void  xSetVolume(xDWORD p_lVolume);

	private:
		char m_szFullPath[80];

		HANDLE PlayMIDIFile (HWND hwndNotify, LPSTR filename);
		void StopMIDIFile (HANDLE DeviceId);
		void ShowMCIError (HWND parent, DWORD error);


};

