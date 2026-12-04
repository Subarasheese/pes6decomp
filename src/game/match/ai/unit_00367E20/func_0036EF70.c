/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern u8 func_00292F00(u8 role);

void func_0036EF70(FormationInstructions *instructions) {
    s32 i;
    for (i = 1; i < FORMATION_STARTERS; i++) {
        s32 low, high;
        switch ((u8)func_00292F00(instructions->role[i])) {
        case 1:
            low = 2;
            high = 15;
            break;
        case 2:
            low = 16;
            high = 34;
            break;
        default:
            low = 35;
            high = 47;
            break;
        }
        if (instructions->outfield[i - 1].x < low)
            instructions->outfield[i - 1].x = low;
        if (instructions->outfield[i - 1].x > high)
            instructions->outfield[i - 1].x = high;
    }
}
