/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_participant_pose.h"

static inline void placeParticipant(PairedContext *ctx, PairedContext *focus, s32 clip, s32 angle,
                                    f32 x, f32 z) {
    showReplayParticipant(ctx);
    func_00209A00(ctx->actor->playback, func_00BB1310(clip) & 0xffff, 0);
    ctx->actor->actionGroup = 255;
    ctx->actor->playback->mirrored = focus->actor->playback->mirrored;
    func_00B347F0(ctx, focus, angle, 0, x, z);
    ctx->actor->role = 78;
    ctx->actor->action = 3;
}

void func_00BDDDB0(void) {
    PairedContext *focus, *second, *first;

    focus = func_00B2A420(func_00BF6270());
    first = func_00B2A420(func_00BDC580());
    second = func_00B2A420(func_00BDC570());
    switch (func_00BDC590()) {
    case 1:
        placeParticipant(first, focus, 0x3c1, 45, -2.018f, -0.143f);
        placeParticipant(second, focus, 0x3c2, -35, 9.557f, -12.125f);
        break;
    case 2:
        placeParticipant(first, focus, 0x3c4, 0, 1.778f, -0.009f);
        placeParticipant(second, focus, 0x3c5, 10, -3.439f, -11.906f);
        break;
    case 3:
        placeParticipant(first, focus, 0x3c7, -125, 3.959f, 2.382f);
        placeParticipant(second, focus, 0x3c8, 90, -1.512f, 0.848f);
        break;
    }
}
