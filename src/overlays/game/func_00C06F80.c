/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_player.h"

typedef struct {
    u32 squared;
    u8 reserved04[sizeof(TacticalActor) - 4];
} PlayerBallDistance;

extern const u8 D_00CB56BC[2][11];
extern const PlayerBallDistance D_0058E6C0[];
extern s32 func_009909D0(TacticalActor *actor, u32 distanceSquared);

s32 func_00C06F80(TacticalActor *actor)
{
    actor->ai.recordedFlags = 0xc00;
    actor->ai.flags = actor->ai.recordedFlags;
    if (!func_009909D0(actor, 0x190000)) {
        u8 id = D_00CB56BC[actor->player.side ^ 1][0];
        s32 index = Pes6MatchPlayer_Index(id);
        if (D_0058E6C0[index].squared >= 0x190000) {
            if (actor->player.role == 0x40 && (u16)actor->player.action == 6)
                return 1;
            return 3;
        }
    }
    return 1;
}
