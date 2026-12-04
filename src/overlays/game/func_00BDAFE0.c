/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_ensemble.h"
#include "pes6/match_clip_playback.h"
#include "pes6/set_piece_heading.h"

extern s32 D_00CBCB14[], D_00CBCB18[];
extern u16 D_00CBD55A[];
extern void func_00B84580(PairedContext *ctx, s32 slot, s32 frame);

void func_00BDAFE0(PairedContext *ctx) {
    s32 slot;
    const SetPieceParticipantCue *cue = func_00BDB260(ctx);
    ctx->actor->playback->mirrored = D_00CBD559[0];
    ctx->actor->actionGroup = 255;
    func_00209A00(ctx->actor->playback, cue->clip, 0);
    func_00207390(ctx->actor->playback, 10);
    if (ctx->actor->id == D_00CBD55C[0]) {
        s32 ticks;
        D_00CBD55A[0] = ctx->actor->heading;
        ticks =
            (s32)((f32)(clipLibrary()->length[cue->clip].frames - 16) / ctx->actor->playback->rate);
        D_00CBCB18[0] = D_00CBCB14[0] + ticks * (func_00BBB8C0(20) + 80) / 100;
    } else {
        PairedContext *lead = func_00B2A420(D_00CBD55C[0]);
        ctx->actor->heading = (u16)((f32)(u32)D_00CBD55A[0] +
                                    (182.04445f * (f32)cue->turnDegrees) *
                                        (f32)(ctx->actor->playback->mirrored == 0 ? 1 : -1));
        for (slot = 0; slot < D_00CBCD80[0]; slot++) {
            if (ctx->actor->id == D_00CBD558[slot + 5])
                break;
        }
        func_00B84580(lead, slot, (u16)(cue->delay + cue->frame));
        func_00B84330(ctx, (u8)func_00BF6270(), ctx->actor->heading, 0, cue->frame, slot);
    }
}
