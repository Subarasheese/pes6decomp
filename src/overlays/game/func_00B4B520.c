/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"
extern u8 D_00CBCDE3[];
extern u32 func_00BF6260(void);
extern s32 func_00BF6280(void);
extern u8 Pes6MatchFlow_GetState(s32 side);
extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);
extern void func_00BD4040(PairedContext *ctx, s32 mode), func_00B4A420(PairedContext *ctx),
    func_00208610(HeadingMotion *motion);

static inline void aimAhead(PairedContext *ctx, s32 action) {
    PairedActor *actor = ctx->actor;
    actor->aimX = actor->x + (f32)func_00BBB990(actor->heading, 0x800);
    actor = ctx->actor;
    actor->aimZ = actor->z + (f32)func_00BBB9C0(actor->heading, 0x800);
    ctx->actor->action = action;
    func_00BD4040(ctx, 1);
}

static inline void capEarlySpeed(s32 *speed, s32 before) {
    if (*speed > before)
        *speed = before;
    else if (*speed < before - 512)
        *speed = before - 512;
}

void func_00B4B520(PairedContext *ctx) {
    s32 before;
    PairedContext *partner;
    ClipTransitionActor *actor;
    HeadingMotion *motion;
    if ((u8)Pes6MatchFlow_GetState(1) == 12 && func_00BF6280() == 2)
        partner = func_00B2A420(func_00BF6260());
    else
        partner = func_00B2A420(D_00CBCDE3[0]);
    before = ctx->actor->speed;
    func_00B2ACF0(&ctx->clipActor);
    if (ctx->actor->playback->clip == 0x3fb && ctx->actor->playback->frame <= 28.0f)
        capEarlySpeed(&ctx->actor->speed, before);
    else
        limit_step(&ctx->actor->speed, before);
    actor = ctx->clipActor;
    if (actor->repeats > 0 &&
        func_00207D80(actor->playback, actor->playback->descriptor->phase2 * 2)) {
        rewind_repeated_clip(&ctx->clipActor, 1);
        return;
    }
    motion = ctx->actor->playback;
    switch (motion->clip) {
    default:
        if (func_00207D10(motion)) {
            func_00208610(ctx->actor->playback);
            func_00B4A420(ctx);
        }
        break;
    case 0x3fb:
        if (func_00207D10(motion))
            aimAhead(ctx, 0xe);
        break;
    case 0x494:
        if (func_00207D10(motion)) {
            motion = ctx->actor->playback;
            motion->frame = motion->descriptor->phase1 * 2;
        }
        break;
    case 0x40e:
        if (partner->actor->playback->clip != 0x40d && func_00207D80(motion, 112))
            ctx->actor->playback->frame = 68.0f;
        if (partner->actor->playback->clip == 0x40d &&
            func_00207D80(partner->actor->playback, 34)) {
            f32 *frame = &ctx->actor->playback->frame;
            if (*frame <= 100.0f)
                *frame = 114.0f;
        }
        if (func_00207D10(ctx->actor->playback)) {
            func_00208610(ctx->actor->playback);
            aimAhead(ctx, 4);
        }
        break;
    }
}
