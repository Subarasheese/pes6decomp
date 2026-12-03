/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

const s32 D_003B3240[10] = { 50, 50, 0, 50, 50, 40, 50, 0, 50, 50 };

void func_002DF730(MenuCursor *cursor, s32 mode)
{
    if (!cursor)
        return;
    if (cursor->mode == mode)
        return;
    mode = mode > 2 ? 2 : (mode < 0 ? 0 : mode);
    cursor->mode = mode;
    switch (cursor->mode) {
    case 0:
        func_002E0DC0(cursor);
        break;
    case 1:
        if (cursor->style == 8) {
            setCursorFrame(cursor, 12);
        } else if (cursor->style == 5) {
            cursor->phase = 1;
            setCursorFrame(cursor, 0);
        } else {
            setCursorFrame(cursor, 0);
        }
        break;
    case 2:
        func_002E0BE0(cursor);
        break;
    }
}
