// SYSCHAT.H
//
// Header for file SYSCHAT.CPP (V_SYSCHAT)
//

extern void openSyschat(void);

#define MAX_SYSCHAT 7
#define MAX_SYSCHAT_STRING 64
#define MAX_SYSCHAT_NAME   40
extern void initSyschat(void);

extern void msgSyschat(char *p_szMessage, char *p_szName, xWORD p_nFrom);

// End of SYSCHAT.H
