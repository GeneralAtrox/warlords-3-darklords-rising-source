#define WIN32_LEAN_AND_MEAN

#include "smack.h"

#include "\devel\libs\mss\mssw.h"

SmackBuf far* sbuf=0;
Smack far* smk=0;
HDIGDRIVER drv=0;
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


static u8 Use_mss()
{
  PCMWAVEFORMAT wf;

  AIL_startup();

  radmemset(&wf,0,sizeof(wf));
  wf.wf.wFormatTag=WAVE_FORMAT_PCM;
  wf.wf.nSamplesPerSec=22050;
  wf.wf.nChannels=1;
  wf.wBitsPerSample=8;
  wf.wf.nBlockAlign=(wf.wBitsPerSample/8)*wf.wf.nChannels;
  wf.wf.nAvgBytesPerSec=wf.wf.nSamplesPerSec*wf.wf.nBlockAlign;
  if (AIL_waveOutOpen(&drv,0,WAVE_MAPPER,(LPWAVEFORMAT)&wf)) {
    drv=0;
    AIL_shutdown();
  } else 
    return(SmackSoundUseMSS(drv));

  return(0);
}

static void closemss()
{
  if (drv) {
    AIL_waveOutClose(drv);
    drv=0;
    AIL_shutdown();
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

  if (!Use_mss())
    MessageBox(0,"Error loading MSS.","Error",MB_OK);

  smk=SmackOpen(cmdline,SMACKTRACKS|SMACKNEEDVOLUME|SMACKNEEDPAN,SMACKAUTOEXTRA);
  if (!smk) {
    DestroyWindow(wh);
    return( FALSE );
  }
  
  sbuf=SmackBufferOpen(wh,SMACKAUTOBLIT,(WORD)smk->Width,(WORD)smk->Height,(WORD)smk->Width,(WORD)smk->Height);
  if (sbuf) {
    SmackToBuffer(smk,(sbuf->Width-smk->Width)/2,(sbuf->Height-smk->Height)/2,sbuf->Pitch,sbuf->Height,sbuf->Buffer,(u8)sbuf->Reversed);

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
    if (sbuf)
      SmackBufferClose(sbuf);
  }
  SmackClose(smk);

  closemss();

  return( msg.wParam );
}
