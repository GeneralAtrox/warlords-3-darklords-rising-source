/////////////////////////////////////////////////////////////////////////////
// video.h : avi playing routines

// Avi Error Codes
#define AEC_POSITIONFAIL	1

/////////////////////////////////////////////////////////////////////////////
// CAvi class

class CAvi
{
// Construction
public:
	CAvi ();
	~CAvi ();

// Attributes
public:
	BOOL mOpen;
	BOOL mPlaying;
private:
	UINT mDeviceID;
	int mErrorCode;
	DWORD mMCIErrorCode;
	HWND mMovieWnd;

// Operations
public:
	BOOL Open (CWnd *pwnd, CString str, xINT x=0, xINT y=0);
	void Close (void);
	BOOL Start (void);
	BOOL Stop (void);
	BOOL Rewind (void);
	BOOL SeekToLastFrame (void);
	BOOL FrameForward (void);
	BOOL FrameBack (void);
	int GetWidth (void);
	int GetHeight (void);
	CString GetErrorString (void);
	UINT GetDeviceID(void);
private:
	BOOL SetPosition (xINT x=0, xINT y=0);
};

inline UINT CAvi::GetDeviceID(void) { return mDeviceID; }