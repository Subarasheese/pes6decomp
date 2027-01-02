/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_002F7970(void);
s32 func_001FC7D0(s32);
s32 func_0087DD80(void);

s32 func_0026AD30(void) {
    if (func_002F7970() == 0) {
        return 0;
    }
    if (func_001FC7D0(3) == 1) {
        return func_0087DD80();
    }
    return 0;
}
