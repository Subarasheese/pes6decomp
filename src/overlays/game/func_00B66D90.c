/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"
#include "pes6/match_player.h"

extern u8 D_0059237C[], D_00591E4D[], D_00591E57[], D_00591F24[];
extern s32 func_00BBB8C0(s32 range), func_00BF7290(Pes6MatchPlayer *player);
extern void func_00B67AD0(PairedContext *ctx), func_00B67B80(PairedContext *ctx),
    func_00B66700(PairedContext *ctx);
extern s32 func_00207920(HeadingMotion *playback);
extern void func_00209540(HeadingMotion *playback, s32 clip, s32 percent);
extern void func_0097A6D0(Pes6MatchPlayer *, u16 heading);
extern s32 func_00B62880(PairedContext *), func_00B6CA90(PairedContext *),
    func_00B6CA40(PairedContext *), func_00B63030(PairedContext *);

static inline void moveWithHeading(PairedContext *ctx) {
    func_0097A6D0(ctx->matchPlayer, ctx->actor->heading);
    if (!ctx->actor->playback->clip)
        func_002075B0(ctx->actor->playback, 0x1bf, 0, 8);
    ctx->actor->action = 9;
}

void func_00B66D90(PairedContext *ctx) {
    s32 result = 0;
    if (D_0059237C[0]) {
        func_00B67B80(ctx);
        if (ctx->actor->speed > 0xa00) {
            if (ctx->actor->playback->clip != 0x2c0 && ctx->actor->playback->clip != 0x11)
                func_00209540(ctx->actor->playback, 0x2bd, func_00207920(ctx->actor->playback));
            ctx->actor->repeats = func_00BBB8C0(20);
            ctx->control->command = 0x33;
        } else if (ctx->actor->speed > 0) {
            ctx->actor->repeats = func_00BBB8C0(15);
            ctx->control->command = 0x34;
        } else {
            ctx->actor->repeats = 0;
            ctx->control->command = 0x35;
        }
        func_00B67AD0(ctx);
        return;
    }
    if (ctx->actor->playback->clip == 0x489 || ctx->actor->playback->clip == 0x1bf ||
        ctx->actor->playback->clip == 0) {
        if (ctx->actor->speed > 0 && ctx->actor->id != D_00591E57[0]) {
            moveWithHeading(ctx);
            return;
        }
    }
    if (ctx->actor->id == D_00591E4D[0] && !func_00BF7290(ctx->matchPlayer)) {
        func_00B66700(ctx);
        return;
    }
    switch (D_00591F24[0]) {
    case 2:
        result = func_00B62880(ctx);
        break;
    case 6:
        result = func_00B6CA90(ctx);
        break;
    case 3:
        result = func_00B6CA40(ctx);
        break;
    case 5:
        result = func_00B63030(ctx);
        break;
    }
    if (result == 1)
        func_00B67AD0(ctx);
    if (result == 0) {
        if (ctx->actor->speed > 0)
            moveWithHeading(ctx);
        else {
            ctx->actor->role = 0xfd;
            ctx->actor->action = 0;
        }
    }
}
