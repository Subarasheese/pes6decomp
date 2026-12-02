#ifndef PES6_PAIRED_DIRECTION_CHOICES_H
#define PES6_PAIRED_DIRECTION_CHOICES_H

#include "pes6/paired_player_action.h"
#include "pes6/pass_directions.h"

extern void func_00B41DC0(PairedContext *ctx);
extern u16 func_00B42790(PairedContext *ctx, const u8 *choices, u8 count, u8 maximumCost);
extern s32 func_00BBB990(s32 angle, s32 scale), func_00BBB9C0(s32 angle, s32 scale);
extern u32 D_00CBCB14[];
/* The pitch zone combines four bands along X with five bands along Z. */
extern s32 func_00B3BF40(PairedContext *ctx);
extern void func_00B3A990(PairedContext *ctx), func_00B3FED0(PairedContext *ctx);
extern void func_00B3FFA0(PairedContext *ctx), func_00B40370(PairedContext *ctx);
extern void func_00B40730(PairedContext *ctx), func_00B40A40(PairedContext *ctx);
extern void func_00B40D50(PairedContext *ctx), func_00B410A0(PairedContext *ctx);
extern void func_00B41320(PairedContext *ctx), func_00B41530(PairedContext *ctx);
extern void func_00B417B0(PairedContext *ctx), func_00B41A80(PairedContext *ctx);

static inline void prepareDirectionChoices(PairedContext *ctx)
{
    func_00B2A420(ctx->actor->playerIds[ctx->actor->side][0]);
    func_00B41DC0(ctx);
}

static inline void aimAlongHeading(PairedContext *ctx, u16 angle)
{
    ctx->actor->aimX = ctx->actor->x + func_00BBB990(angle, 256);
    ctx->actor->aimZ = ctx->actor->z + func_00BBB9C0(angle, 256);
}

#endif
