// pal.cpp

#include <sage4.h>
#include "debug.h"


#define DL	4
#define DD  (m_pDD->GetDD())
#define DDS (m_pDD->GetDDPrimarySurface())



xcPalette::xcPalette(void)
{
	xWORD i;
	HDC hdc;
	PALETTEENTRY ape[xk_MAX_PAL];

	m_pDD = NULL;

	hdc = GetDC(NULL);
    GetSystemPaletteEntries(hdc, 0, xk_MAX_PAL, ape);
	ReleaseDC(NULL,hdc);

	// Fill it all with black
	for (i=0;i<xk_MAX_PAL;i++) {
		m_abRGB[i*3]   = ape[i].peRed >> 2;
		m_abRGB[i*3+1] = ape[i].peGreen >> 2;
		m_abRGB[i*3+2] = ape[i].peBlue >> 2;
	}

	// Transparent
	m_abRGB[xk_PAL_TRANS*3]   = xk_PAL_TRANS_R;
	m_abRGB[xk_PAL_TRANS*3+1] = xk_PAL_TRANS_G;
	m_abRGB[xk_PAL_TRANS*3+2] = xk_PAL_TRANS_B;

}

xcPalette::~xcPalette(void)
{
}

xWORD xcPalette::xInit(CDirDraw *p_pDD)
{
	PALETTEENTRY ape[xk_MAX_PAL];
	HDC hdc;
	HRESULT hr;

	m_pDD = p_pDD;

	hdc = GetDC(NULL);
    GetSystemPaletteEntries(hdc, 0, xk_MAX_PAL, ape);
	ReleaseDC(NULL,hdc);

	// Trans color
	ape[xk_PAL_TRANS].peRed   = xk_PAL_TRANS_R;
	ape[xk_PAL_TRANS].peGreen = xk_PAL_TRANS_G;
	ape[xk_PAL_TRANS].peBlue  = xk_PAL_TRANS_B;

	// Create it
	DD->CreatePalette(DDPCAPS_8BIT, ape, &m_ddpal, NULL);
	if (!m_ddpal)
		return xk_ERROR_CREATEPALETTE;

	// Attach it to primary surface
	while (1) {
		hr = DDS->SetPalette(m_ddpal);
		if (hr == DDERR_SURFACELOST) {
			if (DDS->Restore() != DD_OK) return xk_ERROR_DDSURFACEERROR;
			//if (!xRestore()) return xk_ERROR_DDSURFACEERROR;			
			continue;
		}
		if (hr == DDERR_WASSTILLDRAWING) {
			continue;
		}
		if (hr != DD_OK) {
			return xk_ERROR_DDSURFACEERROR;
		}
		break;
	}

	return xk_NO_ERROR;

}

void xcPalette::xReset(void)
{
	xSetEntries(xk_PAL_START, xk_PAL_NUM,&(m_abRGB[xk_PAL_START*3]));
	return;
}

void xcPalette::xSetEntries(xWORD p_nStart, xWORD p_nNumber, xBYTE *p_rgb)
{
	xWORD i,n;
	PALETTEENTRY ape[xk_MAX_PAL];

	if (!m_ddpal) return;

	for (i=0;i<p_nNumber;i++) {
		
		n = p_nStart + i;

		if (n == xk_PAL_TRANS) {
			ape[i].peRed   = xk_PAL_TRANS_R;
			ape[i].peGreen = xk_PAL_TRANS_G;
			ape[i].peBlue  = xk_PAL_TRANS_B;
			m_abRGB[n*3]   = xk_PAL_TRANS_R >> 2;
			m_abRGB[n*3+1] = xk_PAL_TRANS_G >> 2;
			m_abRGB[n*3+2] = xk_PAL_TRANS_B >> 2;
		} else {
			ape[i].peRed   = p_rgb[i*3] << 2;
			ape[i].peGreen = p_rgb[i*3+1] << 2;
			ape[i].peBlue  = p_rgb[i*3+2] << 2;
			m_abRGB[n*3]   = p_rgb[i*3];
			m_abRGB[n*3+1] = p_rgb[i*3+1];
			m_abRGB[n*3+2] = p_rgb[i*3+2];
		}
		ape[i].peFlags = PC_RESERVED;
	}
	m_ddpal->SetEntries(0,p_nStart,p_nNumber,ape);

	// Set the shading table
	//for (i=p_nStart;i<p_nStart+p_nNumber;i++) {
	// 	m_abShade[i] = xGetClosestColor(r, g, b);
	//}

	
	return;
}


/* xSetEntries8: same as xSetEntries() but takes an 8bit palette
 */
void xcPalette::xSetEntries8(xWORD p_nStart, xWORD p_nNumber, xBYTE *p_rgb8)
{
	int i;
	xBYTE *p, *q;
	PALETTEENTRY ape[xk_MAX_PAL];

	if (!m_ddpal)
		return;

	for (p=p_rgb8, q=&m_abRGB[p_nStart * 3], i=0;  i<p_nNumber;  i++) {
		
		if (i+p_nStart == xk_PAL_TRANS) {
			ape[i].peRed   = xk_PAL_TRANS_R;
			ape[i].peGreen = xk_PAL_TRANS_G;
			ape[i].peBlue  = xk_PAL_TRANS_B;
			*q++ = xk_PAL_TRANS_R >> 2;
			*q++ = xk_PAL_TRANS_G >> 2;
			*q++ = xk_PAL_TRANS_B >> 2;
			p += 3;
		} else {
			ape[i].peRed   = *p;	*q++ = *p++ >> 2;
			ape[i].peGreen = *p;	*q++ = *p++ >> 2;
			ape[i].peBlue  = *p;	*q++ = *p++ >> 2;
		}
		ape[i].peFlags = PC_RESERVED;
	}
	m_ddpal->SetEntries(0,p_nStart,p_nNumber,ape);
}


void xcPalette::xGetEntries(xWORD p_nStart, xWORD p_nNumber, xBYTE *p_rgb)
{
	xWORD i;
	PALETTEENTRY ape[xk_MAX_PAL];

	if (!m_ddpal) {
		for (i=0;i<p_nNumber*3;i++) {
			p_rgb[i] = 0;
		}
		return;
	}

	m_ddpal->GetEntries(0,p_nStart,p_nNumber,ape);

	for (i=0;i<p_nNumber;i++) {
		p_rgb[i*3]   = ape[i].peRed   >> 2;
		p_rgb[i*3+1] = ape[i].peGreen >> 2;
		p_rgb[i*3+2] = ape[i].peBlue  >> 2;
	}
	
	return;
}


void xcPalette::xSetColor(xWORD p_nColor, xBYTE p_bRed, xBYTE p_bGreen, xBYTE p_bBlue)
{
	xBYTE rgb[3];

	if (p_nColor == xk_PAL_TRANS) {
		p_bRed   = xk_PAL_TRANS_R;
		p_bGreen = xk_PAL_TRANS_G;
		p_bBlue  = xk_PAL_TRANS_B;
	}

	rgb[0] = p_bRed;
	rgb[1] = p_bGreen;
	rgb[2] = p_bBlue;
	xSetEntries(p_nColor,1,rgb);

	return;
}

void xcPalette::xGetColor(xWORD p_nColor, xBYTE *p_pbRed, xBYTE *p_pbGreen, xBYTE *p_pbBlue)
{
	//xBYTE rgb[3];
	//
	//xGetEntries(p_nColor,1,rgb);
	//*p_pbRed = rgb[0];
	//*p_pbGreen = rgb[1];
	//*p_pbBlue = rgb[2];
	*p_pbRed = m_abRGB[p_nColor*3];
	*p_pbGreen = m_abRGB[p_nColor*3+1];
	*p_pbBlue = m_abRGB[p_nColor*3+2];

	return;
}


xWORD xcPalette::xLoad(char *p_szFile, xID p_idPath)
{
	xWORD i;
	xcFile filePalette(p_szFile,xk_MODE_READ,p_idPath);
	xBYTE rgb[xk_MAX_PAL*3];

	// Open Palette file
	if (!filePalette.xOpen()) {
		return xk_ERROR_BADPALETTE;
	}

	// Read the palette
	if (filePalette.xRead(rgb,xk_MAX_PAL*3) < xk_MAX_PAL*3)
		return xk_ERROR_BADPALETTE;

	// Read the shading table if available
	if (filePalette.xLength() > xk_MAX_PAL*3) {
		if (filePalette.xRead(m_abShade,xk_MAX_PAL) < xk_MAX_PAL)
			return xk_ERROR_BADPALETTE;
	} else {
		for (i=0;i<xk_MAX_PAL;i++) {
			m_abShade[i] = 10;
		}	
	}
							
	// Read the lighten table if available
	if (filePalette.xLength() > xk_MAX_PAL*4) {
		if (filePalette.xRead(m_abLight,xk_MAX_PAL) < xk_MAX_PAL)
			return xk_ERROR_BADPALETTE;
	} else {
		for (i=0;i<xk_MAX_PAL;i++) {
			m_abLight[i] = 15;
		}	
	}
							
	// Close it
	filePalette.xClose();

	// Set new colors
	xSetEntries(xk_PAL_START, xk_PAL_NUM, &(rgb[xk_PAL_START*3]));

	return xk_NO_ERROR;
}


void xcPalette::xBlackPalette(void)
{
	xBYTE rgb[xk_MAX_PAL*3];
	xWORD i;

	for (i=0;i<xk_PAL_NUM;i++) {
		rgb[i*3] = 0;	
		rgb[i*3+1] = 0;	
		rgb[i*3+2] = 0;	
	}
	xSetEntries(xk_PAL_START,xk_PAL_NUM,rgb);

	return;
}


void xcPalette::xFadeToBlack(xWORD p_nSpeed)
{
	xBYTE rgb[xk_MAX_PAL*3];
	xWORD i;

	for (i=0;i<xk_MAX_PAL;i++) {
		rgb[i*3] = 0;	
		rgb[i*3+1] = 0;	
		rgb[i*3+2] = 0;	
	}

	xFade(rgb,p_nSpeed);

	return;
}


/* xSmoothFadeToBlack: smoother version of xFadeToBlack (note different args)
 */
void xcPalette::xSmoothFadeToBlack(xWORD p_nDelay1000ths)
{
	xBYTE rgb[xk_MAX_PAL*3];
	memset(rgb, 0x0, sizeof(rgb));
	xSmoothFade(rgb, p_nDelay1000ths, /*direction*/-1, 0, 255);
}



/* xSmoothFadeToGrey: creates a grey-scale palette on the fly by averaging the rgb triplets
 * of the current palette, and then fades to it
 */
void xcPalette::xSmoothFadeToGrey(xWORD p_nDelay1000ths, int p_startReg, int p_endReg)

{
	xBYTE rgb[xk_MAX_PAL*3], *s, *d;
	xWORD i;

	for (d=rgb, s=m_abRGB, i=0; i<xk_MAX_PAL; i++, d+=3, s+=3)
		d[0] = d[1] = d[2] = (s[0] + s[1] + s[2]) / 3;

	xSmoothFade(rgb, p_nDelay1000ths, /*direction*/-1, p_startReg, p_endReg);
}


void xcPalette::xFadeToPal(char *p_szFile, xID p_idPath, xWORD p_nSpeed)
{
	xcFile filePalette(p_szFile,xk_MODE_READ,p_idPath);
	xBYTE rgb[xk_MAX_PAL*3];

	// Open Palette file
	if (!filePalette.xOpen()) {
		return;
	}

	// Read the palette
	filePalette.xRead(rgb,xk_MAX_PAL*3);
	filePalette.xClose();

	// Do the fade
	xFade(rgb,p_nSpeed);

	return;
}


/* fades the palette in as smoothly as possible
 * (pass the delay value rather the speed value as in xFade)
 * Even with small delay this routine is slow
 */
void xcPalette::xSmoothFadeToPal(char *p_szFile, xID p_idPath, xWORD p_nDelay1000ths, int p_dir,
	int p_startReg, int p_endReg)
{
	xcFile filePalette(p_szFile, xk_MODE_READ, p_idPath);
	xBYTE rgb[xk_MAX_PAL*3];

	if (!filePalette.xOpen())				// Open Palette file
		return;
	filePalette.xRead(rgb, xk_MAX_PAL*3);	// Read the palette
	filePalette.xClose();
	xSmoothFade(rgb, p_nDelay1000ths, p_dir, p_startReg, p_endReg);		// Do the fade
}


xWORD xcPalette::xGetClosestColor(xBYTE p_bRed, xBYTE p_bGreen, xBYTE p_bBlue, xWORD p_nDir)
{
#define COLDIST(a,b,c,x,y,z) (3L*(xDWORD)((x)-(a))*(xDWORD)((x)-(a)))+(4L*(xDWORD)((y)-(b))*(xDWORD)((y)-(b)))+(2L*(xDWORD)((z)-(c))*(xDWORD)((z)-(c)))

	xWORD nBest=1;
	xDWORD dist[xk_MAX_PAL],odist[xk_MAX_PAL],origdist,bestdist,diff;
	xWORD i;
	xDWORD tol = 100;

	// Is it the transparent color
	if (p_bRed == xk_PAL_TRANS_R && p_bGreen == xk_PAL_TRANS_G && p_bBlue == xk_PAL_TRANS_B)
		return xk_PAL_TRANS;

	origdist = COLDIST(0,0,0,p_bRed,p_bGreen,p_bBlue);
	for (i=0;i<xk_MAX_PAL;i++) {
		odist[i] = COLDIST(0,0,0,                  m_abRGB[3*i],m_abRGB[3*i+1],m_abRGB[3*i+2]);
		dist[i]  = COLDIST(p_bRed,p_bGreen,p_bBlue,m_abRGB[3*i],m_abRGB[3*i+1],m_abRGB[3*i+2]);
	}

	bestdist = 10000L;
	for (i=1;i<xk_MAX_PAL;i++) {
		if (dist[i] < bestdist) {
			diff = labs((bestdist-dist[i]));
			if (diff <= tol ||
			    p_nDir == 0 ||
			    (p_nDir < 0 && odist[i] <= origdist) ||
			    (p_nDir > 0 && odist[i] >= origdist)
			   ) {
				bestdist = dist[i];
				nBest = i;
			}
		}
	}

	return nBest;
}


void xcPalette::xFade(xBYTE *p_rgb, xWORD p_nSpeed)
{
	xBYTE abTemp[xk_MAX_PAL*3];
	xWORD i,c,nInd,nIndTemp;
	xWORD nSteps;

	nSteps = p_nSpeed*6 + 6;

	for (i=0;i<nSteps;i++) {

		gTimer.xSetFutureWait(1);

		for (c=xk_PAL_START; c<=xk_PAL_END; c++) {

			nIndTemp = (c-xk_PAL_START)*3;
			nInd     = (c)*3;
			abTemp[nIndTemp]   = m_abRGB[nInd] + ((p_rgb[nInd]-m_abRGB[nInd])*i)/nSteps;
			abTemp[nIndTemp+1] = m_abRGB[nInd+1] + ((p_rgb[nInd+1]-m_abRGB[nInd+1])*i)/nSteps;
			abTemp[nIndTemp+2] = m_abRGB[nInd+2] + ((p_rgb[nInd+2]-m_abRGB[nInd+2])*i)/nSteps;
			
		}
		xSetEntries(xk_PAL_START, xk_PAL_NUM, abTemp);

		gTimer.xFutureWait();
	}

	xSetEntries(xk_PAL_START, xk_PAL_NUM, &(p_rgb[3*xk_PAL_START]));

	return;
}



/* xSmoothFade: a smooth fade, the delay passed is the 1000th
 * second delay between frames (palette increments)
 * direction is +1 for fading up and -1 for fading down
 * (we have to know this to ensure correct balance when fading up)
 */
void xcPalette::xSmoothFade(xBYTE *p_rgb, xWORD p_nDelay, int p_direction,
	int p_startReg, int p_endReg)
{
	debugMsg((DL+1, "xSmoothFade: delay=%d, dir=%d range=%d-%d\n",
		p_nDelay, p_direction, p_startReg, p_endReg));

	xBYTE tmpPal[xk_MAX_PAL*3];
	xWORD endPal[xk_MAX_PAL*3], curPal[xk_MAX_PAL*3];
	xBYTE *p, *q;
	xWORD *pp, *curp;
	int i;


	if (p_startReg < xk_PAL_START)
		p_startReg = xk_PAL_START;

	// create the pal to start from
	if (p_direction > 0) {	// fade in
		// start with the dst (current) palette based on the requested palette
		// with all registers dropped below black (zero)
		for (p=p_rgb, pp=curPal, i=sizeof(m_abRGB); i--; ) {
			*pp++ = ((xWORD)*p++ << 2) - 255;
//			debugMsg((DL+2, "xSmoothFade: reg=%d\n", pp[-1]));
		}
	} else {				// fade out
		for (p=m_abRGB, pp=curPal, i=sizeof(m_abRGB); i--; )
			*pp++ = (xWORD)*p++ << 2;
	}

	// copy requested pal to endPal extending to 8 bits as we go
	for (p=p_rgb, pp=endPal, i=xk_MAX_PAL*3; i--; )
		*pp++ = *p++ << 2;


	xBOOL changed = TRUE;
	while (changed) {
		changed = FALSE;
		gTimer.xSetFutureWait(p_nDelay / 2, TIMER_500THS);

		// move the colour registers closer to the desired value one step at a time
		for (pp=endPal, curp=curPal, i=0;  i<=xk_PAL_END * 3;  i++, pp++, curp++) {
			if (*curp < *pp)
				(*curp)++, changed = TRUE;
			else if (*curp > *pp)
				(*curp)--, changed = TRUE;
		}

		// copy to temp 8 bit pal, clipping -ve values to to zero
		for (pp=curPal, q=tmpPal, i=xk_MAX_PAL*3; i--; pp++)
			*q++ = (xBYTE) ((*pp > 0) ? *pp : 0);

		xSetEntries8(p_startReg, p_endReg - p_startReg, &tmpPal[3*p_startReg]);
		gTimer.xFutureWait();
	}
}



/* xcPalette::xCycle: colour cycle the palette (one step)
 */
void xcPalette::xCycle(int p_nFirstIdx, int p_nNumEntries)
{
	int i;
	xBYTE temp[3], *p;
	PALETTEENTRY ape[xk_MAX_PAL], *pe;

	if (p_nNumEntries < 2)
		return;

	/* firstly rotate the palette entries
	 */
	memmove(temp, &m_abRGB[p_nFirstIdx * 3], 3);
	memmove(&m_abRGB[p_nFirstIdx * 3], &m_abRGB[(p_nFirstIdx+1) * 3], (p_nNumEntries-1) * 3);
	memmove(&m_abRGB[(p_nFirstIdx+p_nNumEntries-1) * 3], temp, 3);

	/* now copy back to system palette
	 */
	for (pe=ape, p=&m_abRGB[p_nFirstIdx*3], i=p_nNumEntries;  i--;  pe++) {
		pe->peRed   = *p++ << 2;
		pe->peGreen = *p++ << 2;
		pe->peBlue  = *p++ << 2;
		pe->peFlags = PC_RESERVED;
	}
	m_ddpal->SetEntries(0, p_nFirstIdx, p_nNumEntries, ape);
}




/*end*/