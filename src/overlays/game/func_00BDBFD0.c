/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern s32 func_002075B0(HeadingMotion *playback, s32 clip, s32 frame, s32 blend);
void func_00BDBFD0(PairedContext *ctx) {
    s32 delta = ctx->actor->heading - ctx->actor->targetHeading;
    if (delta && ctx->control->command != 2 && ctx->control->command != 5)
        ctx->actor->playback->mirrored = ((delta + 0x10000) & 0xffff) < 0x8001;
    switch (ctx->control->command) {
    case 0:
        func_002075B0(ctx->actor->playback, 0x3f2, 0, 8);
        break;
    case 1:
        func_002075B0(ctx->actor->playback, 0x3f3, 0, 8);
        break;
    case 2:
        func_002075B0(ctx->actor->playback, 0x3f4, 0, 8);
        break;
    case 3:
        func_002075B0(ctx->actor->playback, 0x3f0, 0, 8);
        break;
    case 4:
        func_002075B0(ctx->actor->playback, 0x3ef, 0, 8);
        break;
    case 5:
        func_002075B0(ctx->actor->playback, 0x3f1, 0, 8);
        break;
    }
    ctx->actor->action = 2;
}
