#ifndef PES6_SET_PIECE_PARTNER_POSITION_H
#define PES6_SET_PIECE_PARTNER_POSITION_H

#include "pes6/set_piece_actor_presentation.h"
#include "pes6/set_piece_response.h"

extern void func_00B34F70(PairedContext *ctx, PairedContext *lead);
extern void func_00BD4040(PairedContext *ctx, s32 group);
extern u32 func_00B363E0(s32 flag);
extern void func_00B83E60(PairedContext *ctx, f32 offsetX, f32 offsetZ, f32 percent, f32 point[2]);
extern f32 D_00CBCCD4[], D_00CBCCF4[];
extern u8 D_00CBCAD0[];
extern u16 D_00CBCD12[];

static inline u32 setPieceAimDistanceSquared(PairedContext *ctx)
{
    return func_009B33A0(ctx->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);
}

#endif
