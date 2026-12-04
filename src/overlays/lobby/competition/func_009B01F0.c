/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_rows.h"

extern void SD_call(u32 sound);
extern s32 func_002DB390(void *list, s32 current, s32 direction);
extern s32 func_002DB830(void *list);

void func_009B01F0(s32 direction) {
    LobbyMemberRows *page = D_00A7DBF8;
    s32 i;
    s32 old = func_002DB830(page->list);
    s32 next = func_002DB390(page->list, old, direction);
    if (old != next)
        SD_call(0x8400f802);
    if (next != old) {
        switch (direction) {
        case 16:
            for (i = 0; i <= page->last; i++)
                page->slots[i]++;
            break;
        case 64:
            for (i = 0; i <= page->last; i++)
                page->slots[i]--;
            break;
        }
    }
}
