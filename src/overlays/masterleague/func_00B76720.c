/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern u8 *D_003EAF00;

s32 func_00B76720(s32 i) {
    if (D_003EAF00 == 0) {
        return 0;
    }
    return ((s32 *)(D_003EAF00 + 0x918))[(u8)i];
}
