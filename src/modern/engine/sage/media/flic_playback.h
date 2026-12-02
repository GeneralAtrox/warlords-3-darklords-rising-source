/////////////////////////////////////////////////////////////////////////////
// xflic.h : Flic playing routines


/////////////////////////////////////////////////////////////////////////////
// Defines

#define FLC_TYPE 		0xAF12u	 
#define FRAME_TYPE 	0xF1FAu

// Flic Error Codes
#define FEC_ALLOCFAIL			1
#define FEC_FLCHEADREADFAIL	2
#define FEC_FILEOPENFAIL		3
#define FEC_NOTFLCTYPE			4
#define FEC_FRMHEADREADFAIL	5
#define FEC_DATAREADFAIL		6

/////////////////////////////////////////////////////////////////////////////
// Type and structure definitions

// Pixel type
typedef unsigned char PIXEL;

#pragma pack (1)
// One color map entry.
typedef struct{
	unsigned char Red;
	unsigned char Green;
	unsigned char Blue;
	} COLOR;				  

// For word-oriented run length encoding.
typedef struct{
	PIXEL Pixels[2];
	} PIXELS2;

// The flic file header
typedef struct{
	long Size;						// Size of flic including this header.
	unsigned short Type;			// Either FLI_TYPE or FLC_TYPE below.
	unsigned short Frames;			// Number of frames in flic.
	unsigned short Width;			// Flic width in pixels.
	unsigned short Height;			// Flic height in pixels.
	unsigned short Depth;			// Bits per pixel.  (Always 8 now.)
	unsigned short Flags;			// FLI_FINISHED | FLI_LOOPED ideally.
	long Speed;						// Delay between frames.
	short Reserved1;					// Set to zero.
	unsigned long Created;		// Date of flic creation.
	unsigned long Creator;		// Serial # of flic creator.
	unsigned long Updated;		// Date of flic update.
	unsigned long Updater;		// Serial # of flic updater.
	unsigned short AspectDX;		// Width of square rectangle.
	unsigned short AspectDY;		// Height of square rectangle.
	char Reserved2[38];			// Set to zero.
	long OFrame1;					// Offset to frame 1.
	long OFrame2;					// Offset to frame 2.
	char Reserved3[40];			// Set to zero.
	} FLICHEAD;

// Flic prefix header
typedef struct{
	long Size;						// Size of prefix including header.
	unsigned short Type;			// Always PREFIX_TYPE.
	short Chunks;						// Number of subchunks in prefix.
	char Reserved[8];				// Always 0.
	} PREFIXHEAD;

// Flic frame header
typedef struct{
	long Size;						// Size of frame including header.
	unsigned short Type;			// Always FRAME_TYPE
	short Chunks;						// Number of chunks in frame.
	char Reserved[8];				// Always 0.
	} FRAMEHEAD;

// Flic chunk header
typedef struct{
	long Size;						// Size of chunk including header.
	unsigned short Type;			// Value from ChunkTypes below.
	} CHUNKHEAD;
#pragma pack ()

// Chunk type enumerations
enum ChunkTypes{
	COLOR_256 = 4,					// 256 level color pallette info.
	DELTA_FLC = 7,					// Word-oriented delta compression.
	COLOR_64 = 11,					// 64 level color pallette info.
	DELTA_FLI = 12,				// Byte-oriented delta compression.
	BLK = 13,						// whole frame is color 0.
	BYTE_RUN = 15,					// Byte run-length compression.
	LITERAL = 16,					// Uncompressed pixels.
	PSTAMP = 18,					// "Postage stamp" chunk.
	};


/////////////////////////////////////////////////////////////////////////////
// Flic class

class xcFlic
{
// Construction
public:
	xcFlic ();
	~xcFlic ();

// Attributes
public:
	BOOL mOpen;
	BOOL mPlaying;
private:
	BOOL mShow, mInternal, mSetPal, mFirst;
	int mMaxFrames, mCurrentFrame;
	int mErrorCode;
	int mX, mY;
	xcFile mFile;
	FLICHEAD mHeader;
	PIXEL *mpBuffer; 
	unsigned char mLookup[256];

// Operations
public:
	BOOL Open (HDC , char *, xID, int x = 0, int y = 0);
	void Close (void);
	BOOL AdvancePlaybackFrame (HDC);
	void Draw (HDC);
	BOOL Rewind (HDC);
	BOOL FrameBack (HDC);
	void Stop (void);
	BOOL Start (HDC);
	BOOL FrameForward (HDC);
	BOOL SeekToLastFrame (HDC);
	void SetPal (HDC);
	int GetWidth (void);
	int GetHeight (void);
	const char *GetErrorString (void);
	xDWORD GetSpeed(void);
private:
	BOOL Restart (HDC);
	BOOL NextFrame (HDC);
	BOOL OpenFileAndReadHeader (char *, xID);
	BOOL LocateSecondFrame (void);
	void DecodeFrame (FRAMEHEAD *, unsigned char *, HDC);
	void DecodeColor (unsigned char *, HDC);
	void DecodeByteRun (unsigned char *);
	void DecodeDelta (unsigned char *);
	void DecodeBlack (unsigned char *);
	void DecodeLiteral (unsigned char *);
	void PutPixel (int, int, PIXEL);
	void CopySeg (int, int, PIXEL *, int);
	void FillSinglePixelRun (int, int, PIXEL, int);
	void FillPixelPairRun (int,int, PIXELS2, int);
	void SetColors (int, COLOR far *, int, HDC);
	BOOL ClipLine (int *, int *, int *);
	unsigned char GetNearestEntry (COLOR far *);
	void DisplayFrame (HDC);
   void Free (void far *);
	void *Malloc (unsigned long);
};

inline xDWORD xcFlic::GetSpeed(void)
{
	return mHeader.Speed;
}



class xcAnimation : public xcMultimedia
{
	public:
		xcAnimation(void);
		~xcAnimation(void);

		// Interface functions
		void  xPlay(xINT p_left, xINT p_top);
		void  xPlay(void);
		void  xStop(void);
		xWORD xLoad(void);
		void  xUnload(void);
		void  xPause(void);
		void  xResume(void);
		void  xSetVolume(xDWORD p_lVolume);

		void  xServiceAnimationPlayback(void);

	private:
		xcFlic m_flic;
		char   m_szFullPath[80];
		xINT   m_left;
		xINT   m_top;
		xINT   m_width;
		xINT   m_height;
		xDWORD m_lSpeed;
		xDWORD m_lLastFrame;
		xINT   m_leftOriginal;
		xINT   m_topOriginal;

};

