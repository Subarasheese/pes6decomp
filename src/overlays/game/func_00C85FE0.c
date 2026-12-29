/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 func_00C85FE0(void *arg0) {
    u16 t = M2C_FIELD(arg0, u16 *, 0xE);
    return t != 0 && !(t == 2);
}
