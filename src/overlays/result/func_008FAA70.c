/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_player_events.h"

extern void Pes6Heap_Free(void *allocation);
extern void *func_001C48E8(void *out, s32 byte, u32 count);
extern ResultPlayerEventPage *D_003EA638;

static inline void freePlayerEvents(ResultPlayerEventPage *page)
{
    if (page && page->allocation)
        Pes6Heap_Free(page->allocation);
}

void func_008FAA70(void)
{
    ResultPlayerEventPage *page = D_00921C80;

    if (page->allocation)
        freePlayerEvents(page);
    func_001C48E8(page, 0, sizeof(*page));
    D_003EA638 = 0;
}
