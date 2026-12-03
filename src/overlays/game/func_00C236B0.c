/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_orders.h"

extern f32 D_00CB5324[], D_00591E80[];

s32 func_00C236B0(Pes6MatchPlayer *player) {
    MatchOrder *slot = findFreeOrder();
    if (!slot)
        return 0;
    {
        f32 opposingLine = D_00591E80[player->side ^ 1];
        f32 direction = D_00CB5324[0];
        f32 x = player->x;
        if (x * direction <= opposingLine * direction + 2048.0f) {
            slot->owner = player->id;
            slot->kind = 3;
            slot->remaining = 10 * D_00591BE4[0];
            slot->x = (s16)(s32)player->x;
            slot->z = (s16)(s32)player->z;
            return 1;
        }
    }
    return 0;
}
