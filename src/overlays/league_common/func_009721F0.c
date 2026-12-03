/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

void func_009721F0(LeagueCursor *cursor, const LeagueRowPosition *offset) {
    if (cursor) {
        cursor->x += offset->x;
        cursor->y += offset->y;
        func_002DF640(cursor->widget, cursor->x, cursor->y);
    }
}
