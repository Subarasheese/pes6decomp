/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_selection.h"

s32 func_00997C30(const Pes6MatchPlayer *player) {
    u8 index = matchPlayerSelectionSlot(&player->id);
    if (index != MATCH_SELECTION_NONE && D_00592803[index].value == 0)
        return 1;
    return 0;
}
