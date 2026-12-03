/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

void func_002DEF50(MenuCursor *cursor, u8 opacity)
{
    if (!cursor)
        return;
    if (opacity != 255)
        cursor->useOpacity = 1;
    else
        cursor->useOpacity = 0;
    cursor->opacityScale = (f32)opacity / 255.0f;
    switch (cursor->style) {
    case 0:
        func_002E0E90(cursor, 1, 255);
        break;
    case 1:
    case 5:
        func_002E0E90(cursor, 0, 255);
        break;
    case 7:
        func_002E0E90(cursor, 0, 76);
        break;
    case 3:
        func_002E0E90(cursor, 0, opacity);
        break;
    }
}
