/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_actor_movement.h"

static inline void stopReplayActor(s32 *speed) {
    if (*speed > 0)
        *speed = 0;
}

static inline void tickReplayCounter(u8 *timer) {
    if (*timer)
        --*timer;
}

void func_00BDD840(PairedContext *ctx) {
    stopReplayActor(&ctx->actor->speed);
    if (ctx->actor->repeats != 255) {
        tickReplayCounter(&ctx->actor->repeats);
        if (ctx->actor->repeats <= 0) {
            aimReplayHeading(ctx, ctx->actor->heading + PES6_QUARTER_TURN);
            setReplayCommand(ctx, 10);
        }
    } else if (func_00BBB8C0(100) < 6) {
        setReplayCommand(ctx, 10);
    }
}
