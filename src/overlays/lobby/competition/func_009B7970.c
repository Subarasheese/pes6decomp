/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_list.h"

extern s32 SD_call(s32 sound);
s32 func_009B7970(s32 direction) {
    LobbyGroupList *page = D_00A7DC08[0];
    s32 current;
    s32 changed;
    s32 next;
    changed = 0;
    current = func_002DB940(page->list);
    next = func_002DB4D0(page->list, current, direction);
    if (current != next) {
        s32 row;
        row = next - func_002DB830(page->list);
        positionLobbyGroupCursor(page, row);
        changed = 1;
        SD_call(0x8400f802);
    }
    return changed;
}
