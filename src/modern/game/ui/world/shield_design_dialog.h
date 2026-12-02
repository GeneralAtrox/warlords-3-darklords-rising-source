// SHLDDES.H
//
// Header for file SHLDDES.CPP (V_SHLDDES)
//

extern void openShieldDesignDialog(short p);

#define MAX_SHIELDLIST 1024

typedef struct {
	short Side;         // Side we're modifying
	char  Shield[3][9]; // Name of what we're showing
	short List[3];      // What the player's got
	short Top[3];       // What's displayed on top
	short Num[3];       // Total in the list
	char  Name[3][MAX_SHIELDLIST][9];    // List of names
	char  Pict[3][MAX_SHIELDLIST][9];    // List of PCX files
} SHIELDLIST;

// End of SHLDDES.H
