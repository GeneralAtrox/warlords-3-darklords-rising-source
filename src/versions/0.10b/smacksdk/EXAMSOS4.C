// Tiny Smacker player that uses HMI SOS 4.

#include "stdlib.h"
#include "conio.h"

#include "\devel\libs\hmi4\include\sos.h"

#include "smack.h"
#include "svga.h"

#include "radmal.i"

_SOS_DIGI_DRIVER Init;

void main (int argc,char * argv[])
{
  Smack* smk;
  u32 i;

  HANDLE Timer;
  HANDLE sosDriver=SMACKSOUNDNONE;

  radmemset(&Init,0,sizeof(Init));
  
  if (sosDIGIDetectInit(0)==0) {
    if (sosDIGIDetectFindHardware(_SB16_8_MONO,&Init)==0) {
      Init.wID=_SB16_8_MONO;
      if (sosDIGIDetectGetSettings(&Init)==0) {
        sosDIGIDetectUnInit();
        sosDIGIInitSystem(0,_SOS_DEBUG_NORMAL);
        Init.wDriverRate=11025;
        Init.wDMABufferSize=3072;
        if (sosDIGIInitDriver(&Init,&sosDriver)==0) {
          sosTIMERInitSystem(_TIMER_DOS_RATE,_SOS_DEBUG_NORMAL);
          sosTIMERRegisterEvent(120,Init.pfnMixFunction,&Timer);
        } else {
          sosDriver=SMACKSOUNDNONE; 
          sosDIGIUnInitSystem();
        }
      } else
        sosDIGIDetectUnInit();
    } else
      sosDIGIDetectUnInit();
  }
  if (sosDriver==SMACKSOUNDNONE)
    sosTIMERInitSystem(_TIMER_DOS_RATE,_SOS_DEBUG_NORMAL); // always do timers

  SmackSoundUseSOS4(sosDriver,120);  

  smk=SmackOpen(argv[1],SMACKNEEDPAN|SMACKTRACKS,SMACKAUTOEXTRA);
  if (smk) {
    SVGADetect(SVGAFINDSVGA);
    if (SVGASetup(smk->Width,smk->Height)) {
      SmackToScreen(smk,0,0,SVGABytesPS(),SVGAWinTbl(),SVGASetBank(),SVGAFlags());
      SVGASetGraph();
      for(i=1;i<=smk->Frames;i++) {
        if (smk->NewPalette)
          SVGASetPalette(smk->Palette);
        
        SmackDoFrame(smk);
        
        if (i!=smk->Frames)
          SmackNextFrame(smk);
        
        do {
          if (kbhit()) {
            getch();
            goto done;
          } 
        } while (SmackWait(smk));
      }
     done: 
      SVGASetText();
    }  
    SmackClose(smk);
  }

  if (sosDriver!=SMACKSOUNDNONE) {
    sosTIMERRemoveEvent(Timer);
    sosDIGIUnInitDriver(sosDriver, _TRUE, _TRUE);
    sosDIGIUnInitSystem();
  } else
    sosTIMERUnInitSystem(0);

}
                                                                             
