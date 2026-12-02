/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

void func_009A79E0(LobbyMemberRow *rows, u8 count, LobbyMemberCursor *cursor, s32 selected, s32 first,
                   s32 members, s32 direction)
{
    if (rows && count > 0) {
        if (cursor)
            showMemberCursor(cursor, 0);
        func_009A8550(rows, selected, first, members, 0);
        if (direction > 0)
            showMemberRow(&rows[count - 1], 0);
        else if (direction < 0)
            showMemberRow(&rows[0], 0);
    }
}
