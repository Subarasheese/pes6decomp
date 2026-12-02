/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/montgomery_state.h"

extern void func_00BA4480(BIGNUM *number);

void func_00BA5648(BN_MONT_CTX *ctx)
{
    ctx->use_word = 0;
    ctx->ri = 0;
    func_00BA4480(&ctx->RR);
    func_00BA4480(&ctx->N);
    func_00BA4480(&ctx->Ni);
    ctx->flags = 0;
}
