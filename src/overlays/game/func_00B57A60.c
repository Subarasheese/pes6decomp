/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#pragma inline_depth(16)
#include "pes6/animation_clip_percent.h"
#include "pes6/paired_action_commands.h"
#include "pes6/paired_directional_target.h"
#include "pes6/target_heading.h"
#include "pes6/ball.h"

extern u8 D_00CBCDE3[], D_00CBCB37[];
extern s32 func_00284E60(const Pes6MatchPlayer *player, s32 direction, s32 speed, s32 lift);
extern s32 func_00979270(Pes6MatchPlayer *player, s32 mode);
extern void func_00AA6970(Pes6MatchPlayer *player, u16 heading);
extern void func_00AA4A30(Pes6MatchPlayer *player, u16 heading, u16 clip);
extern void func_0097A6D0(Pes6MatchPlayer *player, u16 heading);
extern void func_00AA1110(Pes6MatchPlayer *player);
extern s32 func_00BA87B0(PairedContext *ctx, s32 command);
extern void func_00B562C0(PairedContext *ctx), func_00B56180(PairedContext *ctx);
extern void func_00B2ACF0(PairedContext *ctx), func_00BD4040(PairedContext *ctx, u8 mode);
extern s32 func_00207D10(HeadingMotion *playback);
extern void func_002075B0(HeadingMotion *playback, s32 clip, s32 frame, s32 ticks);
extern void func_00207BE0(HeadingMotion *playback);
extern s32 func_00BB1310(s32 code);
extern void func_00B56510(PairedContext *ctx), func_00B55E00(PairedContext *ctx);
extern void func_00B559C0(PairedContext *ctx), func_00B55180(PairedContext *ctx);
extern void func_00B54D90(PairedContext *ctx), func_00B54AA0(PairedContext *ctx);
extern void func_00B54990(PairedContext *ctx), func_00B54730(PairedContext *ctx);
extern void func_00B544A0(PairedContext *ctx), func_00B54310(PairedContext *ctx);
extern void func_00BA8570(PairedContext *ctx), func_00B53A10(PairedContext *ctx);
extern void func_00B577E0(PairedContext *ctx);

static inline void faceCurrentHeading(PairedContext *ctx) {
    ctx->actor->targetHeading = ctx->actor->heading;
}

static inline s32 distanceToAim(PairedContext *ctx) {
    return func_009B33A0(ctx->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);
}

static inline void refreshPairedTarget(PairedContext *ctx) {
    PairedActor *actor;
    func_00B619E0(ctx);
    actor = ctx->actor;
    ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, actor->aimX, actor->aimZ);
}

static inline void limitSpeedChange(s32 *speed, s32 upper, s32 lower) {
    if (*speed > upper)
        *speed = upper;
    else if (lower > *speed)
        *speed = lower;
}

void func_00B57A60(Pes6MatchPlayer *player) {
    PairedContext *ctx = func_00B2A420(player->id);
    PairedContext *other;
    PairedActor *actor;
    Pes6MatchPlayer *partner;
    s32 before, delta;
    s32 clip;

    if (ctx->actor->actionGroup != 0 && ctx->actor->actionGroup != 0xff)
        ctx->actor->actionGroup = 3;
    if (ctx->actor->id == Pes6MatchState_Current.owner) {
        PairedActor *owner = ctx->actor;
        s32 speed = owner->speed / 2;
        func_00284E60(ctx->matchPlayer, owner->heading, speed, 0);
    }
    switch ((u16)ctx->actor->action) {
    case 0:
        func_00B56510(ctx);
        break;
    case 1:
        partner = Pes6MatchPlayer_Get(D_00CBCDE3[0]);
        if (func_00979270(ctx->matchPlayer, 0)) {
            if (!ctx->control->command) {
                refreshPairedTarget(ctx);
                if (pairedDistanceSquared((const PairedActor *)partner, ctx->actor) < 0x40000 &&
                    ctx->actor->id != partner->id) {
                    ctx->actor->targetHeading =
                        ((u16)func_009B33F0(ctx->matchPlayer, partner) + 0x8000) % 0x10000;
                }
                ctx->control->command = 0x39;
            }
            applyPairedCommand(ctx);
        }
        break;
    case 2:
        func_00AA6970(ctx->matchPlayer, ctx->actor->heading);
        if ((u32)distanceToAim(ctx) <= 0x40000) {
            faceCurrentHeading(ctx);
            setPairedCommand(ctx, 0x38);
        }
        break;
    case 3:
        func_00AA4A30(ctx->matchPlayer, ctx->actor->targetHeading, ctx->actor->playback->clip);
        if ((u32)distanceToAim(ctx) <= 0x40000) {
            func_0097A6D0(ctx->matchPlayer, ctx->actor->heading);
            faceCurrentHeading(ctx);
            ctx->control->command = 0;
            ctx->actor->action = 1;
        }
        break;
    case 4:
        func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
        if (func_00BA87B0(ctx, ctx->control->command) && func_00BBB8C0(10) < 6)
            applyPairedCommand(ctx);
        break;
    case 5:
        func_00B562C0(ctx);
        break;
    case 6:
        func_00B56180(ctx);
        break;
    case 7:
        func_00B2ACF0(ctx);
        if (func_00207D10(ctx->actor->playback)) {
            func_00209540(ctx->actor->playback, 0x48e,
                          ctx->actor->playback->descriptor->followPercent);
            faceCurrentHeading(ctx);
            ctx->actor->actionGroup = 0;
            actor = ctx->actor;
            actor->aimX = actor->x + func_00BBB990(actor->heading, 0x800);
            actor = ctx->actor;
            actor->aimZ = actor->z + func_00BBB9C0(actor->heading, 0x800);
            func_00BD4040(ctx, 1);
            ctx->actor->action = 4;
        }
        break;
    case 8:
        other = func_00B2A420(func_00BF6270());
        func_00B2ACF0(ctx);
        if (!func_00C01090(0xb) && !func_00C01090(0xc) && D_00CBCB37[0] == 0x17) {
            clip = (u16)func_00BB1310(0xa0);
            if (ctx->control->nextClip == clip && ctx->actor->playback->clip != clip &&
                !(other->actor->playback->frame < 304.0f))
                func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        }
        break;
    case 9:
        func_00B55E00(ctx);
        break;
    case 10:
        func_00B559C0(ctx);
        break;
    case 11:
        other = func_00B2A420(0);
        func_00B2ACF0(ctx);
        func_00207BE0(ctx->actor->playback);
        clip = (u16)func_00BB1310(0x6e);
        if (ctx->actor->playback->clip == 0x406 && other->actor->playback->clip == clip &&
            !(other->actor->playback->frame < 102.0f)) {
            func_002075B0(ctx->actor->playback, (u16)func_00BB1310(0xd0), 0, 8);
        }
        break;
    case 12:
        func_00B55180(ctx);
        break;
    case 13:
        func_00B54D90(ctx);
        break;
    case 14:
        ctx->actor->targetHeading = func_009B33F0(ctx->matchPlayer, &Pes6MatchPlayers[0]);
        func_00AA6970(ctx->matchPlayer, ctx->actor->targetHeading);
        if (pairedDistanceSquared((const PairedActor *)&Pes6MatchPlayers[0], ctx->actor) <=
                0x400000 &&
            func_00BA87B0(ctx, 0x38)) {
            faceCurrentHeading(ctx);
            setPairedCommand(ctx, 0x38);
        }
        break;
    case 15:
        func_00B54AA0(ctx);
        break;
    case 16:
        func_00B54990(ctx);
        break;
    case 17:
        func_00B54730(ctx);
        break;
    case 18:
        func_00B544A0(ctx);
        break;
    case 19:
        before = ctx->actor->speed;
        func_00B2ACF0(ctx);
        limitSpeedChange(&ctx->actor->speed, before + 0x200, before - 0x200);
        if (func_00207D10(ctx->actor->playback)) {
            func_00BA8570(ctx);
            func_00B53A10(ctx);
        }
        break;
    case 20:
        delta = ctx->actor->heading - ctx->actor->targetHeading;
        if (delta)
            ctx->actor->playback->mirrored = ((delta + 0x10000) & 0xffff) <= 0x8000;
        if (ctx->control->command == 0x13) {
            ctx->actor->repeats = func_00BBB8C0(4);
            func_002075B0(ctx->actor->playback, 0x447, 0, 8);
        }
        ctx->actor->action = 0x15;
        break;
    case 21:
        func_00B54310(ctx);
        break;
    case 22:
        func_00B2ACF0(ctx);
        if (func_00207D10(ctx->actor->playback)) {
            func_00BA8570(ctx);
            ctx->actor->action = 0x17;
        }
        break;
    case 23:
        func_00B2ACF0(ctx);
        if (func_00207D10(ctx->actor->playback)) {
            func_00BA8570(ctx);
            func_00B53A10(ctx);
        }
        break;
    }
    func_00B577E0(ctx);
    func_00AA1110(ctx->matchPlayer);
}
