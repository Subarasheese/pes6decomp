/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

extern void func_001A58E0(Pes6PlayerFieldState *state, u8 active);

void func_00B64860(u8 active)
{
    u8 i;
    for (i = 0; i < 11; ++i) {
        Pes6MatchPlayer *player = &Pes6MatchPlayers[i + 1];
        if (player) {
            player->info->active = active;
            func_001A58E0(player->info->fieldState, (u32)player->info->active);
        }
    }
}
