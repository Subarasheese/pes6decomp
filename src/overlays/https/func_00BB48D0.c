/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/hmac_state.h"

void func_00BB48D0(RcomEvpDigest *ctx)
{
    if (ctx->state) {
        func_001C48E8(ctx->state, 0, ctx->stateSize);
        func_00BC0A88(ctx->state);
    }
    func_00BC0A88(ctx);
}
