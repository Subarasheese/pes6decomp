/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

void func_009720E0(LeagueCursor *cursor, s16 mode) {
    if (!cursor)
        return;
    func_002DF0A0(cursor->widget, &cursor->origins[mode]);
    func_002DF640(cursor->widget, cursor->origins[mode].x, cursor->origins[mode].y);
    func_002DF6E0(cursor->widget, cursor->depth[mode]);
    cursor->mode = mode;
    cursor->x = cursor->origins[mode].x;
    cursor->y = cursor->origins[mode].y;
}
