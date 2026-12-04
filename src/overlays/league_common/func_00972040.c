/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

void func_00972040(LeagueCursor *cursor, s32 column, s32 row) {
    f32 x, y;
    if (!cursor)
        return;
    x = cursor->origins[cursor->mode].x + cursor->pitches[cursor->mode].x * (f32)column;
    y = cursor->origins[cursor->mode].y + cursor->pitches[cursor->mode].y * (f32)row;
    func_002DF640(cursor->widget, x, y);
    cursor->x = x;
    cursor->y = y;
}
