/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_rows.h"

extern void SD_call(u32 sound);
extern s32 func_002DB2C0(void *list, s32 current, s32 horizontal, s32 vertical);
extern s32 func_002DB830(void *list);

s32 func_009B00D0(s32 horizontal, s32 vertical) {
    LobbyMemberRows *page;
    s32 old, next;
    s32 changed;
    s32 i;
    page = D_00A7DBF8;
    changed = 0;
    old = func_002DB830(page->list);
    next = func_002DB2C0(page->list, old, horizontal, vertical);
    if (old != next)
        SD_call(0x8400f802);
    if (next != old) {
        if (horizontal) {
            for (i = 0; i <= page->last; i++)
                page->slots[i]++;
        } else if (vertical) {
            for (i = 0; i <= page->last; i++)
                page->slots[i]--;
        }
        changed = 1;
    }
    return changed;
}
