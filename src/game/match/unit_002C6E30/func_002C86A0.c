/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_role_placement.h"

void func_002C86A0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts) {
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
    count = (u8)counts->counts[11];
    if (!count)
        return;
    assignFormationLineRoles(roles, first, count, 31, counts, 3);
    for (i = 0; i < count; i++) {
        instructions->option1[first + i] = 0;
        instructions->option2[first + i] = 2;
        func_002C96C0(instructions, (u8)(first + i), counts);
    }
    *next = first + count;
}
