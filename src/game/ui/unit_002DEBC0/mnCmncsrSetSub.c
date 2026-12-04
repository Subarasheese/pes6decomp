/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

s32 mnCmncsrSetSub(void *work)
{
    MenuCursor *cursor = work;
    if (cursor->mode == 0)
        ++cursor->frame;
    switch (cursor->style) {
    case 0:
        if (cursor->mode == 2) {
            func_002E0E90(cursor, 0, 73);
        } else {
            cursor->pulse = cursorPulse(cursor, 50.0f);
            func_002E0E90(cursor, 0, (u8)(146.0f - 83.0f * cursor->pulse));
        }
        break;
    case 1:
        if (cursor->mode == 2) {
            func_002E0E90(cursor, 0, 180);
        } else {
            cursor->pulse = cursorPulse(cursor, 70.0f);
            func_002E0E90(cursor, 1, (u8)(141.0f - 39.0f * cursor->pulse));
        }
        break;
    case 3:
    case 4:
        if (cursor->mode == 2) {
            layoutCursorFrame(cursor, 0, 8.0f, 5.0f);
            if (!cursor->useOpacity)
                func_002E0E90(cursor, 0, 255);
        } else {
            cursor->pulse = cursorPulse(cursor, 50.0f);
            if (!cursor->useOpacity)
                func_002E0E90(cursor, 0, (u8)(128.0f - 127.0f * cursor->pulse));
            if (cursor->style == 3)
                layoutCursorFrame(cursor, 0, 8.0f + 1.5f * cursor->pulse, 6.0f + cursor->pulse);
            else
                layoutCursorFrame(cursor, 0, 8.0f, 6.0f);
        }
        break;
    case 5:
        func_002E0900(cursor);
        break;
    case 6:
        cursor->pulse = cursorPulse(cursor, 50.0f);
        func_002E0E90(cursor, 0, (u8)(178.0f - 50.0f * cursor->pulse));
        break;
    case 8:
        if (cursor->mode != 2) {
            cursor->pulse = cursorPulse(cursor, 50.0f);
            func_002E0E90(cursor, 0, (u8)(178.0f - 50.0f * cursor->pulse));
            layoutCursorFrame(cursor, 0, 5.0f, 5.0f);
        }
        break;
    case 9:
        if (cursor->mode == 2) {
            layoutCursorFrame(cursor, 0, 8.0f, 5.0f);
            func_002E0E90(cursor, 0, 229);
        } else {
            cursor->pulse = cursorPulse(cursor, 50.0f);
            func_002E0E90(cursor, 0, (u8)(191.0f - 38.0f * cursor->pulse));
            layoutCursorFrame(cursor, 0, 8.0f + 2.0f * cursor->pulse, 6.0f + cursor->pulse);
        }
        break;
    }

    if (D_003B3240[cursor->style] <= cursor->frame)
        cursor->frame = 0;
    return 0;
}
