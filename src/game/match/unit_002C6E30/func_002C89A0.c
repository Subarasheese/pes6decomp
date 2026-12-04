/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_role_placement.h"

void func_002C89A0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts,
                   u8 shift) {
    u8 first;
    s32 i;
    u8 count;
    u8 *roles;
    if (!next || !instructions || !counts)
        return;
    first = *next;
    roles = instructions->role;
    if (first >= FORMATION_STARTERS)
        return;
    count = (u8)counts->counts[9];
    if (count == 0)
        return;
    assignFormationLineRoles(roles, first, count, 24, counts, -1);
    for (i = 0; i < count; i++) {
        instructions->option1[first + i] = 0;
        instructions->option2[first + i] = 2;
        func_002C96C0(instructions, (u8)(first + i), counts);
        instructions->outfield[first + i - 1].y += (u8)shift;
    }
    *next = first + count;
}
