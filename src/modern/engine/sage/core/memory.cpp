// memory.cpp

#include "engine/sage/core/sage4.h"

void *xAllocMem(xDWORD lSize)
{            
	return GlobalAllocPtr(GMEM_FIXED, lSize);
} 

void xFreeMem(void *lpMem)
{                      
	GlobalFreePtr(lpMem);
	return;
}

void xMemAvail(xMEMAVAIL *p_pMemAvail)
{
	MEMORYSTATUS memstat;

	memstat.dwLength = sizeof(MEMORYSTATUS);
	GlobalMemoryStatus(&memstat);

    p_pMemAvail->nPercentageUsed= (xWORD)memstat.dwMemoryLoad;    // percent of memory in use     
    p_pMemAvail->lTotalPhysical = memstat.dwTotalPhys;     // bytes of physical memory     
    p_pMemAvail->lAvailPhysical = memstat.dwAvailPhys;     // free physical memory bytes   
    p_pMemAvail->lTotalPageFile = memstat.dwTotalPageFile; // bytes of paging file         
    p_pMemAvail->lAvailPageFile = memstat.dwAvailPageFile; // free bytes of paging file    
    p_pMemAvail->lTotalVirtual  = memstat.dwTotalVirtual;  // user bytes of address space  
    p_pMemAvail->lAvailVirtual  = memstat.dwAvailVirtual;  // free user bytes              

}

