#ifndef PES6_HEAP_H
#define PES6_HEAP_H
#include "types.h"

extern void *Pes6Heap_Alloc(s32 count, s32 elementSize);
extern s32 func_001540C0(void);
extern void *func_00153FD0(s32 heap, s32 count, s32 elementSize);
extern void Pes6Heap_Free(void *allocation);
#endif
