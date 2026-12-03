/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/tactical_player.h"

extern TacticalActor D_0058E7F0[11], D_005900B0[11];

u8 func_00905180(s32 index, s32 mode)
{
    TacticalActor *actor;

    if (index == 0)
        actor = D_0058E7F0;
    else
        actor = D_005900B0;
    index = 0;
    for (;;) {
        if (actor->ai.commandMode == mode)
            return actor->player.id;
        ++index;
        ++actor;
        if (index >= 11)
            return 0;
    }
}
