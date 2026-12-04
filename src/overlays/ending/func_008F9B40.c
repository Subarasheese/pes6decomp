/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_scene.h"

extern volatile u8 D_003A9B74[];

static inline void mirrorEndingHeading(u16 *heading)
{
    s32 value = *heading;
    *heading = value > 0x8000 ? value - 0x8000 : value + 0x8000;
}

void func_008F9B40(void)
{
    s32 i;
    for (i = 0; i < ENDING_ACTOR_COUNT; ++i) {
        if (D_00908CA0.actors[i]) {
            D_00908CA0.actors[i]->x += -12185.0f;
            D_00908CA0.actors[i]->z += -4364.5f;
            if (D_003A9B74[0] == 1) {
                D_00908CA0.actors[i]->x *= -1.0f;
                D_00908CA0.actors[i]->z *= -1.0f;
                mirrorEndingHeading(&D_00908CA0.actors[i]->heading);
            }
        }
    }
}
