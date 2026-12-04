/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

void func_00B8BD40(PairedContext *ctx) {
    PairedContext *partner = func_00B2A420(func_00BF6270());
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    if (func_00B364C0() == 2 && D_00CBCD81[0] < 3 && partner->actor->repeats &&
        func_00B3B1F0(ctx)) {
        if (D_00CBCD81[0] != 2) {
            adjust_paired_speed(ctx);
            D_00CBCD81[0] = 0xff;
        } else {
            D_00CBCD81[0] = 3;
            partner->actor->repeats = 0;
            ctx->actor->actionGroup = 0xff;
            ctx->control->enabled = 1;
            func_0027A600(ctx->matchPlayer, 0);
            ctx->control->countdown = 0;
            ctx->control->flag0e = 0;
            ctx->actor->heading = D_00CBCAFE[0];
            ctx->actor->playback->mirrored = partner->actor->playback->mirrored;
            func_00209A00(ctx->actor->playback, 0x59d, 0);
            func_00207390(ctx->actor->playback, 8);
            func_00B84330(ctx, func_00BF6270() & 0xff, ctx->actor->heading, 0, D_00CBCD72[0], 1);
            ctx->actor->action = 0x3e;
        }
    } else if (ctx->control->triggers[1] & 0x80) {
        adjust_paired_speed(ctx);
        D_00CBCD81[0] = 0xff;
    } else if (D_00CBCD81[0] == 0xff) {
        --D_00CBCD8C[0];
        func_00B89C70(ctx);
    }
}
