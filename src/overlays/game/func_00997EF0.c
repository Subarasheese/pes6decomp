/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_selection.h"
extern u8 D_00591E4F[];

s32 func_00997EF0(const Pes6MatchPlayer *player) {
    s32 i;
    if (player->id == D_00591E4F[2 * player->side])
        return 1;
    for (i = 0; i < MATCH_SELECTION_COUNT; ++i)
        if (player->id == D_00592800[i].member)
            return 1;
    return 0;
}
