/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 func_00341280(void *arg0) {
    if (arg0 == NULL) return 0;
    switch (M2C_FIELD(arg0, s32 *, 0)) {
    case 3:
        if (M2C_FIELD(arg0, u8 *, 0x25) & 1) return 1;
        break;
    }
    return 0;
}
