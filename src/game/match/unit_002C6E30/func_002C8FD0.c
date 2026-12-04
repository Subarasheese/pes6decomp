/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_role_placement.h"

void func_002C8FD0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts) {
    u8 first;
    u8 i;
    u8 *roles;
    s32 count;
    if (!next || !instructions || !counts)
        return;
    first = *next;
    roles = instructions->role;
    if (first >= FORMATION_STARTERS)
        return;
    assignFormationPairRoles(roles, first, counts->counts[6], 15, counts, 2, 1);
    for (i = 0; i < (count = counts->counts[6]); i++) {
        instructions->option1[first + i] = 0;
        instructions->option2[first + i] = 0;
        func_002C96C0(instructions, (u8)(first + i), counts);
    }
    *next = first + count;
}
