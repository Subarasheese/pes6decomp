/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_plan.h"

void func_002C82C0(RoleCounts *counts, const FormationInstructions *instructions) {
    s32 i;
    initializeRoleCounts(counts);
    for (i = 0; i < FORMATION_STARTERS; i++)
        func_002C8220(counts, instructions->role[i]);
}
