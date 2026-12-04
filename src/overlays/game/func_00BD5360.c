/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_movement_playback.h"
#include "pes6/heading.h"

extern void func_00AFB7C0(PairedActor *actor, s32 speed, s32 step);

void func_00BD5360(PairedContext *ctx, s32 target, u32 difference) {
    u8 group = ctx->control->movementGroup;
    s32 speed;
    u16 heading;
    u8 previousTier;
    if (group == 6 && (f32)difference > (50.0f * PES6_FULL_TURN / 360.0f))
        group = 3;
    speed = D_00CB2418[group];
    heading = func_009B3220(target, ctx->actor->heading, 0x80);
    ctx->actor->previousHeading = heading;
    ctx->actor->heading = heading;
    previousTier = (u8)pairedSpeedTier(ctx);
    func_00AFB7C0(ctx->actor, speed, 0x20);
    if ((u8)previousTier != (u8)pairedSpeedTier(ctx))
        updateMovementClip(ctx);
}
