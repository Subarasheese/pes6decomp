/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_slot_count.h"
s32 func_0099B6E0(u8 group, s32 slot) {
    if (group >= 10)
        return 0;
    if ((u8)slot >= 45)
        return 0;
    return D_009C64B0[group][(u8)slot] != 0;
}
