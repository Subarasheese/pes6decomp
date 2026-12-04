/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_role_placement.h"

void func_002C8BA0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts) {
    u8 first;
    s32 i;
    u8 *roles;
    s32 count;
    if (!next || !instructions || !counts)
        return;
    first = *next;
    roles = instructions->role;
    if (first >= FORMATION_STARTERS)
        return;
    assignFormationPairRoles(roles, first, counts->counts[8], 22, counts, 2, 1);
    for (i = 0; i < (count = counts->counts[8]); i++) {
        instructions->option1[first + i] = 0;
        instructions->option2[first + i] = 1;
        func_002C96C0(instructions, (u8)(first + i), counts);
    }
    *next = first + count;
}
