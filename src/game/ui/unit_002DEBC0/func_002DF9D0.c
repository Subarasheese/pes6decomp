/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

const char D_003DC5D8[] = "mnCmncsrSetSub";

MenuCursor *func_002DF9D0(s32 style, MenuWindow *parent)
{
    WindowBounds bounds;
    MenuCursor *cursor;
    if (!parent)
        return 0;
    cursor = allocateMenuCursor(style);
    if (cursor->style == 2)
        cursor->style = 1;
    switch (cursor->style) {
    case 0:
        func_002E1D10(&cursor->frames[0], 3, 1, parent);
        func_002E1D10(&cursor->frames[1], 3, 2, parent);
        break;
    case 1:
        func_002E1D10(&cursor->frames[0], 3, 5, parent);
        func_002E1D10(&cursor->frames[1], 3, 6, parent);
        break;
    case 3:
        func_002E1D10(&cursor->frames[0], 3, 9, parent);
        break;
    case 4:
        func_002E1D10(&cursor->frames[0], 3, 11, parent);
        break;
    case 5:
        func_002E1D10(&cursor->frames[0], 3, 12, parent);
        break;
    case 6:
        func_002E1D10(&cursor->frames[0], 3, 13, parent);
        break;
    case 7:
        func_002E1D10(&cursor->frames[0], 3, 15, parent);
        break;
    case 8:
        func_002E1D10(&cursor->frames[0], 3, 16, parent);
        break;
    case 9:
        func_002E1D10(&cursor->frames[0], 3, 17, parent);
        break;
    }
    bounds.x = 0.0f;
    bounds.y = 0.0f;
    bounds.width = 0.0f;
    bounds.height = 0.0f;
    func_002DF0A0(cursor, &bounds);
    func_002DEF50(cursor, 255);
    return cursor;
}
