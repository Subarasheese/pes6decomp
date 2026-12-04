/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern PairedActor Pes6MatchPlayers[];
extern s32 func_00207D10(HeadingMotion *motion);
extern void func_00B2ACF0(PairedContext *ctx), func_00207BE0(HeadingMotion *motion);
extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);
extern void func_00BD4040(PairedContext *ctx, s32 command);

extern void func_002075B0(HeadingMotion *motion, s32 clip, s32 frame, s32 blend);
extern void func_00208610(HeadingMotion *motion);
extern s32 func_00C01090(s32 event);

void func_00B562C0(PairedContext *ctx)
{
    PairedActor *ball = Pes6MatchPlayers;
    func_00B2ACF0(ctx);
    func_00207BE0(ctx->actor->playback);
    if (!func_00C01090(13) && !func_00C01090(16)) {
        if (ctx->actor->playback->clip == 0x48e && ball->playback->clip == 0x5a2) {
            func_00209A00(ctx->actor->playback, 0x5a9, 0);
            ctx->control->nextClip = 0x47c;
        }
        if (ctx->actor->playback->clip == 0x2b4 && ball->playback->clip == 0x5a3 &&
            !(ball->playback->frame < 24.0f))
            func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
    } else {
        if (ctx->actor->playback->clip == 0x48e && ball->playback->clip == 0x5a2)
            func_002075B0(ctx->actor->playback, 0x5a1, 0, 8);
    }
    if (func_00207D10(ctx->actor->playback)) {
        u16 clip = ctx->actor->playback->clip;
        if (clip != 0x48e && clip != 0x2b4) {
            ctx->actor->targetHeading = ctx->actor->heading;
            ctx->actor->actionGroup = 0;
            if (func_00C01090(15) && ctx->control->nextClip == 0x47c) {
                func_002075B0(ctx->actor->playback, 0x47c, 0, 8);
                ctx->actor->action = 7;
            } else {
                func_00208610(ctx->actor->playback);
                ctx->actor->aimX = ctx->actor->x + (f32)func_00BBB990(ctx->actor->heading, 0x800);
                ctx->actor->aimZ = ctx->actor->z + (f32)func_00BBB9C0(ctx->actor->heading, 0x800);
                ctx->control->command = 0xff;
                func_00BD4040(ctx, 1);
                ctx->actor->action = 4;
            }
        }
    }
}
