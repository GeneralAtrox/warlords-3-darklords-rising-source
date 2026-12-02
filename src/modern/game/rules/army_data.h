// army.h

extern ARMY* msgAddArmy(xWORD p_side);
extern void  msgDelArmy(xWORD p_army, xBOOL p_fDisbanded=FALSE);
extern xWORD findHighestDisplayPriorityArmyAt(xWORD p_x, xWORD p_y, xWORD *p_armynum);

extern void armySoundTrigger(xWORD p_nArmy, xWORD p_nType);

extern void doDisband(void);
extern void confirmSelectedGroupDisband(xBOOL p_fDoIt);
extern void msgDisband(xWORD p_nArmy);

extern void  msgTidyGroups(xWORD p);
extern xWORD findUnusedGroup(xWORD p);
