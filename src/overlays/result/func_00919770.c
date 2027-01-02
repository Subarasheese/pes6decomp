/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_00923FCC[];
s32 func_00918F90(s32, s32);
void SD_call(s32);

s32 func_00919770(void) {
    s32 r;
    r = func_00918F90(*(s32 *)(D_00923FCC[0] + 8) == 1 ? -1 : 1, 0);
    if (r != 0) {
        SD_call(r);
    }
    return 0;
}
