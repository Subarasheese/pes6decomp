/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_actor_presentation.h"
#include "pes6/player_clip_transition.h"
#include "pes6/paired_action_commands.h"

extern void func_00208610(HeadingMotion *playback), func_00209820(void *playback);
extern void func_00B9E2B0(PairedContext *ctx);

void func_00BE1E90(PairedContext *ctx) {
    u32 limit;
    s32 heading;

    func_00B2ACF0(&ctx->clipActor);
    func_00209820(ctx->actor->playback);
    switch (D_00CBCAD1[0]) {
    case 0x53:
    case 0x54:
        limit = 1024 * 1024;
        break;
    case 0x5e:
    case 0x55:
    case 0x60:
    case 0x5a:
        limit = 3584 * 3584;
        break;
    default:
        limit = 2560 * 2560;
        break;
    }
    heading = func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        switch (D_00CBCAD1[0]) {
        case 0x5c:
            D_00CBCAD1[0] = 0xc;
            break;
        default:
            func_00B9E2B0(ctx);
            break;
        }
    } else {
        HeadingMotion *playback = ctx->actor->playback;
        if (func_00207D80(playback, playback->descriptor->phase2 * 2) &&
            (u16)func_009B3070(ctx->actor->heading, heading) < 0x1000 &&
            (u32)func_009B33A0(ctx->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ) >
                limit) {
            playback = ctx->actor->playback;
            func_00209A00(playback, playback->clip, (u16)(playback->descriptor->phase1 * 2));
        }
    }
}
