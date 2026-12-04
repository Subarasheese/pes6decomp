/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"
#include "pes6/set_piece_heading.h"

extern void func_00B2A6E0(PairedContext *ctx, f32 outXZ[2], u16 *outHeading, u32 endFrame);

void func_00BE5840(PairedContext *ctx) {
    f32 target[2];
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    if (ctx->control->mode12 == 5) {
        ctx->actor->playback->mirrored = func_00B35C60(ctx);
        func_00B35E10(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);
        ctx->actor->targetHeading =
            func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);
        func_00209A00(ctx->actor->playback, 0x4f4, 0);
        ctx->actor->action = 165;
        func_00B364D0(2);
        func_00B2A6E0(ctx, target, D_00CBCAFE, 128);
        D_00CBCB00[0] = target[0];
        D_00CBCB04[0] = target[1];
        D_00CBCAF4[0] = ctx->actor->x;
        D_00CBCAF8[0] = ctx->actor->z;
        D_00CBCAFC[0] = ctx->actor->heading;
    }
}
