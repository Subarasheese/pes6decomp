/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

void func_002DF0A0(MenuCursor *cursor, const WindowBounds *bounds)
{
    const f32 maximum = 3.4028234663852886e+38f;
    WindowBounds next;
    if (!cursor || !bounds)
        return;
    next.x = bounds->x;
    next.y = bounds->y;
    next.width = bounds->width > maximum ? maximum : (bounds->width < 0.0f ? 0.0f : bounds->width);
    next.height = bounds->height > maximum ? maximum : (bounds->height < 0.0f ? 0.0f : bounds->height);
    if (cursor->bounds.x == next.x && cursor->bounds.y == next.y &&
        cursor->bounds.width == next.width && cursor->bounds.height == next.height)
        return;
    cursor->bounds = next;
    cursor->frame = 0;
    switch (cursor->style) {
    case 0:
        layoutCursorFrame(cursor, 0, 0.0f, 0.0f);
        layoutCursorFrame(cursor, 1, 1.0f, 1.0f);
        break;
    case 1:
        layoutCursorFrame(cursor, 0, 9.0f, 4.0f);
        layoutCursorFrame(cursor, 1, 9.0f, 4.0f);
        break;
    case 5:
        if (cursor->mode == 0) {
            cursor->frame = 0;
            cursor->phase = 0;
        }
        break;
    case 6:
        layoutCursorFrame(cursor, 0, 4.0f, 4.0f);
        break;
    case 7:
        layoutCursorFrame(cursor, 0, 0.0f, 0.0f);
        break;
    }
}
