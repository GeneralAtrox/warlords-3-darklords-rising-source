#ifndef SMACKINFI
#define SMACKINFI

#include "rad.h"

typedef struct SmackInfoTag {
  u32 Version;
  u32 Width;
  u32 Height;
  u32 Frames;
  u32 FramesPerSec;
  u32 FramesPerSecFrac;
  u32 MillisecPerFrame;
  u32 MillisecPerFrameFrac;
  u32 AverageFrameSize;
  u32 LargestFrameSize;
  u32 MinimumSpeed;
  u32 RingFrame;
  u32 Interlaced;
  u32 Doubled;
  u32 FileSize;
  
  u32 TrackFreq[7];
  u32 TrackBits[7];
  u32 TrackStereo[7];
} SmackInfo;

#ifdef RFILEH
  #define sihandle u32
  #define siopen(name) radopen(name,RADREAD)
  #define siread radread
  #define siclose radclose
  #define sisize(hand) radseekend(hand,0)
#else
  #include <io.h>
  #include <fcntl.h>

  #define sihandle int
  #define siopen(name) open(name,O_RDONLY|O_BINARY)
  #define siread read
  #define siclose close
  #define sisize(hand) lseek(hand,0,SEEK_END)
#endif

RCFUNC u32 SmackGetInfo(char* smkname,SmackInfo* si)
{
  s32 fr;
  u32 rate;
  int i;
  sihandle hand;  
  u32 frame[128];
  hand=siopen(smkname);
  if (hand==(sihandle)-1)
    return(0);
  siread(hand,&si->Version,4);
  if ((si->Version==(u32)0x614b4d53) || (si->Version==(u32)0x624b4d53)) {
    siclose(hand);
    radmemset(si,0,sizeof(SmackInfo));
    si->Version=(u32)0x314b4d53;
    return(1);
  }
  if (si->Version!=(u32)0x324b4d53) {
    siclose(hand);
    return(0);
  }
  siread(hand,&si->Width,4);
  siread(hand,&si->Height,4);
  siread(hand,&si->Frames,4);
  siread(hand,&si->MillisecPerFrame,4);
  rate=((s32)si->MillisecPerFrame<0)?(-((s32)si->MillisecPerFrame)):(si->MillisecPerFrame*100);

  si->FramesPerSec=(10000000L/rate)+5;
  si->FramesPerSecFrac=(si->FramesPerSec/10)%10;
  si->FramesPerSec=si->FramesPerSec/100;

  si->MillisecPerFrame=rate+5;
  si->MillisecPerFrameFrac=(si->MillisecPerFrame/10)%10;
  si->MillisecPerFrame=si->MillisecPerFrame/100;
  
  siread(hand,&si->RingFrame,4);
  si->Interlaced=(si->RingFrame&2)?1:0;
  si->Doubled=(si->RingFrame&4)?1:0;
  si->RingFrame=(si->RingFrame&1)?1:0;
  if ((si->Interlaced) || (si->Doubled))
    si->Height*=2;

  siread(hand,si->TrackBits,7*4);
  siread(hand,si->TrackStereo,5*4);  //junk
  siread(hand,si->TrackFreq,7*4);
  siread(hand,si->TrackStereo,4);    //junk
  for(i=0;i<7;i++) {
    if (si->TrackBits[i]) {
      if (si->TrackFreq[i]&0x40000000) {
        si->TrackBits[i]=(si->TrackFreq[i]&0x20000000)?16:8;
        si->TrackStereo[i]=(si->TrackFreq[i]&0x10000000)?1:0;
        si->TrackFreq[i]&=0xffffff;
      } else 
        si->TrackFreq[i]=(u32)-1;
    } else
     si->TrackFreq[i]=0;
  }

  fr=si->Frames;
  if (si->RingFrame)
    fr++;
  si->AverageFrameSize=si->LargestFrameSize=0;
  for(;fr>0;fr-=128) {
    siread(hand,frame,128*4);
    for(i=(int)((fr>128)?128:fr);i>0;i--) {
      si->AverageFrameSize+=frame[i-1];
      if (frame[i-1]>si->LargestFrameSize)
        si->LargestFrameSize=frame[i-1];
    }
  }
  fr=si->Frames;
  if (si->RingFrame)
    fr++;
  
  si->MinimumSpeed=mult64anddiv(si->AverageFrameSize,100000,rate*fr);
  si->AverageFrameSize/=fr;

  si->FileSize=sisize(hand);
  siclose(hand);
  return(1);
}

#undef sihandle
#undef sidoopen
#undef sidoread
#undef sidoclose

#endif

