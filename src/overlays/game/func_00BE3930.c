/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"

void func_00BE3930(PairedContext *ctx) {
    f32 target[2];
    s32 mirrored = (u8)func_00B35C60(ctx);
    func_00BD4040(ctx, 4);
    func_00BD3BA0(ctx, 4, 1);
    func_00BD3BA0(ctx, 5, 1);
    D_00CBCB00[0] = D_00CBCAD8[0];
    D_00CBCB04[0] = D_00CBCADC[0];
    if (D_00CBCADC[0] < 0.0f)
        D_00CBCAFE[0] = PES6_QUARTER_TURN;
    else
        D_00CBCAFE[0] = 3 * PES6_QUARTER_TURN;
    func_00B83FF0(D_00CBCB00[0], D_00CBCB04[0], D_00CBCAFE[0], D_00CBCCD0[0], D_00CBCCF0[0],
                  mirrored, 100.0f, target);
    ctx->actor->aimX = target[0];
    ctx->actor->aimZ = target[1];
    if (setPieceAimDistanceSquared(ctx) < 5120u * 5120u) {
        func_00BD3BE0(ctx, 3);
        func_00BD3BA0(ctx, 5, 0);
    }
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    ctx->actor->action = 186;
    ctx->actor->repeats = 0;
}
