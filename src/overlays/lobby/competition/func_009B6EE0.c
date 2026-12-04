/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_group_list.h"

s32 func_009B6EE0(LobbyGroupList *page, s32 delta)
{
    s32 up, down, current, next, first;
    LobbyMemberBounds position;
    delta = clampGroupValue(delta, -255, 255);
    up = delta < 0 ? -delta : 0;
    down = delta > 0 ? delta : 0;
    current = func_002DB940(page->list);
    next = func_002DB400(page->list, current, (u8)up, (u8)down);
    first = func_002DB830(page->list);
    func_002DF050(page->cursor, &position);
    position.y = (0.0f + page->originY) + page->rowHeight * (f32)(next - first);
    func_002DF0A0(page->cursor, &position);
    return current != next;
}
