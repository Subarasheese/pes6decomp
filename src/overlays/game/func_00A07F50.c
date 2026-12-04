/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern u16 func_009B30B0(u16 from, u16 to);

s32 func_00A07F50(PairedActor *actor)
{
    if (actor->role != 0x10)
        return 1;
    if (func_009B30B0(actor->ballTrajectoryHeading, actor->heading) >= 24)
        return 0;
    return func_009B30B0(actor->previousHeading, actor->heading) < 24;
}
