/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_action_commands.h"
#include "pes6/player_clip_transition.h"
#include "pes6/paired_action_owner.h"
static inline void startPartnerClips(PairedContext *ctx, PairedContext *partner, f32 offset,
                                     s32 otherClip, s32 clip) {
    PairedActor *actor = ctx->actor;
    actor->heading = (u16)((f32)(u32)partner->actor->heading +
                           offset * (f32)(actor->playback->mirrored == 0 ? 1 : -1));
    ctx->actor->previousHeading = ctx->actor->heading;
    func_002075B0(partner->actor->playback, otherClip, 0, 8);
    func_002075B0(ctx->actor->playback, clip, 0, 8);
}

void func_00BBA200(PairedContext *ctx) {
    PairedContext *partner = func_00B2A420(ctx->actor->partnerId);
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    if (func_009B33A0(ctx->matchPlayer, (s32)ctx->actor->aimX, (s32)ctx->actor->aimZ) < 0x400) {
        ctx->actor->playback->mirrored = partner->actor->playback->mirrored;
        switch (ctx->control->command) {
        case 0x1b:
            startPartnerClips(ctx, partner, -125.0f * 182.04445f, 0x49b, 0x49c);
            break;
        case 0x1c:
            startPartnerClips(ctx, partner, -90.0f * 182.04445f, 0x49d, 0x49e);
            break;
        case 0x1d:
            startPartnerClips(ctx, partner, -55.0f * 182.04445f, 0x49f, 0x4a0);
            break;
        }
        ctx->actor->action = 0x6d;
        partner->actor->action = 0x6a;
        func_00B37330(partner->actor->id);
    }
}
