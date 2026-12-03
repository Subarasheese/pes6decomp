/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_clip_playback.h"

void func_00207390(HeadingMotion *playback, s32 ticks)
{
    f32 rate = playback->rate;
    activateClipBlend(playback);
    startBlend(playback, playback->clip, (u16)playback->frame, (u8)ticks);
    playback->rate = rate;
    playback->queued = 0;
}
