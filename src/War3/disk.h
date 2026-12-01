// disk.h

extern xBOOL doSave(xBOOL p_fBetweenCampaign=FALSE);
extern xBOOL doSaveAs(xBOOL p_fBetweenCampaign=FALSE);
extern xBOOL doLoad(void);

extern void msgNetSave(void);
extern void msgSave(char *p_szFile, xBOOL p_fBetweenCampaign=FALSE);
extern void msgLoad(char *p_szFile, xWORD p_nType);

extern void legalizeFilename(char *p_szFile);