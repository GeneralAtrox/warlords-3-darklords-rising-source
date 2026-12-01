// VERSCEN.H
//
// Header for file VERSCEN.CPP (V_VERSCEN)
//

extern void openVerscen(void);

extern void initVerscen(void);

extern void msgVerscenCRC(xWORD id, xWORD gotit, xDWORD crc);
extern void msgVerscenOkay(void);
extern void msgVerscenCancel(void);
extern void msgVerscenDropout(xWORD p_nData);

// End of VERSCEN.H
