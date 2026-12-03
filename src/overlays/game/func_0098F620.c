/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_pitch.h"

s32 func_0098F620(const Pes6MatchPlayer *player)
{
    f32 x, z;
    func_0098EAD0(player, &x, &z);
    if ((player->side == 0 && x < -8729.0f) ||
        (player->side == 1 && x > 8729.0f))
        return 1;
    return 0;
}
