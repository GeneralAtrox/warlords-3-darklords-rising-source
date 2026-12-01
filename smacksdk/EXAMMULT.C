#define WIN32_LEAN_AND_MEAN

#include "smack.h"

SmackBuf far* sbuf=0;
Smack far* smk1=0;
Smack far* smk2=0;
POINT cp={0,0};

static void DoPaint( HWND win_handle)
{
  HDC dc;
  PAINTSTRUCT ps;
  if (GetUpdateRect(win_handle,0,0)) {
    dc=BeginPaint(win_handle,&ps);
    if (sbuf)
      SmackBufferBlit(sbuf,dc,0,0,0,0,(WORD)sbuf->Width,(WORD)sbuf->Height);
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
  wc.lpszClassName = "ExamMult";
  return( RegisterClass( &wc ) );
}


static void NextSmackerFrame( HWND win_handle, Smack* smk )
{
  HDC dc;
  if (SmackBufferFocused(sbuf)) {  
    dc=GetDC( win_handle);
    if (smk->NewPalette) {
      SmackBufferNewPalette(sbuf,smk->Palette,(u16)smk->PalType);
      SmackColorRemap(smk,sbuf->Palette,sbuf->MaxPalColors,sbuf->PalType);
    }
    SmackDoFrame(smk);
    while (SmackToBufferRect(smk,sbuf->SurfaceType))    
      if (SmackBufferBlit(sbuf,dc,0,0,(WORD)smk->LastRectx,(WORD)smk->LastRecty,(WORD)smk->LastRectw,(WORD)smk->LastRecth))
        break;
    ReleaseDC( win_handle, dc );
    SmackNextFrame(smk);
  }
}

void getfirst(LPSTR dest, LPSTR str)
{
  LPSTR s,v;
  s=str;
  while (*s==' ') s++;
  v=s;
  while (*s>' ')
    s++;
  memcpy(dest,v,s-v);
  dest[s-v]=0;
  while (*s==' ') s++;
  strcpy(str,s);
}

int PASCAL WinMain( HINSTANCE this_inst, HINSTANCE prev_inst, LPSTR cmdline,int cmdshow )
{
  MSG msg;
  HWND wh;
  WORD h;
  char first[128];
  cmdshow=cmdshow;

  if( !prev_inst)
    if (!FirstInstance( this_inst ) ) 
      return( FALSE );

  wh=CreateWindow("ExamMult","Example Playback Window",WS_POPUP|WS_VISIBLE,0,0,4,4,0,0,this_inst,0);
  if( !wh ) 
    return( FALSE );

  ClientToScreen(wh,&cp);

  SmackSoundUseDirectSound(0);  // use directsound if available

  getfirst(first,cmdline);

  smk1=SmackOpen(first,SMACKTRACKS,SMACKAUTOEXTRA);
  smk2=SmackOpen(cmdline,SMACKTRACKS,SMACKAUTOEXTRA);
  if ((!smk1) || (!smk2)) {
    DestroyWindow(wh);
    return( FALSE );
  }

  h=(WORD)((smk1->Height>smk2->Height)?smk1->Height:smk2->Height);

  sbuf=SmackBufferOpen(wh,SMACKWINGBLIT,(WORD)(smk1->Width+smk2->Width),h,0,0);
  if (sbuf) {
    SmackToBuffer(smk1,0,0,sbuf->Pitch,sbuf->Height,sbuf->Buffer,(u8)sbuf->Reversed);
    SmackToBuffer(smk2,smk1->Width,0,sbuf->Pitch,sbuf->Height,sbuf->Buffer,(u8)sbuf->Reversed);

    if (!sbuf->FullScreen)
      SetWindowPos(wh,0,0,0,(WORD)sbuf->Width,(WORD)sbuf->Height,SWP_NOMOVE);
    
    for (;;) {
      if (PeekMessage(&msg, 0, 0, 0, PM_REMOVE)) {
        if (msg.message == WM_QUIT)
          break;
        TranslateMessage(&msg);
        DispatchMessage(&msg);
      } else {
        if (!SmackWait(smk1)) 
          NextSmackerFrame(wh,smk1);
        if (!SmackWait(smk2)) 
          NextSmackerFrame(wh,smk2);
      }
    }  
    if (sbuf)
      SmackBufferClose(sbuf);
  }
  SmackClose(smk1);
  SmackClose(smk2);
  return( msg.wParam );
}

