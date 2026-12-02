// EDSITE.H
//
// Header for file EDSITE.CPP (V_EDSITE)
//

extern void openEdsite(xWORD nX, xWORD nY);

extern xWORD getNearestSiteAt(xWORD p_nX, xWORD p_nY, BOOL p_fSeen=FALSE);
extern xWORD getSiteCity(xWORD p_nSite);
extern xWORD getSiteAt(xWORD p_nX, xWORD p_nY);

extern xWORD getCityAt(xWORD p_nX, xWORD p_nY);
extern xWORD getNearestCityAt(xWORD p_nX, xWORD p_nY, xWORD p_nOwner, BOOL p_fSeen=FALSE);

// End of EDSITE.H
