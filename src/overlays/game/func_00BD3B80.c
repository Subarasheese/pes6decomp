/* compiler: mwcc-3.0.1b210 */
#include "pes6/set_piece_actor_presentation.h"

void func_00BD3B80(PairedContext *ctx, u8 mirrored) {
    ctx->control->requestedMirror = mirrored;
    ctx->control->state |= 2;
}
