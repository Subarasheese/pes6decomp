/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(12)
#include "pes6/paired_actor_heading.h"
#include "pes6/paired_action_commands.h"
#include "pes6/paired_running_action.h"
extern u8 D_00CBCDE3[], D_00CBCB36[];
extern u8 Pes6MatchFlow_GetState(s32 side);
extern s32 func_00BF6280(void);
extern u32 func_00BF6260(void);
extern void func_00BD3BA0(PairedContext *, s32, s32), func_00BD4040(PairedContext *, s32);
extern s32 func_00C01090(s32 flag);

static inline void resumeMovement(PairedContext *ctx, s32 distance, s32 mode) {
    PairedActor *actor;
    ctx->actor->previousHeading = ctx->actor->heading;
    actor = ctx->actor;
    actor->aimX = actor->x + (f32)func_00BBB990(actor->heading, distance);
    actor = ctx->actor;
    actor->aimZ = actor->z + (f32)func_00BBB9C0(actor->heading, distance);
    ctx->actor->action = 4;
    func_00BD4040(ctx, mode);
    func_00BD3BA0(ctx, 2, 1);
}

static inline void alternateCommand(PairedContext *ctx, u8 command, u8 alternate) {
    if (ctx->control->command != command)
        ctx->control->command = command;
    else
        ctx->control->command = alternate;
}

static inline void selectGroupCommand(PairedContext *ctx) {
    u8 mode = D_00CBCB36[0];
    if (mode == 1 || mode == 2 || mode == 4) {
        switch (func_00BBB8C0(4)) {
        case 0:
            alternateCommand(ctx, 8, 0x1b);
            break;
        case 1:
            alternateCommand(ctx, 0x1b, 0x19);
            break;
        case 2:
            alternateCommand(ctx, 0x19, 8);
            break;
        case 3:
        default:
            if (ctx->control->command != 0x1a && !func_00C01090(0xe) && !func_00C01090(0xf))
                ctx->control->command = 0x1a;
            else
                ctx->control->command = 8;
            break;
        }
    } else if (mode == 3) {
        switch (func_00BBB8C0(6)) {
        case 0:
            alternateCommand(ctx, 8, 0x1b);
            break;
        case 1:
            alternateCommand(ctx, 0x1b, 0x19);
            break;
        case 2:
            alternateCommand(ctx, 0x19, 0xa);
            break;
        case 3:
            alternateCommand(ctx, 0xa, 0x10);
            break;
        case 4:
            alternateCommand(ctx, 0x10, 0xb);
            break;
        case 5:
        default:
            alternateCommand(ctx, 0xb, 8);
            break;
        }
    }
}

static inline void chooseTurnCommand(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    if ((u16)pairedTargetHeadingDistance(actor) < 0x4000) {
        switch (func_00BBB8C0(3)) {
        case 0:
            ctx->control->command = 0x39;
            break;
        case 1:
            ctx->control->command = 0x28;
            break;
        case 2:
        default:
            ctx->control->command = 0x29;
            break;
        }
    } else {
        switch (func_00BBB8C0(3)) {
        case 0:
            ctx->control->command = 0x39;
            break;
        case 1:
            ctx->actor->repeats = func_00BBB8C0(2);
            ctx->control->command = 0x13;
            break;
        case 2:
        default:
            ctx->control->command = 6;
            break;
        }
    }
    applyRunningCommand(ctx);
}

void func_00B4A420(PairedContext *ctx) {
    PairedContext *partner, *first;
    if ((u8)Pes6MatchFlow_GetState(1) == 12 && func_00BF6280() == 2)
        partner = func_00B2A420(func_00BF6260());
    else
        partner = func_00B2A420(D_00CBCDE3[0]);
    first = func_00B2A420(0);
    switch (ctx->actor->playback->clip) {
    case 0x1bf:
    case 0x489:
        if ((u8)Pes6MatchFlow_GetState(1) == 12 && func_00BF6280() == 2) {
            if (ctx->control->command == 0x38) {
                ctx->actor->action = 3;
                return;
            }
            chooseTurnCommand(ctx);
        } else {
            if (pairedDistanceSquared(partner->actor, ctx->actor) >= 0x90000)
                ctx->actor->targetHeading = func_009B33F0(ctx->matchPlayer, partner->matchPlayer);
            else
                ctx->actor->targetHeading = func_009B33F0(ctx->matchPlayer, first->matchPlayer);
            ctx->control->command = 0x39;
            applyRunningCommand(ctx);
        }
        break;
    case 0x38c:
    case 0x48e:
    case 0x48f:
        if ((u8)Pes6MatchFlow_GetState(1) == 12 && func_00BF6280() == 2)
            selectGroupCommand(ctx);
        resumeMovement(ctx, 0x800, 1);
        ctx->control->movementClip = ctx->actor->playback->clip;
        break;
    case 0x409:
        ctx->control->command = 0xff;
        resumeMovement(ctx, 0x1000, 2);
        ctx->control->movementClip = 0x409;
        break;
    case 0x447:
        ctx->control->command = 0x13;
        ctx->actor->action = 0x15;
        break;
    }
}
