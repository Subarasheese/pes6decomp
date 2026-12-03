/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_player.h"

s32 func_009909D0(TacticalActor *actor, u32 distanceSquared)
{
    s32 other = actor->player.side ^ 1;
    u32 closest = actor->player.distanceSquaredTo[actor->ai.nearby[other][0]];
    const u32 *secondDistance = &actor->player.distanceSquaredTo[actor->ai.nearby[other][1]];

    if (*secondDistance < closest)
        closest = *secondDistance;
    return closest < distanceSquared;
}
