// Example of Smacker using DirectDraw secondary buffers.
//   This example will work with 8-bit or 16-bit surfaces.

#define WIN32_LEAN_AND_MEAN

#include "smack.h"

#include "\devel\libs\dx\sdk\inc\ddraw.h"

#define ZOOM 1           // change this constant to zoom the playback

Smack* smk=0;
LPDIRECTDRAW lpDD=0;
LPDIRECTDRAWSURFACE lpDDS=0;
LPDIRECTDRAWSURFACE lpDDSP=0;
DDSURFACEDESC DDSdesc;
LPDIRECTDRAWPALETTE lpDDP=0;
PALETTEENTRY pal[256];
POINT cp={0,0};
u32 windx,windy;
u8 doneone=0;
u32 surfacetype=0;   // zero if 8-bit surface


// this is only needed if you also want to support 16-bit surfaces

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
  RECT DRect,SRect;

  DRect.left=windx+cp.x+(x*ZOOM);
  DRect.top=windy+cp.y+(y*ZOOM);
  DRect.right=DRect.left+(w*ZOOM);
  DRect.bottom=DRect.top+(h*ZOOM);

  SRect.left=x;
  SRect.top=y;
  SRect.right=SRect.left+w;
  SRect.bottom=SRect.top+h;

  while     // use BltFast if the blit is one to one, otherwise use Blt
#if ZOOM==1
   (IDirectDrawSurface_BltFast(lpDDSP,DRect.left,DRect.top,lpDDS,&SRect,DDBLTFAST_WAIT)==DDERR_SURFACELOST) {
#else
   (IDirectDrawSurface_Blt(lpDDSP,&DRect,lpDDS,&SRect,DDBLT_WAIT|DDBLT_ASYNC,0)==DDERR_SURFACELOST) {
#endif
    if (IDirectDrawSurface_IsLost(lpDDSP)==DDERR_SURFACELOST) {
      if (IDirectDrawSurface_Restore(lpDDSP)==DD_OK) {
        IDirectDrawSurface_SetPalette(lpDDSP,lpDDP);
        dopal();  // reset palette
      } else
        return;
    }
    if (IDirectDrawSurface_IsLost(lpDDS)==DDERR_SURFACELOST) {
      if (IDirectDrawSurface_Restore(lpDDS)!=DD_OK)
        return;
    }
  }
}


static void DoPaint( HWND win_handle)
{
  RECT r;
  PAINTSTRUCT ps;

  GetUpdateRect(win_handle,&r,0);
  BeginPaint(win_handle,&ps);  // clear the repaint flag
  EndPaint(win_handle,&ps);

  // This code does not do any clipping!!!  If you want to be completely
  // Windows-friendly, then you'd have to set up a DirectDrawClipper.

  if (doneone)
    blitrect(r.left,r.top,r.right-r.left,r.bottom-r.top);
}


static void NextSmackerFrame( HWND win_handle )
{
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

    // If you have DirectDraw version 2, you could use BltBatch to blit all
    // of the Smacker dirty rects in one call.  In version 1, BltBatch was
    // broken, so this code just calls Blt over and over.

    while (SmackToBufferRect(smk,SMACKSURFACEFAST))
      blitrect(smk->LastRectx,smk->LastRecty,smk->LastRectw,smk->LastRecth);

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

  ClientToScreen(wh,&cp);

  if (DirectDrawCreate(0,&lpDD,NULL)!=DD_OK)
    goto err;

  if (IDirectDraw_SetCooperativeLevel(lpDD,wh,DDSCL_NORMAL)!=DD_OK) {
    IDirectDraw_Release(lpDD);
    goto err;
  }

  memset(&DDSdesc,0,sizeof(DDSdesc));  // create secondary
  DDSdesc.dwSize=sizeof(DDSdesc);
  DDSdesc.dwFlags=DDSD_WIDTH|DDSD_HEIGHT|DDSD_CAPS;
  DDSdesc.dwHeight=smk->Height;
  DDSdesc.dwWidth=smk->Width;

  // we use "SYSTEMMEMORY" in the next line, so that our buffer doesn't
  // disappear. You can change it to "VIDEOMEMORY" and your blitting 
  // performance will be about 25% better, but you'd need to deal with
  // lost buffers better than I do (I just restore the buffer and continue).

  DDSdesc.ddsCaps.dwCaps=DDSCAPS_OFFSCREENPLAIN|DDSCAPS_SYSTEMMEMORY;

  if (IDirectDraw_CreateSurface(lpDD,&DDSdesc,&lpDDS,NULL)==DD_OK) {

    memset(&DDSdesc,0,sizeof(DDSdesc)); //create primary
    DDSdesc.dwSize=sizeof(DDSdesc);
    DDSdesc.dwFlags=DDSD_CAPS;
    DDSdesc.ddsCaps.dwCaps=DDSCAPS_PRIMARYSURFACE;

    if (IDirectDraw_CreateSurface(lpDD,&DDSdesc,&lpDDSP,NULL)==DD_OK) {

      // figure out the surface type (only necessary on 16-bit surfaces)

      surfacetype=GetSurfaceType(lpDDS);

      if (IDirectDraw_CreatePalette(lpDD,DDPCAPS_8BIT,pal,&lpDDP,0)==DD_OK) {
        InitPal(wh);
        IDirectDrawSurface_SetPalette(lpDDSP,lpDDP);
      }

      SetWindowPos(wh,0,0,0,smk->Width*ZOOM,smk->Height*ZOOM,SWP_NOMOVE);
    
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

/*  {
    char buf[128];  // this will display summary info, if you uncomment it
    SmackSum ss;
    SmackSummary(smk,&ss);
    sprintf(buf,"fps: %i  decomp %%: %i  blit %%: %i  read %%: %i",ss.TotalFrames*1000/ss.TotalTime,
      ss.TotalDecompTime*100/ss.TotalTime,ss.TotalBlitTime*100/ss.TotalTime,ss.TotalReadTime*100/ss.TotalTime);
    MessageBox(0,buf,"Summary",MB_OK);
  }*/

  SmackClose(smk);

  if (lpDDS)
    IDirectDrawSurface_Release(lpDDS);
  if (lpDDP)
    IDirectDrawPalette_Release(lpDDP);
  if (lpDDSP)
    IDirectDrawSurface_Release(lpDDSP);
  if (lpDD)
    IDirectDraw_Release(lpDD);

  return( msg.wParam );
}

