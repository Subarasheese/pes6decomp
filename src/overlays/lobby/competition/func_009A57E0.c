/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

extern void func_009E5170(s32 visible);
extern void func_002DBF40(void *list, s32 count, s32 visibleRows),
    func_002DB600(void *list, LobbyMemberBounds *pos), func_002DB5E0(void *list, f32 height);
extern void func_001D7F10(void *widget);
extern f32 func_001D79A0(void *widget, u16 id);

static inline void showMemberDetail(LobbyMemberRow *detail, s32 visible)
{
    if (detail) {
        showMemberRow(detail, visible);
        func_0081D7E0(detail->widget, visible);
        func_0081D7E0(detail->commonWidget, visible);
        func_009E5170(visible);
    }
}

void func_009A57E0(LobbyMemberList *screen)
{
    u16 count = func_00960270();
    s32 direction;
    void *widget;
    LobbyMemberBounds anchor;
    if (count > 0) {
        direction = count - 1 - screen->selectedIndex;
        if (direction > 0)
            direction = 0;
        func_009A6EE0(screen, direction, 1, count, 0);
    }
    showMemberDetail(&screen->detail, 0);
    func_002DBF40(screen->list, count, 3);
    widget = func_0099AF50(screen->resource, 2, 0);
    func_001D7A20(widget, &anchor, 4);
    func_002DB600(screen->list, &anchor);
    func_002DB5E0(screen->list, func_001D79A0(widget, 4));
    if (widget)
        func_001D7F10(widget);
    func_009A7BF0(screen, count);
    screen->stage = 29;
}
