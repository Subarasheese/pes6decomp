/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern char D_00591C09[];
extern u8 D_00591E4F[];

/* Checks the rival side value in mode 5. */
s32 func_00B27440(u8 *arg0) {
    u8 v = D_00591E4F[(arg0[0x13] ^ 1) * 2];
    s32 r = 1;
    s32 ok;

    if (*(u8 *)D_00591C09 == 5) {
        ok = 0;
        if (0 < v && v < 0x17) {
            ok = 1;
        }
        if (ok == 0) {
            r = 0;
        }
    }
    return r;
}
