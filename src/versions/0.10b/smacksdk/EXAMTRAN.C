#define WIN32_LEAN_AND_MEAN

#include "smack.h"

SmackBuf far* CompositeBuf;
SmackBuf far* DecompBuf;
SmackBuf far* BackGroundBuf;
Smack far* smk;
u8 gotbackground=0;
POINT cp={0,0};

static void DoPaint( HWND win_handle)
{
  HDC dc;
  PAINTSTRUCT ps;
  if (GetUpdateRect(win_handle,0,0)) {
    dc=BeginPaint(win_handle,&ps);
    if (gotbackground)
      SmackBufferBlit(CompositeBuf,dc,0,0,0,0,(WORD)CompositeBuf->Width,(WORD)CompositeBuf->Height);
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
      return(SmackBufferSetPalette(CompositeBuf));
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
  if (SmackBufferFocused(CompositeBuf)) {  
    dc=GetDC( win_handle);
    if (!gotbackground) {
      SmackBufferFromScreen(BackGroundBuf,win_handle,0,0);
      gotbackground=1;
    }
    if (smk->NewPalette) {
      SmackBufferNewPalette(CompositeBuf,smk->Palette,(u16)smk->PalType);
      SmackBufferCopyPalette(BackGroundBuf,CompositeBuf,1);
    }
    SmackDoFrame(smk);
    while (SmackToBufferRect(smk,CompositeBuf->SurfaceType)) { 
      SmackBufferToBuffer(CompositeBuf,(WORD)smk->LastRectx,(WORD)smk->LastRecty,BackGroundBuf,(WORD)smk->LastRectx,(WORD)smk->LastRecty,(WORD)smk->LastRectw,(WORD)smk->LastRecth);
      SmackBufferToBufferTrans(CompositeBuf,(WORD)smk->LastRectx,(WORD)smk->LastRecty,DecompBuf,(WORD)smk->LastRectx,(WORD)smk->LastRecty,(WORD)smk->LastRectw,(WORD)smk->LastRecth,0);
      SmackBufferBlit(CompositeBuf,dc,0,0,(WORD)smk->LastRectx,(WORD)smk->LastRecty,(WORD)smk->LastRectw,(WORD)smk->LastRecth);
    }
    ReleaseDC( win_handle, dc );
    if ((smk->FrameNum==(smk->Frames-1))) 
      DestroyWindow(win_handle);
    else  
      SmackNextFrame(smk);
  }
}


int PASCAL WinMain( HINSTANCE this_inst, HINSTANCE prev_inst, LPSTR cmdline, int cmdshow )
{
  MSG msg;
  HWND wh;

  smk=SmackOpen(cmdline,SMACKTRACKS,SMACKAUTOEXTRA);
  if (!smk) 
    return( FALSE );
  
  if( !prev_inst)
    if (!FirstInstance( this_inst ) ) 
      goto error;
  wh=CreateWindow("ExamWin","Example Transparency Window",WS_POPUP,0,0,(WORD)smk->Width,(WORD)smk->Height,0,0,this_inst,0);
  if( !wh ) 
    goto error;

  ClientToScreen(wh, &cp);

  CompositeBuf=SmackBufferOpen(wh,SMACKAUTOBLIT,(WORD)smk->Width,(WORD)smk->Height,(WORD)smk->Width,(WORD)smk->Height);
  DecompBuf=SmackBufferOpen(0,SMACKSTANDARDBLIT,(WORD)smk->Width,(WORD)smk->Height,(WORD)smk->Width,(WORD)smk->Height);
  BackGroundBuf=SmackBufferOpen(0,SMACKSTANDARDBLIT,(WORD)smk->Width,(WORD)smk->Height,(WORD)smk->Width,(WORD)smk->Height);
  
  if (CompositeBuf && DecompBuf && BackGroundBuf) {
    SmackToBuffer(smk,0,0,DecompBuf->Pitch,DecompBuf->Height,DecompBuf->Buffer,(u8)DecompBuf->Reversed);

    if (!CompositeBuf->FullScreen)
      SetWindowPos(wh, HWND_TOP,0,0,(WORD)CompositeBuf->Width,(WORD)CompositeBuf->Height,SWP_NOMOVE|SWP_SHOWWINDOW);
    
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
 error: 
  if (CompositeBuf)
    SmackBufferClose(CompositeBuf);
  if (DecompBuf)
    SmackBufferClose(DecompBuf);
  if (BackGroundBuf)
    SmackBufferClose(BackGroundBuf);
  SmackClose(smk);
  return( msg.wParam );
}

