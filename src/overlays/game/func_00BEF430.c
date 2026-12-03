/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_player.h"

extern s32 func_00BC03A0(u16 clip);

void func_00BEF430(Pes6MatchPlayer *actor, s32 *distance, s32 *frames)
{
    if (actor->useFixedKickPower)
        actor->kickPower = 0x55;
    *distance = ((u32)actor->kickPower >> 3) * 0x120 + 0x4000;
    *frames = ((u32)actor->kickPower >> 3) + 0x18;
    if (!Pes6MatchSquads[actor->team].players[actor->slot].extendedKickRange) {
        *distance -= 0x900;
        *frames -= 8;
    }
    if (func_00BC03A0(actor->info->unk30) == 0x59) {
        *distance += 0x800;
        *frames += 4;
    }
}
