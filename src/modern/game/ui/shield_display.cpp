// shield.cpp
  
// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/shield_display.h"


void buildShield(short p)
{
	short i,x,y;
	char filename[80];

	xLoadPic(BM_SHIELDS);

	x = 1 + (p%3)*53;
	y = 1 + (p/3)*37;

	for (i=0;i<3;i++) {

		// Skip the blank bits
		if (g.Player[p].szShield[i][0] == 0 ||
		     stricmp(g.Player[p].szShield[i],"EMPTY") == 0)
			continue;

		// Set the bitmap
		strcpy(filename,g.Player[p].szShield[i]);
		xSetBmapName(BM_SHIELDDATA,filename,kPathShield);
		xLoadPic(BM_SHIELDDATA);

		// Copy it in
		if (i == 0) {
			xBlit(BM_SHIELDDATA,1,1,52,36, BM_SHIELDS,x,y);
		} else {
			xBlitTransparent(BM_SHIELDDATA,1,1,52,36, BM_SHIELDS,x,y);
		}

	}


	return;
}

void getSideShieldName(short p_side, char *p_name)
{
	getShieldName(g.Player[p_side].szShield[0],
		      g.Player[p_side].szShield[1],
		      g.Player[p_side].szShield[2], p_name);
	return;
}

void getShieldName(char *p_s0, char *p_s1, char *p_s2, char *p_name)
{
	char filename[80];
	SHIELDDATA sd;
	xFHANDLE fh;

	p_name[0] = 0;

	if (!p_s0 || !p_s0[0] || stricmp(p_s0,"EMPTY")== 0) {
		// Do nothing
	} else {
		sprintf(filename,"SHIELD\\%s.SHI",p_s0);
		fh = xFileOpen(filename,xk_MODE_READ);
		if (fh < 0) return;
		xFileRead(fh,&sd,sizeof(sd));
		xFileClose(fh);

		strcpy(p_name,sd.Name);
	}

	if (!p_s1 || !p_s1[0] || stricmp(p_s1,"EMPTY")== 0) {
		// Do nothing
	} else {
		sprintf(filename,"SHIELD\\%s.SHI",p_s1);
		fh = xFileOpen(filename,xk_MODE_READ);
		if (fh < 0) return;
		xFileRead(fh,&sd,sizeof(sd));
		xFileClose(fh);

		strcat(p_name," ");
		strcat(p_name,sd.Name);
	}

	if (!p_s2 || !p_s2[0] || stricmp(p_s2,"EMPTY")== 0) {
		// Do nothing
	} else {
		sprintf(filename,"SHIELD\\%s.SHI",p_s2);
		fh = xFileOpen(filename,xk_MODE_READ);
		if (fh < 0) return;
		xFileRead(fh,&sd,sizeof(sd));
		xFileClose(fh);

		strcat(p_name," ");
		strcat(p_name,sd.Name);
	}

	return;
}



