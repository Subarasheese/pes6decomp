/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_panel_rows.h"

void func_0035DCA0(void) {
    s32 side, count, available, limit, i;
    count = 0;
    side = currentMenuDisplayPanel()->variant;
    available = func_0035ED30(side);
    limit = 11;
    if (available < limit)
        limit = available;
    for (i = 0; i < 11 && count < limit; i++) {
        if (func_0035EE00(side, i) == 1)
            currentMenuDisplayPanel()->rowIds[count++] = i;
    }
    if (side == 1) {
        s32 middle = count / 2;
        for (i = 0; i < middle; i++) {

            s32 saved = currentMenuDisplayPanel()->rowIds[i];
            currentMenuDisplayPanel()->rowIds[i] =
                currentMenuDisplayPanel()->rowIds[(count - 1) - i];
            currentMenuDisplayPanel()->rowIds[(count - 1) - i] = saved;
        }
    }
    currentMenuDisplayPanel()->rows = count;
}
