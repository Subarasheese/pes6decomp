/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_scene.h"

extern void func_001A58E0(struct MotionPlaybackOwner *owner, s8 state);
extern u8 D_003EA674;

void func_008F98E0(void)
{
    D_00908CA0.actors[4]->y = 79.7999954f;
    D_00908CA0.actors[5]->y = 79.7999954f;
    D_00908CA0.actors[6]->y = 79.7999954f;
    D_00908CA0.actors[7]->y = 79.7999954f;
    D_00908CA0.actors[8]->y = 79.7999954f;
    D_00908CA0.actors[10]->y = 79.7999954f;
    D_00908CA0.actors[11]->y = 79.7999954f;
    D_00908CA0.actors[19]->y = -79.7999954f;
    D_00908CA0.actors[20]->y = -79.7999954f;
    if (D_003EA674 == 12) {
        D_00908CA0.actors[1]->x = 76.3000031f;
        D_00908CA0.actors[1]->z = 2605.5f;
        D_00908CA0.actors[1]->heading = 0xC000;
        D_00908CA0.actors[2]->x = -154.300003f;
        D_00908CA0.actors[2]->z = 2433.19995f;
        D_00908CA0.actors[2]->heading = 0xCD0E;
        D_00908CA0.actors[3]->x = 150.300003f;
        D_00908CA0.actors[3]->z = 2447.30005f;
        D_00908CA0.actors[3]->heading = 0xC000;
        D_00908CA0.actors[9]->resource->pad2C = 0;
        func_001A58E0(D_00908CA0.actors[9]->resource->owner, 0);
    }
}
