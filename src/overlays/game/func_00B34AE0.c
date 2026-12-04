/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_opening.h"

extern f32 D_00591BEC[];

static inline u32 movementReachSquared(s32 frames, s32 speed) {
    f32 reach = (f32)(frames * speed) / D_00591BEC[0];
    return (u32)(reach * reach);
}

void func_00B34AE0(PairedContext *ctx, s32 frames, u32 group) {
    u32 limit6, limit5, limit4, limit3, limit2, limit1;
    u32 currentLimit, distanceSquared;

    limit6 = movementReachSquared(frames, 8192);
    limit5 = movementReachSquared(frames, 7424);
    limit4 = movementReachSquared(frames, 6400);
    limit3 = movementReachSquared(frames, 4864);
    limit2 = movementReachSquared(frames, 3328);
    limit1 = movementReachSquared(frames, 1664);

    /* Match scripts and pattern clips supply movement groups 1 through 6. */
    switch (group) {
    case 6:
        currentLimit = limit6;
        break;
    case 5:
        currentLimit = limit5;
        break;
    case 4:
        currentLimit = limit4;
        break;
    case 3:
        currentLimit = limit3;
        break;
    case 2:
        currentLimit = limit2;
        break;
    case 1:
        currentLimit = limit1;
        break;
    case 0:
        break;
    }
    distanceSquared = func_009B33A0((struct Pes6MatchPlayer *)ctx->actor,
                                    (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);
    if (currentLimit + 0x10000 < distanceSquared) {
        if (distanceSquared < limit1)
            func_00BD3BE0(ctx, 1);
        else if (distanceSquared < limit2)
            func_00BD3BE0(ctx, 2);
        else if (distanceSquared < limit3)
            func_00BD3BE0(ctx, 3);
        else if (distanceSquared < limit4)
            func_00BD3BE0(ctx, 4);
        else if (distanceSquared < limit5)
            func_00BD3BE0(ctx, 5);
        else
            func_00BD3BE0(ctx, 6);
    } else if (distanceSquared < currentLimit) {
        if (distanceSquared > limit6)
            func_00BD3BE0(ctx, 6);
        else if (distanceSquared > limit5)
            func_00BD3BE0(ctx, 5);
        else if (distanceSquared > limit4)
            func_00BD3BE0(ctx, 4);
        else if (distanceSquared > limit3)
            func_00BD3BE0(ctx, 3);
        else if (distanceSquared > limit2)
            func_00BD3BE0(ctx, 2);
        else
            func_00BD3BE0(ctx, 1);
    } else {
        func_00BD3BE0(ctx, (u8)group);
    }
}
