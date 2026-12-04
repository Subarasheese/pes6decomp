/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"

extern f32 D_00CBCAD8[], D_00CBCADC[];

void func_00B3A930(PairedContext *ctx)
{
    if (ctx->control->alternate != 0)
        return;
    func_00B3A990(ctx);
    D_00CBCAD8[0] = ctx->actor->aimX;
    D_00CBCADC[0] = ctx->actor->aimZ;
}
