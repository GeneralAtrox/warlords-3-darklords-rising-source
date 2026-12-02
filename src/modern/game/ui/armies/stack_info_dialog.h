// STAKINF.H
//
// Header for file STAKINF.CPP (V_STAKINF)
//

extern void openStackInformationDialog(xWORD p_nX, xWORD p_nY, xWORD p_nArmy);

typedef struct {
	xBOOL fAdd;
	xBOOL fRemove;
	xBOOL fSelect;
	xBOOL fDeselect;
	xBOOL fGroupAll;
	xBOOL fUngroupAll;
} STAKINF_COMMANDS;

extern void getAvailableStackInformationCommands(STAKINF_COMMANDS *pc);

// End of STAKINF.H
