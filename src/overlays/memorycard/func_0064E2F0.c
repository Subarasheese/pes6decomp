/* compiler: mwcc-3.0.1b210 */
#include "types.h"

const s32 D_0065BA80[9] = {
    0x4f4, 0x127a, 0x5920, 0x975e0, 0x16d3d, 0x3020, 0x23f80, 0x3f524, 0x5228
};

s32 func_0064E2F0(s32 type)
{
    if (type >= 9)
        type = 0;
    return D_0065BA80[type];
}
