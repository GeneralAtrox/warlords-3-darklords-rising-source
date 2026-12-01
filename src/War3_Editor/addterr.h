// addterr.h

extern void AddTerrain(int x, int y, int terr, int tile=-1, BOOL redraw=TRUE);
extern void Add3x3(int x, int y, int terr, BOOL redraw=TRUE);
extern void AddRoad(int x, int y, int terr, int tile=-1, BOOL redraw=TRUE);
//extern void AddRiver(int x, int y, int terr, int tile=-1, BOOL redraw=TRUE);
extern void AddForest(int x, int y, int terr, int tile=-1, BOOL redraw=TRUE);

extern void AddCity(int x, int y, BOOL redraw=TRUE);
extern void AddRuin(int x, int y, BOOL redraw=TRUE);
extern void AddSite(int x, int y, BOOL redraw=TRUE);
extern void DeleteCity(int x, int y);
extern void DeleteRuin(int x, int y);
extern void DeleteSite(int x, int y);

extern BOOL Smooth(int x, int y, int w, int h);
extern BOOL Smooth3x3(int x, int y, int w, int h);

//extern xBYTE GetRiverAround(int x, int y, int type);
extern xBYTE GetForestAround(int x, int y, int type);
extern xBYTE GetRoadAround(int x, int y, int type);
extern xBYTE GetTypeAround(int x, int y, int type);
extern xBYTE Get3x3Around(int x, int y, int type);

extern void DeleteFeature(int x, int y);

extern void PostProcessRoads(void);

extern xWORD GetIdealRoadTile(int x, int y);

extern xBOOL isCityAt(int x, int y);
extern xBOOL isRuinAt(int x, int y);
extern xBOOL isSiteAt(int x, int y);