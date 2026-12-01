// Smacker player that does double buffering (works with 8 or 16 bit VRAM)

#include "stdlib.h"
#include "conio.h"
#include "stdio.h"
#include "dos.h"

#include "rad.h"
#include "smack.h"
#include "svga.h"

#include "radmal.i"

void main (int argc,char * argv[])
{
  Smack* smk;
  u32 i,Pitch;
  u8* offscreen;
  
  SmackSoundMSSLiteInit();
  
  smk=SmackOpen(argv[1],SMACKTRACKS,SMACKAUTOEXTRA);
  if (smk) {

    // To use 8-bit surfaces
    SVGADetect(SVGAFINDSVGA);

    // To use 16-bit surfaces
    //SVGADetect(SVGAFINDSVGA|SVGAUSE16BIT);

    if (SVGASetup(smk->Width,smk->Height)) {
      Pitch=smk->Width*((SVGAFlags()&SMACKBUFFER16)?2:1);
      offscreen=(u8*)radmalloc(smk->Height*Pitch);
      if (offscreen) {
        SmackToBuffer(smk,0,0,Pitch,smk->Height,offscreen,SVGAFlags());
        SVGASetGraph();

        for(i=1;i<=smk->Frames;i++) {
        SmackToBuffer(smk,0,0,Pitch,smk->Height,offscreen,SVGAFlags());
          if (smk->NewPalette)
            SVGASetPalette(smk->Palette);
          SmackDoFrame(smk);
          while (SmackToBufferRect(smk,SMACKSURFACEFAST)) 
            SVGABlit(offscreen,smk->LastRectx,smk->LastRecty,smk->LastRectw,smk->LastRecth,Pitch,
                               smk->LastRectx,smk->LastRecty);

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
      radfree(offscreen);
    }
    SmackClose(smk);
  }

  SmackSoundMSSLiteDone();

}
                                                                             
