/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_opening.h"

void func_00B8D950(PairedContext *ctx) {
    u8 mode = func_00B3C280(ctx);
    captureSetPieceAim(ctx);
    if ((mode == 1 || mode == 2) &&
        (ctx->control->mode12 == 3 || ctx->control->mode12 == 4) &&
        func_002079F0(ctx->actor->playback, D_00CBCD50[0])) {
        if (func_00B36450() && !func_00B3B740(ctx)) {
            if (mode == 2 && ctx->actor->field50) {
                --ctx->actor->field50;
                return;
            }
        } else {
            func_00BE2800(ctx);
            D_00CBCD81[0] = 0xff;
            return;
        }
        func_00B89870(ctx);
        D_00CBCD81[0] = 1;
        func_00B364D0(2);
        func_00209A00(ctx->actor->playback, 0x59a, 0);
        func_00207390(ctx->actor->playback, 8);
        ctx->actor->heading = ctx->actor->previousHeading;
        ctx->actor->repeats = 0;
        mirrorSetPieceOpening(ctx);
        ctx->actor->action = 0x3a;
    } else if ((mode == 1 || mode == 2) && (ctx->control->state & 0x20)) {
        func_00BD3BA0(ctx, 5, 0);
    }
}
