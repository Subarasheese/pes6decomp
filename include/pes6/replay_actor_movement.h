#ifndef PES6_REPLAY_ACTOR_MOVEMENT_H
#define PES6_REPLAY_ACTOR_MOVEMENT_H

#include "pes6/paired_action_commands.h"
#include "pes6/replay_actor_variant.h"

extern void func_00BDD220(PairedContext *ctx), func_00BDD840(PairedContext *ctx),
            func_00BDDA10(PairedContext *ctx);

static inline void aimReplayHeading(PairedContext *ctx, s32 heading)
{
    ctx->actor->targetHeading = heading % PES6_FULL_TURN;
    ctx->actor->aimX = ctx->actor->x + func_00BBB990(ctx->actor->targetHeading, 1280);
    ctx->actor->aimZ = ctx->actor->z + func_00BBB9C0(ctx->actor->targetHeading, 1280);
}

static inline void setReplayCommand(PairedContext *ctx, s32 command)
{
    ctx->control->command = command;
    switch (ctx->control->command) {
    case 0:
    case 1:
    case 2:
        ctx->actor->action = 7;
        break;
    case 3:
        ctx->actor->action = 9;
        break;
    }
}

static inline u32 replayAimDistance(PairedContext *ctx)
{
    return func_009B33A0(ctx->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);
}

#endif
