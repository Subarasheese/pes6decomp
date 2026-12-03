/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

#include "pes6/menu_widget_anchor.h"

extern f32 func_001D79A0(void *widget, u16 anchor);

MenuCursor *func_002DEE90(s32 style, void *widget, s32 anchor)
{
    union {
        WidgetPosition position;
        WindowBounds bounds;
    } anchorBounds;
    MenuCursor *cursor;
    f32 depth;
    if (!func_001D7A20(widget, &anchorBounds.position, (u16)anchor))
        return 0;
    cursor = func_002DFC30(style);
    if (!cursor)
        return 0;
    func_002DF0A0(cursor, &anchorBounds.bounds);
    depth = func_001D79A0(widget, (u16)anchor);
    setCursorDepth(cursor, depth);
    return cursor;
}
