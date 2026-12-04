/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_selection.h"

s32 func_00997E10(const u8 *player) {
    s32 id;
    for (id = 0; id < MATCH_SELECTION_COUNT; id++) {
        if (D_00592800[id].member == *player && D_00592800[id].kind < MATCH_SELECTION_COUNT)
            return (u8)id;
    }
    return MATCH_SELECTION_NONE;
}
