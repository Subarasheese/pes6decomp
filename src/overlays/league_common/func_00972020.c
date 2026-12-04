/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

extern void func_002DF8E0(void *widget, s32 visible);
void func_00972020(LeagueCursor *cursor, s32 visible) {
    if (cursor)
        func_002DF8E0(cursor->widget, visible);
}
