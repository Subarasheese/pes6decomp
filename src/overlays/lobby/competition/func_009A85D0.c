/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

void func_009A85D0(void *panel, void *list, LobbyMemberRow *rows, s32 count, LobbyMemberCursor *cursor,
                   s32 visible)
{
    showMemberWidgets(panel, list, rows, count, cursor, visible);
}
