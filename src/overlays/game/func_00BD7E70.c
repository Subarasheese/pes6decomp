/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/set_piece_pitch_aim.h"
#include "pes6/ball.h"

extern void func_002075B0(HeadingMotion *playback, s32 clip, s32 frame, s32 blend);
extern s32 func_00BA8740(s32 command), func_00BA8B40(PairedContext *ctx, s32 command);
extern s32 func_00BD74E0(PairedContext *ctx), func_00BD93C0(PairedContext *ctx);
extern s32 func_00BC2B50(Pes6MatchPlayer *player, s32 group, s32 index);
extern void func_00BBA080(PairedContext *ctx);

void func_00BD7E70(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(func_00BF6270());

    ctx->actor->speed = 0;
    if (ctx->matchPlayer->controller && func_00BD74E0(ctx)) {
        func_002075B0(ctx->actor->playback, 1185, 0, 8);
        ctx->actor->action = 105;
        return;
    }

    if (func_00BD93C0(ctx)) {
        switch (func_00BBB8C0(2)) {
        case 0:
            ctx->control->command = 1;
            break;
        case 1:
        default:
            ctx->control->command = 33;
            break;
        }
    } else {
        switch (func_00BBB8C0(3)) {
        case 0:
            ctx->control->command = 17;
            break;
        case 1:
            ctx->control->command = 23;
            break;
        case 2:
        default:
            ctx->control->command = 9;
            break;
        }
    }

    if ((func_00BC2B50(lead->matchPlayer, 1, 0) || func_00BC2B50(lead->matchPlayer, 1, 1)) &&
        Pes6Ball_Current->action != 9 && D_00CBCAD1[0] != 21 && func_00BA8740(57) < 3) {
        if (!((u16)func_009B3070(ctx->actor->heading, PES6_QUARTER_TURN) < PES6_QUARTER_TURN))
            ctx->actor->targetHeading = PES6_QUARTER_TURN;
        else
            ctx->actor->targetHeading = 3 * PES6_QUARTER_TURN;
        ctx->control->command = 57;
        func_00BBA080(ctx);
        return;
    }

    if (!func_00BA8740(ctx->control->command) && func_00BA8B40(ctx, ctx->control->command)) {
        chooseSetPieceAim(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);
        if ((s32)func_001CD9E0((f32)setPieceAimDistanceSquared(ctx)) < 512) {
            u16 heading = func_00BBB8C0(PES6_FULL_TURN);
            ctx->actor->aimX += func_00BBB990(heading, 1280);
            ctx->actor->aimZ += func_00BBB9C0(heading, 1280);
            func_00BD8510(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);
        }
        ctx->actor->targetHeading =
            func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);
        func_00BBA080(ctx);
    } else {
        ctx->actor->movementTicks = 0;
        ctx->actor->action = 103;
        return;
    }
}
