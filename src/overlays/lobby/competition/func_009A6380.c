/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

extern void func_001B9A50(void *panel, s32 visible), func_002DB580(void *list, s32 visible);

static inline void showMemberListRows(LobbyMemberRow *rows, s32 count, s32 visible)
{
    s32 i;
    if (rows)
        for (i = 0; i < count; i++)
            showMemberRow(&rows[i], visible);
}

void func_009A6380(LobbyMemberList *screen)
{
    u8 selected = (s8)(screen->selectedIndex - screen->firstVisible + 1);
    void *list = screen->list;
    if (screen->panel)
        func_001B9A50(screen->panel, 0);
    if (list)
        func_002DB580(list, 0);
    showMemberListRows(screen->rows, 5, 0);
    if (&screen->cursor)
        showMemberCursor(&screen->cursor, 0);
    func_009A76F0(screen, screen->selectedId, &screen->rowBounds[selected]);
    screen->stage = 8;
}
