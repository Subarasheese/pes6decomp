/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_response.h"

void func_00BE59D0(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(func_00BF6270());
    PairedPlayback *movement;
    f32 target[2];
    s32 ticks;

    func_0027A5B0((struct Pes6MatchPlayer *)ctx->actor, lead->actor->id);
    func_00B83FF0(D_00CBCB00[0], D_00CBCB04[0], D_00CBCAFE[0],
                  D_00CBCCD0[0], D_00CBCCF0[0], lead->actor->playback->mirrored, 100.0f, target);
    ctx->actor->aimX = target[0];
    ctx->actor->aimZ = target[1];
    movement = lead->actor->playback;
    if (movement->clip == 0x502)
        ticks = (s32)((150.0f - movement->frame) / movement->rate);
    else
        ticks = 0;
    func_00B34AE0(ctx, ticks, 3);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    movement = lead->actor->playback;
    if (movement->clip == 0x59a) {
        ctx->actor->playback->mirrored = movement->mirrored;
        ctx->actor->heading = (lead->actor->heading + PES6_HALF_TURN) % PES6_FULL_TURN;
        startSetPiecePartnerClip(ctx, 0x59b, 0);
        func_00B2ACF0(ctx);
        ctx->actor->action = 0x60;
        func_00B364D0(2);
    } else if ((u32)func_009B33A0((struct Pes6MatchPlayer *)ctx->actor,
                                   (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ) <= 256 * 256) {
        D_00CBCD81[0] = 2;
    }
}
