/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

extern void func_00C373B0(s32, s32, s32), func_00C37130(s32, s32, u32, u32);

void func_00B8B600(PairedContext *ctx) {
    s32 id = ctx->control->patternId;
    PlayerPattern *pattern = func_00C375E0(id);
    s32 position = func_00C37790(id, ctx);
    PatternClip *clip = &pattern->clips[position];
    s32 nextPhase = position + 3;
    s32 i;

    func_00209A00(ctx->actor->playback, clip->clip, 0);
    func_00207390(ctx->actor->playback, 10);
    ctx->actor->playback->mirrored = func_00C37640(id);
    ctx->actor->actionGroup = 0xff;
    if (position != 0) {
        func_00B2A420(func_00C37850(id));
        if (pattern->transitions[position - 1].alignEarlierClips) {
            for (i = 0; i < position; ++i) {
                PairedContext *partner = func_00B2A420((u8)func_00C37760(id, i));
                s32 frame = clip->startFrame - pattern->clips[i].startFrame;
                PairedPlayback *playback = partner->actor->playback;
                if (playback->frame != (f32)frame) {
                    func_00209A00(playback, playback->clip, (u16)frame);
                    func_00207390(partner->actor->playback, 10);
                }
            }
        }
        ctx->actor->heading = (u16)((f32)(u32)D_00CBCAFE[0] +
                182.04445f * (f32)clip->turnDegrees * (f32)(ctx->actor->playback->mirrored == 0 ? 1 : -1));
        func_00C373B0(id, position, clip->startFrame + clip->cueFrame);
        func_00C37130(id, position, 0, clip->cueFrame);
    }
    func_00C37730(id, nextPhase);
}
