/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

extern s32 func_00B2A9C0(PairedContext *);
extern s32 func_00207D10(PairedPlayback *);
extern void func_00209830(PairedPlayback *);
extern void func_00B31650(HeadingActor *), func_00B2AD40(HeadingActor *);
extern void func_009B37F0(struct Pes6MatchPlayer *);

void func_00B2A6E0(PairedContext *ctx, f32 outXZ[2], u16 *outHeading, u32 endFrame) {
    PairedActor *actor = ctx->actor;
    PairedPlayback *motion = actor->playback;
    f32 savedX;
    u16 savedHeading;
    f32 savedY;
    s32 savedSpeed;
    f32 savedZ;
    u16 savedPreviousHeading;
    f32 savedFrame;
    f32 savedPreviousFrame;
    f32 savedBlend;
    s16 savedTicks;
    u8 savedAdvance;
    u8 savedBlendTicks;
    u16 savedPreviousClip;
    s32 turnFrame;

    savedX = actor->x;
    savedHeading = actor->heading;
    savedY = actor->y;
    savedSpeed = actor->speed;
    savedZ = actor->z;
    savedPreviousHeading = actor->previousHeading;
    savedFrame = motion->frame;
    savedBlend = motion->blend;
    savedPreviousFrame = motion->previousFrame;
    savedTicks = motion->ticks;
    savedAdvance = motion->advance;
    savedBlendTicks = motion->blendTicks;
    savedPreviousClip = motion->previousClip;
    turnFrame = func_00B2A9C0(ctx);

    while (!func_00207D10(ctx->actor->playback)) {
        if (endFrame && ((f32)endFrame < ctx->actor->playback->frame ||
                         func_00207D80(ctx->actor->playback, (u16)endFrame)))
            break;
        if (turnFrame && func_00207D80(ctx->actor->playback, turnFrame)) {
            actor = ctx->actor;
            func_00B35E10(ctx, &actor->aimX, &actor->aimZ);
            actor = ctx->actor;
            ctx->actor->targetHeading =
                func_009B3480((struct Pes6MatchPlayer *)actor, actor->aimX, actor->aimZ);
        }
        actor = ctx->actor;
        if (actor->playback->clip < 0x59a)
            func_00B31650((HeadingActor *)actor);
        else
            func_00B2AD40((HeadingActor *)actor);
        func_009B37F0((struct Pes6MatchPlayer *)ctx->actor);
        func_00209830(ctx->actor->playback);
    }

    /* Return the projected pose before restoring the saved movement and playback fields. */
    outXZ[0] = ctx->actor->x;
    outXZ[1] = ctx->actor->z;
    *outHeading = ctx->actor->heading;

    ctx->actor->x = savedX;
    ctx->actor->y = savedY;
    ctx->actor->z = savedZ;
    ctx->actor->heading = savedHeading;
    ctx->actor->playback->ticks = savedTicks;
    ctx->actor->playback->frame = savedFrame;
    ctx->actor->speed = savedSpeed;
    ctx->actor->previousHeading = savedPreviousHeading;
    ctx->actor->playback->blend = savedBlend;
    ctx->actor->playback->advance = savedAdvance;
    ctx->actor->playback->blendTicks = savedBlendTicks;
    ctx->actor->playback->previousClip = savedPreviousClip;
    ctx->actor->playback->previousFrame = savedPreviousFrame;
}
