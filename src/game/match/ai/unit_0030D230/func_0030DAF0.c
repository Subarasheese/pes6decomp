/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_result.h"
#include "pes6/match_stats.h"

extern u8 D_005922E9[];
extern s32 func_00333600(s32 flag);

s16 func_0030DAF0(s32 side) {
    s16 result;
    if (func_00333600(22)) {
        if (D_005922E9[0] == side)
            result = 0;
        else
            result = 3;
    } else
        result = D_00CB3300[0][(u8)side].counters[4];
    return result;
}
