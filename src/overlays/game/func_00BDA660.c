/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_ensemble.h"

void func_00BDA660(PairedContext *ctx) {
    const SetPieceParticipantCue *cue = func_00BDB260(ctx);
    PairedContext *lead = func_00B2A420(D_00CBD55C[0]);
    s32 frame;
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    if (ctx->actor->id < lead->actor->id)
        frame = (s32)((f32)(u32)cue->delay - lead->actor->playback->rate);
    else
        frame = cue->delay;
    if (func_00207D80(lead->actor->playback, frame)) {
        func_00BDAFE0(ctx);
        ctx->actor->action = 199;
    }
}
