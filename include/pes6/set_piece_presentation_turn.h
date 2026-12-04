#ifndef PES6_SET_PIECE_PRESENTATION_TURN_H
#define PES6_SET_PIECE_PRESENTATION_TURN_H

#include "pes6/set_piece_actor_presentation.h"
#include "pes6/set_piece_heading.h"

static inline void startPresentationTurn(PairedContext *ctx, u16 clip, s16 action)
{
    func_00B35E10(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);
    func_00209A00(ctx->actor->playback, clip, 0);
    func_00207390(ctx->actor->playback, 10);
    ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);
    ctx->actor->playback->mirrored =
        ((ctx->actor->heading - ctx->actor->targetHeading + PES6_FULL_TURN) & 0xffff) <= PES6_HALF_TURN;
    ctx->actor->action = action;
    func_00B364D0(2);
}

#endif
