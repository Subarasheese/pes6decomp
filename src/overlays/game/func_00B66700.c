/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/match_player.h"

extern u16 func_009B30B0(u16 first, u16 second);
extern s16 func_002BE490(u8 team, s32 includeMatch);
extern void func_0097A6D0(Pes6MatchPlayer *, u16 heading);
extern void func_00B67AD0(PairedContext *), func_00B67B80(PairedContext *);
extern void func_00BD4040(PairedContext *, s32 mode), func_00BD3BA0(PairedContext *, s32, s32);

static inline s32 scoreMargin(PairedContext *ctx) {
    return func_002BE490(ctx->matchPlayer->team, 1) -
           func_002BE490((u8)(ctx->matchPlayer->team ^ 1), 1);
}
static inline void startMovement(PairedContext *ctx, s32 mode) {
    func_00BD4040(ctx, mode);
    func_00BD3BA0(ctx, 0, 1);
    ctx->actor->action = 5;
}
void func_00B66700(PairedContext *ctx) {
    if (func_009B30B0(ctx->actor->previousHeading, ctx->actor->heading) >= 16) {
        func_0097A6D0(ctx->matchPlayer, ctx->actor->heading);
        ctx->actor->action = 9;
        return;
    }
    func_00B67B80(ctx);
    if (ctx->actor->speed > 0x800) {
        if (scoreMargin(ctx) < 0 && ctx->matchPlayer->controller) {
            startMovement(ctx, 5);
        } else {
            ctx->actor->repeats = 0;
            ctx->control->command = 0x33;
            func_00B67AD0(ctx);
        }
    } else {
        if (scoreMargin(ctx) < 0)
            func_00BD4040(ctx, 5);
        else
            func_00BD4040(ctx, 3);
        func_00BD3BA0(ctx, 0, 1);
        ctx->actor->action = 5;
    }
}
