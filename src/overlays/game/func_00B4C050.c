/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"
#include "pes6/match_player.h"
extern u32 func_00BF6260(void);
extern u16 func_00BB1310(s32 id);
extern u8 D_00CBCB37[];
extern void func_00207BE0(HeadingMotion *playback), func_00208610(HeadingMotion *playback);
extern void func_00B4A420(PairedContext *ctx);

static inline void syncPartnerClip(PairedContext *ctx, PairedActor *partner, s32 state,
                                   s32 actorClip, s32 expected, s32 next, f32 frame) {
    s32 expectedClip = (u16)func_00BB1310(expected);
    if (D_00CBCB37[0] == state && ctx->actor->playback->clip == actorClip &&
        partner->playback->clip == expectedClip) {
        u16 clip = func_00BB1310(next);
        PairedActor *actor = ctx->actor;
        if (actor->id < partner->id && !(partner->playback->frame < frame))
            func_002075B0(actor->playback, (u16)clip, 0, 8);
        else if (partner->id < actor->id && !(partner->playback->frame <= frame))
            func_002075B0(actor->playback, (u16)clip, 0, 8);
    }
}

void func_00B4C050(PairedContext *ctx) {
    s32 index;
    PairedActor *partner;
    if (func_00BF6260() != 0xff)
        index = (s32)func_00BF6260() % 23;
    else
        index = 1;
    partner = (PairedActor *)&Pes6MatchPlayers[index];
    func_00B2ACF0(&ctx->clipActor);
    func_00207BE0(ctx->actor->playback);
    syncPartnerClip(ctx, partner, 0x1c, 0x40b, 0x3c, 0x3d, 68.0f);
    syncPartnerClip(ctx, partner, 0x1d, 0x48e, 0x3e, 0x3f, 100.0f);
    syncPartnerClip(ctx, partner, 0x1e, 0x48e, 0x38, 0x39, 56.0f);
    syncPartnerClip(ctx, partner, 0x1f, 0x48e, 0x3a, 0x3b, 80.0f);
    if (func_00207D10(ctx->actor->playback)) {
        HeadingMotion *playback = ctx->actor->playback;
        if (playback->clip != 0x48e && playback->clip != 0x40b) {
            func_00208610(playback);
            ctx->actor->actionGroup = 0;
            func_00B4A420(ctx);
        }
    }
}
