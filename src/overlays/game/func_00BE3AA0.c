/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"

void func_00BE3AA0(PairedContext *ctx) {
    f32 target[2];
    PairedContext *lead = func_00B2A420(func_00BF6270());
    u8 mirrored;
    u32 distance;
    func_0027A5B0(ctx->matchPlayer, lead->actor->id);
    mirrored = lead->actor->playback->mirrored;
    lead->actor->playback->mirrored = lead->control->requestedMirror;
    func_00B83E60(lead, D_00CBCCD0[0], D_00CBCCF0[0], 100.0f, target);
    lead->actor->playback->mirrored = mirrored;
    ctx->actor->aimX = target[0];
    ctx->actor->aimZ = target[1];
    distance = setPieceAimDistanceSquared(ctx);
    func_00B34F70(ctx, lead);
    func_00BD3BA0(ctx, 5, 0);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    D_00CBCD81[0] = 0;
    if (func_00B363E0(1)) {
        func_00BD3BE0(ctx, 2);
        ctx->actor->action = 9;
    } else if (lead->actor->playback->clip == 0x59b) {
        ctx->actor->playback->mirrored = lead->actor->playback->mirrored;
        ctx->actor->heading =
            lead->actor->heading + D_00CBCD10[0] * (lead->actor->playback->mirrored == 0 ? 1 : -1);
        startSetPiecePartnerClip(ctx, 0x59c, 0);
        ctx->actor->action = 0x60;
    } else if (func_00B36450() && distance < 256u * 256u &&
               (u16)func_009B3070(ctx->actor->heading, lead->actor->heading) < 0x2000) {
        D_00CBCD81[0] = 1;
    }
}
