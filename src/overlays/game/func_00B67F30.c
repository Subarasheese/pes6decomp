/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/heading.h"

extern u8 D_00591E4D[];

void func_00B67F30(PairedContext *ctx) {
    if (ctx->actor->id == D_00591E4D[0])
        return;
    if (ctx->actor->x >= 11929.0f) {
        if (ctx->actor->heading <= PES6_QUARTER_TURN || ctx->actor->heading >= 0xC000)
            ctx->actor->targetHeading = PES6_HALF_TURN;
    } else if (ctx->actor->x <= -11929.0f) {
        if (ctx->actor->heading >= PES6_QUARTER_TURN && ctx->actor->heading <= 0xC000)
            ctx->actor->targetHeading = 0x0000;
    }
    if (ctx->actor->z >= 7193.0f) {
        if (ctx->actor->heading >= PES6_HALF_TURN && ctx->actor->heading <= PES6_FULL_TURN)
            ctx->actor->targetHeading = PES6_QUARTER_TURN;
    } else if (ctx->actor->z <= -7193.0f) {
        if (ctx->actor->heading >= 0x0 && ctx->actor->heading <= PES6_HALF_TURN)
            ctx->actor->targetHeading = 0xC000;
    }
    /* Corner headings take precedence over the individual touchlines. */
    if (ctx->actor->x >= 11929.0f && ctx->actor->z >= 7193.0f) {
        if (ctx->actor->heading <= PES6_QUARTER_TURN || ctx->actor->heading >= PES6_HALF_TURN)
            ctx->actor->targetHeading = 0x6000;
    } else if (ctx->actor->x >= 11929.0f && ctx->actor->z <= -7193.0f) {
        if (ctx->actor->heading <= PES6_HALF_TURN || ctx->actor->heading >= 0xC000)
            ctx->actor->targetHeading = 0xA000;
    } else if (ctx->actor->x <= -11929.0f && ctx->actor->z >= 7193.0f) {
        if (ctx->actor->heading >= PES6_QUARTER_TURN)
            ctx->actor->targetHeading = 0x2000;
    } else if (ctx->actor->x <= -11929.0f && ctx->actor->z <= -7193.0f) {
        if (ctx->actor->heading <= 0xC000)
            ctx->actor->targetHeading = 0xE000;
    }
}
