/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

void func_00B895E0(PairedContext *ctx) {
    u8 mirrored;
    setPieceTargetHeading(ctx);
    mirrored = setPieceTurn(ctx->actor->targetHeading, ctx->actor->heading) <= PES6_HALF_TURN;
    prepareSetPieceTurn(ctx);
    if (ctx->actor->playback->clip != 0x528) {
        HeadingDescriptor *descriptor = func_00208310(0x528);
        func_00209A00(ctx->actor->playback, 0x528, (u16)(descriptor->phase1 * 2));
        func_00207390(ctx->actor->playback, 8);
    }
    if (ctx->actor->playback->mirrored != mirrored) {
        ctx->actor->playback->mirrored = mirrored;
        func_00207390(ctx->actor->playback, 8);
    }
    D_00CBCB00[0] = ctx->actor->x;
    D_00CBCB04[0] = ctx->actor->z;
    D_00CBCAFE[0] = ctx->actor->heading;
    startSetPieceTurn(ctx);
    ctx->actor->action = 5;
}
