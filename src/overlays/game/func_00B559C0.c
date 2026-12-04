/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/paired_player_action.h"
extern u32 func_00BF6260(void);
extern s32 func_00C01090(s32 kind), func_00207D10(HeadingMotion *playback);
extern void func_00207BE0(HeadingMotion *playback);
extern void func_002075B0(HeadingMotion *playback, s32 id, s32 frame, s32 blend);
extern void func_00B2ACF0(PairedContext *ctx);

static inline void followPartnerCue(PairedContext *ctx, PairedContext *partner,
                                    u16 clip, u16 nextClip, u16 partnerClip, f32 frame)
{
    if (ctx->actor->playback->clip == clip && ctx->control->nextClip == nextClip &&
        partner->actor->playback->clip == partnerClip && partner->actor->playback->frame > frame) {
        func_00209A00(ctx->actor->playback, ctx->control->nextClip, 0);
    }
}

static inline void finishPartnerCue(PairedContext *ctx, PairedContext *partner, u8 repeats, f32 frame)
{
    if (ctx->actor->playback->clip == 0x409 && ctx->actor->repeats == repeats &&
        partner->actor->playback->clip == 0x495 && partner->actor->repeats == repeats &&
        partner->actor->playback->frame >= frame) {
        func_002075B0(ctx->actor->playback, 0x5a3, 0, 8);
    }
}

void func_00B559C0(PairedContext *ctx)
{
    PairedContext *lead;
    PairedContext *partner;
    PairedContext *first;

    lead = func_00B2A420(func_00BF6270());
    partner = func_00B2A420(func_00BF6260());
    first = func_00B2A420(0);

    func_00B2ACF0(ctx);
    if (ctx->actor->playback->clip == 0x495) {
        if (ctx->actor->repeats > 0 && ctx->actor->repeats != 0xff &&
            func_00207D10(ctx->actor->playback)) {
            ctx->actor->playback->frame = 308.0f;
            if (ctx->actor->repeats)
                --ctx->actor->repeats;
        }
    } else {
        func_00207BE0(ctx->actor->playback);
    }
    if (func_00C01090(11) || func_00C01090(12)) {
        followPartnerCue(ctx, first, 0x2b4, 0x59d, 0x59c, 44.0f);
        followPartnerCue(ctx, first, 0x2b4, 0x59e, 0x59c, 72.0f);
        followPartnerCue(ctx, first, 0x2b4, 0x59f, 0x59c, 156.0f);
    } else {
        followPartnerCue(ctx, lead, 0x40c, 0x5a4, 0x5a0, 148.0f);
        if (ctx->actor->playback->clip == 0x495 && ctx->actor->repeats == 0xff &&
            func_00207D80(ctx->actor->playback, 308)) {
            func_00209A00(ctx->actor->playback, 0x5a2, 0);
        } else if (ctx->actor->playback->clip == 0x495 && !ctx->actor->repeats &&
                   func_00207D80(ctx->actor->playback, 366)) {
            func_00209A00(ctx->actor->playback, 0x5a2, 0);
        }
        if (ctx->actor->playback->clip == 0x409 && !ctx->actor->repeats &&
            partner->actor->playback->clip == 0x495 && !partner->actor->repeats &&
            partner->actor->playback->frame >= 348.0f) {
            func_002075B0(ctx->actor->playback, 0x5a3, 0, 8);
        } else {
            finishPartnerCue(ctx, partner, 0xff, 288.0f);
        }
    }
}
