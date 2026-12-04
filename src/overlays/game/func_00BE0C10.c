/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_actor_presentation.h"
#include "pes6/paired_action_commands.h"

extern s32 func_00B36450(void), func_002079F0(HeadingMotion *playback, s32 progress);
extern void func_00B36400(s32 value, s32 present), func_00B9E2B0(PairedContext *ctx);
extern void func_00BD3BA0(PairedContext *ctx, s32 group, s32 enabled);

void func_00BE0C10(PairedContext *ctx) {
    u32 distance;
    u8 mirrored = ctx->actor->playback->mirrored;
    switch (D_00CBCAD1[0]) {
    case 40:
        break;
    case 41:
        mirrored = func_00B35BF0(ctx);
        break;
    case 46:
        mirrored = func_00B35C60(ctx);
        break;
    }
    func_00BD3B80(ctx, mirrored);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    distance = func_009B33A0(ctx->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ);
    if (distance < 0x640000u) {
        func_00B36400(1, 1);
        func_00B9E2B0(ctx);
    } else if (distance < 0x1e40000u && (ctx->control->state & 0x20)) {
        func_00BD3BA0(ctx, 5, 0);
    } else if (func_00B36450() && distance < 0xc40000u && ctx->control->mode12 == 4) {
        HeadingMotion *playback = ctx->actor->playback;
        s32 frame = 5000;
        if (playback->mirrored != mirrored)
            frame = 0;
        if (func_002079F0(playback, frame)) {
            func_00B364D0(2);
            func_00209A00(ctx->actor->playback, 0x542, 0);
            ctx->actor->playback->mirrored = mirrored;
            ctx->actor->action = 91;
        }
    }
}
