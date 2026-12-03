/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u8 D_009C64B0[10][45];

static inline s32 leagueSlotUsed(u8 group, u8 slot)
{
    if (group >= 10)
        return 0;
    if (slot >= 45)
        return 0;
    if (D_009C64B0[group][slot])
        return 1;
    return 0;
}

u8 func_0099B570(u8 group)
{
    u8 i, last = 0;
    if (group >= 10)
        return 0;
    for (i = 0; i < 45; ++i) {
        if (leagueSlotUsed(group, i) == 1)
            last = i;
    }
    return last + 1;
}
