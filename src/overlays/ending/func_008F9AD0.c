/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_scene.h"

extern u8 D_003EA674;

void func_008F9AD0(void)
{
    EndingScene *actor;
    D_00908CA0.actors[22]->y = -40.2999992f;
    if (D_003EA674 == 12 && (actor = D_00908CA0.actors[2])->resource->frame == 0.0f) {
        actor->x = -201.5f;
        D_00908CA0.actors[2]->z = 2328.19995f;
    }
}
