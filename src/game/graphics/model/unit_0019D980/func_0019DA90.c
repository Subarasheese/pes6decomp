/* compiler: mwcc-3.0.1b151 */
#include "pes6/cue_image_set.h"

void func_0019DA90(void)
{
    CueImageSet *set = D_005202E0[0];
    if (!set || !set->count)
        return;

    switch (set->phase) {
    case 1:
        ++set->elapsed;
        set = D_005202E0[0];
        if (set->elapsed < set->duration) {
            f32 progress = (f32)set->elapsed / (f32)set->duration;
            f32 remaining = 1.0f - progress;
            remaining = 1.0f - remaining * remaining;
            set = D_005202E0[0];
            set->draw.opacity = (u8)((f32)(u32)set->target * remaining);
        } else {
            set->phase = 0;
            set = D_005202E0[0];
            set->draw.opacity = set->target;
        }
        break;
    case 2:
        ++set->elapsed;
        set = D_005202E0[0];
        if (set->elapsed < set->duration) {
            f32 progress = (f32)set->elapsed / (f32)set->duration;
            progress = 1.0f - progress * progress;
            set = D_005202E0[0];
            set->draw.opacity = (u8)((f32)(u32)set->target * progress);
        } else {
            set->phase = 0;
            D_005202E0[0]->draw.opacity = 0;
        }
        break;
    }
}
