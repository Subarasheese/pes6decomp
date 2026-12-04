/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

void func_002E0BE0(MenuCursor *cursor)
{
    switch (cursor->style) {
    case 0:
        func_002E1A30(&cursor->frames[0], 3);
        func_002E1A30(&cursor->frames[1], 4);
        setCursorFrame(cursor, 0);
        break;
    case 3:
        func_002E1A30(&cursor->frames[0], 10);
        setCursorFrame(cursor, 0);
        break;
    case 8:
        setCursorFrame(cursor, 12);
        break;
    case 5:
        cursor->phase = 1;
        setCursorFrame(cursor, 0);
        break;
    case 6:
        func_002E1A30(&cursor->frames[0], 14);
        break;
    case 9:
        func_002E1A30(&cursor->frames[0], 18);
        setCursorFrame(cursor, 0);
        break;
    default:
        setCursorFrame(cursor, 0);
        break;
    }
}
