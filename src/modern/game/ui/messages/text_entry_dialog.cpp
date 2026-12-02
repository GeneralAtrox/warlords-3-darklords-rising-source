// STRING.CPP	 
//
// Code file for the view: V_STRING
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/messages/text_entry_dialog.h"
#include "game/ui/view_ids/text_entry_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"

#define kl_MAXSTRING 64

// Static function declarations
static xWORD stringEvent(xcEvent *p_e);
static void stringLegal(void);
static void stringCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void stringPrePost(xWORD p_nFlag);
static void stringDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_string(BOOL p_fDrawAll);

static char l_szString[kl_MAXSTRING+1];


/////////////////////////////////////////////////////////
//
// openString()
//
char *openString(char *title, char *text0, char *text1, char *str, xWORD maxchars)
{
	l_szString[0] = 0;
	if (str)
		strcpy(l_szString,str);

    gDisplay.xOpenDialog(DLG_STRING, stringEvent, stringLegal, stringCursor, NULL, NULL);
    gDisplay.xDropShadow();
	
	if (title)
		xSetStrv(STRV_TITLE,title);
	if (text0)
		xSetStrv(STRV_TEXT0,text0);
	if (text1)
		xSetStrv(STRV_TEXT1,text1);

	if (maxchars > kl_MAXSTRING)
		maxchars = kl_MAXSTRING;
	if (maxchars > 0)
		xSetStreMaxChars(EDIT_STRING,maxchars);
	if (str)
		xSetStre(EDIT_STRING,str);

    draw_string(TRUE);
    xLegalButtons();
    xRefresh();

	if (gSage.xMainLoop() == k_ANSWER_CANCEL)
		return NULL;

    return l_szString;
}


/////////////////////////////////////////////////////////
//
// stringEvent()
//
static xWORD stringEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					xGetStre(EDIT_STRING,l_szString);
                    gDisplay.xCloseDialog();
                    return k_ANSWER_OKAY;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    return k_ANSWER_CANCEL;
            }
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_KEY:
            break;
        case xk_ET_STRING:
            break;
 		case xk_ET_HELPON:
			{
				xcButton *pbutt = GETBUTT(p_e->xGetMessage());
				char shorthelp[32],longhelp[64];
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
			}
			break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// stringLegal()
//
static void stringLegal(void)
{
    xSetButton(EDIT_STRING,xk_UP);
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// stringCursor()
//
static void stringCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// draw_string()
//
static void draw_string(BOOL p_fDrawAll)
{
	xActivateStre(EDIT_STRING);
    return;
}



// End of STRING.CPP
