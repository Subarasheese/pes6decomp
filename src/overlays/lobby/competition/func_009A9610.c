/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern void *func_002DFC30(s32 id);
extern void func_002DF0A0(void *cursor, LobbyMemberBounds *bounds),
    func_002DF6E0(void *cursor, f32 height), func_001D7F10(void *widget);
extern f32 func_001D79A0(void *widget, u16 anchor);

void func_009A9610(void *resource, LobbyMemberCursor *cursor)
{
    LobbyMemberBounds current, anchor;
    void *widget;
    f32 height;
    if (resource && cursor) {
        cursor->widget = func_002DFC30(6);
        widget = func_0099AF50(resource, 1, 0);
        func_001D7A20(widget, &cursor->bounds, 0);
        func_001D7A20(widget, &anchor, 1);
        height = func_001D79A0(widget, 0);
        current.x = cursor->bounds.x;
        current.y = cursor->bounds.y;
        current.width = anchor.width;
        current.height = anchor.height;
        func_002DF0A0(cursor->widget, &current);
        func_002DF6E0(cursor->widget, height);
        if (widget)
            func_001D7F10(widget);
    }
}
