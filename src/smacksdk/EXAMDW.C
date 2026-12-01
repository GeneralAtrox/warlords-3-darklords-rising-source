#define WIN32_LEAN_AND_MEAN

#include "smack.h"

#include "\devel\libs\dst\c\dws.h"


SmackBuf far* sbuf=0;
Smack far* smk=0;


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
      break;
    case WM_PAINT:
      DoPaint(win_handle);
      break;
    case WM_ERASEBKGND:
      return(1);
    case WM_PALETTECHANGED:
      if ((HWND)wparam==win_handle) 
        break;
    case WM_QUERYNEWPALETTE:
      return((sbuf)?SmackBufferSetPalette(sbuf):0);
    case WM_MOVE:
      if (lparam&3) 
        SetWindowPos(win_handle,0,(WORD)((lparam+1)&0xfffc),(WORD)(lparam>>16),0,0,SWP_NOSIZE|SWP_NOZORDER);
      break;
    case WM_DESTROY:
      PostQuitMessage( 0 );
      break;
    default:
      return( DefWindowProc( win_handle, (WORD)msg, wparam, lparam ) );
  }
  return( 0L );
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
    if ((smk->FrameNum==(smk->Frames-1))) 
      DestroyWindow(win_handle);
    else  
      SmackNextFrame(smk);
  }
}


static u8 opendws()
{
  dws_DETECTRESULTS dres;
  dws_IDEAL ideal;
  u16 status;

  status = dws_DetectHardWare(&dres);
  if (!status)
    return(0);

  ideal.flags = dws_ideal_NONE;
  ideal.mustyp = dws_muscap_NONE;
  ideal.digtyp = dws_digcap_11025_08_1;
  ideal.dignvoices = 7;

  status = dws_Init(&dres,&ideal);
  if (!status)
    return(0);

  SmackSoundUseDW(11025L,8L,1L);

  return(1);
}


static void closedws()
{
  dws_DClear();
  dws_Kill();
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

  if (opendws()==0)
  {
    return(FALSE);
  }

  smk=SmackOpen(cmdline,SMACKTRACKS,SMACKAUTOEXTRA);
  if (!smk) {
    closedws();
    DestroyWindow(wh);
    return( FALSE );
  }
  
  sbuf=SmackBufferOpen(wh,SMACKAUTOBLIT,(WORD)smk->Width,(WORD)smk->Height,(WORD)smk->Width,(WORD)smk->Height);
  if (sbuf) {
    SmackToBuffer(smk,(sbuf->Width-smk->Width)/2,(sbuf->Height-smk->Height)/2,sbuf->Width,sbuf->Height,sbuf->Buffer,(u8)sbuf->Reversed);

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
    if (sbuf)
      SmackBufferClose(sbuf);
    SmackClose(smk);
  }

  closedws();

  return( msg.wParam );
}

