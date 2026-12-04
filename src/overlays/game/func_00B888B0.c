/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_actor_heading.h"
#include "pes6/set_piece_heading.h"

extern void func_00B89460(PairedContext *), func_00B2ACF0(PairedContext *);

void func_00B888B0(PairedContext *ctx) {
    PairedPlayback *playback = ctx->actor->playback;
    if (playback->clip != 0x517) {
        func_00209A00(playback, 0x517, 0);
        func_00207390(ctx->actor->playback, 10);
    }
    func_00B2ACF0(ctx);
    if (func_00207D80(ctx->actor->playback, 22) || func_00207D80(ctx->actor->playback, 48)) {
        setPieceTargetHeading(ctx);
        /* Both angular ranges use the same wrapped turn to choose the pose. */
        if ((u16)pairedTargetHeadingDistance(ctx->actor) < PES6_QUARTER_TURN) {
            if (setPieceTurn(ctx->actor->heading, ctx->actor->targetHeading) <= PES6_HALF_TURN)
                ctx->actor->playback->mirrored = 0;
            else
                ctx->actor->playback->mirrored = 1;
        } else {
            if (setPieceTurn(ctx->actor->heading, ctx->actor->targetHeading) <= PES6_HALF_TURN)
                ctx->actor->playback->mirrored = 0;
            else
                ctx->actor->playback->mirrored = 1;
        }
        prepareSetPieceTurn(ctx);
        func_00209A00(ctx->actor->playback, 0x528, 28);
        func_00207390(ctx->actor->playback, 8);
        func_00B89460(ctx);
        startSetPieceTurn(ctx);
        ctx->actor->action = 5;
    }
}
