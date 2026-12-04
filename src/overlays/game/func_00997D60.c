/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_selection.h"
extern u8 D_00591E4C[], D_00591E4F[];

s32 func_00997D60(const Pes6MatchPlayer *player) {
    s32 i;
    if (player->id == D_00591E4C[0])
        return 1;
    if (player->useFixedKickPower == 1 && player->id == D_00591E4F[2 * player->side])
        return 1;
    if (player->useFixedKickPower == 2)
        return 0;
    for (i = 0; i < MATCH_SELECTION_COUNT; ++i)
        if (player->id == D_00592800[i].member)
            return D_00592803[i].value == 0 ? 2 : 1;
    return 0;
}
