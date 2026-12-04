/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"
#include "pes6/set_piece_heading.h"

extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);

void func_00BDFAE0(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(func_00BF6270());
    u16 jitter = func_00BBB8C0(PES6_FULL_TURN / 11);
    u8 rank = ctx->control->alternate;
    s32 odd = rank % 2;
    s32 slot;
    s32 heading;
    s32 group;
    f32 offset;

    if (odd)
        slot = 11 - ((u32)rank / 2 + odd);
    else
        slot = (u32)rank / 2;

    heading = (u16)(((jitter + (slot % 11) * PES6_FULL_TURN) / 11 + 7 * (PES6_FULL_TURN / 8)) %
                    PES6_FULL_TURN);
    if (D_00CBCAD8[0] < 0.0f)
        heading = (u16)(((u16)heading + PES6_HALF_TURN) % PES6_FULL_TURN);
    if (D_00CBCAD8[0] * D_00CBCADC[0] < 0.0f)
        heading = (u16)(((u16)heading + PES6_QUARTER_TURN) % PES6_FULL_TURN);

    ctx->actor->aimX = D_00CBCAD8[0] + func_00BBB990(heading, 768);
    offset = func_00BBB9C0(heading, 768);
    ctx->actor->aimZ = *(const volatile f32 *)D_00CBCADC + offset;
    ctx->actor->presentationHeading = func_009B3480(ctx->matchPlayer, D_00CBCAD8[0], D_00CBCADC[0]);

    if (ctx != lead) {
        u32 leadDistance =
            func_009B33A0(lead->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);
        u32 distance =
            func_009B33A0(ctx->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);
        if (distance >= leadDistance / 2) {
            if (distance < leadDistance)
                group = 3;
            else
                group = 4;
        } else {
            group = 2;
        }
    } else {
        group = 4;
    }
    func_00BD4040(ctx, (u8)group);
    func_00BD3BA0(ctx, 4, 1);
    func_00BD3BA0(ctx, 5, 1);
    func_00BD3BA0(ctx, 0, 1);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    ctx->actor->action = 146;
}
