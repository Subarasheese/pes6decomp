/* compiler: mwcc-3.0.1b210 */
#include "pes6/ball.h"

struct Pes6MatchPlayer;

extern s32 func_00284AB0(const struct Pes6MatchPlayer *player, s32 direction, u32 speed,
                         s32 lift, s32 checkOwner);

s32 func_00284E60(const struct Pes6MatchPlayer *player, s32 direction, s32 speed, s32 lift)
{
    Pes6Ball_Current->spinValue = speed / 4;
    Pes6Ball_Current->curlValue = 0;
    return func_00284AB0(player, direction, speed > 0 ? (u32)speed : 0U - (u32)speed, lift, 1);
}
