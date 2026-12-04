/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

MenuCursor *func_002DFC30(s32 style)
{
    WindowBounds bounds;
    MenuCursor *cursor;
    cursor = allocateMenuCursor(style);
    if (cursor->style == 2)
        cursor->style = 1;
    switch (cursor->style) {
    case 0:
        func_002E1EB0(&cursor->frames[0], 3, 1);
        func_002E1EB0(&cursor->frames[1], 3, 2);
        break;
    case 1:
        func_002E1EB0(&cursor->frames[0], 3, 5);
        func_002E1EB0(&cursor->frames[1], 3, 6);
        break;
    case 3:
        func_002E1EB0(&cursor->frames[0], 3, 9);
        break;
    case 4:
        func_002E1EB0(&cursor->frames[0], 3, 11);
        break;
    case 5:
        func_002E1EB0(&cursor->frames[0], 3, 12);
        break;
    case 6:
        func_002E1EB0(&cursor->frames[0], 3, 13);
        break;
    case 7: {
        WidgetColor color = { 0, 49, 82, 255 };
        func_002E1EB0(&cursor->frames[0], 3, 15);
        func_002E1870(&cursor->frames[0], &color);
        break;
    }
    case 8:
        func_002E1EB0(&cursor->frames[0], 3, 16);
        break;
    case 9:
        func_002E1EB0(&cursor->frames[0], 3, 17);
        break;
    }
    bounds.x = 0.0f;
    bounds.y = 0.0f;
    bounds.width = 0.0f;
    bounds.height = 0.0f;
    func_002DF0A0(cursor, &bounds);
    func_002DEF50(cursor, 255);
    setCursorDepth(cursor, 0.0f);
    return cursor;
}
