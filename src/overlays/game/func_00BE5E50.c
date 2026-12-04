/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_actor_presentation.h"
#include "pes6/player_clip_transition.h"

extern void func_009B37F0(Pes6MatchPlayer *player), func_00B846A0(PairedContext *ctx);

void func_00BE5E50(PairedContext *ctx) {
    HeadingMotion *playback;
    func_00B2ACF0(&ctx->clipActor);
    if (D_00CBCD81[0] != 2) {
        playback = ctx->actor->playback;
        if (func_00207D80(playback, playback->descriptor->phase2 * 2)) {
            playback = ctx->actor->playback;
            func_00209A00(playback, playback->clip, (u16)(playback->descriptor->phase1 * 2));
        }
    } else {
        ctx->actor->playback->mirrored = func_00B35BF0(ctx);
        ctx->actor->actionGroup = 255;
        func_00209A00(ctx->actor->playback, 0x59a, 0);
        func_00207390(ctx->actor->playback, 10);
        func_009B37F0(ctx->matchPlayer);
        func_00B846A0(ctx);
        ctx->matchPlayer->x -= ctx->matchPlayer->velocityX;
        ctx->matchPlayer->z -= ctx->matchPlayer->velocityZ;
        ctx->actor->action = 96;
        func_00B364D0(2);
    }
}
