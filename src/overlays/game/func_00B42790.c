/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"
#include "pes6/set_piece_heading.h"

extern u16 func_00B42980(const u8 *choices, u8 count, u8 *maximum);
extern u16 func_009B3220(u16 target, u16 current, u16 step);

static inline u8 currentDirectionBlocked(u16 current)
{
    s32 sector = (u16)((u32)current >> 13) & 15;
    if (sector >= 8)
        return 0;
    if (D_00CB5374[sector % 8] >= 4)
        return 1;
    return 0;
}
u16 func_00B42790(PairedContext *ctx, const u8 *choices, u8 count, u8 maximumCost)
{
    u8 limit = maximumCost;
    u16 target = func_00B42980(choices, count, &limit);
    u16 heading;
    if (target == 0xffff) {
        u8 retryCost = 8;
        target = func_00B42980(choices, 8, &retryCost);
    }
    if (target == 0xffff)
        heading = ctx->actor->heading;
    else if (currentDirectionBlocked(ctx->actor->previousHeading))
        heading = target;
    else if (limit == 3 || func_009B3070(ctx->actor->previousHeading, target) >= 0x2000)
        heading = func_009B3220(target, ctx->actor->previousHeading, 0x120);
    else if (limit <= 1) {
        if (D_00CBCB14[0] % 3 == 0)
            heading = func_009B3220(target, ctx->actor->previousHeading, 0x120);
        else
            heading = func_009B3220(target, ctx->actor->previousHeading, 0x40);
    } else if (limit <= 2) {
        if (!(D_00CBCB14[0] & 1))
            heading = func_009B3220(target, ctx->actor->previousHeading, 0x120);
        else
            heading = func_009B3220(target, ctx->actor->previousHeading, 0x40);
    } else
        heading = target;
    ctx->actor->previousHeading = heading;
    return heading;
}
