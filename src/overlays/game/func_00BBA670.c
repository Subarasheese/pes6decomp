/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

extern void func_00B2ACF0(PairedContext *ctx);
extern s32 func_00207D10(HeadingMotion *motion), func_00BA8570(PairedContext *ctx);
extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);
extern void func_00BD4040(PairedContext *ctx, s32 mode), func_00BD3BA0(PairedContext *ctx, s32 type, s32 enabled);

extern s32 func_00207920(HeadingMotion *motion);
extern void func_00B37330(s8 enabled);

void func_00BBA670(PairedContext *ctx)
{
    func_00B2ACF0(ctx);
    if (func_00207920(ctx->actor->playback) > 6000)
        func_00B37330(0);
    if (func_00207D10(ctx->actor->playback)) {
        PairedActor *actor;
        func_00BA8570(ctx);
        ctx->control->command = 0xff;
        actor = ctx->actor;
        actor->previousHeading = actor->heading;
        actor = ctx->actor;
        actor->aimX = actor->x + (f32)func_00BBB990(actor->heading, 0x800);
        actor = ctx->actor;
        actor->aimZ = actor->z + (f32)func_00BBB9C0(actor->heading, 0x800);
        ctx->actor->action = 0x65;
        ctx->actor->actionGroup = 0;
        func_00BD4040(ctx, 1);
        func_00BD3BA0(ctx, 2, 1);
        ctx->control->movementClip = ctx->actor->playback->clip;
    }
}
