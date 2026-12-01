// Tiny Smacker player that uses HMI SOS 3.

#include "stdlib.h"
#include "conio.h"

#include "\devel\libs\hmi\digi\include\sos.h"

#include "smack.h"
#include "svga.h"

#include "radmal.i"

_SOS_INIT_DRIVER Init = {3072,0,_TRUE,11025,0,0,0,0,0,_SOS_NORMAL_TIMER};

void main (int argc,char * argv[])
{
  Smack* smk;
  u32 i;

  _SOS_CAPABILITIES Caps;
  _SOS_HARDWARE Hardware;
  WORD Port;
  WORD Timer;
  WORD sosDriver=SMACKSOUNDNONE;

  if (sosDIGIDetectInit(0)==0) {
    if (sosDIGIDetectFindHardware( _SB16_8_MONO, &Caps, &Port)==0) {
      if (sosDIGIDetectGetSettings(&Hardware)==0) {
        sosDIGIDetectUnInit();
        sosDIGIInitSystem(0,_SOS_DEBUG_NORMAL);
        if (sosDIGIInitDriver(Caps.wDeviceID, &Hardware, &Init,&sosDriver)==0) {
          sosTIMERInitSystem(_TIMER_DOS_RATE,_SOS_DEBUG_NORMAL);
          sosTIMERRegisterEvent(120,Init.lpFillHandler,&Timer);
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

  SmackSoundUseSOS3(sosDriver,120);  

  smk=SmackOpen(argv[1],SMACKTRACKS|SMACKNEEDVOLUME|SMACKNEEDPAN,SMACKAUTOEXTRA);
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
                                                                             
