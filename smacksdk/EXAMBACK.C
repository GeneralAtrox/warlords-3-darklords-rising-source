// Tiny Smacker player that goes backwards or forwards

#include "stdlib.h"
#include "conio.h"

#include "smack.h"
#include "svga.h"

#include "radmal.i"

void main (int argc,char * argv[])
{
  void* scrbuf;
  Smack *smk;
  s32 i,Pitch;

  smk=SmackOpen(argv[1],0,0);
  if (smk) {

    // To use 8-bit surfaces
    SVGADetect(SVGAFINDSVGA);

    // To use 16-bit surfaces
    //SVGADetect(SVGAFINDSVGA|SVGAUSE16BIT);

    if (SVGASetup(smk->Width,smk->Height)) {
      SmackToScreen(smk,0,0,SVGABytesPS(),SVGAWinTbl(),SVGASetBank(),SVGAFlags());
      
      Pitch=smk->Width*((SVGAFlags()&SMACKBUFFER16)?2:1);

      scrbuf=radmalloc(Pitch*smk->Height);
      radmemset(scrbuf,0,Pitch*smk->Height);

      SVGASetGraph();
      for(;;) {
        if (smk->NewPalette)
          SVGASetPalette(smk->Palette);
        
        SmackDoFrame(smk);
        SmackNextFrame(smk);
        
       wait: 
        switch (bgetch()) {
          case 27:
            goto done;
          case 'b':
          case 'B':
            SmackToBuffer(smk,0,0,Pitch,smk->Height,scrbuf,SVGAFlags());
            i=smk->FrameNum;
            if (i==1)
              i=smk->Frames;
            SmackGoto(smk,1);
            for(;i>1;i--) {
              SmackDoFrame(smk);
              SmackNextFrame(smk);
            }
            SVGABlit(scrbuf,0,0,smk->Width,smk->Height,Pitch,0,0);
            SmackToScreen(smk,0,0,SVGABytesPS(),SVGAWinTbl(),SVGASetBank(),SVGAFlags());
            goto wait;
          case 'f':
          case 'F':
            break;
          default:
            goto wait;
        }
      }
     done: 
      SVGASetText();
    }  
    SmackClose(smk);
  }
}
