/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/scene_particle_draw.h"

extern s32 Pes6Random_Below(u16 limit);

void func_00184570(s32 flags)
{
    s32 i;
    if (D_0051FFC0 != 0) {
        D_0051FFC0->frame = 0;
        i = 0;
        D_0051FFC0->count = 0;
        do {
            D_0051FFC0->timers[i] = (u16)Pes6Random_Below(60) + 1;
            ++i;
        } while (i < SCENE_SPRITE_COUNT);
    }
}
