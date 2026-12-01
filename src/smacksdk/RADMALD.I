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

#include "stdlib.h"

#include "stdio.h"

static char radmalstr[128];

RCFUNC void PTR4* RADLINK radmalloc(u32 numbytes)
{
  void PTR4* temp;
  if (numbytes==0)
    return(0);
  temp=(numbytes!=0xffffffff)?radmalrad(numbytes):0;

  sprintf(radmalstr,"Malloc: %7i = 0x%08X\r\n",numbytes,temp);

#ifdef __RADWIN__
  OutputDebugString(radmalstr);
#else
  DOSOut(radmalstr);
#endif

  return(temp);
}

RCFUNC void RADLINK radfree(void PTR4* ptr)
{
  sprintf(radmalstr,"Free: 0x%08X\r\n",ptr);

#ifdef __RADWIN__
  OutputDebugString(radmalstr);
#else
  DOSOut(radmalstr);
#endif

  
  radfrrad(ptr);
}

#endif

#endif
