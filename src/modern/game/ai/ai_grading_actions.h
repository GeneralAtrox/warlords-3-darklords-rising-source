// aigrade1.h

#ifdef WARLORDS_3_DELUXE

extern void doAGradePhase			(short p_id, short p_testing);

#else

extern void doAGradePhase			(void);
extern void skipUnimplementedAGradeTaskHook	(void);

#endif

// end of aigrade1.h
