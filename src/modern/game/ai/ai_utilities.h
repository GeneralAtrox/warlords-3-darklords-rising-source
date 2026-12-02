// aiutil.h


#ifdef WARLORDS_3_DELUXE



#define INCLUDE_NO_RAZED		0
#define INCLUDE_RAZED			1
#define INCLUDE_ALL				2
#define INCLUDE_ENEMY_ONLY		3

#endif




extern short lowestMpAroundCity	(short p_cy, short *p_x, short *p_y, short *p_sea, short *p_ops, short p_player);
extern xBOOL stepMapCoordinates		(short *xc, short *yc, short kyprs);
extern void waitPrint			(char *p_str);
extern short isArmyFlying		(short p_ar, short p_player);
extern void selectSingleArmyForAIAction			(short p_army);
extern void activateArmyGroupForAIAction		(short p_armies[MAXGROUP]);
extern short estimateCombatWinPercentage		(short p_x, short p_y);
extern void setGroupTask		(short p_task, short p_num, short p_x, short p_y);
extern short truncatedEuclideanTileDistance		(short p_x1, short p_y1, short p_x2, short p_y2);
extern void selectColocatedArmiesWithMatchingTask	(short p_army);
extern void assignCityToNullTaskArmies	(void);
extern short findClosestCity	(short p_x, short p_y, short p_includeRazed, short p_enemy);
extern short findCityAt			(short p_x, short p_y, short p_includeRazed);
extern short computeSelectedGroupReachableCosts		(short p_ops);
extern void deselectGroup		(void);
extern void setArmyTask			(short p_ar, short p_task, short p_num, short p_x, short p_y);
extern void clearArmyTask		(short p_ar);
extern short isCityProducing	(short p_cy);
extern void adjustCityTargetForApproach		(short p_x, short p_y, short *p_toX, short *p_toY);
extern short closestEnemyArmy	(short p_x, short p_y, short *p_any);
extern short isMapObserved		(short p_x, short p_y, short p_side);
extern short isEligibleEnemyMovementTarget	(short p_thisPerson);
extern void checkTreacheryEnemy	(short p_thisPerson);
extern short getCityAttackStack	(short p_cy, short p_fly[MAXGROUP], short p_norm[MAXGROUP]);
extern void setDiplomacyOffer	(short p_thisPerson, short p_type);
extern short isCityHidden		(short p_cy);


// these updates are for network play
extern void sendAIArmyRecordUpdate		(short p_ar);
extern void sendAICityRecordUpdate		(short p_cy);
extern void sendAISelectedGroupUpdate		(void);
extern void msgUpdateGroup		(CURRENT_DATA grp, xWORD side);

// end of aiutil.h
