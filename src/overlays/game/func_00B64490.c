/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

extern void func_00208610(HeadingMotion *motion);
extern void func_00B67B80(PairedContext *ctx);
extern u8 D_00591F24[], D_00591BE4[];

void func_00B64490(PairedContext *ctx) {
    s32 before = ctx->actor->speed;
    u16 previousHeading = ctx->actor->previousHeading;
    func_00B2ACF0(&ctx->clipActor);
    if (ctx->actor->playback->frame < 8.0f) {
        ctx->actor->speed = before;
        ctx->actor->speed -= ctx->actor->speed / 4;
        ctx->actor->previousHeading = previousHeading;
    }
    switch (ctx->actor->playback->clip) {
    case 0x433:
        func_00BA90E0(ctx, ctx->actor->targetHeading, 78.0f);
        break;
    case 0x436:
        func_00BA90E0(ctx, ctx->actor->targetHeading, 68.0f);
        break;
    case 0x437:
        func_00BA90E0(ctx, ctx->actor->targetHeading, 42.0f);
        break;
    case 0x589:
        func_00BA90E0(ctx, ctx->actor->targetHeading, 50.0f);
        break;
    case 0x58A:
        func_00BA90E0(ctx, ctx->actor->targetHeading, 54.0f);
        break;
    }
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        switch (D_00591F24[0]) {
        case 2:
        case 6:
        case 3:
        case 5: {
            u16 clip = ctx->actor->playback->clip;
            if (clip == 0x38c || clip == 0x48e) {
                ctx->actor->role = 0xfd;
                ctx->actor->action = 5;
            } else if (clip == 0x2bd || clip == 0x40a) {
                if (D_00591F24[0] != 0) {
                    ctx->actor->targetHeading = ctx->actor->heading;
                    ctx->actor->savedTargetHeading = ctx->actor->targetHeading;
                    ctx->actor->playback->rate = *D_003E74CC / 2.0f;
                    ctx->actor->repeats = D_00591BE4[0];
                    ctx->actor->action = 4;
                } else {
                    ctx->actor->role = 0xfd;
                    ctx->actor->action = 12;
                }
            } else if (clip == 0x426) {
                ctx->actor->action = 15;
            } else {
                func_00B67B80(ctx);
                ctx->control->command = 0x35;
                ctx->actor->action = 0x10;
            }
        } break;
        default:
            ctx->actor->action = 0;
            break;
        }
    }
}
