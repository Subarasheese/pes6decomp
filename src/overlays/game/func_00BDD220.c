/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/replay_actor_movement.h"

extern u8 D_00591BE4[];
extern void func_00BD4040(PairedContext *ctx, s32 group);

static inline void turnFromReplayParticipant(PairedContext *ctx, const PairedContext *other) {
    aimReplayHeading(ctx, other->actor->heading + 0x3000);
    setReplayCommand(ctx, 3);
}

void func_00BDD220(PairedContext *ctx) {
    PairedContext *ball, *first, *second;

    first = func_00B2A420(func_00BDC580());
    second = func_00B2A420(func_00BDC570());
    ball = func_00B2A420(0);
    switch (ctx->actor->playback->clip) {
    case 0x1bf:
    case 0x489:
        if (replayAimDistance(ctx) <= 512u * 512u) {
            ctx->actor->repeats = 255;
            ctx->actor->action = 6;
        } else if (pairedDistanceSquared(first->actor, ctx->actor) <= 2048 * 2048 &&
                   (u16)func_009B3070(ctx->actor->heading, first->actor->heading) >=
                       PES6_QUARTER_TURN) {
            turnFromReplayParticipant(ctx, first);
        } else if (pairedDistanceSquared(second->actor, ctx->actor) <= 2048 * 2048 &&
                   (u16)func_009B3070(ctx->actor->heading, second->actor->heading) >=
                       PES6_QUARTER_TURN) {
            turnFromReplayParticipant(ctx, second);
        } else if (pairedDistanceSquared(ball->actor, ctx->actor) <= 2048 * 2048 &&
                   (u16)func_009B3070(ctx->actor->heading, ball->actor->heading) >=
                       PES6_QUARTER_TURN) {
            turnFromReplayParticipant(ctx, ball);
        } else {
            ctx->actor->repeats = (u8)(D_00591BE4[0] * (func_00BBB8C0(2) + 1));
            ctx->actor->action = 6;
        }
        break;
    case 0x38c:
    case 0x48e:
        ctx->actor->action = 5;
        func_00BD4040(ctx, 1);
        break;
    case 0x2bd:
    case 0x40a:
        ctx->actor->action = 5;
        func_00BD4040(ctx, 3);
        break;
    }
}
