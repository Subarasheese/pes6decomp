/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_role_placement.h"

void func_002C8380(FormationInstructions *instructions, const RoleCounts *counts) {
    u8 next;
    instructions->role[0] = 0;
    instructions->option1[0] = 0;
    instructions->option2[0] = 1;
    next = 1;
    func_002C92D0(instructions, &next, counts);
    if (counts->counts[5] > 0)
        func_002C9100(instructions, &next, counts);
    if (counts->counts[6] > 0)
        func_002C8FD0(instructions, &next, counts);
    if (counts->counts[7] > 0)
        func_002C8CD0(instructions, &next, counts, 0);
    if (counts->counts[8] > 0)
        func_002C8BA0(instructions, &next, counts);
    if (counts->counts[9] > 0)
        func_002C89A0(instructions, &next, counts, 0);
    if (counts->counts[10] > 0)
        func_002C8870(instructions, &next, counts);
    if (counts->counts[11] > 0)
        func_002C86A0(instructions, &next, counts);
    func_002C84D0(instructions, &next, counts);
}
