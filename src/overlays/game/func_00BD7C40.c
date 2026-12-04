/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/set_piece_pitch_aim.h"

extern s32 func_00BA8740(s32 command);
extern void func_00BBA080(PairedContext *ctx);

static inline void faceSetPieceAim(PairedContext *ctx) {
    ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);
}

void func_00BD7C40(PairedContext *ctx) {
    chooseSetPieceAim(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);

    if (!func_00BA8740(35)) {
        faceSetPieceAim(ctx);
        ctx->control->command = 35;
    } else if (!func_00BA8740(18)) {
        faceSetPieceAim(ctx);
        ctx->control->command = 18;
    } else {
        faceSetPieceAim(ctx);
        ctx->actor->targetHeading = ctx->actor->heading;
        ctx->actor->previousHeading = ctx->actor->heading;
        ctx->control->command = 47;
    }
    func_00BBA080(ctx);
}
