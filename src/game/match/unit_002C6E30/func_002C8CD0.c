/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_role_placement.h"

extern const u8 D_003AC7E0[][3];

void func_002C8CD0(FormationInstructions *instructions, u8 *next, const RoleCounts *counts,
                   u8 shift) {
    u8 first;
    u8 i;
    u8 count;
    u8 *roles;
    if (!next || !instructions || !counts)
        return;
    first = *next;
    roles = instructions->role;
    if (first >= FORMATION_STARTERS)
        return;
    count = (u8)counts->counts[7];
    if (count == 0)
        return;
    switch (count) {
    case 5:
        for (i = 0; i < count; i++)
            roles[first + i] = D_003AC7E0[i][0];
        break;
    case 4:
        assignFourLineRoles(roles + first, 17);
        break;
    case 3:
        roles[first] = 21;
        roles[first + 1] = 19;
        roles[first + 2] = 17;
        break;
    case 2:
        assignTwoLineRoles(roles + first, 17);
        break;
    case 1:
        roles[first] = 19;
        break;
    }
    for (i = 0; i < count; i++) {
        instructions->option1[first + i] = 0;
        instructions->option2[first + i] = 1;
        func_002C96C0(instructions, (u8)(first + i), counts);
        instructions->outfield[first + i - 1].y += (u8)shift;
    }
    *next = first + count;
}
