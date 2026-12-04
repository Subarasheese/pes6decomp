/* compiler: mwcc-3.0.1b210 */
#include "pes6/cue_image_set.h"

void func_0019DDD0(u8 opacity)
{
    CueImageSet *set = D_005202E0[0];
    if (set)
        set->draw.opacity = opacity;
}
