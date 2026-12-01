/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_response.h"

void func_00BE6280(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(func_00BF6270());
    f32 target[2];
    s32 cue = D_00CBCD60[0];

    func_0027A5B0((struct Pes6MatchPlayer *)ctx->actor, lead->actor->id);
    func_00B83FF0(D_00CBCAF4[0], D_00CBCAF8[0], D_00CBCAFC[0],
                  D_00CBCCD0[0], D_00CBCCF0[0], lead->actor->playback->mirrored, 100.0f, target);
    ctx->actor->aimX = target[0];
    ctx->actor->aimZ = target[1];
    func_00B34AE0(ctx, (s32)(((f32)cue - lead->actor->playback->frame) / lead->actor->playback->rate), 3);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    if (lead->actor->playback->clip == 0x59a && func_00207D80(lead->actor->playback, cue)) {
        ctx->actor->playback->mirrored = lead->actor->playback->mirrored;
        ctx->actor->heading = (D_00CBCAFE[0] +
                               D_00CBCD10[0] * (ctx->actor->playback->mirrored == 0 ? 1 : -1)) % PES6_FULL_TURN;
        startSetPiecePartnerClip(ctx, 0x59b, 0);
        ctx->actor->action = 0x60;
    }
}
