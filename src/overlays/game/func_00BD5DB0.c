/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_clip_selection.h"
#include "pes6/set_piece_heading.h"

extern s32 func_00207D10(HeadingMotion *playback);
extern void func_00208610(HeadingMotion *playback);
extern void func_00B2ACF0(PairedContext *ctx);
extern void func_00B35340(PairedContext *ctx);
extern void func_00BD3BA0(PairedContext *ctx, s32 bit, s32 enabled);
extern s32 func_00BD40A0(PairedContext *ctx);
extern s32 func_00BD60B0(PairedContext *ctx);
extern s32 func_00BD6290(PairedContext *ctx, f32 x, f32 z);
extern s32 func_00BD6530(PairedContext *ctx, f32 x, f32 z);

s32 func_00BD5DB0(PairedContext *ctx, f32 x, f32 z) {
    s32 finished = 0;

    switch (ctx->control->pad0f[1]) {
    case 0:
        ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, x, z);
        ctx->control->pad0f[1]++;
        /* fall through */
    case 1:
        if (func_00BD6530(ctx, x, z)) {
            ctx->control->pad0f[1] = 7;
            break;
        }
        ctx->control->pad0f[1]++;
        /* fall through */
    case 2:
        if (!func_00BD40A0(ctx))
            break;
        ctx->control->pad0f[1]++;
        /* fall through */
    case 3:
        ctx->control->pad0f[1]++;
        /* fall through */
    case 4: {
        u8 previous;
        u8 group;
        ctx->control->mode12 = 4;
        previous = ctx->control->movementGroup;
        /* The speed comparison returns 0 below the band, 1 within it, and 2 above it. */
        switch (func_00BD44E0(ctx, 2)) {
        case 1:
        case 2:
            group = 2;
            break;
        case 0:
            group = 0;
            switch (ctx->actor->playback->clip) {
            case 0:
            case 0x1bf:
                ctx->actor->speed = 0;
                break;
            }
            break;
        }
        func_00BD3BE0(ctx, group);
        ctx->control->nextMovementGroup = previous;
        ctx->control->mode12 = 1;
        ctx->control->pad0f[1]++;
    }
        /* fall through */
    case 5:
        if (!func_00BD60B0(ctx))
            break;
        ctx->control->pad0f[1]++;
        /* fall through */
    case 6:
        if (func_00BD6290(ctx, x, z))
            ctx->control->pad0f[1] = 7;
        else
            ctx->control->pad0f[1] = 8;
        break;
    case 7:
        func_00B2ACF0(ctx);
        func_00B35340(ctx);
        if (func_00207D10(ctx->actor->playback)) {
            switch (ctx->actor->playback->clip) {
            case 0x3ff:
            case 0x400:
            case 0x402:
            case 0x403:
            case 0x585:
            case 0x586:
            case 0x4d6:
            case 0x581:
            case 0x582:
                ctx->control->countdown = ctx->actor->playback->descriptor->followClip;
                break;
            }
            func_00208610(ctx->actor->playback);
            ctx->actor->previousHeading = ctx->actor->heading;
            ctx->control->pad0f[1] = 8;
        }
        break;
    case 8:
        func_00BD3BA0(ctx, 4, 0);
        ctx->actor->movementTicks = 0;
        finished = 1;
        break;
    }
    return finished;
}
