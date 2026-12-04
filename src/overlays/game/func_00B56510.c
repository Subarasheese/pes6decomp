/* compiler: mwcc-3.0.1b151-O3 */
#pragma inline_depth(16)
#include "pes6/paired_actor_heading.h"
#include "pes6/paired_action_commands.h"

#include "pes6/paired_directional_target.h"
#include "pes6/target_heading.h"

extern u8 D_00CBCDE0[], D_00CBCDE1[], D_00CBCDE2[], D_00CBCDE3[];
extern u8 D_0059237C[], Pes6MatchContext_Half[];
extern s32 func_00BA8740(s32 command), func_00BA8B40(PairedContext *ctx, s32 command);

static inline s32 responseStyle(PairedActor *actor) {
    const Pes6MatchPlayer *player = (const Pes6MatchPlayer *)actor;
    return Pes6MatchSquads[player->team].players[player->slot].responseStyle;
}

static inline void updatePairedAim(PairedContext *ctx) {
    PairedActor *actor;
    func_00B619E0(ctx);
    actor = ctx->actor;
    ctx->actor->targetHeading =
        func_009B3480((struct Pes6MatchPlayer *)actor, actor->aimX, actor->aimZ);
}

static inline void selectMovementCommand(PairedContext *ctx) {
    if (ctx->actor->speed >= 0x800)
        ctx->control->command = 0x30;
    else
        ctx->control->command = 0x39;
    applyPairedCommand(ctx);
}

static inline void choosePairedCommand(PairedContext *ctx, s32 chosen, u8 fallback) {
    if (func_00BA8B40(ctx, chosen) && !func_00BA8740(chosen))
        ctx->control->command = chosen;
    else
        ctx->control->command = fallback;
}

static inline void checkPairedCommand(PairedContext *ctx, s32 chosen, u8 fallback) {
    choosePairedCommand(ctx, chosen, fallback);
    applyPairedCommand(ctx);
}

static inline s32 headingTowardActor(PairedContext *ctx, const PairedActor *target) {
    return func_009B33F0(ctx->matchPlayer, (const struct Pes6MatchPlayer *)target);
}
static inline u16 turnTowardActor(PairedContext *ctx, const PairedActor *target) {
    return (u16)func_009B3070(ctx->actor->heading, headingTowardActor(ctx, target));
}
static inline PairedActor *const *actorSlot(u8 player) {
    return &func_00B2A420(player)->actor;
}

void func_00B56510(PairedContext *ctx) {
    PairedActor *const *support;
    PairedContext *leader;
    PairedActor *const *first;
    PairedActor *actor = ctx->actor;
    if (actor->playback->clip == 0x24 || actor->playback->clip == 0x2c2 ||
        actor->playback->clip == 0x2c5) {
        ctx->actor->role = 0xfd;
        ctx->actor->action = 0;
        return;
    }
    support = actorSlot(D_00CBCDE3[0]);
    leader = func_00B2A420(D_00CBCDE2[0]);
    first = actorSlot(0);
    if (ctx->actor->id == D_00CBCDE3[0]) {
        selectMovementCommand(ctx);
        return;
    }
    ctx->actor->actionGroup = 3;
    {
        PairedActor *origin = ctx->actor;
        PairedActor *target = *support;
        s32 dx = (s32)(origin->x - target->x);
        s32 dz = (s32)(origin->z - target->z);
        if ((s32)(dz * dz + dx * dx) <= 0x240000 && (s32)((u32)dx * (u32)dx + dz * dz) >= 0x64000 &&
            turnTowardActor(ctx, *support) <= 0x1000 && !func_00BA8740(0x51) &&
            !func_00BA8740(0x18) && ctx->actor->speed >= 0x800 && !D_0059237C[0]) {
            updatePairedAim(ctx);
            if ((u16)pairedTargetHeadingDistance(ctx->actor) > 0x4000) {
                if (((*support)->role == 0x14 || (*support)->role == 0x4f) &&
                    (u32)(D_00CBCDE1[0] - 1) < 2 && ctx->actor->side != (*support)->side)
                    ctx->control->command = 0x51;
                else
                    ctx->control->command = 0x18;
                applyPairedCommand(ctx);
                return;
            }
        }
    }
    updatePairedAim(ctx);
    if (pairedDistanceSquared(*support, ctx->actor) <= 0x1000000 &&
        turnTowardActor(ctx, *support) <= 0x4000 && !D_0059237C[0]) {
        if (ctx->actor->speed >= 0x800) {
            if (func_00B5C480() == 1 && responseStyle(ctx->actor) < 2) {
                if (ctx->actor->side == leader->actor->side) {
                    s32 command;
                    switch (func_00BBB8C0(3)) {
                    case 0:
                        command = 0x12;
                        break;
                    case 1:
                        command = 4;
                        break;
                    case 2:
                    default:
                        command = 0x55;
                        break;
                    }
                    if (!func_00BA8740(command))
                        ctx->control->command = command;
                    else
                        ctx->control->command = 0x30;
                } else if (turnTowardActor(ctx, *first) > 0x3000 && !func_00BA8740(0x2d)) {
                    ctx->control->command = 0x2d;
                    ctx->actor->targetHeading = headingTowardActor(ctx, *first);
                } else {
                    ctx->control->command = 0x30;
                }
                applyPairedCommand(ctx);
            } else {
                if (ctx->actor->side == leader->actor->side) {
                    s32 command;
                    ctx->actor->targetHeading = headingTowardActor(ctx, *first);
                    switch (func_00BBB8C0(4)) {
                    case 0:
                        if (responseStyle(ctx->actor) < 2 && Pes6MatchContext_Half[0])
                            command = 0x2c;
                        else
                            command = 0x30;
                        break;
                    case 1:
                        command = 0x2a;
                        break;
                    case 2:
                        command = 0x2b;
                        break;
                    case 3:
                    default:
                        command = 0x56;
                        break;
                    }
                    if (D_00CBCDE0[0] == 1)
                        ctx->control->command = 0x30;
                    choosePairedCommand(ctx, command, 0x30);
                } else {
                    s32 command;
                    switch (func_00BBB8C0(4)) {
                    case 0:
                        ctx->actor->targetHeading = headingTowardActor(ctx, *first);
                        command = 0x2a;
                        break;
                    case 1:
                        ctx->actor->targetHeading = headingTowardActor(ctx, *first);
                        command = 0x2b;
                        break;
                    case 2:
                        command = 0x56;
                        break;
                    case 3:
                    default:
                        command = 0x1c;
                        break;
                    }
                    if (D_00CBCDE0[0] == 1) {
                        command = 0x52;
                        ctx->actor->targetHeading = headingTowardActor(ctx, *first);
                    }
                    choosePairedCommand(ctx, command, 0x30);
                }
                applyPairedCommand(ctx);
            }
        } else if (func_00B5C480() == 1 && responseStyle(ctx->actor) < 2 &&
                   ctx->actor->side == leader->actor->side) {
            s32 command;
            switch (func_00BBB8C0(3)) {
            case 0:
                command = 1;
                break;
            case 1:
                command = 5;
                break;
            case 2:
            default:
                command = 7;
                break;
            }
            checkPairedCommand(ctx, command, 0x39);
        } else {
            s32 command;
            ctx->actor->targetHeading = headingTowardActor(ctx, *first);
            switch (func_00BBB8C0(2)) {
            case 0:
                command = 0x0f;
                break;
            case 1:
            default:
                command = 0x42;
                break;
            }
            if (D_00CBCDE0[0] == 1 && ctx->actor->side == leader->actor->side)
                command = 0x39;
            if (D_00CBCDE0[0] == 1 && ctx->actor->side != leader->actor->side)
                command = 0x41;
            checkPairedCommand(ctx, command, 0x39);
        }
    } else {
        selectMovementCommand(ctx);
    }
}
