/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/formation_plan.h"

void func_002C7DA0(FormationInstructions *out, const FormationInstructions *source) {
    RoleCounts counts;
    s32 i;
    if (out && source) {
        countFormationRoles(&counts, source);
        *out = *source;
        for (i = 0; i < FORMATION_STARTERS; i++)
            func_002C96C0(out, (u8)i, &counts);
    }
}
