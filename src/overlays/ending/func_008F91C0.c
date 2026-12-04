/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/ending_scene.h"

extern EndingScene *D_00908CA4;

s32 func_008F91C0(EndingScene *actor)
{
    if (!(D_00908CA4->resource->frame < 694.0f)) {
        actor->y = 0.0f;
    } else {
        actor->y = 1000.0f;
        actor->resource->frame = 0.0f;
    }
    return 1;
}
