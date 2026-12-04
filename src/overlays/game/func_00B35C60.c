/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_actor_presentation.h"
#include "pes6/match_side.h"

s32 func_00B35C60(PairedContext *ctx) {
    Pes6MatchPlayer *player = ctx->matchPlayer;
    s32 direction = player->goalDirection;
    s32 id = player->id;
    f32 x, z;
    u16 target;

    if (id == 1 || id == 12) {
        x = -12057.0f * direction;
        z = 0.0f;
    } else if (id < 12) {
        x = direction * Pes6MatchSides[player->team].positions[id].x;
        z = direction * Pes6MatchSides[player->team].positions[id].z;
    } else {
        x = direction * Pes6MatchSides[player->team].positions[id - 11].x;
        z = direction * Pes6MatchSides[player->team].positions[id - 11].z;
    }

    target = func_009B3480(player, x, z);
    return ((ctx->actor->heading - target + 0x10000) & 0xffff) <= 0x8000;
}
