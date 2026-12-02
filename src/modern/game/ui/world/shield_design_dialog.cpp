// SHLDDES.CPP	  
//
// Code file for the view: V_SHLDDES
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/world/shield_design_dialog.h"
#include "game/ui/view_ids/shield_design_dialog_ids.h"
#include "game/ui/shield_display.h"
#include "game/ui/setup/help_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD handleShieldDesignEvent(xcEvent *p_e);
static void updateShieldDesignControls(void);
static void updateShieldDesignCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleShieldDesignLifecycle(xWORD p_nFlag);
static void drawShieldDesignElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawShieldDesignDialogContents(BOOL p_fDrawAll);

static void collectAvailableShieldDesigns(void);
static SHIELDLIST *l_sl = NULL;
static char l_preShield[3] = {'b','o','c'};

/////////////////////////////////////////////////////////
//
// openShieldDesignDialog(short p)
//
void openShieldDesignDialog(short p)
{
 	short i;

	//debugMsg((DL+0,"openShlddes: entry (side=%d)\n",p));

	// Alloc Mem
	l_sl = (SHIELDLIST *) xAllocMem(sizeof(SHIELDLIST));
	if (!l_sl) return;

	// Init data
	l_sl->Side = p;
	for (i=0;i<3;i++) {
		strcpy(l_sl->Shield[i],g.Player[p].szShield[i]);
		l_sl->List[i] = 0;
		l_sl->Top[i] = 0;
	}
	collectAvailableShieldDesigns();

    gDisplay.xOpenDialog(DLG_SHLDDES, handleShieldDesignEvent, updateShieldDesignControls, updateShieldDesignCursor, handleShieldDesignLifecycle, drawShieldDesignElement);

	//debugMsg((DL+1,"openShlddes: opened dialog\n",p));

	// Set scrollbars
	for (i=0;i<3;i++) {
		if (l_sl->Num[i] <= 3) {
			xDisableScrollbar(SBAR_SHLD0+i);
		} else {
			xSetScrollbarRange(SBAR_SHLD0+i,0,l_sl->Num[i]-3);
			xEnableScrollbar(SBAR_SHLD0+i);
		}
	} 
	//debugMsg((DL+1,"openShlddes: set scrollbars\n",p));

    drawShieldDesignDialogContents(TRUE);
	//debugMsg((DL+1,"openShlddes: drawn\n",p));
    xUpdateActiveControlStates();
	//debugMsg((DL+1,"openShlddes: legal'ed\n",p));
    xRefresh();
	//debugMsg((DL+0,"openShlddes: exit\n",p));
    return;
}


/////////////////////////////////////////////////////////
//
// handleShieldDesignEvent()
//
static xWORD handleShieldDesignEvent(xcEvent *p_e)
{
	short id,n,o,t;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					ccSetupNewShield(l_sl->Side,
							l_sl->Shield[0],
							l_sl->Shield[1],
							l_sl->Shield[2]);
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
				case BUTT_SHLD0a:
				case BUTT_SHLD0b:
				case BUTT_SHLD0c:
				case BUTT_SHLD1a:
				case BUTT_SHLD1b:
				case BUTT_SHLD1c:
				case BUTT_SHLD2a:
				case BUTT_SHLD2b:
				case BUTT_SHLD2c:

					t = (p_e->xGetMessage()-BUTT_SHLD0a)/3;
					n = (p_e->xGetMessage()-BUTT_SHLD0a)%3;

					if (l_sl->Top[t]+n >= l_sl->Num[t])	 break;
					if (l_sl->Top[t]+n == l_sl->List[t]) break;
					l_sl->List[t] = l_sl->Top[t]+n;
					strcpy(l_sl->Shield[t],l_sl->Name[t][l_sl->List[t]]);

					xRequestIconRedraw(IM_INFO);
					xRequestIconRedraw(IM_SHLD0a+t*3);
					xRequestIconRedraw(IM_SHLD0a+t*3+1);
					xRequestIconRedraw(IM_SHLD0a+t*3+2);

					drawShieldDesignDialogContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();

					break;
            }
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_KEY:
            break;
        case xk_ET_SCROLLBAR:
			switch (p_e->xGetMessage()) {
				case SBAR_SHLD0:
				case SBAR_SHLD1:
				case SBAR_SHLD2:
					id = p_e->xGetMessage() - SBAR_SHLD0;
					n = (short) p_e->xGetData();
					o = l_sl->Top[id];

					if (o == n) break;
					if (n >= l_sl->Num[id]) break;

					l_sl->Top[id] = n;
					xRequestIconRedraw(IM_SHLD0a+id*3);
					xRequestIconRedraw(IM_SHLD0a+id*3+1);
					xRequestIconRedraw(IM_SHLD0a+id*3+2);
					xRefresh();
					break;
				default:
					break;
			}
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
// updateShieldDesignControls()
//
static void updateShieldDesignControls(void)
{
	short i;

	for (i=0;i<3*3;i++) {
		xSetButtonState(BUTT_SHLD0a+i,xk_UP);
	}

	xSetButtonState(BUTT_OKAY,xk_UP);
	xSetButtonState(BUTT_CANCEL,xk_UP);
	xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateShieldDesignCursor()
//
static void updateShieldDesignCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleShieldDesignLifecycle()
//
static void handleShieldDesignLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			//debugMsg((DL+1,"handleShieldDesignLifecycle: PRE_ON\n"));           
			break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called before the dialog/screen opens
			//debugMsg((DL+1,"handleShieldDesignLifecycle: POST_ON\n"));           
			gDisplay.xDropShadow();
			//debugMsg((DL+1,"handleShieldDesignLifecycle: POST_ON (done dropshadow)\n"));           
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			if (l_sl) xFreeMem(l_sl);
			l_sl = NULL;
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
            xUpdateActiveControlStates();
            xRefresh();
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawShieldDesignElement()
//
static void drawShieldDesignElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	short t,n,w,h;
	int ix,iy;
	char filename[80];

	//debugMsg((DL+4,"drawShieldDesignElement: entry id=%ld\n",p_id));  

	ix = p_iX;
	iy = p_iY;
	w = 31;
	h = 36;

	switch (p_id) {
		case IM_INFO:

			for (t=0;t<3;t++) {
				if (l_sl->Pict[t][l_sl->List[t]][0] &&
				    stricmp(l_sl->Pict[t][l_sl->List[t]],"EMPTY") != 0)	{ 

					sprintf(filename,"%s",l_sl->Pict[t][l_sl->List[t]]);
					xSetBmapName(BM_SHIELDDATA,filename,kPathShield);
					xLoadPic(BM_SHIELDDATA);
					xBlitTransparentToScreen(BM_SHIELDDATA,1,1,w,h, ix,iy);
					xUnloadPic(BM_SHIELDDATA);
				}
			}
			break;

		case IM_SHLD0a:
		case IM_SHLD0b:
		case IM_SHLD0c:
		case IM_SHLD1a:
		case IM_SHLD1b:
		case IM_SHLD1c:
		case IM_SHLD2a:
		case IM_SHLD2b:
		case IM_SHLD2c:

			t = (p_id-IM_SHLD0a)/3;
			n = (p_id-IM_SHLD0a)%3;

			//debugMsg((DL+4,"drawShieldDesignElement: indices t=%d n=%d\n",t,n));  
			// Black it
			xFillRect(ix,iy,w,h,kNeutral);
			//debugMsg((DL+4,"drawShieldDesignElement: filled rect\n"));  

			if (l_sl->Top[t]+n >= l_sl->Num[t]) {
				//debugMsg((DL+4,"drawShieldDesignElement: break out-> not on list\n"));  
				break;
			} else if (l_sl->Pict[t][l_sl->Top[t]+n][0] == 0) {
				//debugMsg((DL+4,"drawShieldDesignElement: drawing blank\n"));  
				xDrawImageData(IMD_BLANK,ix+1,iy+10);
			} else {
				//debugMsg((DL+4,"drawShieldDesignElement: drawing shield\n"));  
				sprintf(filename,"%s",l_sl->Pict[t][l_sl->Top[t]+n]);
				//debugMsg((DL+4,"drawShieldDesignElement: name=<%s>\n",filename));  
				xSetBmapName(BM_SHIELDDATA,filename,kPathShield);
				xLoadPic(BM_SHIELDDATA);
				xBlitTransparentToScreen(BM_SHIELDDATA,1,1,w,h, ix,iy);
			}
			//debugMsg((DL+4,"drawShieldDesignElement: done image\n"));  

			// Selected
			if (l_sl->List[t] == l_sl->Top[t]+n) {
				//debugMsg((DL+4,"drawShieldDesignElement: drawing rect\n"));  
				xDrawRect(ix,iy,w,h,kPurple);
			}

			break;


		default:
			break;
    }

	//debugMsg((DL+4,"drawShieldDesignElement: exit id=%ld\n",p_id));
	
    return;
}


/////////////////////////////////////////////////////////
//
// drawShieldDesignDialogContents()
//
static void drawShieldDesignDialogContents(BOOL p_fDrawAll)
{
	short p,d,i;
	//char name[128];

	p = l_sl->Side;

	xSetLabelTextColors(STRV_SIDE,g.Player[p].nColor[0],kBlack);
	xSetLabelText(STRV_SIDE,g.Player[p].szName);


	for (i=0;i<3;i++) {
		d = l_sl->Top[i];
		if (xGetScrollbar(SBAR_SHLD0+i) != d)
			xSetScrollbar(SBAR_SHLD0+i,d);
	}

	//getShieldName(l_sl->Shield[0],l_sl->Shield[1],l_sl->Shield[2],name);
	//name[63] = 0;
	//xSetStrv(STRV_INFO,name);

	xRefresh();

    return;
}

static void collectAvailableShieldDesigns(void)
{
	short p,n,t,i;
	char filename[80],*fname;
	xFHANDLE fh;
	SHIELDDATA sd;

	p = l_sl->Side;
	l_sl->Num[0] = l_sl->Num[1] = l_sl->Num[2] = 0;

	// Default Stuff (blank objects)
	strcpy(l_sl->Name[1][0],"");
	strcpy(l_sl->Pict[1][0],"");
	if (stricmp(g.Player[p].szShield[1],"EMPTY")==0 ||
	    g.Player[p].szShield[1][0] == 0) {
		l_sl->List[1] = 0;
	}
	l_sl->Num[1] += 1;
	strcpy(l_sl->Name[2][0],"");
	strcpy(l_sl->Pict[2][0],"");
	if (stricmp(g.Player[p].szShield[2],"EMPTY")==0 ||
	    g.Player[p].szShield[2][0] == 0) {
		l_sl->List[2] = 0;
	}
	l_sl->Num[2] += 1;

	// Look for other stuff
	fname = xFileFindFirst("SHIELD\\*.SHI");
	while (fname) {
		sprintf(filename,"SHIELD\\%s",fname);
		fh = xFileOpen(filename,xk_MODE_READ);
		if (fh >= 0) {
			xFileRead(fh,&sd,sizeof(sd));
			xFileClose(fh);

			// Add it to list
			t = sd.Type;
			n = l_sl->Num[t];
			strcpy(l_sl->Name[t][n],fname);
			l_sl->Name[t][n][strlen(fname)-4] = 0;
			sprintf(l_sl->Pict[t][n],"%c%s",l_preShield[sd.Type],sd.File);

			if (stricmp(g.Player[p].szShield[t],l_sl->Name[t][n])==0) {
				l_sl->List[t] = n;
				l_sl->Top[t] = n;
			}

			l_sl->Num[t] += 1;
		}

		fname = xFileFindNext();
	}

	// Fix TOPs
	for (i=0;i<3;i++) {
		l_sl->Top[i] = min(l_sl->Top[i], l_sl->Num[i]-3);
		l_sl->Top[i] = max(l_sl->Top[i], 0);
	}

	return;
}



// End of SHLDDES.CPP
