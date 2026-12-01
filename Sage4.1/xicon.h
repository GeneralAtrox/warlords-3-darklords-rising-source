// xicon.h

typedef struct {
		long lId;
		long lX1;
		long lY1;
		BOOL fVisible;
		long lImag;		
} xrICON;

class xcIcon : public xcViewObj 
{
	public:
		xcIcon(void);
		~xcIcon(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);

		void xSetImage(xID p_idImage);
		void xMove(xINT p_iX, xINT p_iY);

	private:
		xID m_idImag;

		void xUpdate(void);

};

