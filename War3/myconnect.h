// MyConnect.h : header file
//

#define MYCONNECT_MAX 16


extern xWORD openConnectionWindow(LPSTR FullName, LPSTR NickName);

#define k_MCNAME 40
extern char gPlayerNames[MYCONNECT_MAX][k_MCNAME+1];
