/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_pitch.h"
#include "pes6/ball.h"

s32 func_0098F7E0(const Pes6MatchPlayer *player)
{
    f32 x, z;
    f32 ballX, ballZ;
    func_0098EAD0(player, &x, &z);
    if (func_00B79380())
        func_00B798F0(&ballX, &ballZ, D_00591E4D[0]);
    else
        ballX = Pes6Ball_Current->pos[0];
    if ((player->side == 0 && (x + ballX) / 2.0f < 0.0f) ||
        (player->side == 1 && (x + ballX) / 2.0f > 0.0f))
        return 1;
    return 0;
}
