/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_slot_count.h"
u8 func_00995400(u8 group, s32 slot) {
    s32 i;
    u8 value;
    u8 result;
    switch (group) {
    case 1:
    case 3:
    case 8:
    case 9:
        value = 0;
        for (i = 0; i <= (u8)slot; ++i) {
            if (D_009C64B0[group][i])
                ++value;
        }
        if ((u8)value == 0) {
            result = 255;
            break;
        }
        result = value - 1;
        break;
    case 0:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    default:
        value = D_009C64B0[group][(u8)slot];
        if ((u8)value == 0) {
            result = 255;
            break;
        }
        result = value - 1;
        break;
    }
    return result;
}
