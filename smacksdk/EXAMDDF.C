// Example of Smacker using DirectDraw page-flipping.
//   This example will work with 8-bit or 16-bit surface (change the
//   contant below to use another bit depth).

#define SURFACEDEPTH 8

#define WIN32_LEAN_AND_MEAN

#include <stdio.h>

#include "smack.h"

#include "\devel\libs\dx\sdk\inc\ddraw.h"

#define ZOOM 1           // change this constant to zoom the playback

typedef struct {
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} whRECT;


Smack* smk=0;
LPDIRECTDRAW lpDD=0;
LPDIRECTDRAWSURFACE lpDDS=0;
LPDIRECTDRAWSURFACE lpDDSP=0;
DDSURFACEDESC DDSdesc;
LPDIRECTDRAWPALETTE lpDDP=0;
PALETTEENTRY pal[256];
POINT cp={0,0};
u32 windx,windy;
u32 doneone=0;
u32 surfacetype=0;   // zero if 8-bit surface

whRECT rects1[256];
whRECT rects2[256];
whRECT merged[256];
u32 lastnum=0;
whRECT* lastframe=rects1;
whRECT* curframe=rects2;


static u32 GetSurfaceType(LPDIRECTDRAWSURFACE dds)
{
  DDPIXELFORMAT pf;
  pf.dwSize=sizeof(pf);
  pf.dwFlags=DDPF_RGB;
  IDirectDrawSurface_GetPixelFormat(lpDDSP,&pf);

  if (pf.dwRGBBitCount==8)
    return( 0 );

  if ((pf.dwRBitMask==0xf800) && (pf.dwGBitMask==0x7e0) && (pf.dwBBitMask==0x1f))
    return( SMACKBUFFER565 );

  if ((pf.dwRBitMask==0x7c00) && (pf.dwGBitMask==0x3e0) && (pf.dwBBitMask==0x1f))
    return( SMACKBUFFER555 );

  if ((pf.dwRBitMask==0xf800) && (pf.dwGBitMask==0x7c0) && (pf.dwBBitMask==0x3f))
    return( SMACKBUFFER556 );

  if ((pf.dwRBitMask==0xfc00) && (pf.dwGBitMask==0x3e0) && (pf.dwBBitMask==0x1f))
    return( SMACKBUFFER655 );

  MessageBox(0,"Unsupported pixel format.","Smacker Error",MB_OK);
  return(0);
}


static void ClearBack(u32 flipafter)
{
  LPDIRECTDRAWSURFACE dd;
  DDSCAPS caps;
  DDBLTFX ddf;

  caps.dwCaps=DDSCAPS_BACKBUFFER;

  while (IDirectDrawSurface_GetAttachedSurface(lpDDSP,&caps,&dd)==DDERR_SURFACELOST) {
    if (IDirectDrawSurface_Restore(lpDDSP)==DD_OK) 
      IDirectDrawSurface_SetPalette(lpDDSP,lpDDP);
    else
      return;
  }
    
  ddf.dwSize=sizeof(ddf);
  ddf.dwFillColor=0;
  IDirectDrawSurface_Blt(dd,0,0,0,DDBLT_COLORFILL|DDBLT_WAIT|DDBLT_ASYNC,&ddf);

  if (flipafter)
    IDirectDrawSurface_Flip(lpDDSP,0,DDFLIP_WAIT);
}

static void InitPal(HWND wh)
{
  int i;
  HDC dc=GetDC(wh);
  GetSystemPaletteEntries(dc,0,256,pal);
  for(i=0;i<10;i++)
    pal[i].peFlags=0;
  for(;i<246;i++)
    pal[i].peFlags=PC_NOCOLLAPSE;
  for(;i<256;i++)
    pal[i].peFlags=0;
  ReleaseDC(wh,dc);
}



static dopal()
{
  u32 i;
  u8* c;

  c=smk->Palette+(3*10);
  for(i=10;i<246;i++) {      // only do the middle 236 colors
    pal[i].peRed=*c++;
    pal[i].peGreen=*c++;
    pal[i].peBlue=*c++;
  }
  IDirectDrawPalette_SetEntries(lpDDP,0,0,256,pal);
}


static void blitrect( u32 x, u32 y, u32 w, u32 h)
{
  LPDIRECTDRAWSURFACE dd;
  DDSCAPS caps;

  RECT DRect,SRect;

  DRect.left=windx+cp.x+(x*ZOOM);
  DRect.top=windy+cp.y+(y*ZOOM);
  DRect.right=DRect.left+(w*ZOOM);
  DRect.bottom=DRect.top+(h*ZOOM);

  SRect.left=x;
  SRect.top=y;
  SRect.right=SRect.left+w;
  SRect.bottom=SRect.top+h;

  caps.dwCaps=DDSCAPS_BACKBUFFER;

  while (IDirectDrawSurface_GetAttachedSurface(lpDDSP,&caps,&dd)==DDERR_SURFACELOST) {
    if (IDirectDrawSurface_Restore(lpDDSP)==DD_OK) {
      IDirectDrawSurface_SetPalette(lpDDSP,lpDDP);
      dopal();  // reset palette
    } else
      return;
  }
  
  while    // use BltFast if the blit is one to one, otherwise use Blt
#if ZOOM==1
    (IDirectDrawSurface_BltFast(dd,DRect.left,DRect.top,lpDDS,&SRect,DDBLTFAST_WAIT)==DDERR_SURFACELOST) {
#else
    (IDirectDrawSurface_Blt(dd,&DRect,lpDDS,&SRect,DDBLT_WAIT|DDBLT_ASYNC,0)==DDERR_SURFACELOST) {
#endif
    if (IDirectDrawSurface_IsLost(lpDDS)==DDERR_SURFACELOST) {
      if (IDirectDrawSurface_Restore(lpDDS)!=DD_OK)
        return;
    }
  }
}


static void DoPaint( HWND win_handle)
{
  PAINTSTRUCT ps;

  BeginPaint(win_handle,&ps);  // clear the repaint flag
  EndPaint(win_handle,&ps);

  if (doneone) {
    blitrect(0,0,smk->Width,smk->Height);
    IDirectDrawSurface_Flip(lpDDSP,0,DDFLIP_WAIT);
  }

}


#define RectBytes(r) (((r)->w)*((r)->h))

static void mergeinterrect(whRECT* r1, whRECT* r2, whRECT* m, whRECT* i)
{
  if (r1->x > r2->x) {
    m->w=r1->w+(r1->x - r2->x);    // do merge
    m->x=r2->x;
    i->x=r1->x;
    i->w=r1->w;
  } else {
    i->w=r1->w-(r2->x - r1->x);    // do inter
    i->x=r2->x;
    m->x=r1->x;
    m->w=r1->w;
  }
  if (r1->y > r2->y) {
    m->h=r1->h+(r1->y - r2->y);    // do merge
    m->y=r2->y;
    i->y=r1->y;
    i->h=r1->h;
  } else {
    i->h=r1->h-(r2->y - r1->y);    // do inter
    i->y=r2->y;
    m->y=r1->y;
    m->h=r1->h;
  }

  if ((r1->x+r1->w) < (r2->x+r2->w))
    m->w=(r2->x+r2->w) - m->x;    // do merge   
  else
    i->w=(r2->x+r2->w) - i->x;    // do inter

  if ((r1->y+r1->h) < (r2->y+r2->h))
    m->h=(r2->y+r2->h) - m->y;    // do merge
  else
    i->h=(r2->y+r2->h) - i->y;    // do inter

  if ((i->w<=0) || (i->h<=0)) {
    i->x=0;
    i->y=0;
    i->w=0;
    i->h=0;
  }
}

static void mergerects(whRECT* r1, u32 r1num, whRECT* r2, u32 r2num, whRECT** o, u32* onum)
{
  u32 c;
  whRECT bestmerg,tr1,tr2,tr3;
  u32 bestwast,besttot;
  whRECT* mr;
  u32 mnum;
  u32 totnum;
  u32 totamt,wasted;
  u32 rtotal;

  if (r1num==0) {     // if no rects in r1, return r2
    *o=r2;
    *onum=r2num;
  } else if (r2num==0) {  // if no rects in r2, return r1
    *o=r1;
    *onum=r1num;
  } else {
    // merge 'em

    *o=merged;
    mnum=0;

    tr1=r1[0];
    totnum=r1num+r2num-1;
    r1[0].w=-r1[0].w;
    while (totnum) {
      bestwast=0x1000000;
      rtotal=RectBytes(&tr1);
      for(c=0;c<r1num;c++) {
        if (r1[c].w>0) {
          mergeinterrect(&r1[c],&tr1,&tr2,&tr3);
          totamt=RectBytes(&tr2);
          wasted=totamt-RectBytes(&r1[c])-rtotal+RectBytes(&tr3);
          if (wasted<bestwast) {
            besttot=totamt;
            bestwast=wasted;
            bestmerg=tr2;
            mr=&r1[c];
            if (wasted==0)
              goto doamerge;
          }
        }
      }
      for(c=0;c<r2num;c++) {
        if (r2[c].w>0) {
          mergeinterrect(&r2[c],&tr1,&tr2,&tr3);
          totamt=RectBytes(&tr2);
          wasted=totamt-RectBytes(&r2[c])-rtotal+RectBytes(&tr3);
          if (wasted<bestwast) {
            besttot=totamt;
            bestwast=wasted;
            bestmerg=tr2;
            mr=&r2[c];
            if (wasted==0)
              goto doamerge;
          }
        }
      }
      if ((bestwast) && ((besttot/bestwast)<20)) {
        // more than 5% wasted blitting, so don't merge
        merged[mnum++]=tr1;
        if (bestwast!=0x1000000) {
          tr1=*mr;
          mr->w=-mr->w;
        }
      } else {
       doamerge:
        tr1=bestmerg;
        mr->w=-mr->w;
      }
      totnum--;
    }
    merged[mnum++]=tr1;
    *onum=mnum;
    for(c=0;c<r1num;c++)
      r1[c].w=abs(r1[c].w);
    for(c=0;c<r2num;c++)
      r2[c].w=abs(r2[c].w);
  }
}


static void NextSmackerFrame( HWND win_handle )
{
  whRECT* r;
  u32 rnum;
  u32 curnum;

  if (GetFocus()==win_handle) {   // if focused

    if (smk->NewPalette)    
      dopal();

    while (IDirectDrawSurface_Lock(lpDDS,NULL,&DDSdesc,DDLOCK_WAIT,0)==DDERR_SURFACELOST) 
      if (IDirectDrawSurface_Restore(lpDDS)!=DD_OK)
        return;

    SmackToBuffer(smk,0,0,DDSdesc.lPitch,smk->Height,DDSdesc.lpSurface,surfacetype);
    SmackDoFrame(smk);
    doneone=1;
    IDirectDrawSurface_Unlock(lpDDS,DDSdesc.lpSurface);

    // Smacker's dirty rect system is based on the current frame, so
    // we have to do a little extra work to combine the dirty rects from
    // this frame with the dirty rects of the previous frame


    // this loop gets all of the current rectangles
    curnum=0;
    while (SmackToBufferRect(smk,SMACKSURFACEFAST)) {
      if (smk->LastRectw) {
        curframe[curnum].x=smk->LastRectx;
        curframe[curnum].y=smk->LastRecty;
        curframe[curnum].w=smk->LastRectw;
        curframe[curnum].h=smk->LastRecth;
        curnum++;
      }
    }

    // merge with the last set of rects
    mergerects(curframe,curnum,lastframe,lastnum,&r,&rnum);

    // blit the rects
    while (rnum--) 
      blitrect(r[rnum].x,r[rnum].y,r[rnum].w,r[rnum].h);

    IDirectDrawSurface_Flip(lpDDSP,0,DDFLIP_WAIT);

    // swap the rect pointers
    r=lastframe;
    lastframe=curframe;
    curframe=r;

    lastnum=curnum;

    if ((smk->FrameNum==(smk->Frames-1))) // goto the next if not on the last
      DestroyWindow(win_handle);
    else  
      SmackNextFrame(smk);
  }
}


LONG FAR PASCAL WindowProc( HWND win_handle, unsigned msg, WORD wparam, LONG lparam )
{
  switch( msg ) {
    case WM_CHAR:
      DestroyWindow(win_handle);
      return(1);

    case WM_PAINT:
      DoPaint(win_handle);
      return(0);

    case WM_ERASEBKGND:
      return(1);

    case WM_PALETTECHANGED:
      if ((HWND)wparam==win_handle)
        return(0);

    case WM_QUERYNEWPALETTE:
      if ((lpDDP) && (lpDDSP))
        IDirectDrawSurface_SetPalette(lpDDSP,lpDDP);
      return(0);

    case WM_WINDOWPOSCHANGING:
      if ((((WINDOWPOS*)lparam)->flags&SWP_NOMOVE)==0) {
        ((WINDOWPOS*)lparam)->x=(WORD)(((((WINDOWPOS*)lparam)->x+cp.x+1)&~3)-cp.x);
        windx=((WINDOWPOS*)lparam)->x;
        windy=((WINDOWPOS*)lparam)->y;
      }
      break;

    case WM_DESTROY:
      PostQuitMessage( 0 );
      return(0);
  }
  return( DefWindowProc( win_handle, (WORD)msg, wparam, lparam ) );
}


static BOOL FirstInstance( HINSTANCE this_inst )
{
  WNDCLASS wc;
  wc.style = CS_NOCLOSE;
  wc.lpfnWndProc = (WNDPROC)(LPVOID) WindowProc;
  wc.cbClsExtra = 0;
  wc.cbWndExtra = 0;
  wc.hInstance = this_inst;
  wc.hIcon = 0;
  wc.hCursor = 0;
  wc.hbrBackground = 0;
  wc.lpszMenuName = 0;
  wc.lpszClassName = "ExamWin";
  return( RegisterClass( &wc ) );
}


int PASCAL WinMain( HINSTANCE this_inst, HINSTANCE prev_inst, LPSTR cmdline,int cmdshow )
{
  MSG msg;
  HWND wh;
  cmdshow=cmdshow;

  if( !prev_inst)
    if (!FirstInstance( this_inst ) ) 
      return( FALSE );

  wh=CreateWindow("ExamWin","Example Playback Window",WS_POPUP|WS_VISIBLE,0,0,4,4,0,0,this_inst,0);
  if( !wh ) 
    return( FALSE );

  SmackSoundUseDirectSound(0);

  smk=SmackOpen(cmdline,SMACKTRACKS,SMACKAUTOEXTRA);
  if (!smk) {
   err:
    DestroyWindow(wh);
    return( FALSE );
  }

  if (((smk->Width*ZOOM)>640) || ((smk->Height*ZOOM)>480)) {
    SmackClose(smk);
    goto err;
  }

  ClientToScreen(wh,&cp);

  if (DirectDrawCreate(0,&lpDD,NULL)!=DD_OK)
    goto err;

  if (IDirectDraw_SetCooperativeLevel(lpDD,wh,DDSCL_EXCLUSIVE|DDSCL_FULLSCREEN)!=DD_OK) {
    IDirectDraw_Release(lpDD);
    goto err;
  }

  if (IDirectDraw_SetDisplayMode(lpDD,640,480,SURFACEDEPTH)!=DD_OK) {
    IDirectDraw_Release(lpDD);
    goto err;
  }

  SetWindowPos(wh,0,0,0,640,480,SWP_NOMOVE);
    
  memset(&DDSdesc,0,sizeof(DDSdesc));  // create secondary
  DDSdesc.dwSize=sizeof(DDSdesc);
  DDSdesc.dwFlags=DDSD_WIDTH|DDSD_HEIGHT|DDSD_CAPS;
  DDSdesc.dwHeight=smk->Height;
  DDSdesc.dwWidth=smk->Width;

  // we use "SYSTEMMEMORY" in the next line, so that our buffer doesn't
  // disappear. You can change it to "VIDEOMEMORY" and your blitting 
  // performance will be about 25% better, but you'd need to deal with
  // lost buffers better than I do (I just restore the buffer and continue).
  // Note that zooming with video memory can be much faster or much slower
  // than SYSTEMEMORY - so, you should probably run-time benchmark before
  // using VIDEOMEMORY with zooming turned on.

  DDSdesc.ddsCaps.dwCaps=DDSCAPS_OFFSCREENPLAIN|DDSCAPS_SYSTEMMEMORY;

  if (IDirectDraw_CreateSurface(lpDD,&DDSdesc,&lpDDS,NULL)==DD_OK) {

    memset(&DDSdesc,0,sizeof(DDSdesc)); //create primary
    DDSdesc.dwSize=sizeof(DDSdesc);
    DDSdesc.dwFlags=DDSD_CAPS|DDSD_BACKBUFFERCOUNT;
    DDSdesc.dwBackBufferCount=1;
    DDSdesc.ddsCaps.dwCaps=DDSCAPS_PRIMARYSURFACE|DDSCAPS_COMPLEX|DDSCAPS_FLIP;

    if (IDirectDraw_CreateSurface(lpDD,&DDSdesc,&lpDDSP,NULL)==DD_OK) {

      surfacetype=GetSurfaceType(lpDDS);

      if (IDirectDraw_CreatePalette(lpDD,DDPCAPS_8BIT,pal,&lpDDP,0)==DD_OK) {
        InitPal(wh);
        IDirectDrawSurface_SetPalette(lpDDSP,lpDDP);
      }

      ClearBack(1);
      ClearBack(0);

      for (;;) {
        if (PeekMessage(&msg, 0, 0, 0, PM_REMOVE)) {
          if (msg.message == WM_QUIT)
            break;
          TranslateMessage(&msg);
          DispatchMessage(&msg);
        } else {
          if (!SmackWait(smk)) 
            NextSmackerFrame(wh);
        }
      }
    }
  }

  if (lpDDS)
    IDirectDrawSurface_Release(lpDDS);
  if (lpDDP)
    IDirectDrawPalette_Release(lpDDP);
  if (lpDDSP)
    IDirectDrawSurface_Release(lpDDSP);

  IDirectDraw_RestoreDisplayMode(lpDD);

  if (lpDD)
    IDirectDraw_Release(lpDD);

/*  {
    // this will display summary info, if you uncomment it

    char buf[128];
    SmackSum ss;

    SmackSummary(smk,&ss); 
    sprintf(buf,"fps: %i  decomp %%: %i  blit %%: %i  read %%: %i",ss.TotalFrames*1000/ss.TotalTime,
      ss.TotalDecompTime*100/ss.TotalTime,ss.TotalBlitTime*100/ss.TotalTime,ss.TotalReadTime*100/ss.TotalTime);
    MessageBox(0,buf,"Summary",MB_OK);
  }*/

  SmackClose(smk);

  return( msg.wParam );
}

