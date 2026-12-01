// Tiny Smacker player for the Miles Sound System

#include "stdlib.h"
#include "conio.h"

#include "\devel\libs\mss\mss.h"

#include "smack.h"
#include "svga.h"

#include "radmal.i"

void main (int argc,char * argv[])
{
  Smack* smk;
  u32 i;
  
  HDIGDRIVER hd=(HDIGDRIVER)SMACKSOUNDNONE;  // Use no sound by default
  AIL_startup();
  AIL_install_DIG_INI(&hd);
  SmackSoundUseMSS(hd);

  smk=SmackOpen(argv[1],SMACKTRACKS,SMACKAUTOEXTRA);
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

  AIL_shutdown();
}
                                                                             
