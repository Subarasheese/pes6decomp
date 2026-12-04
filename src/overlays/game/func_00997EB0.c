/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_selection.h"

s32 func_00997EB0(const u8 *player) {
    u32 id = *player;
    s32 i;
    PlayerSelection *entry = D_00592800;
    for (i = 0; i < MATCH_SELECTION_COUNT; ++i) {
        if (id == entry->member)
            return 1;
        ++entry;
    }
    return 0;
}
