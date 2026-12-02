// xcurs.h

#define xk_CURS_ARROW    -1
#define xk_CURS_WAIT     -2
#define xk_CURS_APPSTART -3
#define xk_CURS_TEXT     -4
#define xk_CURS_CROSSHAIR -5

class xcCursor {

	private:
  		xID     m_id;
  		HCURSOR m_hCurs;
		BOOL    m_fUserDefined;

		void xSystemCursor(xID p_idCode, LPSTR p_sysCode)
		{
	      	if (p_idCode != m_id)
      		{
        		if (m_hCurs && m_fUserDefined) {
          			DestroyCursor(m_hCurs);
				}
        		m_hCurs = LoadCursor(NULL,p_sysCode);
        		m_id = p_idCode;
				m_fUserDefined = FALSE;
      		}
      		SetCursor(m_hCurs);
		}
  
  
  	public:
    	xcCursor(void)
    	{
      		m_id = 0;
      		m_hCurs = NULL;
			m_fUserDefined = FALSE;
    	}                
    
    	~xcCursor(void)
    	{
      		if (m_hCurs && m_fUserDefined)
        		DestroyCursor(m_hCurs);
    	}
    
    	void xSet(xID p_id) 
    	{
      		if (p_id != m_id)
      		{
        		if (m_hCurs && m_fUserDefined) {
          			DestroyCursor(m_hCurs);
				}
        		m_hCurs = LoadCursor(gSage.xGetInstance(),MAKEINTRESOURCE(p_id));
        		m_id = p_id;
				m_fUserDefined = TRUE;
      		}
      		SetCursor(m_hCurs);
    	}

		void xArrow(void)
		{
			xSystemCursor(xk_CURS_ARROW, IDC_ARROW);
		}
    
		void xWait(void)
		{
			xSystemCursor(xk_CURS_WAIT, IDC_WAIT);
		}
    
		void xAppStart(void)
		{
			xSystemCursor(xk_CURS_APPSTART, IDC_APPSTARTING);
		}
    
		void xText(void)
		{
			xSystemCursor(xk_CURS_TEXT, IDC_IBEAM);
		}
    
		void xCrosshair(void)
		{
			xSystemCursor(xk_CURS_CROSSHAIR, IDC_CROSS);
		}
    
    	xID xGet(void)
    	{
      		return m_id;
    	}

		BOOL xActivateCursorHandle(void)
		{
			if (m_hCurs) {
				SetCursor(m_hCurs);
				return TRUE;
			}
			return FALSE;
		}
};
 
extern xcCursor gCursor;   

#define SETCURS(id)  gCursor.xSet(id)
#define GETCURS      gCursor.xGet()
#define ARROWCURS    gCursor.xArrow()
#define STDCURS      gCursor.xArrow()
#define WAITCURS     gCursor.xWait()
#define APPSTARTCURS gCursor.xAppStart()
#define TEXTCURS     gCursor.xText()
#define XCURS        gCursor.xCrosshair()

