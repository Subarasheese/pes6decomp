/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/scene_particle_draw.h"

void func_00185880(void)
{
    if (D_0051FFB8 != 0) {
        disableParticleCallback();
        Pes6Heap_Free(D_0051FFB8);
    }
    D_0051FFB8 = 0;
}
