/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

u32 func_00B2ABD0(PairedContext *ctx, s32 clip, s32 endFrame) {
    PairedPlayback *playback = ctx->actor->playback;
    HeadingDescriptor *descriptor = playback->descriptor;
    u16 offset = descriptor->frameDataOffset;
    u32 total = 0;
    f32 frame;

    if (offset && (descriptor->flags & 1)) {
        const HeadingFrame16 *rows = (const HeadingFrame16 *)((const u8 *)descriptor + offset);
        for (frame = 0.0f; frame < (f32)endFrame; frame += ctx->actor->playback->rate)
            total += rows[(s32)frame].b;
    } else {
        const HeadingFrame8 *rows = func_00208330(clip);
        for (frame = 0.0f; frame < (f32)endFrame; frame += ctx->actor->playback->rate)
            total += rows[(s32)(1.0f + frame) / 2].b;
    }
    return total;
}
