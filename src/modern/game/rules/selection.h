// select.h

extern void resetTurnArmySelections(void);

extern void msgUsedGroup(short p_side);
extern void msgNextGroup(short p_side);
extern void msgQuitGroup(short p_side);
extern void msgDefendGroup(short p_side);
extern void msgSelectForce(short p_side,short p_army, xBOOL p_display, xBOOL p_delay = TRUE, xBOOL p_forcePickup=TRUE, xBOOL p_inFight=FALSE);
extern void msgDeselect(short p_side);
extern void msgActivateGroup(short p_side);
extern void msgCommandDeselect(short p_side);
extern void msgApplyGroups(short p_side, short p_num, short p_armies[MAXGROUP], short p_groups[MAXGROUP], short p_army);
extern void msgMovePath(short p_side, short p_x, short p_y);
extern void msgCommandQuitGroup(short p_side);

extern void  findStackInfo(STACKINFO *p_si);
extern short findNextGroup(short p_side, short p_testOnly);
extern void  sortCurrentGroup(short p_side);
extern void  sortFindGroup(short n, short fMoved);
extern void  sortGroup(short p_side, short n, short grp[MAXGROUP], short fMoved);

extern void setUpGroup(short p_side, short p_orderToX, short p_orderToY);

