/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u16 entries[21];
    u8 flags[16];
} EditSelectionDefaults;

extern const u16 D_00CBF3F0[];
extern void *func_001C4730(void *dest, const void *source, u32 size);

void func_00C070E0(EditSelectionDefaults *selection)
{
    s32 i;
    u16 *dst;
    u32 entry;
    u32 index;
    for (i = 0; i < 16; ++i)
        selection->flags[i] = 0;
    selection->flags[0] = 1;
    selection->flags[9] = 1;
    selection->flags[11] = 1;
    selection->flags[8] = 1;
    selection->flags[14] = 2;
    entry = 0;
    dst = selection->entries;
    for (; (s32)entry < 21; ++entry, ++dst) {
        index = entry;
        if (index >= 21)
            index = (s32)index % 21;
        func_001C4730(dst, &D_00CBF3F0[index], sizeof(u16));
    }
}
