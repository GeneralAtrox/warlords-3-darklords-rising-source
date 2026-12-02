// flic.cpp : implementation of the Flic code
//

#include "engine/sage/core/sage4.h"


 xcAnimation::xcAnimation(void)
		:xcMultimedia()
{
	m_szFullPath[0] = 0;
	m_left = 0;
	m_top = 0;
	m_width = 320;
	m_height = 200;
	m_lLastFrame = 0;
	m_lSpeed = 50;
}

xcAnimation::~xcAnimation(void)
{
	if (gfTurnSoundOff) return;
	if (xIsPlaying())
		xStop();
	if (xIsLoaded())
		xUnload();
}

void  xcAnimation::xPlay(void)
{
	if (gfTurnSoundOff) return;
	xPlay(-1,-1);
}

void  xcAnimation::xPlay(xINT p_left, xINT p_top)
{
	if (gfTurnSoundOff) return;
	if (gMultimediaList.m_idCurrFlic) {
		xcMultimedia *pmm;
		pmm = GETMM(gMultimediaList.m_idCurrFlic);
		pmm->xStop();
	}

	m_leftOriginal = p_left;
	m_topOriginal = p_top;

	// Load this one
	if (xLoad()) {
		return;
	}

	// Play it
	xINT left = (p_left < 0) ? gResolutionX/2 - m_width/2 : p_left;
	xINT top = (p_top < 0) ? gResolutionY/2 - m_height/2 : p_top;
	gSage.xModifyForBaseOffset(&left,&top);
	gDisplay.xModifyForOffset(&left,&top);
	if (!m_flic.Open (gSage.xGetHMainDC(), m_szFullPath, 0, left, top)) {
		return;
	}
	gMultimediaList.m_idCurrFlic = xGetID();

	if (!m_flic.Start(gSage.xGetHMainDC())) {
		m_flic.Close();
		return;
	}
	m_left = left;
	m_top = top;

	// Housekeep
	xSetPlaying(TRUE);
	xSetPaused(FALSE);
	m_lLastFrame = (xDWORD) timeGetTime();


}

void  xcAnimation::xStop(void)
{
	if (gfTurnSoundOff) return;
	if (!xIsPlaying()) return;

	// Stop it
	if (!xIsPaused())
		m_flic.Stop();
	m_flic.Close();
	gMultimediaList.m_idCurrFlic = 0;

	// Unload it
	xSetPlaying(FALSE);
 	xSetPaused(FALSE);
	xUnload();

	gPalette.xReset();
}


void  xcAnimation::xSetVolume(xDWORD p_lVolume)
{
}


xWORD xcAnimation::xLoad(void)
{
	char szFile[40];
	FLICHEAD flichdr;

	if (gfTurnSoundOff) return xk_NO_ERROR;

	// Construct the midi file name
	sprintf(szFile,"%s.FLC",xGetFile());

	// Get the full path name  
	xcFile f(szFile,xk_MODE_READ,xGetPathId());
	if (!f.xExists())
		return xk_ERROR_FILENOTFOUND;

	if (f.xOpen()) {
		f.xRead(&flichdr,sizeof(flichdr));
		f.xClose();

		m_width = (xINT) flichdr.Width;
		m_height = (xINT) flichdr.Height;
	}

	strcpy(m_szFullPath, f.xGetName());
	m_lSpeed = flichdr.Speed;

	// Mark as loaded
	xSetLoaded(TRUE);

	return xk_NO_ERROR;
}

void  xcAnimation::xUnload(void)
{
	if (gfTurnSoundOff) return;

	// Stop it if it is playing 
	if (xIsPlaying()) {
		xStop();
	}

	// Unload only
	xSetLoaded(FALSE);
}

void  xcAnimation::xPause(void)
{
	if (gfTurnSoundOff) return;
	xStop();
}

void  xcAnimation::xResume(void)
{
	if (gfTurnSoundOff) return;
	xPlay(m_left,m_top);
}


void xcAnimation::xServiceAnimationPlayback(void)
{
	if (gfTurnSoundOff) return;
	if (!xIsPlaying()) return;

	xDWORD lTime = timeGetTime();
	if (lTime < m_lLastFrame + m_lSpeed) return;
	m_lLastFrame = lTime;

	if (!m_flic.AdvancePlaybackFrame(gSage.xGetHMainDC())) {

		xStop();

		if (xIsLooping()) {
			xPlay(m_leftOriginal,m_topOriginal);
		}
	}
}







////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
// The constructor initializes all member variables.

xcFlic::xcFlic ()
{
  mOpen = mPlaying = FALSE;
  mpBuffer = NULL;
  mErrorCode = 0;
}

////////////////////////////////////////////////////////////////////////////
// The destructor deletes the CPalette object.

xcFlic::~xcFlic ()
{
}

////////////////////////////////////////////////////////////////////////////
// This function opens the flic for playback and display the first
// frame. It requires the file name and a pointer to the device context
// that will display the flic.

BOOL xcFlic::Open (HDC hDC, char *Filename, xID idPath, int x, int y)
{
  // Update and initialize variables.
  mOpen = mPlaying = mInternal = FALSE;
  mShow = TRUE;
  mMaxFrames = mCurrentFrame = 0;
  mX = x;
  mY = y;


  // Open the file and read the flic header.
  if (!OpenFileAndReadHeader (Filename,idPath))
    return FALSE;


  // Check if position for frame 2 is empty.
  // If so fill it in.
  if (mHeader.OFrame2 == 0){
    if (!LocateSecondFrame ())
      return FALSE;
    }


  // Seek to the position for frame 1. 
  mFile.xSeek (mHeader.OFrame1, xk_SEEK_FROMSTART);


  // Display the frame 1 by calling NextFrame ()
  // also make sure the palette gets set.
  mSetPal = TRUE;
  if (!NextFrame (hDC)){
    Close ();
    return FALSE;
    }
  mSetPal = FALSE;


  // Seek to the beginning of frame 2.
  mFile.xSeek (mHeader.OFrame2, xk_SEEK_FROMSTART);

  // Update frame count.
  mMaxFrames = mHeader.Frames - 1;

  // Update current frame.
  mCurrentFrame = 0;

  mOpen = 1;

  return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// Close the file and release any allocated memory.

void xcFlic::Close (void)
{
  mOpen = 0;

  if (mpBuffer != NULL)
    Free (mpBuffer);

  mFile.xClose ();

}

////////////////////////////////////////////////////////////////////////////
// This function services the flic playing class and should be called from
// the OnTimer () function, or some other incremental function in charge of 
// playing the flic.

BOOL xcFlic::AdvancePlaybackFrame (HDC hDC)
{
  // If the flic is playing advance to and show the next frame.
  	if (mPlaying){

    	if (!NextFrame (hDC)){
      		mPlaying = 0;
      		return FALSE;
      	}

    	// Update the current frame.
    	mCurrentFrame++;

    	// Stop the playback if we have reached the end.
    	if (mCurrentFrame == mMaxFrames) {
      		mPlaying = 0;
	  		return FALSE;
	  	}
    }

  	return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// This function is used to redraw the current frame. This should be called
// when a window's client area needs to be updated.

void xcFlic::Draw (HDC hDC)
{
  DisplayFrame (hDC);
}

////////////////////////////////////////////////////////////////////////////
// This rewinds to the beginning of the flic and displays the first frame.

BOOL xcFlic::Rewind (HDC hDC)
{
  return (Restart (hDC));
}

////////////////////////////////////////////////////////////////////////////
// This function rewinds the flic by one frame. It may take some time
// since it must rewind to beginning of the flic and then play all the 
// frames internally again.

BOOL xcFlic::FrameBack (HDC hDC)
{
  BOOL RetCode;

  // We are already at the beginning.
  if (!mCurrentFrame)
    return TRUE;

  // We are only one frame in so just rewind to beginning.
  if (mCurrentFrame == 1){
    return (Restart (hDC));
    }

  // Save the current position.
  int OldFrame = mCurrentFrame;
  // We are playing back internally, not to the user.
  mInternal = TRUE;
  // We don't want to show the playback.
  mShow = FALSE;
  // Rewind to the beginning.
  if (RetCode = Restart (hDC)){
    // Playback until we get to one less then the old position.
    while (mCurrentFrame < (OldFrame - 1)){
      // We want to show the last frame.
      if (mCurrentFrame == (OldFrame - 2))
        mShow = TRUE;
      if (!(RetCode = NextFrame (hDC)))
        break;
      // Update the current frame.
      mCurrentFrame++;
      }
    }
  // Turn off internal playback.
  mInternal = FALSE;
  return RetCode;
}


////////////////////////////////////////////////////////////////////////////
// This function fast forwards to the end of the flic. It may take some time
// since it must play all of the remaining frames internally.

BOOL xcFlic::SeekToLastFrame (HDC hDC)
{
  BOOL RetCode = TRUE;

  // We are already at the end.
  if (mCurrentFrame == mMaxFrames)
    return TRUE;

  // We are playing back internally, not to the user.
  mInternal = TRUE;
  // We don't want to show the playback.
  mShow = FALSE;
    // Playback until we get to one less then the last frame.
  while (mCurrentFrame < mMaxFrames){
    // We want to show the last frame.
    if (mCurrentFrame == (mMaxFrames - 1))
      mShow = TRUE;
    if (!(RetCode = NextFrame (hDC)))
      break;
    // Update the current frame.
    mCurrentFrame++;
    }
  mInternal = FALSE;
  return RetCode;
}

////////////////////////////////////////////////////////////////////////////
// This function steps one frame forward.

BOOL xcFlic::FrameForward (HDC hDC)
{
  BOOL RetCode;

  // We are at the end of the flic.
  if (mCurrentFrame == mMaxFrames)
    return TRUE;

  // Advance one fraem.
  RetCode = NextFrame (hDC);
  // Update the current frame.
  mCurrentFrame++;
  return RetCode;
}

////////////////////////////////////////////////////////////////////////////
// Stop the flic at the current frame.

void xcFlic::Stop (void)
{
  mPlaying = FALSE;
}

////////////////////////////////////////////////////////////////////////////
// Resume or start playback of the flic.

BOOL xcFlic::Start (HDC hDC)
{
  // If we are at the end rewind to the beginning.
  if (mCurrentFrame == mMaxFrames)
    if (!Restart (hDC))
      return FALSE;
  mPlaying = TRUE;
  return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// Private function that returns to the beginning of the flic.

BOOL xcFlic::Restart (HDC hDC)
{
  BOOL RetCode = TRUE;

  // Seek to frame 1.
  mFile.xSeek (mHeader.OFrame1, xk_SEEK_FROMSTART);
  // Display the first frame.
  if (!(RetCode = NextFrame (hDC)))
    mPlaying = 0;
  // Seek to frame 2.
  mFile.xSeek (mHeader.OFrame2, xk_SEEK_FROMSTART);
  // Update the current frame.
  mCurrentFrame = 0;

  return RetCode;
}

////////////////////////////////////////////////////////////////////////////
// This function sets the palette. This only needs to be called when the
// flic window gains the focus after having previously lost it.

void xcFlic::SetPal (HDC hDC)
{
  //CPalette *pOldPalette;

  // Select and realize the palette.
  //pOldPalette = pDC->SelectPalette (&mPalette, FALSE);
  //pDC->RealizePalette ();
  //pDC->SelectPalette (pOldPalette, FALSE);
}

////////////////////////////////////////////////////////////////////////////
// This function returns the width of the flic.

int xcFlic::GetWidth (void)
{
  return (int) mHeader.Width;
}

////////////////////////////////////////////////////////////////////////////
// This function returns the height of the flic.

int xcFlic::GetHeight (void)
{
  return (int) mHeader.Height;
}

////////////////////////////////////////////////////////////////////////////
// If an error occurs, this function will return a CString containing a
// description of the error.

const char *xcFlic::GetErrorString (void)
{
  static const char *Strings[] = {
    "There is no error or the error is undefined.",
    "Could not allocate enough memory.",
    "Could not read the flic header.",
    "Could not open the flic file or the file does not exist.",
    "This file is not a standard FLC file format.",
    "Could not read frame header.",
    "Could not read flic data."
    };

  // An error was generated from within the xcFlic class.
  if (mErrorCode > 0 && mErrorCode < 7)
    return Strings[mErrorCode];
  // There is no error.
  return Strings[0];
}

////////////////////////////////////////////////////////////////////////////
// Private function to open the flic file and read the header information.
// Also allocates memory for the drawing buffer.

BOOL xcFlic::OpenFileAndReadHeader (char *Filename, xID idPath)
{
  mFirst = TRUE;

  // Open the file.
  if (mFile.xOpen (Filename, xk_MODE_READ,idPath)){
    // Read in the flic header.
    if (mFile.xRead (&mHeader, sizeof (FLICHEAD))){
      // Make sure it is the FLC type, we are not supporting
      // the FLI file type.
      if (mHeader.Type == FLC_TYPE){
        // Seek to the frame 1.
        mFile.xSeek (mHeader.OFrame1, xk_SEEK_FROMSTART);
        // Allocate the drawing buffer according to the size of the flic.
        mpBuffer = (unsigned char *) Malloc ((DWORD) mHeader.Width * (DWORD) mHeader.Height);
        // Failed to allocate the buffer.
        if (mpBuffer == NULL){
          Close ();
          mErrorCode = FEC_ALLOCFAIL;
          return FALSE;
          }
        return TRUE;
        }
      else{
        mErrorCode = FEC_NOTFLCTYPE;
        Close ();
        }
      }
    else{
      mErrorCode = FEC_FLCHEADREADFAIL;
      Close ();  
      }
    }
  else
    mErrorCode = FEC_FILEOPENFAIL;

  return FALSE;
}

////////////////////////////////////////////////////////////////////////////
// Private function to fill in the OFrame2 variable if it is empty.
BOOL xcFlic::LocateSecondFrame (void)
{
  FRAMEHEAD FrameHead;

  // Seek to frame 1.
  mFile.xSeek (mHeader.OFrame1, xk_SEEK_FROMSTART);

  // Read the frame header.
  if (!mFile.xRead (&FrameHead, sizeof (FRAMEHEAD))){
    mErrorCode = FEC_FRMHEADREADFAIL;
    return FALSE;
    }

  // Set the frame 2 position equal to the frame 1 position plus
  // the size of the frame 1 header.
  mHeader.OFrame2 = mHeader.OFrame1 + FrameHead.Size;

  return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// Private function to advance one frame.

BOOL xcFlic::NextFrame (HDC hDC)
{
  FRAMEHEAD FrameHead;
  unsigned char *Block = NULL;
  long Size;

  // Read the frame header.
  if (mFile.xRead (&FrameHead, sizeof (FRAMEHEAD))){
    // Make sure it is a frame.
    if (FrameHead.Type == FRAME_TYPE){
      Size = FrameHead.Size - sizeof (FRAMEHEAD);
      // If the frame is not empty continue.
      if (Size > 0){
        // Allocate memory for block of frame data.
        Block = (unsigned char *) Malloc (Size);
        if (Block != NULL){
          // Read the frame data.
          if (mFile.xRead (Block, Size)){
            // Decode the frame data.
            DecodeFrame (&FrameHead, (unsigned char *) Block, hDC);
            // Free the allocated memory when done.
            Free (Block);
            // If we are not playing back internally display the frame.
            if (mShow) {
              DisplayFrame (hDC);
			}
            return TRUE;
            }
          // Free the allocated memory if the read failed.
          Free (Block);
          }
        }
      else{
        // If the frame is empty and it is supposed to be displayed
        // as part of the internal playback, display it.
        // Otherwise you don't need to display it.
        if (mShow && mInternal)
          DisplayFrame (hDC);
        return TRUE;
        }
      }
    }
  else
    mErrorCode = FEC_FRMHEADREADFAIL;

  return FALSE;
}

////////////////////////////////////////////////////////////////////////////
// Private function that determines the chunk type of the data. It then
// dispatches the chunk to the proper function for decoding.

void xcFlic::DecodeFrame (FRAMEHEAD *pFrameHead, unsigned char *pData, HDC hDC)
{
  int i;
  CHUNKHEAD *pChunkHead;

  // Cycle through the chunks in the block of data.
  for (i = 0; i < pFrameHead->Chunks; ++i){
    pChunkHead = (CHUNKHEAD *) pData;
    pData += pChunkHead->Size;
    // Dispatch the data to other functions according to chunk type.
    switch (pChunkHead->Type){
      case COLOR_256:
        if (mSetPal)
          DecodeColor ((unsigned char *) (pChunkHead + 1), hDC);
        break;
      case DELTA_FLC:
        DecodeDelta ((unsigned char *) (pChunkHead + 1));
        break;
      case BLK:
        DecodeBlack ((unsigned char *) (pChunkHead + 1));
        break;
      case BYTE_RUN:
        DecodeByteRun ((unsigned char *) (pChunkHead + 1));
        break;
      case LITERAL:
      DecodeLiteral ((unsigned char *) (pChunkHead + 1));
       break;
      default:
        break;
      }
    }
}

////////////////////////////////////////////////////////////////////////////
// Private function to decode a COLOR_256 chunk type.  In other words,
// set the palette.

void xcFlic::DecodeColor (unsigned char *pData, HDC hDC)
{
  int Start = 0;
  unsigned char *pBuffer = (unsigned char *) pData;
  short *pWord = (short *) pBuffer;
  int Ops;
  int Count;

  // All of the palette information may not be present in one
  // chunk, so the palette must be set in stages.
  // The function SetColors () is called to set the palette in 
  // increments.

  Ops = *pWord;
  pBuffer += sizeof (*pWord);
  while (--Ops >= 0){
    Start += *pBuffer++;
    if ((Count = *pBuffer++) == 0)
      Count = 256;
    SetColors (Start, (COLOR far *) pBuffer, Count, hDC);
    pBuffer += 3 * Count;
    Start += Count;
    }
}

////////////////////////////////////////////////////////////////////////////
// Private function to decode the BYTE_RUN chunk type.

void xcFlic::DecodeByteRun (unsigned char *pData)
{
  int x, y;
  int Width = mHeader.Width;
  int Height = mHeader.Height;
  int Size;
  char *pChar = (char *) pData;
  int End;

  // This chunck contains the entire image in a compressed format.
  // It is usually only used for the first frame of a flic.

  y = 0;
  End = Width;
  // The data is orginized by line. So cycle through and decode
  // the lines one at a time.
  while (--Height >= 0){
    x = 0;
    // Skip over obsolete opcount byte.
    pChar += 1;
    Size = 0;
    // Decode until you have reached the end of the line.
    while ((x += Size) < End){
      Size = *pChar++;
      if (Size >= 0){
        // Display one pixel for a number of iterations.
        FillSinglePixelRun (x, y, *pChar++, Size);
        }
      else{
        Size = -Size;
        // Display a segment of pixels.
        CopySeg (x, y, (PIXEL *) pChar, Size);
        pChar += Size;
        }
      }
    y++;
    }
}

////////////////////////////////////////////////////////////////////////////
// Private function to decode the DELTA_FLC chunk type.

void xcFlic::DecodeDelta (unsigned char *pData)
{
  int OrgX = 0;
  int OrgY = 0;
  int Width = mHeader.Width;
  int x, y;
  int Count;
  int OpCount;
  int Size;
  union {short *pWord; unsigned char *pUByte; char *pByte; PIXELS2 *pPixels2;} Union;
  int LastX;
  
  // Delta compression only contains the difference between this and
  // the previous frame. This format is used for most frames except the
  // first and empty frames.

  LastX = OrgX + Width - 1;
  Union.pUByte = pData;
  Count = *Union.pWord++;
  y = OrgY;
  goto LPACK;

  // Advance over some lines.
SKIPLINES:
  y -= OpCount;

  // Do the next line.
LPACK:
  if ((OpCount = *Union.pWord++) >= 0)
    goto DO_SS2OPS;
  if (((unsigned short) OpCount) & 0x4000)
    goto SKIPLINES;
  // Display a single pixel.
  PutPixel ((int) OpCount, LastX, (PIXEL) y);
  if ((OpCount = *Union.pWord++) == 0){
    ++y;
    if (--Count > 0)
      goto LPACK;
    goto GETOUT;
    }

DO_SS2OPS:
  x = OrgX;

  // Do the next packet.
PPACK:
  x += *Union.pUByte++;
  Size = *Union.pByte++;
  if ((Size += Size) >= 0){
    // Display a segment of pixels.
    CopySeg (x, y, (PIXEL *) Union.pUByte, Size);
    x += Size;
    Union.pUByte += Size;
    if (--OpCount != 0)
      goto PPACK;
    ++y;
    if (--Count > 0)
      goto LPACK;
    }
  else{
    Size = -Size;
    // Display two pixels for a number of iterations.
    FillPixelPairRun (x, y, *Union.pPixels2++, Size >> 1);
    x += Size;
    if (--OpCount != 0)
      goto PPACK;
    ++y;
    if (--Count > 0)
      goto LPACK;
    }

GETOUT:
  return;
}

////////////////////////////////////////////////////////////////////////////
// Private function to decode the BLACK chunk type.

void xcFlic::DecodeBlack (unsigned char *pData)
{
  PIXELS2 Black;
  int i;
  int Height = mHeader.Height;
  int Width = mHeader.Width;
  int x = 0;
  int y = 0;

  // This chunck has no data. All the pixels are black.

  // Initialize PIXELS2 data type to black.
  Black.Pixels[0] = Black.Pixels[1] = 0;
  for (i = 0; i < Height; ++i){
    // Display two pixels for a number of iterations.
    FillPixelPairRun (x, y + i, Black, Width / 2);
    // If odd width set the last pixel.
    if (Width & 1)
      // Display a single pixel.
      PutPixel (x + Width - 1, y + i, 0);
    }
}

////////////////////////////////////////////////////////////////////////////
// Private function to decode the LITERAL chunk type.

void xcFlic::DecodeLiteral (unsigned char *pData)
{
  int i;
  int Height = mHeader.Height;
  int Width = mHeader.Width;
  int x = 0;
  int y = 0;

  // Copy data to the screen one line at a time.
  // This type has no compression.

  for (i = 0; i < Height; ++i){
    // Display a segment of pixels.
    CopySeg (x, y + i, (PIXEL *) pData, Width);
    pData += Width;
    }
}

////////////////////////////////////////////////////////////////////////////
// Private function to display one pixel in the drawing buffer.

void xcFlic::PutPixel (int x, int y, PIXEL Color)
{
  // Make sure the pixel is inside of the buffer boundries.
  if (x < 0 || y < 0 || x >= (int) mHeader.Width || y >= (int) mHeader.Height)
    return;

  // Set the pixel in the buffer according to the color in the lookup table.
  mpBuffer[(DWORD) y * (DWORD) mHeader.Width + (DWORD) x] = mLookup[Color];
}

////////////////////////////////////////////////////////////////////////////
// Private function to clip a line.

BOOL xcFlic::ClipLine (int *pX, int *pY, int *pWidth)
{
  int x = *pX;
  int y = *pY;
  int Width = *pWidth;
  int End = x + Width;

  // Check if clipped off screen.
  if (y < 0 || y >= (int) mHeader.Height || End < 0 || x >= (int) mHeader.Width)
    return FALSE;

  if (x < 0){
    *pWidth = Width = Width + x; 
    *pX = 0;
    }

  if (End > (int) mHeader.Width){
    *pWidth = Width = Width - (End - mHeader.Width);
    }

  if (Width < 0)
    return FALSE;
  
  return TRUE;
}

////////////////////////////////////////////////////////////////////////////
// Private function to display a segment of pixels in the drawing buffer.

void xcFlic::CopySeg (int x, int y, PIXEL *pData, int Count)
{
  PIXEL *pPixels;
  int UnclippedX = x;
  int Diff;

  // Do some clipping.
  if (!ClipLine (&x, &y, &Count))
    return;

  // Clipping changed the start position.
  Diff = x - UnclippedX;
  // Advance over clipped pixels.
  if (Diff != 0)
    pData += Diff;

  // Determine offset into the drawing buffer.
  pPixels = mpBuffer + (DWORD) y * (DWORD) mHeader.Width + (DWORD) x;

  // Set the pixels in the buffer according to the colors in the lookup table.
  while (--Count >= 0)
    *pPixels++ = mLookup[*pData++];
}

////////////////////////////////////////////////////////////////////////////
// Private function to repeat a pixel in the drawing buffer.

void xcFlic::FillSinglePixelRun (int x, int y, PIXEL Color, int Count)
{
  PIXEL *pPixel;

  // Do some clipping.
  if (!ClipLine (&x, &y, &Count))
    return;

  // Determine offset into the drawing buffer.
  pPixel = mpBuffer + (DWORD) y * (DWORD) mHeader.Width + (DWORD) x;

  // Set the pixels in the buffer according to the colors in the lookup table.
  while (--Count >= 0)
    *pPixel++ = mLookup[Color];
}         

////////////////////////////////////////////////////////////////////////////
// Private function to repeat two pixels in the drawing buffer.

void xcFlic::FillPixelPairRun (int x, int y, PIXELS2 Pixels2, int Count)
{
  PIXELS2 *pPixels2;
  int Odd;

  // Convert from word to pixel count.
  Count <<= 1;
  // Do some clipping.
  if (!ClipLine (&x, &y, &Count))
    return;
  // Is the length odd after clipping.
  Odd = (Count & 1);
  // Convert back to work count.
  Count >>= 1;

  // Determine offset into the drawing buffer.
  pPixels2 = (PIXELS2 *) (mpBuffer + (DWORD) y * (DWORD) mHeader.Width + (DWORD) x);

  // Set the pixels in the buffer according to the colors in the lookup
  // table two at a time.
  while (--Count >= 0){
    pPixels2->Pixels[0] = mLookup[Pixels2.Pixels[0]];
    pPixels2->Pixels[1] = mLookup[Pixels2.Pixels[1]];
    *pPixels2++;
    }

  // Set the pixel in the buffer according to the color in the lookup table
  // for pixel at end of odd line, if needed.
  if (Odd){
    PIXEL *pEnd = (PIXEL *) pPixels2;
    *pEnd = mLookup[Pixels2.Pixels[0]];
    }
}

////////////////////////////////////////////////////////////////////////////
// Private function to set the palette and create the color lookup table.

void xcFlic::SetColors (int Start, COLOR far *Colors, int Count, HDC hDC)
{
  	int i;

  	for (i = Start; i < Start+Count; i++){
      	mLookup[i] = GetNearestEntry (&(Colors[i]));
  	}

}

////////////////////////////////////////////////////////////////////////////
// Private function to retrieve the closest matching color in the palette.

unsigned char xcFlic::GetNearestEntry (COLOR far *Color)
{

	xWORD Entry;

	Entry = gPalette.xGetClosestColor(Color->Red>>2, Color->Green>>2, Color->Blue>>2);

  	return (unsigned char) Entry;
}

////////////////////////////////////////////////////////////////////////////
// Private function to display the drawing buffer to the DC.

void xcFlic::DisplayFrame (HDC hDC)
{
	// We must copy the "mpBuffer" array to the screen at loc mX,mY
	// The size is mHeader.Width x mHeader.Height

	xINT y,x;
	xINT h = mHeader.Height;
	xINT w = mHeader.Width;
	xBYTE *pbuff = (xBYTE *) mpBuffer;
	xBYTE *pdestbuff,*ptempbuff;
	xDWORD lPitch;
	RECT rect;


	rect.left = mX;
	rect.top = mY;
	rect.right = mX + w -1;
	rect.bottom = mY + h -1;

	BOOL fNeedOffset;

	WaitForSingleObject(ghScreenMutex, INFINITE);
	if (gAnimCursor) gAnimCursor->BeginSurfaceUpdate(mX,mY,w,h);
	pdestbuff = gpDirectDraw->xLockScreenForDirectAccess(&lPitch,&fNeedOffset,&rect);
	if (!pdestbuff) {
		if (gAnimCursor) gAnimCursor->EndSurfaceUpdate();
		ReleaseMutex(ghScreenMutex);
		return;
	}

	if (fNeedOffset)
		pdestbuff += (mY * lPitch) + mX;

	for (y=0; y<h; y++) {
		ptempbuff = pdestbuff;
		for (x=0; x<w; x++) {
			*(ptempbuff++) = *(pbuff++);	
		}
		pdestbuff += lPitch;
	}

	gpDirectDraw->xFreeScreenForDirectAccess();
	if (gAnimCursor) gAnimCursor->EndSurfaceUpdate();
	ReleaseMutex(ghScreenMutex);

}

////////////////////////////////////////////////////////////////////////////
// Private function to allocate memory. It is able to handle huge memory.
// This is a windows version of the standard DOS malloc.

void *xcFlic::Malloc (unsigned long Size)
{
  return xAllocMem(Size);
}

////////////////////////////////////////////////////////////////////////////
// Private function to free memory allocated with Malloc(). It is able to 
// handle huge memory. This is a windows version of the standard DOS free.

void xcFlic::Free (void far *pMem)
{
	xFreeMem(pMem);
}

