/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/hmac_state.h"

void func_00BB5708(HmacContext *ctx)
{
    if (ctx->working)
        func_00BB48D0(ctx->working);
    if (ctx->inner)
        func_00BB48D0(ctx->inner);
    if (ctx->outer)
        func_00BB48D0(ctx->outer);
    func_001C48E8(ctx, 0, sizeof(*ctx));
    func_00BC0A88(ctx);
}
