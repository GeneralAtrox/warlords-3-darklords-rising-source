// xmemory.h

// These lines are taken from "WINDOWSX.H"
/****** KERNEL Macro APIs ****************************************************/

#define     GetInstanceModule(hInstance) (HMODULE)(hInstance)

#define     GlobalPtrHandle(lp)         \
                ((HGLOBAL)GlobalHandle(lp))

#define     GlobalLockPtr(lp)                \
                ((BOOL)GlobalLock(GlobalPtrHandle(lp)))
#define     GlobalUnlockPtr(lp)      \
                GlobalUnlock(GlobalPtrHandle(lp))

#define     GlobalAllocPtr(flags, cb)        \
                (GlobalLock(GlobalAlloc((flags), (cb))))
#define     GlobalReAllocPtr(lp, cbNew, flags)       \
                (GlobalUnlockPtr(lp), GlobalLock(GlobalReAlloc(GlobalPtrHandle(lp) , (cbNew), (flags))))
#define     GlobalFreePtr(lp)                \
                (GlobalUnlockPtr(lp), (BOOL)GlobalFree(GlobalPtrHandle(lp)))


typedef struct {
    xWORD  nPercentageUsed;    // percent of memory in use     
    xDWORD lTotalPhysical;     // bytes of physical memory     
    xDWORD lAvailPhysical;     // free physical memory bytes   
    xDWORD lTotalPageFile; 	   // bytes of paging file         
    xDWORD lAvailPageFile;     // free bytes of paging file    
    xDWORD lTotalVirtual;      // user bytes of address space  
    xDWORD lAvailVirtual;      // free user bytes              
} xMEMAVAIL;

extern void *xAllocMem(xDWORD lSize);
extern void xFreeMem(void * lpMem);
extern void xMemAvail(xMEMAVAIL *p_pMemAvail);


