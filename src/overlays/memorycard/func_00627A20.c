/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_002E8BD0(void);

s32 func_00627A20(void) {
    s32 v = func_002E8BD0();
    if (v == 0x33 || v == 0x2E || v == 0x2F || v == 0x2B) {
        return 1;
    }
    return 0;
}
