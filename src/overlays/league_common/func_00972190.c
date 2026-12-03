/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

void func_00972190(const LeagueCursor *cursor, LeagueCursorStep *out) {
    if (!cursor)
        return;
    out->x = cursor->origins[cursor->mode].x;
    out->y = cursor->origins[cursor->mode].y;
}
