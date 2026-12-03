/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/model_particle_groups.h"

void func_001902D0(s8 flags, s32 reset)
{
    ModelParticleGroup *group;
    s32 i;
    if (D_00520220) {
        D_00520220->flags = flags;
        D_00520220->first = 0;
        D_00520220->second = 0;
        if (reset == 1) {
            i = 0;
            group = D_00520220->groups;
            do {
                group[0].active = 0;
                i += 6;
                group[1].active = 0;
                group[2].active = 0;
                group[3].active = 0;
                group[4].active = 0;
                group[5].active = 0;
                group += 6;
            } while (i < MODEL_PARTICLE_GROUPS);
        }
    }
}
