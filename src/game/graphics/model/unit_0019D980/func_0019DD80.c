/* compiler: mwcc-3.0.1b151 */
#include "pes6/cue_image_set.h"

void func_0019DD80(u32 slot, s32 resource)
{
    CueImageSet *set = D_005202E0[0];
    s32 index;
    if (!set)
        return;
    index = (u8)slot;
    if (index >= (s32)set->count)
        return;
    set->images[index].resource = resource;
}
