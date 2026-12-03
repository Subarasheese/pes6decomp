#ifndef PES6_SET_PIECE_HEADING_H
#define PES6_SET_PIECE_HEADING_H

#include "pes6/heading.h"
#include "pes6/paired_player_action.h"

struct Pes6MatchPlayer;
extern u16 func_009B3480(struct Pes6MatchPlayer *, f32, f32), func_009B3070(u16, u16);
extern void func_00B35E10(PairedContext *, f32 *, f32 *);
extern s32 func_00BBB8C0(s32);
extern s32 func_00B9E580(u16 clip);
extern void func_00B89080(PairedContext *, f32 x, f32 z, u16 heading, s32 mirrored);
extern f32 D_00CBCB00[], D_00CBCB04[];

static inline void setPieceTargetHeading(PairedContext *ctx) {
    f32 x, z;
    func_00B35E10(ctx, &x, &z);
    ctx->actor->targetHeading = func_009B3480((struct Pes6MatchPlayer *)ctx->actor, x, z);
}

static inline u16 setPieceTurn(u16 from, u16 to) {
    return (u16)(to - from + PES6_FULL_TURN);
}

static inline void prepareSetPieceTurn(PairedContext *ctx) {
    ctx->control->ready = 1;
    ctx->control->enabled = 0;
    ctx->actor->repeats = (u8)(func_00BBB8C0(0x88) % 2);
}

static inline void startSetPieceTurn(PairedContext *ctx) {
    func_00B89080(ctx, D_00CBCB00[0], D_00CBCB04[0], D_00CBCAFE[0], ctx->actor->playback->mirrored);
}

#endif
