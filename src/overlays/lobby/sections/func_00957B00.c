/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_0082C2A0(void);
extern u8 D_008A5F70[];

s32 func_00957B00(void) {
    if (func_0082C2A0() == 0 || D_008A5F70 == 0) {
        return 1;
    }
    return 4;
}
