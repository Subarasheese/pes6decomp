/* compiler: mwcc-3.0.1b151 */
#include "pes6/cue_image_set.h"

extern f32 func_001A3840(void);

void func_0019DDF0(s32 slot, const f32 *bounds)
{
    CueImageSet *set = D_005202E0[0];
    s32 index;
    CueVertex *v;
    if (!set)
        return;
    index = (u8)slot;
    if (index >= (s32)set->count)
        return;
    v = set->images[index].vertices;
    if (func_001A3840() <= 0.5f) {
        v[0].x = bounds[0];
        v[0].y = bounds[1];
        v[1].x = bounds[0];
        v[1].y = bounds[1] + bounds[3];
        v[2].x = bounds[0] + bounds[2];
        v[2].y = bounds[1];
        v[3].x = bounds[0] + bounds[2];
        v[3].y = bounds[1] + bounds[3];
    } else {
        v[0].x = bounds[0] + bounds[2];
        v[0].y = bounds[1];
        v[1].x = bounds[0];
        v[1].y = bounds[1];
        v[2].x = bounds[0] + bounds[2];
        v[2].y = bounds[1] + bounds[3];
        v[3].x = bounds[0];
        v[3].y = bounds[1] + bounds[3];
    }
}
