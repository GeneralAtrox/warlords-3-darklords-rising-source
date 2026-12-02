// POPARMY.H
//
// Header for file POPARMY.CPP (V_POPARMY)
//

extern void openPoparmy(xWORD nX, xWORD nY);

typedef struct {
	xBOOL fNext;
	xBOOL fLeave;
	xBOOL fDefend;
	xBOOL fDeselect;
	xBOOL fMove;
	xBOOL fCancelPath;
	xBOOL fGroupAll;
	xBOOL fStack;
	xBOOL fRaze;
	xBOOL fUngroupAll;
	xBOOL fVector;
	xBOOL fUndoMove;
	xBOOL fBuild;
	xBOOL fDisband;
	xBOOL fMoveAll;
	xBOOL fFightOrder;
	xBOOL fCentreOnGroup;
} ARMY_COMMANDS;

extern void getPossibleArmyCommands(ARMY_COMMANDS *p_ac);

// End of POPARMY.H
