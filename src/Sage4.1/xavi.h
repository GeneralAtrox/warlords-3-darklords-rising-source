/////////////////////////////////////////////////////////////////////////////
// xavi.h : avi playing routines





// Avi Error Codes
#define AEC_POSITIONFAIL  1



class xcAvi : public xcMultimedia
{
	public:
		xcAvi(void);
		~xcAvi(void);

		// Interface functions
		void  xPlay(xINT p_left, xINT p_top);
		void  xPlay(void);
		void  xStop(void);
		xWORD xLoad(void);
		void  xUnload(void);
		void  xPause(void);
		void  xResume(void);
		void  xSetVolume(xDWORD p_lVolume);

	private:
		CAvi  m_avi;
		char  m_szFullPath[80];
		xINT  m_left;
		xINT  m_top;
		xINT  m_width;
		xINT  m_height;

};

