/* compiler: mwcc-3.0.1b210 */
#include "pes6/team_category.h"

static inline s32 kind(u16 arg0) {
    if (arg0 >= 0x40 && arg0 < 0xCC) {
        return 3;
    }
    if (arg0 == 0x126) {
        return 3;
    }
    if (arg0 >= 0xDD && arg0 < 0xFE) {
        return 3;
    }
    return 0;
}

s32 func_00BC4500(u16 team) {
    if (kind((u16)team) == 0) {
        return 0;
    }
    return func_002D7930(team) == 0;
}
