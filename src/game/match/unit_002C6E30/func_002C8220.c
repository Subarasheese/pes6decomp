/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_squad_role_masks.h"

#include "pes6/formation_plan.h"

void func_002C8220(RoleCounts *counts, u8 role) {
    u8 group = (u8)func_002937A0(role);

    ++counts->counts[group];
    switch (group) {
    case 3:
        counts->defaults[0] = role;
        break;
    case 6:
        counts->defaults[1] = role;
        break;
    case 8:
        counts->defaults[2] = role;
        break;
    case 11:
        counts->defaults[3] = role;
        break;
    case 10:
        counts->defaults[4] = role;
        break;
    case 12:
        counts->defaults[5] = role;
        break;
    }
}
