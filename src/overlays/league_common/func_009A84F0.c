/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_selection_list.h"

void func_009A84F0(s32 mode) {
    LeagueSelection *selection = D_003EA998;
    if (selection) {
        selection->mode = mode;
        selection->values[0] = 0x6b;
        selection->values[1] = 0x6b;
        selection->values[2] = 0x6b;
        selection->values[3] = 0x6b;
        selection->values[4] = 0x6b;
        selection->state = 0;
        selection->first = 0;
        selection->current = 0;
        selection->flag = 0;
    }
}
