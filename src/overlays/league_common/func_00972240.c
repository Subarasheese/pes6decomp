/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

void func_00972240(LeagueCursor *cursor, const LeagueRowPosition *position) {
    if (cursor) {
        func_002DF640(cursor->widget, position->x, position->y);
        cursor->x = position->x;
        cursor->y = position->y;
    }
}
