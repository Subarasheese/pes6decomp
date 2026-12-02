/* compiler: mwcc-3.0.1b151 */
#include "pes6/cue_image_set.h"

extern void Pes6Heap_Free(void *allocation);

void func_0019DF80(void)
{
    CueImageSet *set = D_005202E0[0];
    if (set) {
        Pes6Heap_Free(set);
        D_005202E0[0] = 0;
    }
}
