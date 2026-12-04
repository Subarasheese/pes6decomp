/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"
#include "pes6/set_piece_heading.h"

s32 func_00B8AA90(PairedContext *ctx) {
    s32 id;
    PairedContext *lead;
    PairedActor *player;
    s32 candidateId;

    lead = func_00B2A420(func_00BF6270());
    id = lead->control->patternId;

    if (!id)
        return 0;
    if (ctx->control->mode12 != 3 && ctx->control->mode12 != 4)
        return 0;
    if ((u8)func_00C37760(id, func_00C375E0(id)->participants - 1) == 0xff) {
        player = lead->actor;
        candidateId = ctx->actor->id;
        if (player->distanceSquaredTo[candidateId] < 0x400000)
            return 0;
        return (u16)func_009B3070(D_00CBCAFE[0], player->headingTo[candidateId]) >= 0x5000;
    }
    return 0;
}
