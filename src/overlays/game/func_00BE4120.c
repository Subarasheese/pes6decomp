/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"

void func_00BE4120(PairedContext *ctx) {
    f32 target[2];
    PairedContext *lead = func_00B2A420(D_00CBCAD0[0]);
    u32 distance = setPieceAimDistanceSquared(ctx);
    func_00B83E60(lead, D_00CBCCD4[0], D_00CBCCF4[0], 100.0f, target);
    ctx->actor->aimX = target[0];
    ctx->actor->aimZ = target[1];
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    D_00CBCD81[0] = 2;
    if (lead->actor->playback->clip == 0x59b) {
        ctx->actor->playback->mirrored = lead->actor->playback->mirrored;
        ctx->actor->heading =
            lead->actor->heading + D_00CBCD12[0] * (lead->actor->playback->mirrored == 0 ? 1 : -1);
        func_00209A00(ctx->actor->playback, 0x59c, 0);
        func_00207390(ctx->actor->playback, 10);
        func_00B84330(ctx, (u8)func_00BF6270(), ctx->actor->heading, 0, D_00CBCD72[0], 0);
        ctx->actor->action = 0x60;
    } else if ((distance < 48u * 48u ||
                (distance < 304u * 304u && func_002079F0(lead->actor->playback, 4444))) &&
               (u16)func_009B3070(ctx->actor->heading, lead->actor->heading) > 0x6000) {
        D_00CBCD81[0] = 3;
    }
}
