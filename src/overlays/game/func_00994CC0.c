/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball_action.h"
#include "pes6/tactical_player.h"

extern s32 func_009B3070(u16 a, u16 b);

void func_00994CC0(TacticalActor *actor, s32 event, s32 parameter)
{
    u16 animation;

    if (event == 2 && Pes6BallOwnerRecord->history[0].actor == actor->player.id &&
        func_00991EB0(7, event) >= 3) {
        Pes6BallOwnerRecord->next.action = 0;
        Pes6BallOwnerRecord->next.actor = 0;
        return;
    }
    Pes6BallOwnerRecord->next.action = 7;
    Pes6BallOwnerRecord->next.pending = 0;
    Pes6BallOwnerRecord->next.event = event;
    Pes6BallOwnerRecord->next.parameter.value = parameter;
    switch (actor->player.role) {
    case 0x90:
    case 0x8c:
        Pes6BallOwnerRecord->next.detail.value = 3;
        break;
    default:
        Pes6BallOwnerRecord->next.detail.value = 1;
        break;
    case 0x8f:
    case 0x8a:
        animation = actor->player.info->unk30;
        switch (animation) {
        case 0x3c3:
        case 0x3c5:
        case 0x3cf:
        case 0x26d:
        case 0x26c:
        case 0x273:
        case 0x3c8:
        case 0x3c7:
        case 0x3d1:
        case 0x3c4:
        case 0x3c6:
        case 0x3d0:
            Pes6BallOwnerRecord->next.detail.value = 2;
            break;
        default:
            Pes6BallOwnerRecord->next.detail.value = 1;
            break;
        }
        break;
    }
    if (Pes6BallOwnerRecord->history[0].action == 3 &&
        Pes6BallOwnerRecord->history[0].parameter.fields.kind == 2)
        Pes6BallOwnerRecord->next.flags.repeated = 1;
    if ((u16)func_009B3070(actor->ai.facing, actor->ai.opponentHeading) > 0x5000)
        Pes6BallOwnerRecord->next.flags.wideAngle = 1;
}
