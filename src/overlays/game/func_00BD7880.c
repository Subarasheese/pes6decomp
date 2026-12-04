/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/set_piece_pitch_aim.h"
#include "pes6/ball.h"

extern s32 func_00BA8740(s32 command), func_00BA8B40(PairedContext *ctx, s32 command);
extern s32 func_00BD93C0(PairedContext *ctx);
extern s32 func_00BC2B50(Pes6MatchPlayer *player, s32 group, s32 index);
extern void func_00BBA080(PairedContext *ctx);

extern s32 func_00BD92F0(PairedContext *ctx);

void func_00BD7880(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(func_00BF6270());

    if (func_00BD92F0(ctx)) {
        ctx->actor->targetHeading = ctx->actor->heading;
        ctx->control->command = 43;
        func_00BBA080(ctx);
        return;
    }

    if ((func_00BC2B50(lead->matchPlayer, 1, 0) || func_00BC2B50(lead->matchPlayer, 1, 1)) &&
        Pes6Ball_Current->action != 9 && D_00CBCAD1[0] != 21 && func_00BA8740(42) <= 0) {
        if (!((u16)func_009B3070(ctx->actor->heading, PES6_QUARTER_TURN) < PES6_QUARTER_TURN))
            ctx->actor->targetHeading = PES6_QUARTER_TURN;
        else
            ctx->actor->targetHeading = 3 * PES6_QUARTER_TURN;
        ctx->control->command = 42;
        func_00BBA080(ctx);
        return;
    }

    chooseSetPieceAim(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);
    ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);

    if (func_00BD93C0(ctx)) {
        switch (func_00BBB8C0(4)) {
        case 0:
            ctx->control->command = 5;
            break;
        case 1:
            ctx->control->command = 0;
            break;
        case 2:
            ctx->control->command = 15;
            break;
        case 3:
        default:
            ctx->control->command = 14;
            break;
        }
    } else {
        switch (func_00BBB8C0(3)) {
        case 0:
            ctx->control->command = 30;
            break;
        case 1:
            ctx->control->command = 31;
            break;
        case 2:
        default:
            ctx->control->command = 14;
            break;
        }
    }

    if (!(func_00BA8740(ctx->control->command) <= 1) || !func_00BA8B40(ctx, ctx->control->command))
        ctx->control->command = 43;
    func_00BBA080(ctx);
}
