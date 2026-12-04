/* compiler: mwcc-3.0.1b151 */

#include "pes6/match_clip_playback.h"
#include "pes6/animation_clip_percent.h"

void func_00209540(HeadingMotion *playback, u16 clip, s32 percent) {
    if (percent > 10000)
        percent %= 10000;
    selectClip(playback, clip, 0);
    playback->frame = (f32)func_00207AC0(clip & 0xffff, percent, 0, playback->rate);
}
