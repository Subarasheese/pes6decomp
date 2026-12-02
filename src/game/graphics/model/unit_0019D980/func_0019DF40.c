/* compiler: mwcc-3.0.1b151 */
#include "pes6/cue_image_set.h"

void func_0019DF40(u8 count)
{
    CueImageSet *set = D_005202E0[0];
    if (!set)
        return;
    if (count < 3)
        set->count = count;
    else
        set->count = 2;
}
