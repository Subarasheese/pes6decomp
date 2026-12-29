/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_00A0BAC0(void *arg0) {
    u16 v;
    void *a = M2C_FIELD(arg0, void **, 4);
    if (((u64) ((s64) M2C_FIELD(M2C_FIELD(a, void **, 4), u8 *, 0xD) << 0x38) >> 0x39) != 1) {
        v = M2C_FIELD(a, u16 *, 0x30);
        switch (v) { case 0xC8: case 0xC1: return 1; default: return 0; }
    }
    return 1;
}
