// Tiny Smacker player that its own io

#include "conio.h"
#include "fcntl.h"
#include "io.h"

#include "smack.h"
#include "svga.h"

#include "radmal.i"

RCSTART

u32  RADASMLINK radopen(char far* dest,u32 acc)
{
  return(open((char*)dest,O_BINARY));
}

u32  RADASMLINK radread(u32 hand,void far* dest,u32 bytes,u32* amtread)
{
  bytes=read(hand,(char*)dest,bytes);
  *amtread=bytes;
  return(bytes);
}

u32  RADASMLINK radseekbegin(u32 hand,u32 pos)
{
  return(lseek(hand,pos,SEEK_SET));
}

u32  RADASMLINK radseekcur(u32 hand,u32 pos)
{
  return(lseek(hand,pos,SEEK_CUR));
}

u32  RADASMLINK radseekend(u32 hand,u32 pos)
{
  return(lseek(hand,pos,SEEK_END));
}

void RADASMLINK radclose(u32 hand)
{
  close(hand);
}

RCEND


void main (int argc,char * argv[])
{
  Smack* smk;
  u32 i;
  
  SmackSoundMSSLiteInit();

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
  
  SmackSoundMSSLiteInit();

}
                                                                             
