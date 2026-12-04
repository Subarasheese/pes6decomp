#ifndef PES6_SET_PIECE_PITCH_AIM_H
#define PES6_SET_PIECE_PITCH_AIM_H

#include "pes6/set_piece_partner_position.h"
#include "pes6/set_piece_heading.h"

extern u8 D_00592370[];
extern s32 func_00BD8510(PairedContext *ctx, f32 *x, f32 *z);
extern s32 func_00BBB990(s32 heading, s32 radius), func_00BBB9C0(s32 heading, s32 radius);

static inline s32 setPieceAimIsClear(PairedContext *ctx)
{
    PairedContext *other = func_00B2A420(1);
    s32 i;

    for (i = 0; i < 22; i++, other++) {
        if (ctx != other &&
            (u32)func_009B33A0(other->matchPlayer, (s32)ctx->actor->aimX,
                               (s32)ctx->actor->aimZ) <= 384u * 384u)
            return 0;
    }
    return 1;
}

static inline void chooseSetPieceAim(PairedContext *ctx, f32 *x, f32 *z)
{
    func_00B2A420(func_00BF6270());
    if (D_00592370[0]) {
        *x = 0.0f;
        *z = 8729.0f;
    } else {
        func_00B35E10(ctx, x, z);
        if (ctx->matchPlayer->controller)
            func_00BD8510(ctx, x, z);
        if (!setPieceAimIsClear(ctx)) {
            s32 heading = ((u16)func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ) +
                           PES6_QUARTER_TURN) % PES6_FULL_TURN;
            ctx->actor->aimX += func_00BBB990((u16)heading, 1280);
            ctx->actor->aimZ += func_00BBB9C0(heading & 0xffff, 1280);
        }
    }
}

#endif
