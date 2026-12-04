/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_presentation_turn.h"

void func_00BDFE90(PairedContext *ctx) {
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    switch (ctx->control->mode12) {
    case 3:
    case 4:
        startPresentationTurn(ctx, 0x577, 143);
        break;
    }
}
