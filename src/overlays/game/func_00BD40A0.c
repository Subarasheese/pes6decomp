/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern void func_00930240(struct Pes6MatchPlayer *actor), func_00208610(HeadingMotion *playback);
extern s32 func_00207D10(HeadingMotion *playback);

s32 func_00BD40A0(PairedContext *ctx) {
    s32 done = 0;

    switch (ctx->actor->playback->clip) {
    case 0x385:
        func_00209A00(ctx->actor->playback, 0x2a1, 0);
        break;
    case 0x285:
    case 0x29e:
    case 0x2a5:
    case 0x2a1:
        func_00930240(ctx->matchPlayer);
        if (func_00207D10(ctx->actor->playback))
            func_00208610(ctx->actor->playback);
        break;
    case 0x2a3:
    case 0x2a2:
        ctx->actor->speed = 0;
        if (func_00207D10(ctx->actor->playback))
            func_00208610(ctx->actor->playback);
        break;
    case 0x254:
    case 0x253:
        if (func_00207D10(ctx->actor->playback)) {
            ctx->actor->speed = 0;
            func_00208610(ctx->actor->playback);
        }
        break;
    case 0:
        ctx->actor->speed = 0;
        /* fall through */
    default:
        done = 1;
        break;
    }
    return done;
}
