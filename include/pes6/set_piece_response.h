#ifndef PES6_SET_PIECE_RESPONSE_H
#define PES6_SET_PIECE_RESPONSE_H

#include "pes6/set_piece_opening.h"
#include "pes6/heading.h"

extern void func_0027A5B0(struct Pes6MatchPlayer *, u8);
extern void func_00B34AE0(PairedContext *, s32 frames, u32 group), func_00B2ACF0(PairedContext *);
extern void func_00B83FF0(f32 x, f32 z, u16 heading, f32 offsetX, f32 offsetZ,
                          s32 mirrored, f32 percent, f32 point[2]);
extern f32 D_00CBCCD0[], D_00CBCCF0[];
extern u16 D_00CBCD10[], D_00CBCD60[];

static inline void startSetPiecePartnerClip(PairedContext *ctx, u16 clip, s32 index) {
    ctx->actor->actionGroup = 0xff;
    func_00209A00(ctx->actor->playback, clip, 0);
    func_00207390(ctx->actor->playback, 10);
    func_00B84330(ctx, (u8)func_00BF6270(), ctx->actor->heading, 0, D_00CBCD70[index], 0);
}

#endif
