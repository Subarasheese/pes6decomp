/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_opening.h"

extern void func_00BD4040(PairedContext *, s32), func_00BD3B80(PairedContext *, u8);
extern f32 D_00591BEC[], D_00CBCAD8[], D_00CBCADC[];
extern u16 D_00CBCD60[];

void func_00B8DBD0(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(func_00BF6270());
    u32 distance = (u32)(s32)setPieceAimDistance(ctx->actor);
    u32 scaled = (u32)((f32)distance * D_00591BEC[0] / 6400.0f);

    if (ctx == lead) {
        func_00B364D0(0);
        func_00BD4040(ctx, 5);
        func_00BD3BA0(ctx, 4, 1);
        ctx->actor->action = 0x39;
        if (D_00CBCAD8[0] * D_00CBCADC[0] < 0.0f) {
            D_00CBCD8E[0] = 0;
        } else {
            D_00CBCD8E[0] = 1;
        }
        func_00BD3B80(ctx, D_00CBCD8E[0]);
        ctx->actor->field50 = 1;
    } else if (ctx->control->alternate) {
        if (ctx->control->mode12 != 2) {
            s32 group = 3;
            if (scaled > (u32)(D_00CBCD60[0] / 3))
                group = 4;
            func_00BD4040(ctx, group);
            ctx->actor->action = 0x41;
        } else {
            func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
            return;
        }
    } else {
        ctx->actor->action = 0x7f;
    }
}
