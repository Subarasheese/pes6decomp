/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s32 func_009E7960(s32);
s32 func_009E78C0();
s32 func_009E7910();
extern char D_00A7DF20[];

s32 func_009E6BC0(void) {
    s32 var_s1;
    s32 var_s0;
    var_s1 = 0;
    var_s0 = (*(s8 *)D_00A7DF20);
    switch (var_s0) {
    case 0:
        if (func_009E7960(0) == 1) {
            var_s0 += 1;
        }
        break;
    case 1:
        if (func_009E7910() == 1) {
            var_s0 += 1;
        }
        break;
    case 2:
        if (func_009E78C0() == 1) {
            var_s1 = 2;
        }
        break;
    }
    (*(s8 *)D_00A7DF20) = var_s0;
    return var_s1;
}
