// resfile.h

#define xk_RT_FONT 1
#define xk_RT_BMAP 2
#define xk_RT_MM   3
#define xk_RT_IMAG 4
#define xk_RT_SCRN 5
#define xk_RT_DLOG 6
#define xk_RT_VIEW 7


typedef struct {
	long lType;
	long lId;
	long lNum;
	long lRecSize;
	long lTotalSize; // not including header
} xRESHDR;

class CResFile : public CFile
{
	public:
		CResFile(void);

		void WriteHeader(void);
		void AddFile(char *fname, long recsize, long type, long lId = 0);
		void AddView(long lId, char *fname);
};

extern class CResFile myResFile;
