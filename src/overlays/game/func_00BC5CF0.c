/* compiler: mwcc-3.0.1b151 */
#pragma opt_strength_reduction off
#include "pes6/match_highlights.h"

extern HighlightClip *D_00CBD370[], *D_00CBD2F0[];
extern u8 D_00CBD308[];
extern s32 func_00BCC4E0(void);
extern void *func_00154070(u32 size);

s32 func_00BC5CF0(void)
{
    HighlightClip *volatile *slot;
    s32 index;
    s32 offset;
    s32 i;

    if (func_00BCC4E0() != 0)
        return 1;
    i = 0;
    do {
        index = i & 0xffff;
        offset = index;
        slot = &D_00CBD370[offset];
        if (!*slot) {
            D_00CBD308[index] = 0;
            *slot = func_00154070(sizeof(HighlightClip));
            D_00CBD2F0[offset] = *slot;
        }
        i = (i + 1) & 0xffff;
    } while (i < HIGHLIGHTS);
    return 1;
}