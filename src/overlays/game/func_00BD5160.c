/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_movement_playback.h"

extern s32 func_00207D10(HeadingMotion *playback);
extern void func_00208610(HeadingMotion *playback);
extern void func_00B2ACF0(PairedContext *ctx);

void func_00BD5160(PairedContext *ctx) {
    if (!(u8)func_00BD45B0(ctx->actor->playback->clip)) {
        ctx->actor->speed = 0;
    } else {
        s32 finished = 0;
        func_00B2ACF0(ctx);
        if (func_00207D10(ctx->actor->playback)) {
            u16 heading;
            func_00208610(ctx->actor->playback);
            heading = ctx->actor->heading;
            ctx->actor->savedTargetHeading = heading;
            ctx->actor->previousHeading = heading;
            finished = 1;
        }
        if (finished) {
            ctx->actor->speed = 0;
            updateMovementClip(ctx);
        }
    }
}
