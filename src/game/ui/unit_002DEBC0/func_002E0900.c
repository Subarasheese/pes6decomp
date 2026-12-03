/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

void func_002E0900(MenuCursor *cursor)
{
    f32 inset;
    switch (cursor->phase) {
    case 0:
        cursor->pulse = cursorPulse(cursor, 12.0f);
        inset = -20.0f + 20.0f * cursor->pulse;
        layoutCursorFrame(cursor, 0, inset, inset);
        func_002E0E90(cursor, 0, (u8)(127.0f + 127.0f * cursor->pulse));
        if (cursor->frame >= 6) {
            cursor->frame = 0;
            cursor->phase = 1;
        }
        break;
    case 1:
        cursor->pulse = cursorPulse(cursor, 40.0f);
        inset = 2.5f + 2.5f * cursor->pulse;
        layoutCursorFrame(cursor, 0, inset, inset);
        if (cursor->frame >= 40)
            cursor->frame = 0;
        break;
    }
}
