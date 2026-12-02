/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/https/montgomery_state.h"

extern void func_00BA4338(BIGNUM *number);
extern void func_00BC0A88(void *allocation);

void func_00BA5690(BN_MONT_CTX *ctx)
{
    func_00BA4338(&ctx->RR);
    func_00BA4338(&ctx->N);
    func_00BA4338(&ctx->Ni);
    if (ctx->flags & 1)
        func_00BC0A88(ctx);
}
