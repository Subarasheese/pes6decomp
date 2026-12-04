/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_scene.h"

void func_008F9600(void)
{
    s32 i;
    for (i = 0; i < ENDING_ACTOR_COUNT; ++i) {
        if (D_00908CA0.actors[i]->resource->owner)
            D_00908CA0.actors[i]->y = 0.0f;
    }
}
