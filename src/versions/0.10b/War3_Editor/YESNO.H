// YESNO.H
//
// Header for file YESNO.CPP (V_YESNO)
//

extern xINT openYesno(char *p_szTitle,
					  char *p_szText0=NULL,
					  char *p_szText1=NULL,
					  char *p_szText2=NULL,
					  char *p_szText3=NULL,
					  void (*p_pfnCallback)(xBOOL p_fResult)=NULL,
					  xBOOL p_fForceCallback=FALSE,
					  xBOOL p_fWaitAndReturn=FALSE);

// End of YESNO.H
