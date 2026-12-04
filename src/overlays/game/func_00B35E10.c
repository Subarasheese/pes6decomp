/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/match_side.h"
#include "pes6/paired_player_action.h"

void func_00B35E10(PairedContext *ctx, f32 *x, f32 *z)
{
    Pes6MatchPlayer *player = ctx->matchPlayer;
    s32 direction = player->goalDirection;
    s32 id = player->id;

    if (id == 1 || id == 12) {
        *x = -12057.0f * direction;
        *z = 0.0f;
    } else if (id < 12) {
        *x = direction * Pes6MatchSides[player->team].positions[player->id].x;
        *z = direction * Pes6MatchSides[ctx->matchPlayer->team].positions[ctx->matchPlayer->id].z;
    } else {
        *x = direction * Pes6MatchSides[player->team].positions[player->id - 11].x;
        *z = direction * Pes6MatchSides[ctx->matchPlayer->team].positions[ctx->matchPlayer->id - 11].z;
    }
}
