// This example shows how to use SmackBuffers to blit onto a DirectDraw
//   surface.  It will work with any type of primary surface.

#define WIN32_LEAN_AND_MEAN

#include "smack.h"

#include "\devel\libs\dx\sdk\inc\ddraw.h"


SmackBuf far* sbuf=0;
Smack far* smk=0;
POINT cp={0,0};
LPDIRECTDRAW lpDD=0;
LPDIRECTDRAWSURFACE lpDDSP=0;
LPDIRECTDRAWPALETTE lpDDP=0;
DDSURFACEDESC DDSdesc;
PALETTEENTRY pal[256];


static void DoPaint( HWND win_handle)
{
  HDC dc;
  PAINTSTRUCT ps;
  if (GetUpdateRect(win_handle,0,0)) {
    dc=BeginPaint(win_handle,&ps);
    if (sbuf)
      SmackBufferBlit(sbuf,dc,0,0,0,0,(WORD)smk->Width,(WORD)smk->Height);
    EndPaint(win_handle,&ps);
  }
}


static void InitPal(RGBQUAD *r)
{
  int i;

  for(i=0;i<10;i++) {
    pal[i].peFlags=0;
    pal[i].peRed=r->rgbRed;
    pal[i].peGreen=r->rgbGreen;
    pal[i].peBlue=r->rgbBlue;
    ++r;
  }
  for(;i<246;i++) {
    pal[i].peFlags=PC_NOCOLLAPSE;
    pal[i].peRed=r->rgbRed;
    pal[i].peGreen=r->rgbGreen;
    pal[i].peBlue=r->rgbBlue;
    ++r;
  }

  for(;i<256;i++) {
    pal[i].peFlags=0;
    pal[i].peRed=r->rgbRed;
    pal[i].peGreen=r->rgbGreen;
    pal[i].peBlue=r->rgbBlue;
    ++r;
  }
}


static dopal(RGBQUAD *r)
{
  u32 i;
  u8* c;

  r+=10;
  for(i=10;i<246;i++) {      // only do the middle 236 colors
    pal[i].peRed=r->rgbRed;
    pal[i].peGreen=r->rgbGreen;
    pal[i].peBlue=r->rgbBlue;
    ++r;
  }

  IDirectDrawPalette_SetEntries(lpDDP,0,0,256,pal);
}


static void closedd()
{
  if (lpDDP) {
    IDirectDrawPalette_Release(lpDDP);
    lpDDP=0;
  }

  if (lpDDSP) {
    IDirectDrawSurface_Release(lpDDSP);
    lpDDSP=0;
  }

  if (lpDD) {
    IDirectDraw_Release(lpDD);
    lpDD=0;
  }
}


LONG FAR PASCAL WindowProc( HWND win_handle, unsigned msg, WORD wparam, LONG lparam )
{
  switch( msg ) {
    case WM_CHAR:
      closedd();
      DestroyWindow(win_handle);
      return(0);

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
      return((sbuf)?SmackBufferSetPalette(sbuf):0);

    case WM_WINDOWPOSCHANGING:
      if ((((WINDOWPOS PTR4*)lparam)->flags&SWP_NOMOVE)==0)
        ((WINDOWPOS PTR4*)lparam)->x=(WORD)(((((WINDOWPOS PTR4*)lparam)->x+cp.x+1)&~3)-cp.x);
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


static void NextSmackerFrame( HWND win_handle )
{
  HDC dc;
  if (SmackBufferFocused(sbuf)) {  

    if (smk->NewPalette) {
      SmackBufferNewPalette(sbuf,smk->Palette,(u16)smk->PalType);
      SmackColorRemap(smk,sbuf->Palette,sbuf->MaxPalColors,sbuf->PalType);

      if (lpDDP) 
        dopal(sbuf->Palette);
    }

    SmackDoFrame(smk);

    // this call grabs a DC that we use to blit onto the surface

   again:
    switch (IDirectDrawSurface_GetDC(lpDDSP,&dc)) {
      case DD_OK:
        break;
      case DDERR_SURFACELOST:
        if (IDirectDrawSurface_Restore(lpDDSP)==DD_OK)
          goto again;
      default:
        return;
    }

    // never redraw the entire frame (don't need to in DirectDraw)
    sbuf->forceredraw=0;

    // this blitting will take place relative to the primary buffer - not
    //   the hwnd's position!

    while (SmackToBufferRect(smk,sbuf->SurfaceType)) {
      if (SmackBufferBlit(sbuf,dc,0,0,(WORD)smk->LastRectx,(WORD)smk->LastRecty,(WORD)smk->LastRectw,(WORD)smk->LastRecth))
        break;
    }

    IDirectDrawSurface_ReleaseDC(lpDDSP,dc);

    if ((smk->FrameNum==(smk->Frames-1))) {
      closedd();
      DestroyWindow(win_handle);
    } else  
      SmackNextFrame(smk);
  }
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

  ClientToScreen(wh,&cp);

  SmackSoundUseDirectSound(0);  // use directsound if available

  smk=SmackOpen(cmdline,SMACKTRACKS,SMACKAUTOEXTRA);
  if (!smk) {
    DestroyWindow(wh);
    return( FALSE );
  }

  sbuf=SmackBufferOpen(wh,SMACKAUTOBLIT,(WORD)smk->Width,(WORD)smk->Height,(WORD)smk->Width,(WORD)smk->Height);
  if (sbuf) {
    SmackToBuffer(smk,(sbuf->Width-smk->Width)/2,(sbuf->Height-smk->Height)/2,sbuf->Pitch,sbuf->Height,sbuf->Buffer,(u8)sbuf->Reversed);

    // open directdraw

    if (DirectDrawCreate(0,&lpDD,NULL)!=DD_OK)
      goto err;

    if (IDirectDraw_SetCooperativeLevel(lpDD,wh,DDSCL_NORMAL)!=DD_OK) 
      goto err;

    memset(&DDSdesc,0,sizeof(DDSdesc)); //create primary
    DDSdesc.dwSize=sizeof(DDSdesc);
    DDSdesc.dwFlags=DDSD_CAPS;
    DDSdesc.ddsCaps.dwCaps=DDSCAPS_PRIMARYSURFACE;

    // get the primary surface pointer

    if (IDirectDraw_CreateSurface(lpDD,&DDSdesc,&lpDDSP,NULL)!=DD_OK)
      goto err;

    if (IDirectDraw_CreatePalette(lpDD,DDPCAPS_8BIT,pal,&lpDDP,0)==DD_OK) {
      InitPal(sbuf->Palette);
      IDirectDrawSurface_SetPalette(lpDDSP,lpDDP);
    }

    if (!sbuf->FullScreen)
      SetWindowPos(wh,0,0,0,(WORD)sbuf->Width,(WORD)sbuf->Height,SWP_NOMOVE);
    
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

  err:
    closedd();

    if (sbuf)
      SmackBufferClose(sbuf);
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
  return( msg.wParam );
}

