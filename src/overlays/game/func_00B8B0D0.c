/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"
#include "pes6/set_piece_opening.h"

extern u16 func_009B3480(struct Pes6MatchPlayer *, f32, f32);
extern void func_00B354C0(PairedContext *, f32, f32), func_00B8B600(PairedContext *);
extern void func_00B9E5D0(PairedContext *);
extern f32 D_00CBCAD8[], D_00CBCADC[];

void func_00B8B0D0(PairedContext *ctx) {
    PlayerPattern *pattern = func_00C375E0(ctx->control->patternId);
    PairedActor *actor = ctx->actor;
    u32 distanceSquared = func_009B33A0((struct Pes6MatchPlayer *)actor, (s32)actor->aimX, (s32)actor->aimZ);
    u16 heading;

    actor = ctx->actor;
    heading = func_009B3480((struct Pes6MatchPlayer *)actor, actor->aimX, actor->aimZ);
    switch (ctx->control->mode12) {
    case 0:
    case 1:
        break;
    default:
        func_00B354C0(ctx, D_00CBCAD8[0], D_00CBCADC[0]);
        break;
    }
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    func_00C37590(ctx->control->patternId, heading, ctx->actor->x, ctx->actor->z);
    D_00CBCB00[0] = ctx->actor->x;
    D_00CBCB04[0] = ctx->actor->z;
    D_00CBCAFE[0] = heading;
    if (distanceSquared < 1280U * 1280U) {
        func_00C37900(ctx->control->patternId);
        func_00B9E5D0(ctx);
    } else if ((ctx->control->state & 0x20) && distanceSquared < 3840U * 3840U) {
        func_00BD3BA0(ctx, 5, 0);
    } else if (func_00C37700(ctx->control->patternId) == 2 && func_00B36450() &&
               distanceSquared < 2560U * 2560U && ctx->control->mode12 == 4) {
        u16 cue = pattern->clips[0].cueFrame;
        u8 mirrored = func_00C37640(ctx->control->patternId);
        if (ctx->actor->playback->mirrored != mirrored)
            cue = (cue + 5000) % 10000;
        if (func_002079F0(ctx->actor->playback, cue)) {
            func_00B8B600(ctx);
            D_00CBCAFE[0] = ctx->actor->heading;
            func_00B364D0(2);
            ctx->actor->action = 0xcf;
        }
    }
}
