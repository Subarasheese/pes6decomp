/* compiler: mwcc-3.0.1b210-sdata4 */
#include "pes6/m2c.h"

typedef struct {
    u32 count;
    void *slots;
} MemRegions;

extern void *memset(void *, s32, u32);
extern void *Pes6Heap_Alloc(u32, s32);
extern void func_001FC9D0(s32);
extern MemRegions Pes6MemRegion_Count;
extern char D_003E7300[];
extern char D_003E7338[];

/* Sets up the region table, then the heap. */
void func_001FC960(s32 arg) {
    memset(&Pes6MemRegion_Count, 0, sizeof(MemRegions));
    Pes6MemRegion_Count.count = ((u32)D_003E7338 - (u32)D_003E7300) >> 2;
    Pes6MemRegion_Count.slots = Pes6Heap_Alloc(Pes6MemRegion_Count.count, 0x10);
    func_001FC9D0(arg);
}
