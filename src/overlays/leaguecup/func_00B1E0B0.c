/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_003EAD8C;

s32 func_00B1E0B0(u8 a) {
    u8 n;
    if (D_003EAD8C == 0) {
        return 0xFF;
    }
    if (D_003EAD8C[0x328] > a) {
        return 0xFF;
    }
    n = a - D_003EAD8C[0x328];
    if (n >= 11) {
        return 0xFF;
    }
    return n;
}
