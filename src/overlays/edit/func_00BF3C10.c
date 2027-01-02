/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern u16 D_00CE6750[];

void func_00BF3C10(void) {
    s32 i;
    for (i = 0; i < 0x1368u; i++) {
        D_00CE6750[i] = 0;
    }
}
