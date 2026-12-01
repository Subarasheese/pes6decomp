#ifndef PES6_SET_PIECE_OPENING_H
#define PES6_SET_PIECE_OPENING_H

#include "pes6/set_piece_rotation.h"

struct Pes6MatchPlayer;
extern u8 func_00B3C280(PairedContext *);
extern s32 func_009B33A0(struct Pes6MatchPlayer *, s32, s32);
extern f32 func_001CD9E0(f32);
extern s32 func_002079F0(PairedPlayback *, s32), func_00B36450(void);
extern void func_00B364D0(s32), func_00B846A0(PairedContext *), func_00B89870(PairedContext *);
extern void func_00BE2800(PairedContext *), func_00BD3BA0(PairedContext *, s32, s32);
extern u16 D_00CBCD50[];
extern u8 D_00CBCD8E[];

static inline f32 setPieceAimDistance(PairedActor *actor) {
    return func_001CD9E0((f32)(u32)func_009B33A0((struct Pes6MatchPlayer *)actor,
                                                  (s32)actor->aimX, (s32)actor->aimZ));
}

static inline void captureSetPieceAim(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    func_00BD3CF0(ctx, actor->aimX, actor->aimZ);
    D_00CBCB00[0] = ctx->actor->x;
    D_00CBCB04[0] = ctx->actor->z;
    D_00CBCAFE[0] = ctx->actor->heading;
    setPieceAimDistance(ctx->actor);
}

static inline void mirrorSetPieceOpening(PairedContext *ctx) {
    if (ctx->actor->x * ctx->actor->z < 0.0f) {
        ctx->actor->playback->mirrored = 0;
        D_00CBCD8E[0] = ctx->actor->playback->mirrored;
    } else {
        ctx->actor->playback->mirrored = 1;
        D_00CBCD8E[0] = ctx->actor->playback->mirrored;
    }
}

#endif
