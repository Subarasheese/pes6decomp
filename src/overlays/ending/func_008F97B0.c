/* compiler: mwcc-3.0.1b151 */
#include "pes6/ending_scene.h"

extern void func_001A58E0(struct MotionPlaybackOwner *owner, s8 state);
extern u8 D_003EA674;

void func_008F97B0(void)
{
    D_00908CA0.actors[1]->resource->pad2C = 1;
    D_00908CA0.actors[2]->resource->pad2C = 1;
    D_00908CA0.actors[3]->resource->pad2C = 1;
    D_00908CA0.actors[19]->resource->pad2C = 1;
    D_00908CA0.actors[20]->resource->pad2C = 1;
    if (D_003EA674 != 12) {
        D_00908CA0.actors[9]->resource->pad2C = 1;
        return;
    }
    D_00908CA0.actors[9]->resource->pad2C = 0;
    func_001A58E0(D_00908CA0.actors[9]->resource->owner, 0);
}
