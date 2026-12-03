/* compiler: mwcc-3.0.1b151 */
#pragma opt_strength_reduction off
#include "pes6/ball_action.h"
#include "pes6/tactical_player.h"

extern s32 func_009946A0(TacticalActor *player, s32 mode);

void func_00994EF0(TacticalActor *player)
{
    if (func_009946A0(player, 0))
        return;
    if (Pes6BallOwnerRecord->history[0].actor == player->player.id && func_00991EB0(6, 0) >= 5) {
        Pes6BallOwnerRecord->next.action = 0;
        Pes6BallOwnerRecord->next.actor = 0;
        return;
    }
    Pes6BallOwnerRecord->next.action = 6;
    Pes6BallOwnerRecord->next.pending = 0;
}
