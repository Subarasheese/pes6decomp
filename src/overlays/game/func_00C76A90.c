/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_00CCBDE0[];
extern char D_00CCBDEC[];

u8 func_00C76A90(void) {
    s32 var_a2;
    u8 var_v0;
    s32 *p;

    var_v0 = 0;
    var_a2 = 0;
    p = D_00CCBDE0;
    if (p[2] == -1) {
    } else if (p[1] != -1) {
        var_a2 = 1;
    }
    if (var_a2 == 1) {
        var_v0 = M2C_FIELD(*(void **)D_00CCBDEC, u8 *, 0x11);
    }
    return var_v0;
}
