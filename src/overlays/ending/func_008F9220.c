/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_scene.h"

extern s32 func_00207D10(HeadingMotion *motion);

static inline void seekEndingFrame(EndingScene *scene, s16 first)
{
    f32 frame = first;
    scene->resource->frame = frame;
    scene->resource->ticks = (s16)frame;
}

s32 func_008F9220(EndingScene *scene, s16 first, s16 last, u16 repeatCount)
{
    if (first < 0)
        first = scene->resource->descriptor->phase1 * 2;
    if (last < 0)
        last = scene->resource->descriptor->phase2 * 2;
    if (last == 0) {
        if (func_00207D10(scene->resource)) {
            ++scene->repeats;
            if (scene->repeats == repeatCount) {
                scene->repeats = 0;
                return 1;
            }
            seekEndingFrame(scene, first);
        }
    } else if (func_00207D80(scene->resource, last) || func_00207D10(scene->resource)) {
        ++scene->repeats;
        if (scene->repeats == repeatCount) {
            scene->repeats = 0;
            return 1;
        }
        seekEndingFrame(scene, first);
    }
    return 0;
}
