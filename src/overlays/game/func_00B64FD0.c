/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

extern u8 D_00591F24[];
extern void func_00208610(HeadingMotion *motion);
extern s32 func_00B64040(PairedContext *ctx);

void func_00B64FD0(PairedContext *ctx) {
    s32 before = ctx->actor->speed;
    func_00B2ACF0(&ctx->clipActor);
    limit_step(&ctx->actor->speed, before);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        switch (D_00591F24[0]) {
        case 2:
        case 6:
        case 3:
        case 5:
            if (!func_00B64040(ctx)) {
                ctx->actor->role = 0xfd;
                ctx->actor->action = 5;
            }
            break;
        default:
            ctx->actor->role = 0xfd;
            ctx->actor->action = 0;
            break;
        }
    }
}
