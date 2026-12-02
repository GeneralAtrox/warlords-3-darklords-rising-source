#define WIN32_LEAN_AND_MEAN

#include "rad.h"
#include "smack.h"

SmackBuf far* sbuf=0;
Smack far* smk=0;
POINT cp={0,0};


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


LONG FAR PASCAL WindowProc( HWND win_handle, unsigned msg, WORD wparam, LONG lparam )
{
  switch( msg ) {
    case WM_CHAR:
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

static u8 frame=0;
u32 x;
u32 y;
u32 w=0;
u32 h;

static void NextSmackerFrame( HWND win_handle )
{
  HDC dc;
  if (SmackBufferFocused(sbuf)) {  
    dc=GetDC( win_handle);
    if (smk->NewPalette) 
      SmackBufferNewPalette(sbuf,smk->Palette,(u16)smk->PalType);
    SmackDoFrame(smk);
    if (SmackToBufferRect(smk,SMACKSURFACESLOW)) {
      if (w==0) {
        x=smk->LastRectx;
        y=smk->LastRecty;
        w=smk->LastRectw;
        h=smk->LastRecth;
      } else {
        if (smk->LastRectx<x) {
          w+=x-smk->LastRectx;
          x=smk->LastRectx;
      }
      if (smk->LastRecty<y) {
        h+=y-smk->LastRecty;
        y=smk->LastRecty;
      }
      if ((smk->LastRectx+smk->LastRectw)>(x+w))
        w=(smk->LastRectx+smk->LastRectw)-x;
      if ((smk->LastRecty+smk->LastRecth)>(y+h))
        h=(smk->LastRecty+smk->LastRecth)-y;
      }
    }
    if (((frame++%3)==0) && (w)) {
      SmackBufferBlit(sbuf,dc,0,0,(WORD)x,(WORD)y,(WORD)w,(WORD)h);
      w=0;
    }
    ReleaseDC( win_handle, dc );
    if ((smk->FrameNum==(smk->Frames-1))) 
      DestroyWindow(win_handle);
    else  
      SmackNextFrame(smk);
  }
}


int PASCAL WinMain( HINSTANCE this_inst, HINSTANCE prev_inst, LPSTR cmdline,int cmdshow )
{
  MSG msg;
  HWND wh;
  cmdshow=cmdshow;

  smk=SmackOpen(cmdline,SMACKTRACKS,SMACKAUTOEXTRA);
  if (!smk)
    return( FALSE );
  
  if( !prev_inst)
    if (!FirstInstance( this_inst ) ) 
      goto error;
    
  wh=CreateWindow("ExamWin","Example Playback Window",WS_POPUP,0,0,(WORD)smk->Width,(WORD)smk->Height,0,0,this_inst,0);
  if( !wh ) 
    goto error;

  ClientToScreen(wh,&cp);

  sbuf=SmackBufferOpen(wh,SMACKAUTOBLIT,(WORD)smk->Width,(WORD)smk->Height,(WORD)smk->Width,(WORD)smk->Height);
  if (sbuf) {
    
    SmackToBuffer(smk,(sbuf->Width-smk->Width)/2,(sbuf->Height-smk->Height)/2,sbuf->Pitch,sbuf->Height,sbuf->Buffer,(u8)sbuf->Reversed);
    
    if (!sbuf->FullScreen)
      SetWindowPos(wh, HWND_TOP,0,0,(WORD)sbuf->Width,(WORD)sbuf->Height,SWP_NOMOVE|SWP_SHOWWINDOW);
    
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
   error: 
    if (sbuf)
      SmackBufferClose(sbuf);
  }
  SmackClose(smk);
  return( msg.wParam );
}

