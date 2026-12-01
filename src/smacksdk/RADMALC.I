#ifndef RADMALI
#define RADMALI


#ifdef __RAD32__
  #include "malloc.h"

  #define radmalrad malloc
  #define radfrrad free
#else
  #ifdef __RADWIN__
    #ifdef RADStatus
      #define radmalrad(num) GlobalAllocPtr(GMEM_MOVEABLE|GMEM_SHARE,num)
      #define radfrrad GlobalFreePtr
    #else
      #define radmalloc(num) GlobalAllocPtr(GMEM_MOVEABLE|GMEM_SHARE,num)
      #define radfree GlobalFreePtr
    #endif
  #else
    #include "malloc.h"
    #define radmalrad(num) _fmalloc((int)num)
    #define radfrrad _ffree
  #endif
#endif

#ifndef radmalloc

#define PADAMT 128
#define SETTO  89

RCFUNC void PTR4* RADLINK radmalloc(u32 numbytes)
{
  u8 PTR4* temp;
  u8 i;

  if ((numbytes==0) || (numbytes==0xffffffff))
    return(0);
  
  temp=(u8 PTR4*)radmalrad(numbytes+32+PADAMT);
  if (temp==0)
    return(0);

  i=(u8)(32-((u32)temp&15));
  temp+=i;

  ((u32 PTR4*)temp)[-1]=numbytes;
  temp[-5]=i;

  radmemset(temp+numbytes,SETTO,PADAMT);

  return(temp);
}

static int scanmem(void PTR4* ptr,u8 cmp,u32 len)
{
  u8 PTR4* p=(u8 PTR4*)ptr;
  for(;len;len--)
    if (*p++!=cmp)
      return(1);
  return(0);
}

RCFUNC void RADLINK radfree(void PTR4* ptr)
{
  if (ptr) {
    if (scanmem(((u8 PTR4*)ptr)+((u32 PTR4*)ptr)[-1],SETTO,PADAMT)) {
      DOSOut("Error on free!");
      BreakPoint();
    }
    radfrrad( ((u8 PTR4*)ptr)-((u8 PTR4*)ptr)[-5] );
  }
}

#endif

#endif
