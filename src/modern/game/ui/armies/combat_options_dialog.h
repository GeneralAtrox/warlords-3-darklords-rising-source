// COMBOPT.H
//
// Header for file COMBOPT.CPP (V_COMBOPT)
//

extern void openCombatOptionsDialog(void);

#define COMBOPT_FILE "DATA\\COMBAT.DAT"

#define CO_WAITFORCLICK 0
#define CO_LONGPAUSE	1
#define CO_SHORTPAUSE	2
#define CO_NOPAUSE		3

class cCombatOptions
{
public:
	cCombatOptions(void);
	~cCombatOptions(void);

	xBOOL Save(void);
	xBOOL Load(void);
	void  Edit(void);

	xBOOL Display(xWORD p_nAtt, xWORD p_nDef);
	xBOOL GetAnimation(void);
	xWORD GetOpening(void);
	xWORD GetClosing(void);
	xWORD GetSpeed(void);

	void  SetAnimation(xBOOL p_flag);
	void  SetDisplayHumanVsHuman(xBOOL p_flag);
	void  SetDisplayHumanVsComputer(xBOOL p_flag);
	void  SetDisplayHumanVsNeutral(xBOOL p_flag);
	void  SetDisplayComputerVsHuman(xBOOL p_flag);
	void  SetDisplayComputerVsComputer(xBOOL p_flag);
	void  SetDisplayComputerVsNeutral(xBOOL p_flag);
	void  SetOpening(xWORD p_val);
	void  SetClosing(xWORD p_val);
	void  SetSpeed(xWORD p_val);

	xBOOL GetDisplayHumanVsHuman(void);
	xBOOL GetDisplayHumanVsComputer(void);
	xBOOL GetDisplayHumanVsNeutral(void);
	xBOOL GetDisplayComputerVsHuman(void);
	xBOOL GetDisplayComputerVsComputer(void);
	xBOOL GetDisplayComputerVsNeutral(void);

private:
	xBOOL m_fAnimation;
	xBOOL m_fHumanVsHuman;
	xBOOL m_fHumanVsComputer;
	xBOOL m_fHumanVsNeutral;
	xBOOL m_fComputerVsHuman;
	xBOOL m_fComputerVsComputer;
	xBOOL m_fComputerVsNeutral;
	xWORD m_nOpening;
	xWORD m_nClosing;
	xWORD m_nSpeed;

};

extern cCombatOptions gCombatOptions;

inline xBOOL cCombatOptions::GetAnimation(void)	{return m_fAnimation;}
inline xWORD cCombatOptions::GetOpening(void)	{return m_nOpening;}
inline xWORD cCombatOptions::GetClosing(void)	{return m_nClosing;}
inline xWORD cCombatOptions::GetSpeed(void)		{return m_nSpeed;}

inline void  cCombatOptions::SetAnimation(xBOOL p_flag)	{m_fAnimation = p_flag;}
inline void  cCombatOptions::SetDisplayHumanVsHuman(xBOOL p_flag)		{m_fHumanVsHuman = p_flag;}
inline void  cCombatOptions::SetDisplayHumanVsComputer(xBOOL p_flag)		{m_fHumanVsComputer = p_flag;}
inline void  cCombatOptions::SetDisplayHumanVsNeutral(xBOOL p_flag)		{m_fHumanVsNeutral = p_flag;}
inline void  cCombatOptions::SetDisplayComputerVsHuman(xBOOL p_flag)		{m_fComputerVsHuman = p_flag;}
inline void  cCombatOptions::SetDisplayComputerVsComputer(xBOOL p_flag)		{m_fComputerVsComputer = p_flag;}
inline void  cCombatOptions::SetDisplayComputerVsNeutral(xBOOL p_flag)		{m_fComputerVsNeutral = p_flag;}
inline void  cCombatOptions::SetOpening(xWORD p_val)	{m_nOpening = p_val;}
inline void  cCombatOptions::SetClosing(xWORD p_val)	{m_nClosing = p_val;}
inline void  cCombatOptions::SetSpeed(xWORD p_val)		{m_nSpeed = p_val;}

inline xBOOL cCombatOptions::GetDisplayHumanVsHuman(void) {return m_fHumanVsHuman;}
inline xBOOL cCombatOptions::GetDisplayHumanVsComputer(void) {return m_fHumanVsComputer;}
inline xBOOL cCombatOptions::GetDisplayHumanVsNeutral(void) {return m_fHumanVsNeutral;}
inline xBOOL cCombatOptions::GetDisplayComputerVsHuman(void) {return m_fComputerVsHuman;}
inline xBOOL cCombatOptions::GetDisplayComputerVsComputer(void) {return m_fComputerVsComputer;}
inline xBOOL cCombatOptions::GetDisplayComputerVsNeutral(void) {return m_fComputerVsNeutral;}


// End of COMBOPT.H
