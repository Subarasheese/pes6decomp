/* compiler: mwcc-3.0.1b151 */
#include "types.h"

extern u8 *D_003AC690[];

u8 func_002C9BE0(s32 arg) {
    u8 i = arg;
    u8 n = 0;
    u8 *p;
    if (i >= 10) i = 1;
    p = D_003AC690[i];
    while (*p < 0x18) {
        p += 3;
        n++;
    }
    return n;
}
