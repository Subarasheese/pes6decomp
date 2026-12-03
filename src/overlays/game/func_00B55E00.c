/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern PairedActor Pes6MatchPlayers[];
extern s32 func_00207D10(HeadingMotion *motion);
extern void func_00B2ACF0(PairedContext *ctx), func_00207BE0(HeadingMotion *motion);
extern s32 func_00BBB990(s32 heading, s32 distance), func_00BBB9C0(s32 heading, s32 distance);
extern void func_00BD4040(PairedContext *ctx, s32 command);

extern void func_00209540(HeadingMotion *motion, s32 clip, s32 percent);
extern u8 D_00CBCB37[];

void func_00B55E00(PairedContext *ctx)
{
    PairedActor *partner;
    s32 index;
    if (func_00BF6270() != 0xff)
        index = (s32)func_00BF6270() % 23;
    else
        index = 1;
    partner = &Pes6MatchPlayers[index];
    func_00B2ACF0(ctx);
    func_00207BE0(ctx->actor->playback);
    if (D_00CBCB37[0] == 0x21) {
        if (ctx->actor->playback->clip == 0x2b4 && partner->playback->clip == 0x59a) {
            if (ctx->actor->id < partner->id && !(partner->playback->frame < 36.0f))
                func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
            else if (partner->id < ctx->actor->id && !(partner->playback->frame <= 36.0f))
                func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
        }
    } else {
        if (ctx->actor->playback->clip == 0x2b4 && ctx->control->nextClip == 0x59d && partner->playback->clip == 0x59b) {
            if (ctx->actor->id < partner->id && !(partner->playback->frame < 48.0f))
                func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
            else if (partner->id < ctx->actor->id && !(partner->playback->frame <= 48.0f))
                func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
        }
        if (ctx->actor->playback->clip == 0x2b4 && ctx->control->nextClip == 0x59c && partner->playback->clip == 0x59b) {
            if (ctx->actor->id < partner->id && !(partner->playback->frame < 52.0f))
                func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
            else if (partner->id < ctx->actor->id && !(partner->playback->frame <= 52.0f))
                func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
        }
    }
    if (func_00207D10(ctx->actor->playback) && ctx->actor->playback->clip != 0x2b4) {
        ctx->actor->targetHeading = ctx->actor->heading;
        ctx->actor->actionGroup = 0;
        ctx->actor->action = 4;
        ctx->control->command = 0xff;
        func_00209540(ctx->actor->playback, 0x48e, ctx->actor->playback->descriptor->followPercent);
        ctx->actor->aimX = ctx->actor->x + (f32)func_00BBB990(ctx->actor->heading, 0x800);
        ctx->actor->aimZ = ctx->actor->z + (f32)func_00BBB9C0(ctx->actor->heading, 0x800);
        func_00BD4040(ctx, 1);
    }
}
