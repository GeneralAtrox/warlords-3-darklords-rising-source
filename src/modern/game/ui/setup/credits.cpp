// CREDITS.CPP 
//
// Code to display game credits
//

//#define NO_CREDITS


#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/credits.h"
#include "game/ui/messages/message_dialog.h"




#ifdef NO_CREDITS


void runCredits(void)
{
	openMessage("Not functioning yet");
}




#else




#define STARTY 10
#define MAX_LINE_HEIGHT 50
#define SMALL_LINE_HEIGHT 20
#define LINE_HEIGHT 30
#define LINE_WIDTH 640
#define MAXBMS 8

static xcBmap *l_pBM[MAXBMS+1] = {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL};
static xcBmap *l_pHeadingBM = NULL;

static void shade(xcBmap *pbm, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xBYTE *table);
static xBYTE *buildCreditsDarkeningTable(void);

#define WAIT(n) {if (gTimer.xWaitOrEvent(n)) {goto endOfCredits;} }

void runCredits(void)
{
	xcTextFile f;
	xBOOL fDone = FALSE;
	char szLine[256],*str;
	xWORD ty,tx,i,j;
	xBYTE *darken = buildCreditsDarkeningTable();
	xWORD starty;

	if (xCommPlayerCount() > 1) {
		openMessage("Not available in Multiplayer Mode");
		return;
	}

	if (!f.xOpen("DATA\\CREDITS.TXT",xk_MODE_READ)) {
		return;
	}

	// Init Bitmaps
	for (i=0;i<MAXBMS+1;i++) {
		l_pBM[i] = new xcBmap;
		if (!l_pBM[i]) goto endOfCredits;
		l_pBM[i]->xInit(LINE_WIDTH,MAX_LINE_HEIGHT);
		l_pBM[i]->xLoad();
	}
	l_pHeadingBM = new xcBmap;
	if (!l_pHeadingBM) goto endOfCredits;
	l_pHeadingBM->xInit(0, "PICTS\\CHEADING");
	l_pHeadingBM->xLoad();

	xFillRect(0,0,gResolutionX,gResolutionY,kBlack);
	WAIT(1);

	// Read the file DATA\CREDITS.TXT
	// It will tell you what to do and when...
	// #H: = Heading
	// #T: = Text
	// #P: = New Page
	// #E: = End
	// #B: = Blank Line

	starty = (gResolutionY - 480)/2 + STARTY;
	ty = starty;
	tx = gResolutionX/2 - LINE_WIDTH/2;

	while (!fDone) {

		// Read the next line
		f.xReadLineNL(szLine,255);
		if (strnicmp(szLine,"#E:",3)==0) {

			WAIT(10);
			fDone = TRUE;

		} else if (strnicmp(szLine,"#P:",3)==0) {

			WAIT(20);
			// Erase everything
			xFillRect(0,0,gResolutionX,gResolutionY,kBlack);
			ty = starty;

		} else if (strnicmp(szLine,"#H:",3)==0) {

			if (ty > STARTY) ty += 10;

			// Print a heading
			str = &(szLine[3]);
			l_pBM[MAXBMS]->xBlit(0,0,LINE_WIDTH,LINE_HEIGHT, l_pBM[0],0,0);
			xSetFont(FO_LARGE,kTextColor,kBlack,0,xk_FONTSHADOW);
			l_pHeadingBM->xBlit(0,0,300,MAX_LINE_HEIGHT, l_pBM[0],170,0);
			gFontList.xDrawCenteredText(LINE_WIDTH/2, 13, str, l_pBM[0]);
			for (i=1;i<MAXBMS;i++) {
				l_pBM[0]->xBlit(0,0,LINE_WIDTH,MAX_LINE_HEIGHT, l_pBM[i],0,0);
			}
			for (i=1;i<MAXBMS;i++) {
				for (j=0;j<i;j++) {
					shade(l_pBM[i],0,0,LINE_WIDTH,MAX_LINE_HEIGHT, darken);
				}
			}
			for (i=MAXBMS;i--;) {
				l_pBM[i]->xBlitScr(0,0,LINE_WIDTH,MAX_LINE_HEIGHT, tx,ty);
				WAIT(1);
			}
			WAIT(2);

			ty += MAX_LINE_HEIGHT+10;


		} else if (strnicmp(szLine,"#T:",3)==0) { 

			// Output a line of text
			str = &(szLine[3]);
			l_pBM[MAXBMS]->xBlit(0,0,LINE_WIDTH,LINE_HEIGHT, l_pBM[0],0,0);
			xSetFont(FO_LARGE,kTextColor,0,0,0x00);
			gFontList.xDrawCenteredText(LINE_WIDTH/2, 1, str, l_pBM[0]);
			for (i=1;i<MAXBMS;i++) {
				l_pBM[0]->xBlit(0,0,LINE_WIDTH,LINE_HEIGHT, l_pBM[i],0,0);
			}
			for (i=1;i<MAXBMS;i++) {
				for (j=0;j<i;j++) {
					shade(l_pBM[i],0,0,LINE_WIDTH,LINE_HEIGHT, darken);
				}
			}
			for (i=MAXBMS;i--;) {
				l_pBM[i]->xBlitScr(0,0,LINE_WIDTH,LINE_HEIGHT, tx,ty);
				WAIT(1);
			}
			WAIT(2);

			ty += LINE_HEIGHT;

		} else if (strnicmp(szLine,"#S:",3)==0) { 

			// Output a line of text
			str = &(szLine[3]);
			l_pBM[MAXBMS]->xBlit(0,0,LINE_WIDTH,LINE_HEIGHT, l_pBM[0],0,0);
			xSetFont(FO_MEDIUM,kTextColor,0,0,0x00);
			gFontList.xDrawCenteredText(LINE_WIDTH/2, 1, str, l_pBM[0]);
			for (i=1;i<MAXBMS;i++) {
				l_pBM[0]->xBlit(0,0,LINE_WIDTH,LINE_HEIGHT, l_pBM[i],0,0);
			}
			for (i=1;i<MAXBMS;i++) {
				for (j=0;j<i;j++) {
					shade(l_pBM[i],0,0,LINE_WIDTH,LINE_HEIGHT, darken);
				}
			}
			for (i=MAXBMS;i--;) {
				l_pBM[i]->xBlitScr(0,0,LINE_WIDTH,LINE_HEIGHT, tx,ty);
				WAIT(1);
			}
			WAIT(2);

			ty += SMALL_LINE_HEIGHT;

		} else if (strnicmp(szLine,"#B:",3)==0) {

			ty += LINE_HEIGHT;

		}
	}


	// That's all folks...
endOfCredits:
	for (i=0;i<MAXBMS+1;i++) {
		if (l_pBM[i]) delete l_pBM[i];
		l_pBM[i] = NULL;
	}
	gDisplay.xRedrawBackdrop();
	gDisplay.xRedraw();
	return;
}


static void shade(xcBmap *pbm, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xBYTE *table)
{
	xBYTE *pmem,*ptemp;
	xDWORD lPitch, lOffset=0;
	RECT rect;
	xINT x,y;
	BOOL fNeedOffset;

	if (!pbm) return;

	// Offscreen
	rect.left = p_iX;
	rect.top = p_iY;
	rect.right = p_iX+p_iW-1;
	rect.bottom = p_iY+p_iH-1;
	pmem = pbm->xLockForDirectAccess(&lPitch, &fNeedOffset, &rect);
	if (!pmem) return;
	if (fNeedOffset)
		lOffset = lPitch * p_iY + p_iX;
	for (y=0;y<p_iH;y++) {
		ptemp = (pmem + lOffset);
		for (x=0;x<p_iW;x++) {
			*ptemp = table[*ptemp];
			ptemp++;
		}
		lOffset += lPitch;
	}
	pbm->xFreeForDirectAccess();
}


static xBYTE *buildCreditsDarkeningTable(void)
{
	// Create the darken table
	unsigned char br,bb,bg;
	int best,i,j;
	int diff,bestdiff,ir0,ig0,ib0,ir1,ig1,ib1;
	xBYTE buffer[256*3];
	static xBYTE darken[256*3];

	gPalette.xGetEntries(0,256,buffer);

	for (i=0;i<256;i++) {
		br = (3*buffer[i*3])/4;
		bg = (3*buffer[i*3+1])/4;
		bb = (3*buffer[i*3+2])/4;

		best = 0;
		bestdiff = 30000;
		for (j=10;j<246;j++) {
			ir0 = buffer[j*3];
			ig0 = buffer[j*3+1];
			ib0 = buffer[j*3+2];
			ir1 = br;
			ig1 = bg;
			ib1 = bb;
			diff = 3*(abs(ir0-ir1)*abs(ir0-ir1)) + 4*(abs(ig0-ig1)*abs(ig0-ig1)) + 2*(abs(ib0-ib1)*abs(ib0-ib1));
			if (diff < bestdiff) {
				bestdiff = diff;
				best = j;
			}
		}
		darken[i] = (unsigned char) best;
	}

	return darken;
}


#endif
