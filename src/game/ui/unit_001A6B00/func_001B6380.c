/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct { void *owner, *label, *layout; } MenuLabelEntry;
extern void *D_005228F0[2];
extern MenuLabelEntry D_00522910[2];
extern void func_001D7840(void *widget, u8 mode), func_001DEF30(void *text, u8 mode);

void func_001B6380(u8 mode)
{
    u32 i = 0;
    MenuLabelEntry *entry = D_00522910;
    void **widget = D_005228F0;
    s32 j;
    do {
        func_001D7840(*widget, mode);
        ++i;
        ++widget;
    } while (i < 2);
    j = 0;
    do {
        func_001DEF30(entry->label, mode);
        ++j;
        ++entry;
    } while (j < 2);
}
