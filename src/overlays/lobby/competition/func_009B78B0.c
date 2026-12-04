/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_list.h"

extern s32 SD_call(s32 sound);
void func_009B78B0(u8 horizontal, u8 vertical) {
    LobbyGroupList *page = D_00A7DC08[0];
    s32 current = func_002DB940(page->list);
    s32 next = func_002DB400(page->list, current, horizontal, vertical);
    if (current != next) {
        s32 row;
        row = next - func_002DB830(page->list);
        positionLobbyGroupCursor(page, row);
        SD_call(0x8400f802);
    }
}
