// remap.h

extern void remapAll(xBOOL p_fBig=TRUE);

//extern void doRemap(RANDOMMAP *p_rm, xBOOL fSave=TRUE);

#define GFP_TERRAIN 0
#define GFP_ROAD 1
#define GFP_CITY 2
#define GFP_RUIN 3
#define GFP_SITE 4


extern xWORD getFeaturePixel(xWORD type, xWORD x, xWORD y, xWORD w, xWORD h, xWORD tile);
extern xWORD getRaisedPixel(xWORD x, xWORD y, xWORD w, xWORD h, xWORD tile);

extern TERRAIN_COLOR gTerrCol;

extern void actualRemap(xID bm, xWORD nWidth, xWORD nHeight);
extern void remapSquare(xID bm, MAP *pmap, xWORD destx, xWORD desty, xWORD w, xWORD h, xWORD mapx, xWORD mapy);
