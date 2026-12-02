#ifndef PES6_HEAP_H
#define PES6_HEAP_H
#include "types.h"

extern void *Pes6Heap_Alloc(s32 count, s32 elementSize);
extern void Pes6Heap_Free(void *allocation);
#endif
