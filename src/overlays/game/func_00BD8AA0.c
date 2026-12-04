/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"
#include "pes6/set_piece_heading.h"
#include "pes6/ball.h"

extern u8 D_00592370[];
extern u8 func_00BD94C0(PairedContext *ctx);
extern void func_00BD8C50(PairedContext *ctx), func_00BBA080(PairedContext *ctx);
extern void func_00BD7C40(PairedContext *ctx), func_00BD7E70(PairedContext *ctx),
    func_00BD7880(PairedContext *ctx);
extern void func_00BBECD0(PairedContext *ctx);

void func_00BD8AA0(PairedContext *ctx) {
    ctx->control->command = 255;
    if (!ctx->matchPlayer->controller) {
        func_00BBECD0(ctx);
        return;
    }

    if (D_00CBCAD1[0] == 21 && ctx->actor->id == func_00BF6270()) {
        func_00BD8C50(ctx);
        return;
    }
    if (D_00592370[0] && func_00BBB8C0(10) > 5) {
        func_00BD8C50(ctx);
        return;
    }

    if ((u16)func_009B3070(func_009B3480(ctx->matchPlayer, Pes6Ball_Current->trajectoryX[0],
                                         Pes6Ball_Current->trajectoryZ[0]),
                           ctx->actor->heading) >= 0x4000 &&
        func_00BD94C0(ctx) == 1) {
        func_0027A600(ctx->matchPlayer, 0);
        ctx->actor->speed = 0;
        ctx->actor->targetHeading = func_009B3480(
            ctx->matchPlayer, Pes6Ball_Current->trajectoryX[0], Pes6Ball_Current->trajectoryZ[0]);
        ctx->control->command = 58;
        func_00BBA080(ctx);
        return;
    }

    switch (func_00BD94C0(ctx)) {
    case 0:
        func_00BD7880(ctx);
        break;
    case 1:
        func_00BD7E70(ctx);
        break;
    case 2:
        func_00BD7C40(ctx);
        break;
    }
}
