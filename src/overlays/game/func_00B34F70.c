/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_opening.h"

void func_00B34F70(PairedContext *ctx, PairedContext *lead) {
    s32 group = lead->control->movementGroup;
    u32 distanceSquared = func_009B33A0((struct Pes6MatchPlayer *)ctx->actor,
                                       (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);

    if (distanceSquared < 128 * 128) {
        func_00BD3BE0(ctx, (u8)group);
    } else if (distanceSquared < 384 * 384) {
        switch (group) {
        case 0:
            break;
        case 5:
        case 6:
            func_00BD3BE0(ctx, 6);
            break;
        case 4:
            func_00BD3BE0(ctx, 5);
            break;
        case 3:
            func_00BD3BE0(ctx, 4);
            break;
        case 2:
            func_00BD3BE0(ctx, 3);
            break;
        case 1:
            func_00BD3BE0(ctx, 2);
            break;
        }
    } else if (distanceSquared < 768 * 768) {
        switch (group) {
        case 0:
            break;
        case 4:
        case 5:
        case 6:
            func_00BD3BE0(ctx, 6);
            break;
        case 3:
            func_00BD3BE0(ctx, 5);
            break;
        case 2:
            func_00BD3BE0(ctx, 4);
            break;
        case 1:
            func_00BD3BE0(ctx, 3);
            break;
        }
    } else {
        func_00BD3BE0(ctx, 6);
    }
}
