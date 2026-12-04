/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"
#include "pes6/paired_actor_heading.h"
#include "pes6/set_piece_clip_selection.h"

extern u16 func_009B34C0(f32 x, f32 z, f32 targetX, f32 targetZ);
extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);

s32 func_00BD6290(PairedContext *ctx, f32 targetX, f32 targetZ) {
    s32 started = 0;
    u16 clip = 0;
    s32 group;
    u32 difference;

    ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, targetX, targetZ);
    difference = (u16)pairedTargetHeadingDistance(ctx->actor);
    if ((f32)difference < (50.0f * PES6_FULL_TURN / 360.0f))
        group = 0;
    else if ((f32)difference < (110.0f * PES6_FULL_TURN / 360.0f))
        group = 1;
    else
        group = 2;

    /* Control byte 0x53 selects the movement clip bank. */
    switch (ctx->control->pad53) {
    case 1:
        clip = func_00BD6B20(ctx, group);
        break;
    case 2:
        clip = func_00BD6930(ctx, group);
        break;
    case 3:
    case 4:
        clip = func_00BD6800(ctx, group);
        break;
    }

    if (clip) {
        u16 heading;

        switch (clip) {
        case 0x4ea:
        case 0x4eb:
        case 0x543:
        case 0x551: {
            PairedActor *actor = ctx->actor;
            f32 x = actor->x + func_00BBB990(actor->previousHeading, 1280);
            f32 z = ctx->actor->z + func_00BBB9C0(actor->previousHeading, 1280);
            heading = func_009B34C0(x, z, targetX, targetZ);
            break;
        }
        default:
            heading = ctx->actor->targetHeading;
            break;
        }
        ctx->actor->targetHeading = heading;
        ctx->actor->playback->mirrored = (u16)(ctx->actor->heading - ctx->actor->targetHeading +
                                               PES6_FULL_TURN) <= PES6_HALF_TURN;
        if (ctx->actor->speed <= 0x680)
            func_00209A00(ctx->actor->playback, clip, (u16)(ctx->actor->speed / 512));
        else
            func_00209A00(ctx->actor->playback, clip, 0);
        started = 1;
    }
    return started;
}
