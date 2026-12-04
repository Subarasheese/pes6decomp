/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_actor_presentation.h"
#include "pes6/player_clip_transition.h"
#include "pes6/paired_action_commands.h"

extern void func_00208610(HeadingMotion *playback), func_00209820(void *playback);
extern void func_00B9E5D0(PairedContext *ctx);

static inline void updatePresentationFacing(PairedContext *ctx, s32 heading, u16 step) {
    u16 reached = func_009B3220(heading, ctx->actor->heading, step);
    ctx->actor->heading = reached;
    ctx->actor->previousHeading = reached;
}

void func_00BDF740(PairedContext *ctx) {
    s32 heading = func_009B3480(ctx->matchPlayer, D_00CBCAD8[0], D_00CBCADC[0]);
    if (ctx->actor->id == func_00BF6270())
        updatePresentationFacing(ctx, heading, 176);
    else
        updatePresentationFacing(ctx, heading, func_00BBB8C0(48) + 64);

    if (ctx->actor->repeats && func_00BBB8C0(2) && func_00207D80(ctx->actor->playback, 132)) {
        --ctx->actor->repeats;
        ctx->actor->playback->frame = 34.0f;
    } else if (ctx->actor->secondaryRepeats && func_00BBB8C0(2) &&
               func_00207D80(ctx->actor->playback, 270)) {
        --ctx->actor->secondaryRepeats;
        ctx->actor->playback->frame = 214.0f;
    } else if (ctx->actor->field50 && func_00207D80(ctx->actor->playback, 318)) {
        --ctx->actor->field50;
        ctx->actor->playback->frame = 34.0f;
    }

    func_00B2ACF0(&ctx->clipActor);
    func_00209820(ctx->actor->playback);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00B9E5D0(ctx);
    }
}
