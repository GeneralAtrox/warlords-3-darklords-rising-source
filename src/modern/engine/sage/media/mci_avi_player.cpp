// video.cpp : implementation of the avi code
//

#include "engine/sage/core/sage4.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

extern xcMciWindow xcw;


////////////////////////////////////////////////////////////////////////////
// The constructor initializes all member variables.

CAvi::CAvi ()
{
	mOpen = FALSE;
	mPlaying = FALSE;
	mDeviceID = 0;
	mErrorCode = 0;
	mMCIErrorCode = 0L;
}

CAvi::~CAvi ()
{
}

////////////////////////////////////////////////////////////////////////////
// This function opens the avi file for playback and display the first
// frame. It requires the avi file name and a pointer to the parent window.

BOOL CAvi::Open (CWnd *pWnd, CString Filename, xINT x/*=0*/, xINT y/*=0*/)
{
	DWORD RetCode;	
	MCI_ANIM_OPEN_PARMS OpenParms;
	MCI_ANIM_WINDOW_PARMS WindowParms;
	MCI_STATUS_PARMS StatusParms;


	// Close any device that is already open.
	if (mDeviceID){
		Close ();
		}

	// Open a device for playback.
	OpenParms.dwCallback = NULL;
	OpenParms.wDeviceID = 0;
	OpenParms.lpstrDeviceType = NULL;
	OpenParms.lpstrElementName = Filename.GetBuffer (1);
	OpenParms.lpstrAlias = NULL;
	OpenParms.dwStyle = WS_CHILD;
	OpenParms.hWndParent = pWnd->m_hWnd;
	if (RetCode = mciSendCommand(0, MCI_OPEN, (DWORD) MCI_OPEN_ELEMENT | MCI_ANIM_OPEN_PARENT | MCI_ANIM_OPEN_WS, (DWORD) (LPVOID) &OpenParms)){
		mMCIErrorCode = RetCode;
		return FALSE;
		}

	// The device was opened, get the device ID.
	mDeviceID = OpenParms.wDeviceID;

	// MCI creates its own child window to play the video.
	// Show this window and display the first frame.
	/*WindowParms.dwCallback = NULL;
	WindowParms.hWnd = NULL;
	WindowParms.nCmdShow = SW_SHOW;
	WindowParms.lpstrText = (LPSTR) NULL;
	if (RetCode = mciSendCommand (mDeviceID, MCI_WINDOW, MCI_ANIM_WINDOW_STATE, (DWORD) (LPVOID) &WindowParms)){
		mMCIErrorCode = RetCode;
		return FALSE;
		}*/
	WindowParms.dwCallback = NULL;
	WindowParms.hWnd = xcw.xGetHWnd();
	WindowParms.nCmdShow = SW_SHOW;
	WindowParms.lpstrText = (LPSTR) NULL;
	if (RetCode = mciSendCommand (mDeviceID, MCI_WINDOW, MCI_ANIM_WINDOW_STATE|MCI_ANIM_WINDOW_HWND, (DWORD) (LPVOID) &WindowParms)){
		mMCIErrorCode = RetCode;
		return FALSE;
		}

	// Query the status of the mci device.
	StatusParms.dwItem = MCI_ANIM_STATUS_HWND;
	if (RetCode = mciSendCommand (mDeviceID, MCI_STATUS, MCI_STATUS_ITEM, (DWORD) (LPVOID) &StatusParms)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		return FALSE;
		}

	// Save the window handle for later use.
 	mMovieWnd = (HWND) StatusParms.dwReturn;

	// Position the child window within the parent.
	/*if (!SetPosition (x,y)){
		mErrorCode = AEC_POSITIONFAIL;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		return FALSE;
		} */

  	mOpen = TRUE;

	return TRUE;
}


////////////////////////////////////////////////////////////////////////////
// Stop any avi files that may be playing and close any open device IDs.

void CAvi::Close (void)
{
	// Closing a device ID will stop the video playback.
	if (mDeviceID)
	  	mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);

	mOpen = FALSE;
	mPlaying = FALSE;

}

////////////////////////////////////////////////////////////////////////////
// Start the video playback. Playback is done using the Media Control
// Interface (MCI). This function immediately returns control back to the
// program.

BOOL CAvi::Start (void)
{
	DWORD RetCode;
	MCI_ANIM_PLAY_PARMS PlayParms;
		   
	// Start playback using the MCI_PLAY command.
 	PlayParms.dwCallback = NULL;
	PlayParms.dwFrom = PlayParms.dwTo = 0;
	if (RetCode = mciSendCommand (mDeviceID, MCI_PLAY, 0L, (DWORD) (LPVOID) &PlayParms)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		mOpen = FALSE;
		return FALSE;
		}

	mPlaying = TRUE;
	return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// This function will pause a video. This function is not used to close
// the device.

BOOL CAvi::Stop (void)
{
	DWORD RetCode;

	// Stop playback by sending the MCI_PAUSE command.   
   if (RetCode = mciSendCommand (mDeviceID, MCI_PAUSE, 0L, NULL)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		mOpen = FALSE;
		return FALSE;
		}

	mPlaying = FALSE;
	return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// This function will rewind the video to the beginning and display the 
// first frame.

BOOL CAvi::Rewind (void)
{
	DWORD RetCode;

	// If the video is playing you must stop it first.
	if (mPlaying)
		if (!Stop ())
			return FALSE;

	// Use the MCI_SEEK command to return to the beginning of the file.
	if (RetCode = mciSendCommand (mDeviceID, MCI_SEEK, MCI_SEEK_TO_START, (DWORD) (LPVOID) NULL)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		mOpen = FALSE;
		return FALSE;
		}

	return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// This function will forward the video to the end and display the 
// last frame.

BOOL CAvi::SeekToLastFrame (void)
{
	DWORD RetCode;

	// If the video is playing you must stop it first.
	if (mPlaying)
		if (!Stop ())
			return FALSE;

	// Use the MCI_SEEK command to go to the end of the file.
	if (RetCode = mciSendCommand (mDeviceID, MCI_SEEK, MCI_SEEK_TO_END, (DWORD) (LPVOID) NULL)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		mOpen = FALSE;
		return FALSE;
		}

	return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// This function will forward the video by one frame.

BOOL CAvi::FrameForward (void)
{
	DWORD RetCode;
   MCI_ANIM_STEP_PARMS StepParms;
	MCI_STATUS_PARMS StatusParms;
	DWORD Length, Position;

	// If the video is playing you must stop it first.
	if (mPlaying)
		if (!Stop ())
			return FALSE;

	// Determine the length in frames of the file.
	StatusParms.dwItem = MCI_STATUS_LENGTH;
	if (RetCode = mciSendCommand (mDeviceID, MCI_STATUS, MCI_STATUS_ITEM, (DWORD) (LPVOID) &StatusParms)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		return FALSE;
		}
	Length = StatusParms.dwReturn;

	// Determine the current position of the file.
	StatusParms.dwItem = MCI_STATUS_POSITION;
	if (RetCode = mciSendCommand (mDeviceID, MCI_STATUS, MCI_STATUS_ITEM, (DWORD) (LPVOID) &StatusParms)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		return FALSE;
		}
	Position = StatusParms.dwReturn;

	// If we're already at the end return.
	if (Length == Position)
		return TRUE;

	// If not already at the end use MCI_STEP to move forward one frame.
   StepParms.dwFrames = 1L;
	if (RetCode = mciSendCommand (mDeviceID, MCI_STEP, MCI_ANIM_STEP_FRAMES, (DWORD) (LPVOID) &StepParms)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		mOpen = FALSE;
		return FALSE;
		}

	return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// This function will reverse the video by one frame.

BOOL CAvi::FrameBack (void)
{
	DWORD RetCode;
   MCI_ANIM_STEP_PARMS StepParms;

	// If the video is playing you must stop it first.
	if (mPlaying)
		if (!Stop ())
			return FALSE;

	// Use MCI_STEP to move back one frame.
   StepParms.dwFrames = 1L;
	if (RetCode = mciSendCommand (mDeviceID, MCI_STEP, MCI_ANIM_STEP_REVERSE, (DWORD) (LPVOID) &StepParms)){
		mMCIErrorCode = RetCode;
		mciSendCommand (mDeviceID, MCI_CLOSE, 0L, NULL);
		mOpen = FALSE;
		return FALSE;
		}

	return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// This function returns the width of the video window in pixels.

int CAvi::GetWidth (void)
{
	// Make sure a device is open.
	if (!mDeviceID) 
		return 0;

   MCI_ANIM_RECT_PARMS RectParms;
   
	// Use MCI_WHERE to get the video window rectangle.
   mciSendCommand (mDeviceID, MCI_WHERE, (DWORD) MCI_ANIM_WHERE_SOURCE, (DWORD) (LPVOID) &RectParms);

	return (int) RectParms.rc.right;
}

////////////////////////////////////////////////////////////////////////////
// This function returns the height of the video window in pixels.

int CAvi::GetHeight (void)
{
	// Make sure a device is open.
	if (!mDeviceID)
		return 0;

   MCI_ANIM_RECT_PARMS RectParms;
   
	// Use MCI_WHERE to get the video window rectangle.
   mciSendCommand (mDeviceID, MCI_WHERE, (DWORD) MCI_ANIM_WHERE_SOURCE, (DWORD) (LPVOID) &RectParms);

	return (int) RectParms.rc.bottom;
}

////////////////////////////////////////////////////////////////////////////
// If an error occurs, this function will return a CString containing a
// description of the error.

CString CAvi::GetErrorString (void)
{
	static const char *Strings[] = {
		"Could not set the position for the video in the window.",
		};
	char ErrorBuffer[MAXERRORLENGTH];

	// An error was generated from within the CAvi class.
	if (mErrorCode == 1)
		return (CString) Strings[0];
	// An error was generated from a MCI function call.
	else if (mciGetErrorString (mMCIErrorCode, (LPSTR) ErrorBuffer, MAXERRORLENGTH))
		return (CString) ErrorBuffer;
	// There is no error.
	else
		return (CString) ("There is no error or the error is undefined.");
}


BOOL CAvi::SetPosition (xINT x/*=0*/, xINT y/*=0*/)
{
	DWORD RetCode;
   RECT BoundsRect, MovieRect;
   MCI_ANIM_RECT_PARMS RectParms;
   
	// Use MCI_WHERE to get the video window rectangle.
   if (RetCode = mciSendCommand (mDeviceID, MCI_WHERE, (DWORD) MCI_ANIM_WHERE_SOURCE, (DWORD) (LPVOID) &RectParms))
		return FALSE;

	// Determine the parameters for the playback window.
   BoundsRect = RectParms.rc;
   MovieRect.left = 0;
   MovieRect.top = 0;
   MovieRect.right = MovieRect.left + BoundsRect.right;
   MovieRect.bottom = MovieRect.top + BoundsRect.bottom;
   
	// Move the playback window.
   MoveWindow (mMovieWnd, MovieRect.left, MovieRect.top, BoundsRect.right, BoundsRect.bottom, TRUE);


	return TRUE;
}


