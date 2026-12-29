/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern char D_00CB52A0[];

static inline s32 find(u8 *arg0) {
    s32 i;
    u8 *p;

    i = 0;
    p = (u8 *)D_00CB52A0;
    for (; i < 0x16; i++) {
        if ((M2C_FIELD(p, u8 *, 0x6CC) == *arg0) && (M2C_FIELD(p, s32 *, 0x6BC) == 2)) {
            return 1;
        }
        p += 0x40;
    }
    return 0;
}

s32 func_00C26720(u8 *arg0) {
    s32 r = find(arg0);
    if (r != 0) {
        return 1;
    }
    return 0;
}
