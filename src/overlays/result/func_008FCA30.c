/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_pitch_display.h"

extern void Pes6Heap_Free(void *allocation);
extern void *func_001C48E8(void *out, s32 byte, u32 count);
extern ResultPitchCountPage *D_003EA644;

void func_008FCA30(void)
{
    ResultPitchCountPage *page = D_00921CA8;

    page->sides = 0;
    if (page->allocation)
        Pes6Heap_Free(page->allocation);
    func_001C48E8(page, 0, sizeof(*page));
    D_003EA644 = 0;
}
