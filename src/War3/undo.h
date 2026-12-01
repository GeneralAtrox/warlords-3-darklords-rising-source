// undo.h

extern void  initUndo(void);
extern xBOOL canUndo(void);
extern void  saveUndo(void);
extern void  doUndo(void);
extern void  invalidateUndo(void);
