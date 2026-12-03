/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(12)
#include "pes6/paired_running_action.h"
#include "pes6/player_clip_transition.h"
#include "pes6/ball.h"
#include "pes6/heading.h"
extern u8 D_00CBCB37[];
extern u16 D_00CBCB34[];
extern f32 D_00591E6C[], D_00591E70[], D_00591E74[];
extern u16 func_00BB1310(s32 id);
extern void func_00207BE0(HeadingMotion *), func_00208610(HeadingMotion *);
extern void func_00B84790(PairedContext *ctx, u16 clip, u16 heading, u8 mirrored, s32 sample,
                          f32 frame);
extern void func_00286E00(struct Pes6BallModel *model, f32 pitch, f32 yaw, f32 speed);
extern s32 func_00284E60(const struct Pes6MatchPlayer *player, s32 direction, s32 speed, s32 lift);
extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);
extern void func_00BD4040(PairedContext *ctx, s32 mode);
extern s32 func_00BA87B0(PairedContext *ctx, s32 command);

static inline void tryRunningCommand(PairedContext *ctx, s32 command) {
    if (func_00BA87B0(ctx, command)) {
        u8 *count = &ctx->actor->repeats;
        if (*count > 0) {
            if (*count != 0)
                --*count;
        } else {
            ctx->control->command = command;
            applyRunningCommand(ctx);
        }
    }
}
static inline void trackClipBall(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    HeadingMotion *motion = actor->playback;
    func_00B84790(ctx, motion->clip, actor->heading, motion->mirrored, 1, motion->frame);
    Pes6Ball_Current->pos[0] = D_00591E6C[0];
    Pes6Ball_Current->pos[1] = D_00591E70[0];
    Pes6Ball_Current->pos[2] = D_00591E74[0];
}
static inline void kickBackwards(PairedContext *ctx, s32 speed, s32 lift) {
    func_00284E60(ctx->matchPlayer, (u16)((ctx->actor->heading + PES6_HALF_TURN) % PES6_FULL_TURN),
                  speed, lift);
    D_00CBCB34[0] &= ~2;
}
static inline void finishBallClip(PairedContext *ctx, s32 saveHeading) {
    PairedActor *actor;
    func_00208610(ctx->actor->playback);
    ctx->control->command = 0xff;
    if (saveHeading)
        ctx->actor->previousHeading = ctx->actor->heading;
    actor = ctx->actor;
    actor->aimX = actor->x + (f32)func_00BBB990(actor->heading, 0x1000);
    actor = ctx->actor;
    actor->aimZ = actor->z + (f32)func_00BBB9C0(actor->heading, 0x1000);
    ctx->actor->action = 4;
    ctx->actor->actionGroup = 0;
    func_00BD4040(ctx, 2);
    ctx->control->movementClip = 0x409;
}
static inline f32 ballDisplacementSquared(f32 oldX, f32 oldZ) {
    f32 dx = oldX - Pes6Ball_Current->pos[0];
    f32 dz = oldZ - Pes6Ball_Current->pos[2];
    return dx * dx + dz * dz;
}
static inline void spinBall(f32 dist, f32 scale) {
    func_00286E00(Pes6Ball_Current->model, 16384.0f, 0.0f, dist * scale);
}
void func_00B4C4B0(PairedContext *ctx) {
    PairedContext *first = func_00B2A420(0);
    HeadingMotion *motion;
    s32 clip;
    f32 frame, oldZ, oldX, dsq;
    func_00B2ACF0(&ctx->clipActor);
    func_00207BE0(ctx->actor->playback);
    switch (D_00CBCB37[0]) {
    case 26:
        clip = (u16)func_00BB1310(0x83);
        motion = first->actor->playback;
        if (motion->clip == clip && !(motion->frame < 8.0f)) {
            func_002075B0(ctx->actor->playback, (u16)func_00BB1310(0x47), 0, 8);
            ctx->actor->action = 8;
        }
        break;
    case 27:
        clip = (u16)func_00BB1310(0xcf);
        motion = ctx->actor->playback;
        if (motion->clip == 0x406 && !(first->actor->playback->frame < 28.0f))
            func_00209A00(motion, (u16)clip, 0);
        oldX = Pes6Ball_Current->pos[0];
        oldZ = Pes6Ball_Current->pos[2];
        motion = ctx->actor->playback;
        if (motion->clip == clip && !(motion->frame < 52.0f) && motion->frame <= 256.0f) {
            trackClipBall(ctx);
            frame = ctx->actor->playback->frame;
            if (!(frame < 204.0f) && frame <= 240.0f)
                spinBall(ballDisplacementSquared(oldX, oldZ), -1.0f);
        } else if (motion->clip == clip && func_00207D80(motion, 258)) {
            kickBackwards(ctx, 0x1200, 35);
        }
        motion = ctx->actor->playback;
        if (motion->clip == clip && func_00207D10(motion))
            finishBallClip(ctx, 0);
        break;
    case 12:
        tryRunningCommand(ctx, 0x22);
        break;
    case 13:
        tryRunningCommand(ctx, 0x23);
        break;
    case 14:
        tryRunningCommand(ctx, 0x24);
        break;
    case 15:
        tryRunningCommand(ctx, 0x25);
        break;
    case 16:
        tryRunningCommand(ctx, 0x26);
        break;
    case 17:
        tryRunningCommand(ctx, 0x27);
        break;
    case 18:
        tryRunningCommand(ctx, 0x14);
        break;

    case 9:
        oldX = Pes6Ball_Current->pos[0];
        oldZ = Pes6Ball_Current->pos[2];
        motion = ctx->actor->playback;
        frame = motion->frame;
        if (!(frame < 20.0f) && frame <= 238.0f) {
            trackClipBall(ctx);
            frame = ctx->actor->playback->frame;
            if (!(frame < 140.0f) && frame <= 232.0f) {
                dsq = ballDisplacementSquared(oldX, oldZ);
                if (frame <= 162.0f)
                    spinBall(dsq, 10.0f);
                else if (frame <= 196.0f)
                    spinBall(dsq, -10.0f);
                else
                    spinBall(dsq, 56.0f);
            }
        } else if (func_00207D80(motion, 240)) {
            kickBackwards(ctx, 0xb00, -40);
        }
        if (func_00207D10(ctx->actor->playback))
            finishBallClip(ctx, 1);
        break;
    }
}
