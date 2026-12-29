/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_009975E0(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x2C) != 0) {
        switch (M2C_FIELD(arg0, u8 *, 0x16)) {
        case 0x11: case 0x14: case 0x46: case 0x4F: case 0xFF:
            return 0;
        default:
            return 1;
        }
    }
    return 0;
}
