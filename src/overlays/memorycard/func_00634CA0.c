/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x2ac];
    void *shared[21], *second[11], *first[18];
} MemoryCardPanels;

extern void func_001D6E40(void *panel);

static inline void releaseMemoryCardPanels(void **panels, s32 count)
{
    s32 i;
    for (i = 0; i < count; ++i) {
        if (panels[i]) {
            func_001D6E40(panels[i]);
            panels[i] = 0;
        }
    }
}

void func_00634CA0(s32 mode, MemoryCardPanels *screen)
{
    void **shared = screen->shared;
    void **first = screen->first;
    void **second = screen->second;

    if ((u32)(mode - 1) < 2)
        releaseMemoryCardPanels(shared, 21);
    if (mode != 1)
        releaseMemoryCardPanels(first, 18);
    if (mode != 2)
        releaseMemoryCardPanels(second, 11);
}
