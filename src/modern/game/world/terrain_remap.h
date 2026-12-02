// remap.h

extern void loadOrGenerateStrategicMapBitmaps(xBOOL p_fBig);

extern void generateAndSaveStrategicMapArtwork(RANDOMMAP *p_rm, xBOOL fSave=TRUE);

#define GFP_TERRAIN 0
#define GFP_ROAD 1
#define GFP_CITY 2
#define GFP_RUIN 3
#define GFP_SITE 4


extern xWORD getFeaturePixel(xWORD type, xWORD x, xWORD y, xWORD w, xWORD h, xWORD tile);
extern xWORD getRaisedPixel(xWORD x, xWORD y, xWORD w, xWORD h, xWORD tile);

