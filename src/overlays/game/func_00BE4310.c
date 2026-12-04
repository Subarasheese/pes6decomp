/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"

void func_00BE4310(PairedContext *ctx) {
    f32 target[2];
    PairedContext *lead = func_00B2A420(D_00CBCAD0[0]);
    if (D_00CBCD81[0] == 2) {
        PairedActor *actor = lead->actor;
        func_00B83FF0(actor->x, actor->z, actor->heading, D_00CBCCD4[0], D_00CBCCF4[0],
                      actor->playback->mirrored, 300.0f, target);
        ctx->actor->aimX = target[0];
        ctx->actor->aimZ = target[1];
    } else {
        ctx->actor->aimX = 0.0f;
        ctx->actor->aimZ = 0.0f;
    }
    func_00B34F70(ctx, lead);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    if (setPieceAimDistanceSquared(ctx) < 512u * 512u) {
        func_00BD3BE0(ctx, 2);
        ctx->actor->action = 174;
    }
}
