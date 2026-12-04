/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_presentation_turn.h"

void func_00BE0340(PairedContext *ctx) {
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    switch (ctx->control->mode12) {
    case 3:
    case 4:
    case 5:
        if (ctx->actor->speed <= 0x680)
            startPresentationTurn(ctx, 0x4e6, 139);
        break;
    }
}
