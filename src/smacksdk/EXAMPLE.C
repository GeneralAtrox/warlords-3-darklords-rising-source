// Tiny Smacker player that uses Miles Sound System Lite

#include "stdlib.h"
#include "conio.h"

#include "smack.h"
#include "svga.h"

#include "radmal.i"

void main (int argc,char * argv[])
{
  Smack* smk;
  u32 i;
  
  SmackSoundMSSLiteInit();

  smk=SmackOpen(argv[1],SMACKNEEDPAN|SMACKTRACKS,SMACKAUTOEXTRA);
  if (smk) {

    // To use 8-bit surfaces
    SVGADetect(SVGAFINDSVGA);

    // To use 16-bit surfaces
    //SVGADetect(SVGAFINDSVGA|SVGAUSE16BIT);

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

  SmackSoundMSSLiteDone();

}
                                                                             
