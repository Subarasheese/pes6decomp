/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_list.h"
#include "pes6/lobby_competition_list_rows.h"

extern s32 SD_call(s32 sound);
void func_009B4270(u8 horizontal, u8 vertical) {
    CompetitionList *page = D_003EAD1C;
    s32 current = func_002DB940(page->list);
    s32 next = func_002DB400(page->list, current, horizontal, vertical);
    s32 row;
    LobbyMemberBounds position;
    if (current != next)
        SD_call(0x8400f802);
    row = next - func_002DB830(page->list);
    func_002DF050(page->cursor, &position);
    position.y = (0.0f + page->bounds.y) + page->bounds.height * (f32)row;
    func_002DF0A0(page->cursor, &position);
}
