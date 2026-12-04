/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_role_placement.h"

void func_002C8870(FormationInstructions *instructions, u8 *next, const RoleCounts *counts) {
    u8 first;
    s32 i;
    s32 count;
    u8 *roles;
    if (!next || !instructions || !counts)
        return;
    first = *next;
    roles = instructions->role;
    if (first >= FORMATION_STARTERS)
        return;
    count = (u8)counts->counts[10];
    if (!count)
        return;
    assignFormationPairRoles(roles, first, count, 29, counts, 4, 0);
    for (i = 0; i < count; i++) {
        instructions->option1[first + i] = 0;
        instructions->option2[first + i] = 2;
        func_002C96C0(instructions, (u8)(first + i), counts);
    }
    *next = first + count;
}
