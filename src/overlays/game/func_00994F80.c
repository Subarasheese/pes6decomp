/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_player.h"
#include "pes6/ball_action.h"

extern s32 func_009946A0(TacticalActor *player, s32 mode);
extern s32 func_00905270(TacticalActor *player);
extern s32 func_009909D0(TacticalActor *player, u32 distanceSquared);

void func_00994F80(TacticalActor *player, u8 event)
{
    if (func_009946A0(player, 0))
        return;
    Pes6BallOwnerRecord->next.pending = 0;
    Pes6BallOwnerRecord->next.action = 5;
    Pes6BallOwnerRecord->next.event = event;
    if (func_00905270(player) && !(u8)func_009909D0(player, 0x100000))
        Pes6BallOwnerRecord->next.detail.value = 2;
    else
        Pes6BallOwnerRecord->next.detail.value = 1;
}
