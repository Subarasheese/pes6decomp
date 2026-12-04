/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern void func_00B55800(s32 active, u8 category, u16 *teamIds, s32 limit);
s32 func_00B55790(s32 active, u8 category) {
    u16 teamIds[0x268], count, i;
    func_00B55800(active, category, teamIds, 1);
    count = 0;
    for (i = 0; i < 8; ++i) {
        if (teamIds[i])
            ++count;
    }
    return count >= 1;
}
