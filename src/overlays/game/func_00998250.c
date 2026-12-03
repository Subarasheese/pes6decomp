/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

typedef struct {
    u8 reserved00[0x10], player, reserved11[0x17];
} PlayerAssignment;

extern PlayerAssignment D_00592800[8];

s32 func_00998250(const Pes6MatchPlayer *player, s32 except)
{
    s32 i = 0;
    const PlayerAssignment *slot = D_00592800;
    do {
        if (player->id == slot->player)
            return i != except;
        ++i;
        ++slot;
    } while (i < 8);
    return 0;
}
