/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_selection.h"

s32 func_00997E60(const u8 *id) {
    s32 i = 0;
    PlayerSelection *slot = D_00592800;
    do {
        if (*id == slot->member && slot->kind < 8)
            return 1;
        ++slot;
        ++i;
    } while (i < MATCH_SELECTION_COUNT);
    return 0;
}
