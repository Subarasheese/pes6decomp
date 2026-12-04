/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

void func_002E0DC0(MenuCursor *cursor)
{
    switch (cursor->style) {
    case 0:
        func_002E1A30(&cursor->frames[0], 1);
        func_002E1A30(&cursor->frames[1], 2);
        func_002E1C50(&cursor->frames[1], cursor->visible);
        break;
    case 1:
        func_002E1A30(&cursor->frames[0], 5);
        func_002E1A30(&cursor->frames[1], 6);
        break;
    case 3:
        func_002E1A30(&cursor->frames[0], 9);
        break;
    case 6:
        func_002E1A30(&cursor->frames[0], 13);
        break;
    case 9:
        func_002E1A30(&cursor->frames[0], 9);
        break;
    }
}
