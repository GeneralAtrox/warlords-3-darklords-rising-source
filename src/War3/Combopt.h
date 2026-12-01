// COMBOPT.H
//
// Header for file COMBOPT.CPP (V_COMBOPT)
//

extern void openCombopt(void);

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
	void  SetHvH(xBOOL p_flag);
	void  SetHvC(xBOOL p_flag);
	void  SetHvN(xBOOL p_flag);
	void  SetCvH(xBOOL p_flag);
	void  SetCvC(xBOOL p_flag);
	void  SetCvN(xBOOL p_flag);
	void  SetOpening(xWORD p_val);
	void  SetClosing(xWORD p_val);
	void  SetSpeed(xWORD p_val);

	xBOOL GetHvH(void);
	xBOOL GetHvC(void);
	xBOOL GetHvN(void);
	xBOOL GetCvH(void);
	xBOOL GetCvC(void);
	xBOOL GetCvN(void);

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
inline void  cCombatOptions::SetHvH(xBOOL p_flag)		{m_fHumanVsHuman = p_flag;}
inline void  cCombatOptions::SetHvC(xBOOL p_flag)		{m_fHumanVsComputer = p_flag;}
inline void  cCombatOptions::SetHvN(xBOOL p_flag)		{m_fHumanVsNeutral = p_flag;}
inline void  cCombatOptions::SetCvH(xBOOL p_flag)		{m_fComputerVsHuman = p_flag;}
inline void  cCombatOptions::SetCvC(xBOOL p_flag)		{m_fComputerVsComputer = p_flag;}
inline void  cCombatOptions::SetCvN(xBOOL p_flag)		{m_fComputerVsNeutral = p_flag;}
inline void  cCombatOptions::SetOpening(xWORD p_val)	{m_nOpening = p_val;}
inline void  cCombatOptions::SetClosing(xWORD p_val)	{m_nClosing = p_val;}
inline void  cCombatOptions::SetSpeed(xWORD p_val)		{m_nSpeed = p_val;}

inline xBOOL cCombatOptions::GetHvH(void) {return m_fHumanVsHuman;}
inline xBOOL cCombatOptions::GetHvC(void) {return m_fHumanVsComputer;}
inline xBOOL cCombatOptions::GetHvN(void) {return m_fHumanVsNeutral;}
inline xBOOL cCombatOptions::GetCvH(void) {return m_fComputerVsHuman;}
inline xBOOL cCombatOptions::GetCvC(void) {return m_fComputerVsComputer;}
inline xBOOL cCombatOptions::GetCvN(void) {return m_fComputerVsNeutral;}


// End of COMBOPT.H
