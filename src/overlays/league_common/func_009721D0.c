/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

void func_009721D0(const LeagueCursor *cursor, LeagueCursorStep *position) {
    if (cursor) {
        position->x = cursor->x;
        position->y = cursor->y;
    }
}
